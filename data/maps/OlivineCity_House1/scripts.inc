OlivineCity_House1_MapScripts::
	.byte 0

OlivineCity_House1_EventScript_Tim::
	lock
	faceplayer
	goto_if_set FLAG_OLIVINE_NPC_TRADE_COMPLETED, OlivineCity_House1_EventScript_TradeCompleted
	setvar VAR_0x8008, INGAME_TRADE_VOLTORB
	copyvar VAR_0x8004, VAR_0x8008
	specialvar VAR_RESULT, GetInGameTradeSpeciesInfo
	copyvar VAR_0x8009, VAR_RESULT
	msgbox OlivineCity_House1_Text_YouWillTradeWontYou, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OlivineCity_House1_EventScript_DeclineTrade
	special ChoosePartyMon
	@waitstate
	copyvar VAR_0x800A, VAR_0x8004
	goto_if_eq VAR_0x8004, PARTY_NOTHING_CHOSEN, OlivineCity_House1_EventScript_DeclineTrade
	copyvar VAR_0x8005, VAR_0x800A
	specialvar VAR_RESULT, GetTradeSpecies
	copyvar VAR_0x800B, VAR_RESULT
	goto_if_ne VAR_RESULT, VAR_0x8009, OlivineCity_House1_EventScript_NotRequestedMon
	copyvar VAR_0x8004, VAR_0x8008
	copyvar VAR_0x8005, VAR_0x800A
	special CreateInGameTradePokemon
	special DoInGameTradeScene
	@waitstate
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox OlivineCity_House1_Text_MonYouTakeCare, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_OLIVINE_NPC_TRADE_COMPLETED
	release
	end

OlivineCity_House1_EventScript_DeclineTrade::
	msgbox OlivineCity_House1_Text_YouWontTradeMe, MSGBOX_AUTOCLOSE
	release
	end

OlivineCity_House1_EventScript_NotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox OlivineCity_House1_Text_ThisIsntAMon, MSGBOX_AUTOCLOSE
	release
	end

OlivineCity_House1_EventScript_TradeCompleted::
	msgbox OlivineCity_House1_Text_After, MSGBOX_AUTOCLOSE
	release
	end

OlivineCity_House1_EventScript_BigBro::
	msgbox OlivineCity_House1_Text_BigBrother, MSGBOX_AUTOCLOSE
	release
	end

OlivineCity_House1_EventScript_LittleBro::
	msgbox OlivineCity_House1_Text_LilBrother, MSGBOX_AUTOCLOSE
	release
	end

OlivineCity_House1_Text_LilBrother:
	.string "big bro always scares me.$"

OlivineCity_House1_Text_BigBrother:
	.string "BOO!$"

OlivineCity_House1_Text_YouWillTradeWontYou:
	.string "Big Brother is always watching.\p"
	.string "They don't want me to have this\n"
	.string "{STR_VAR_2}.\p"
	.string "They think it's dangerous.\p"
	.string "They'll let me have a {STR_VAR_1},\n"
	.string "provided it comes from you and you\l"
	.string "only.\p"
	.string "Say, would you want to trade?$"

OlivineCity_House1_Text_MonYouTakeCare:
	.string "Okay then.$"

OlivineCity_House1_Text_ThisIsntAMon:
	.string "That isn't a {STR_VAR_1},\n"
	.string "dumbass.$"

OlivineCity_House1_Text_YouWontTradeMe:
	.string "You don't want to trade?\n"
	.string "Then I'll be sent to the gulag!$"

OlivineCity_House1_Text_After:
	.string "Hi, how's my old Voltorb doing?$"
