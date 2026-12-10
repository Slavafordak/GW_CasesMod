class CfgPatches
{
	class GW_case
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data", "DZ_Gear_Containers"};
	};
};
class CfgMods
{
	class GW_case
	{
		name = "gw_case";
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
					"CaseMods\scripts\4_World"
				};
			};
		};
		
	};
}; 
#include "CfgVehicles.hpp"