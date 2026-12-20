Mart_Peter_Griffin_CutawayGagScene_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Mart_PeterGriffin_CutawayGagScene_OnFrame
	.byte 0

Mart_PeterGriffin_CutawayGagScene_OnTransition::
	end

Mart_PeterGriffin_CutawayGagScene_OnFrame::
	map_script_2 VAR_GARBAGEVAR, 1, Mart_PeterGriffin_CutawayGagScene_EventScript_CutawayGagScene
	end

Mart_PeterGriffin_CutawayGagScene_EventScript_CutawayGagScene::
	goto_if_unset FLAG_PETER_GRIFFIN_CUTAWAY_GAG, CommonEventScript_End
	setvar VAR_GARBAGEVAR, 0

	playse SE_PIN
	applymovement LOCALID_PETER_GRIFFIN_STORE_CUTAWAY, Mart_PeterGriffin_CutawayGagScene_Movement_Peter_1
	waitmovement 0
	msgbox Mart_PeterGriffin_CutawayGagScene_Text_PeterGriffin_1, MSGBOX_AUTOCLOSE

	applymovement LOCALID_MART_EMPLOYEE_CUTAWAY, Common_Movement_FaceRight
	waitmovement 0
	msgbox Mart_PeterGriffin_CutawayGagScene_Text_Employee_1, MSGBOX_AUTOCLOSE

	applymovement LOCALID_PETER_GRIFFIN_STORE_CUTAWAY, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	msgbox Mart_PeterGriffin_CutawayGagScene_Text_PeterGriffin_2, MSGBOX_AUTOCLOSE

	applymovement LOCALID_MART_EMPLOYEE_CUTAWAY, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	msgbox Mart_PeterGriffin_CutawayGagScene_Text_Employee_2, MSGBOX_AUTOCLOSE

	applymovement LOCALID_PETER_GRIFFIN_STORE_CUTAWAY, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	msgbox Mart_PeterGriffin_CutawayGagScene_Text_PeterGriffin_3, MSGBOX_AUTOCLOSE

	applymovement LOCALID_MART_EMPLOYEE_CUTAWAY, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	msgbox Mart_PeterGriffin_CutawayGagScene_Text_Employee_3, MSGBOX_AUTOCLOSE

	applymovement LOCALID_PETER_GRIFFIN_STORE_CUTAWAY, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	msgbox Mart_PeterGriffin_CutawayGagScene_Text_Fine, MSGBOX_AUTOCLOSE

	applymovement LOCALID_MART_EMPLOYEE_CUTAWAY, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	msgbox Mart_PeterGriffin_CutawayGagScene_Text_Fine, MSGBOX_AUTOCLOSE

	applymovement LOCALID_PETER_GRIFFIN_STORE_CUTAWAY, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	msgbox Mart_PeterGriffin_CutawayGagScene_Text_Fine, MSGBOX_AUTOCLOSE

	applymovement LOCALID_MART_EMPLOYEE_CUTAWAY, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	msgbox Mart_PeterGriffin_CutawayGagScene_Text_Fine, MSGBOX_AUTOCLOSE

	applymovement LOCALID_PETER_GRIFFIN_STORE_CUTAWAY, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	msgbox Mart_PeterGriffin_CutawayGagScene_Text_Fine, MSGBOX_AUTOCLOSE

	applymovement LOCALID_MART_EMPLOYEE_CUTAWAY, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	msgbox Mart_PeterGriffin_CutawayGagScene_Text_Fine2, MSGBOX_AUTOCLOSE


	clearflag FLAG_PETER_GRIFFIN_CUTAWAY_GAG
	setflag FLAG_SPAWN_VISIBLE
	fadescreen FADE_TO_BLACK
	goto_if_eq VAR_CUTAWAY_POSITION, 1, Mart_PeterGriffin_CutawayGagScene_EventScript_WarpPlayerToAzalea1
	goto_if_eq VAR_CUTAWAY_POSITION, 2, Mart_PeterGriffin_CutawayGagScene_EventScript_WarpPlayerToAzalea2
	goto_if_eq VAR_CUTAWAY_POSITION, 3, Mart_PeterGriffin_CutawayGagScene_EventScript_WarpPlayerToAzalea3
	end

Mart_PeterGriffin_CutawayGagScene_EventScript_WarpPlayerToAzalea1::
	warp MAP_AZALEA_TOWN_MART, 9, 5
	waitstate
	end

Mart_PeterGriffin_CutawayGagScene_EventScript_WarpPlayerToAzalea2::
	warp MAP_AZALEA_TOWN_MART, 11, 5
	waitstate
	end
	
Mart_PeterGriffin_CutawayGagScene_EventScript_WarpPlayerToAzalea3::
	warp MAP_AZALEA_TOWN_MART, 10, 6
	waitstate
	end

Mart_PeterGriffin_CutawayGagScene_Movement_Peter_1:
	emote_exclamation_mark
	delay_16
	face_left
	step_end

Mart_PeterGriffin_CutawayGagScene_Text_PeterGriffin_1:
	.string "Hey, what the hell is this?\n"
	.string "“Non-fat yogurt”?\p"
	.string "What kinda yogurt is served NON-FAT!?!$"

Mart_PeterGriffin_CutawayGagScene_Text_Employee_1:
	.string "Sir, it's healthier than fatty\n"
	.string "yogurt.\p"
	.string "The problem these days is that too\n"
	.string "many people are eating high-fat foods,\l"
	.string "and-$"

Mart_PeterGriffin_CutawayGagScene_Text_PeterGriffin_2:
	.string "And- and what the hell is tofu?\n"
	.string "Why does it even exist, ya know?\p"
	.string "What the hell's up with that?\p"
	.string "It doesn't know if it's a side dish\n"
	.string "or the main course!$"

Mart_PeterGriffin_CutawayGagScene_Text_Employee_2:
	.string "Sir, if you could just take a deep\n"
	.string "breath. Just breathe in, and out-$"

Mart_PeterGriffin_CutawayGagScene_Text_PeterGriffin_3:
	.string "Hey, ya know what, this place is\n"
	.string "crap. I'mma gonna get outta here.\p"
	.string "I don't know why I came here, anyway.$"

Mart_PeterGriffin_CutawayGagScene_Text_Employee_3:
	.string "Okay, fine! That's what we want\n"
	.string "you to do anyway.$"

Mart_PeterGriffin_CutawayGagScene_Text_Fine:
	.string "Fine!$"

Mart_PeterGriffin_CutawayGagScene_Text_Fine2:
	.string "Fine.$"
