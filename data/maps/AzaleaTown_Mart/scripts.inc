AzaleaTown_Mart_MapScripts::
	.byte 0

AzaleaTown_Mart_EventScriptCooltrainerM::
	lock
	faceplayer
	msgbox AzaleaMart_Text_CooltrainerM, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaTown_Mart_EventScriptBugCatcher::
	lock
	faceplayer
	msgbox AzaleaMart_Text_BugCatcher, MSGBOX_DEFAULT
	closemessage
	release
	end

Azalea_Mart_EventScript_PeterGriffin::
	lock
	faceplayer
	goto_if_set FLAG_PETER_GRIFFIN_CUTAWAY_GAG, CommonEventScript_End
	msgbox Azalea_Mart_Text_CafePeterGriffin, MSGBOX_AUTOCLOSE
	setflag FLAG_PETER_GRIFFIN_CUTAWAY_GAG
	setflag FLAG_SPAWN_INVISIBLE
	setvar VAR_GARBAGEVAR, 1
	warp MAP_MART_PETER_GRIFFIN_CUTAWAY_GAG_SCENE, 8, 6
	release
	end

AzaleaMart_Trigger_SetCutawayPosition1::
	setvar VAR_CUTAWAY_POSITION, 1
	end

AzaleaMart_Trigger_SetCutawayPosition2::
	setvar VAR_CUTAWAY_POSITION, 2
	end

AzaleaMart_Trigger_SetCutawayPosition3::
	setvar VAR_CUTAWAY_POSITION, 3
	end

AzaleaMart_Text_CooltrainerM:
	.string "Are you able to buy a Great Ball?\n"
	.string "All I can buy are Poké Balls.\p"
	.string "I heard that more items become\n"
	.string "available to buy when you earn\l"
	.string "Gym Badges!\p"
	.string "I wish Kurt would make me some\n"
	.string "of his custom Balls.\p"
	.string "“Make my balls”, she said.$"

AzaleaMart_Text_BugCatcher:
	.string "A Great Ball is better for catching\n"
	.string "Pokémon than a Poké Ball.\p"
	.string "Great balls, great balls of fire!$"

Azalea_Mart_Text_CafePeterGriffin:
	.string "Hey, {PLAYER}!\p"
	.string "I'm shopping for items at a Pokémon\n"
	.string "Mart!\p"
	.string "Never have I ever seen items like\n"
	.string "these!\p"
	.string "Which reminds me of that one time\n"
	.string "where I went to that organic\l"
	.string "grocery store.$"