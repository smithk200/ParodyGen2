Boat_PeterGriffin_CutawayGagScene_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Boat_PeterGriffin_CutawayGagScene_OnFrame
	.byte 0

Boat_PeterGriffin_CutawayGagScene_OnTransition::
	end

Boat_PeterGriffin_CutawayGagScene_OnFrame::
	map_script_2 VAR_GARBAGEVAR, 1, Boat_PeterGriffin_CutawayGagScene_EventScript_CutawayGagScene
	end

Boat_PeterGriffin_CutawayGagScene_EventScript_CutawayGagScene::
	goto_if_unset FLAG_PETER_GRIFFIN_CUTAWAY_GAG, CommonEventScript_End
	setvar VAR_GARBAGEVAR, 0


	applymovement LOCALID_PETER_GRIFFIN_BOAT_CUTAWAY_GAG, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	msgbox Boat_PeterGriffin_CutawayGagScene_EventScript_Text_Peter1, MSGBOX_AUTOCLOSE
	applymovement LOCALID_SAILOR_BOAT_CUTAWAY_GAG, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	applymovement LOCALID_PETER_GRIFFIN_BOAT_CUTAWAY_GAG, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	msgbox Boat_PeterGriffin_CutawayGagScene_EventScript_Text_Peter1, MSGBOX_AUTOCLOSE
	applymovement LOCALID_SAILOR_BOAT_CUTAWAY_GAG, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	applymovement LOCALID_PETER_GRIFFIN_BOAT_CUTAWAY_GAG, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	msgbox Boat_PeterGriffin_CutawayGagScene_EventScript_Text_Peter1, MSGBOX_AUTOCLOSE
	applymovement LOCALID_SAILOR_BOAT_CUTAWAY_GAG, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	applymovement LOCALID_PETER_GRIFFIN_BOAT_CUTAWAY_GAG, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	msgbox Boat_PeterGriffin_CutawayGagScene_EventScript_Text_Peter2, MSGBOX_AUTOCLOSE
	applymovement LOCALID_CARTER_BOAT_CUTAWAY_GAG, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox Boat_PeterGriffin_CutawayGagScene_EventScript_Text_Carter1, MSGBOX_AUTOCLOSE
	applymovement LOCALID_SAILOR_BOAT_CUTAWAY_GAG, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	msgbox Boat_PeterGriffin_CutawayGagScene_EventScript_Text_Sailor1, MSGBOX_AUTOCLOSE
	applymovement LOCALID_WOMAN_BOAT_CUTAWAY_GAG, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox Boat_PeterGriffin_CutawayGagScene_EventScript_Text_Woman1, MSGBOX_AUTOCLOSE
	fadescreen FADE_TO_BLACK
	msgbox Boat_PeterGriffin_CutawayGagScene_EventScript_Text_Peter3, MSGBOX_AUTOCLOSE


	clearflag FLAG_PETER_GRIFFIN_CUTAWAY_GAG
	setflag FLAG_SPAWN_VISIBLE
	goto_if_eq VAR_CUTAWAY_POSITION, 1, Boat_PeterGriffin_CutawayGagScene_EventScript_WarpPlayerToOlivine1
	goto_if_eq VAR_CUTAWAY_POSITION, 2, Boat_PeterGriffin_CutawayGagScene_EventScript_WarpPlayerToOlivine2
	goto_if_eq VAR_CUTAWAY_POSITION, 3, Boat_PeterGriffin_CutawayGagScene_EventScript_WarpPlayerToOlivine3
	end

Boat_PeterGriffin_CutawayGagScene_SetPlayerInvisible::
	set_invisible
	step_end

Boat_PeterGriffin_CutawayGagScene_EventScript_WarpPlayerToOlivine1::
	warp MAP_OLIVINE_CITY_CAFE, 1, 5
	waitstate
	end

Boat_PeterGriffin_CutawayGagScene_EventScript_WarpPlayerToOlivine2::
	warp MAP_OLIVINE_CITY_CAFE, 1, 7
	waitstate
	end
	
Boat_PeterGriffin_CutawayGagScene_EventScript_WarpPlayerToOlivine3::
	warp MAP_OLIVINE_CITY_CAFE, 0, 6
	waitstate
	end

Boat_PeterGriffin_CutawayGagScene_EventScript_Text_Peter1:
	.string "More.$"

Boat_PeterGriffin_CutawayGagScene_EventScript_Text_Peter2:
	.string "Can't you see I want more, dammit!$"

Boat_PeterGriffin_CutawayGagScene_EventScript_Text_Carter1:
	.string "Carter: Peter, you shouldn't eat that\n"
	.string "many chicken wings. It's absolutely\l"
	.string "disgusting, you tub of lard!$"

Boat_PeterGriffin_CutawayGagScene_EventScript_Text_Sailor1:
	.string "Hurry up, fatass, there's others waiting.$"

Boat_PeterGriffin_CutawayGagScene_EventScript_Text_Woman1:
	.string "IF YOU DON'T MOVE OUTTA MY WAY,\n"
	.string "I'M GONNA BEAT YOUR ASS!$"

Boat_PeterGriffin_CutawayGagScene_EventScript_Text_Peter3:
	.string "Ouch!\n"
	.string "Hey!\l"
	.string "Oh!\l"
	.string "Egads!\l"
	.string "My word!\l"
	.string "Blimey!\l"
	.string "Hey!\l"
	.string "OWW!!!!$"
