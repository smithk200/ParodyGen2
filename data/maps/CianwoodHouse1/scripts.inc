CianwoodHouse1_MapScripts::
	.byte 0

CianwoodHouse1_EventScript_PeterGriffin::
	lock
	faceplayer
	msgbox CianwoodHouse1_Text_PeterGriffin, MSGBOX_AUTOCLOSE
	release
	end

CianwoodHouse1_Text_PeterGriffin:
	.string "Peter Griffin: Oh, were looking\n"
	.string "for that bell lady, hah?\p"
	.string "Heheheheh…\p"
	.string "You found ME instead!$"