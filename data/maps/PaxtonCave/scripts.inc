PaxtonCave_MapScripts::
	.byte 0

PaxtonCave_EventScript_Man::
	lock
	faceplayer
	msgbox PaxtonCave_Text_IllGiveYouJunkBalls, MSGBOX_AUTOCLOSE
	giveitem ITEM_JUNK_BALL, 5
	release
	end

PaxtonCave_Text_IllGiveYouJunkBalls:
	.string "Hey kid!\n"
	.string "Are ya down and out?\p"
	.string "I'll give you five Junk Balls!$"