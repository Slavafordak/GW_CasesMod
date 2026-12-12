class CfgPatches
{
	class GW_CasesMod
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data", "DZ_Gear_Containers","DZ_Scripts"};
	};
};
class CfgMods
{
	class GW_CasesMod
	{
		name = "GW_CasesMod";
		type = "mod";
		author = "Vyacheslaviy";
		version = 1;
		dependencies[]=
		{
			"World"
		};
		class defs
		{
			class worldScriptModule
			{
				value="";
				files[]=
				{
					"GW/GW_CasesMod/scripts/4_World"
				};
			};
		};
		
	};
}; 
#include "CfgVehicles.hpp"