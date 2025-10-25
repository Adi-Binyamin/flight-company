#pragma once

typedef enum PlaneType
{
	eRegular,
	eCargo,
	nofPlaneType
};

typedef enum CrewType
{
	eHost,
	ePilot,
	nofCrewType
};
#define _CRT_SECURE_NO_WARNINGS
#include <string>
using namespace std;


const string PlaneType_TITLE[nofPlaneType] = { "Regular","Cargo" };
const string CrewType_TITLE[nofCrewType] = { "Host","Pilot" };


class CPlane;
class CCrewMember;
class CFlightCompany;
class CAddress;

class CPlaneCrewFactory
{
public:

	static PlaneType GetPlaneType(const CPlane* pPlane);
	static CrewType GetCrewType(const CCrewMember* pCrew);
	static void GetCompanyDataFromUser(CFlightCompany& comp);
	static CPlane* GetPlaneFromUser();
	static CCrewMember* GetCrewFromUser();

	static CCrewMember* GetCrewMemberFromFile(ifstream& inFile);
	static CPlane* GetPlaneFromFile(ifstream& inFile);
	static CFlight* GetFlightFromFile(ifstream& inFile);
	static CPlane* GetPlaneFromFileFirst(ifstream& inFile);

	static CAddress* setAddress();

	static void writeMemberToFile(const CCrewMember &member, ofstream &outFile);
	static void writePlaneToFile(const CPlane& plane, ofstream& outFile);
	static void writeFirstPlaneToFile(const CPlane& plane, ofstream& outFile);
	static void writeFlightToFile(const CFlight& flight, ofstream& outFile);

private:
	CPlaneCrewFactory(void) { ; }
};

