UnionCave_FirePath_MapScripts::
	.byte 0

UnionCave_1F_EventScript_Item_FirePunch::
	finditem ITEM_TM61
    end

UnionCave_1F_EventScript_FirePath_Man_1::
	msgbox UnionCave_1F_Text_FirePath_Man_1, MSGBOX_AUTOCLOSE
	end

UnionCave_1F_FirePath_EventScript_Firebreather_Evan::
	trainerbattle_single TRAINER_EVAN, UnionCave_1F_Text_Firebreather_Evan_Intro, UnionCave_1F_Text_Firebreather_Evan_Defeat
	goto UnionCave_1F_EventScript_Firebreather_Evan_PostBattle
	end

UnionCave_1F_EventScript_Firebreather_Evan_PostBattle::
	msgbox UnionCave_1F_Text_Firebreather_Evan_PostBattle, MSGBOX_AUTOCLOSE
	end

UnionCave_1F_Text_Firebreather_Evan_Intro:
	.string "In Johto, they're always explorin'\n"
	.string "new areas.\p"
	.string "Do you like it here yet?$"

UnionCave_1F_Text_Firebreather_Evan_Defeat:
	.string "Well, I'll be damned.$"

UnionCave_1F_Text_Firebreather_Evan_PostBattle:
	.string "I reckon you go explorin' out in\n"
	.string "Johto more.\p"
	.string "Who knows what you'll find?$"

UnionCave_1F_Text_FirePath_Man_1:
	.string "Wow, isn't this cave HOT?\n"
	.string "Just like my girlfriend!$"