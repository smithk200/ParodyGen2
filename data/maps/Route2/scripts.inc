Route2_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route2_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route2_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route2_EventScript_Rob::
	trainerbattle_single TRAINER_ROB, Route2_Text_BugCatcherRob_Seen, Route2_Text_BugCatcherRob_Beaten
	msgbox Route2_Text_BugCatcherRob_AfterBattle, MSGBOX_AUTOCLOSE
	end

Route2_EventScript_Ed::
	trainerbattle_single TRAINER_ED, Route2_Text_BugCatcherEd_Seen, Route2_Text_BugCatcherEd_Beaten
	msgbox Route2_Text_BugCatcherEd_AfterBattle, MSGBOX_AUTOCLOSE
	end

Route2_EventScript_Doug::
	trainerbattle_single TRAINER_DOUG, Route2_Text_BugCatcherDoug_Seen, Route2_Text_BugCatcherDoug_Beaten
	msgbox Route2_Text_BugCatcherDoug_AfterBattle, MSGBOX_AUTOCLOSE
	end

Route2_EventScript_PeterGriffin::
	trainerbattle_single TRAINER_DOUG, Route2_Text_PeterGriffin_Seen, Route2_Text_PeterGriffin_Beaten
	msgbox Route2_Text_PeterGriffin_AfterBattle, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PETERGRIFFIN_ROUTE2, Route2_Movement_PeterGriffinExit
	waitmovement 0
	setflag FLAG_HIDE_PETER_GRIFFIN_ROUTE_2
	end

Route2_EventScript_Sign::
	msgbox Route2_Text_Sign, MSGBOX_SIGN
	end

Route2_EventScript_CaveSign::
	msgbox Route2_Text_DiglettsCaveSign, MSGBOX_SIGN
	end

Route2_EventScript_Carbos::
    finditem ITEM_CARBOS
    end

Route2_EventScript_Nugget::
    finditem ITEM_NUGGET
    end

Route2_Text_PeterGriffin_Seen:
	.string "Oh my God, it's you!\n"
	.string "God, those kids were annoying,\l"
	.string "I tell ya.\p"
	.string "But you're no match for me.\n"
	.string "I mean it.\p"
	.string "I'm not going to let you humiliate me\n"
	.string "again.$"

Route2_Text_PeterGriffin_Beaten:
	.string "Waah! Waah!$"

Route2_Text_PeterGriffin_AfterBattle:
	.string "God, you're really starting to piss\n"
	.string "me off.\p"
	.string "You're just a pathetic little kid!\n"
	.string "I'm WAY older than you!\p"
	.string "Ah, well I better get back to the\n"
	.string "Clam.\p"
	.string "And I hope I never see you again.$"

Route2_Text_BugCatcherRob_Seen:
	.string "My bug Pokémon are tough. Prepare to\n"
	.string "lose!$"

Route2_Text_BugCatcherRob_Beaten:
	.string "I was whipped…$"

Route2_Text_BugCatcherRob_AfterBattle:
	.string "I'm going to look for stronger bug\n"
	.string "Pokémon.$"

Route2_Text_BugCatcherEd_Seen:
	.string "If you walk in tall grass wearing\n"
	.string "shorts, do you get nicks and cuts?\p"
	.string "'Cause I sure do, lil' feller!$"

Route2_Text_BugCatcherEd_Beaten:
	.string "Ouch, ouch, ouch!$"

Route2_Text_BugCatcherEd_AfterBattle:
	.string "Maybe I should stop walking in the\n"
	.string "tall grass.\p"
	.string "Then maybe my Lyme disease will go\n"
	.string "away.$"

Route2_Text_BugCatcherDoug_Seen:
	.string "Why don't robots like bug Pokémon?$"

Route2_Text_BugCatcherDoug_Beaten:
	.string "No good!$"

Route2_Text_BugCatcherDoug_AfterBattle:
	.string "Bug Pokémon squish like plush toys\n"
	.string "when you squeeze their bellies.\p"
	.string "Wiggly giggly woo!$"

Route2_Text_Sign:
	.string "Route 2\p"
	.string "Viridian City - Pewter City$"

Route2_Text_DiglettsCaveSign:
	.string "Wiglett's Cave$"

Route2_Movement_PeterGriffinExit:
	walk_down
	walk_right
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end