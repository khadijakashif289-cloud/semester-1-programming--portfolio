#include<iostream>
#include<string>
using namespace std;
int main()
{
	string vehicleType;
	int duration;
	string permit;

	int allowed = 0;
	int notAllowed = 0;
	int studentAllowed = 0;
	int staffAllowed = 0;
	int totalAllowedTime = 0;
	int maximumDuration = 0;
	int averageDuration;
	int vehicleNumber = 1;
	const int totalVehicles = 8;



	while (vehicleNumber <= totalVehicles)
	{
		cout << "Enter vehicle type(Student or Staff):" << endl;
		cin >> vehicleType;

		cout << "Enter Parking duration in hours:" << endl;
		cin >> duration;

		cout << "Enter parking permit(Yes or NO):" << endl;
		cin >> permit;

		if (permit == "Yes")
		{
			if (vehicleType == "Student")
			{
				if (duration <= 4)
				{
					cout << "Vhicle is allowed to park" << endl;

					allowed = allowed + 1;
					studentAllowed = studentAllowed + 1;
					totalAllowedTime = totalAllowedTime = totalAllowedTime + duration;

					if (duration > maximumDuration)
					{
						maximumDuration = duration;
					}
				}
				else
				{
					cout << "Vehicle is not allowed to park" << endl;

					notAllowed = notAllowed + 1;
				}
			}
			else
			{
				if (vehicleType == "Staff")
				{
					if (duration <= 8)
					{
						cout << "Vehicle is allowed to park" << endl;

						allowed = allowed + 1;
						staffAllowed = staffAllowed + 1;
						totalAllowedTime = totalAllowedTime + duration;

						if (duration > maximumDuration)
						{
							maximumDuration = duration;
						}
					}
					else
					{
						cout << "Vehicle is not allowed to park" << endl;
						notAllowed = notAllowed + 1;
					}
				}
			}
		}
		else
		{
			cout << "Vehicle is not allowed to park" << endl;
			notAllowed = notAllowed + 1;
		}
		vehicleNumber = vehicleNumber + 1;
	}

	cout << "Total number of vehicles processed:"
		<< totalVehicles << endl;

	cout << "Number of vehicles allowed:"
		<< allowed << endl;

	cout << "Number of vehicles not allowed:"
		<< notAllowed << endl;

	cout << "Number of student vehicles allowed:"
		<< studentAllowed << endl;

	cout << "Number of staff allowed vehicles:"
		<< staffAllowed << endl;

	if (allowed > 0)
	{
		averageDuration = totalAllowedTime / allowed;

		cout << "Longestparking durationamong all allowed vehicles:"
			<< maximumDuration << "Hours" << endl;

		cout << "Average parking durationamong allowed vehiles:"
			<< averageDuration << "Hours" << endl;
	}
	else
	{
		cout << "No vehicles allowed to park" << endl;
		cout << "Average parking duration cannot be calculated" << endl;
	}
}



