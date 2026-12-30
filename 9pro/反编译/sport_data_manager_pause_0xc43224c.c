// sport_data_manager_pause @ 0xc43224c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sport_data_manager_pause(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r9;
  
  if (unaff_r9 < 100) {
    switch(unaff_r9) {
    case 0:
    case 99:
      FUN_0c2929d4();
      break;
    case 1:
      FUN_0c2929d4();
      break;
    case 2:
      break;
    case 3:
    case 8:
    case 0x15:
      break;
    case 4:
      break;
    case 5:
      break;
    case 6:
    case 0x13:
      break;
    case 7:
      break;
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
      break;
    case 0xd:
    case 0xe:
    case 0x21:
      break;
    case 0xf:
    case 0x1a:
      break;
    case 0x10:
    case 0x11:
    case 0x1b:
    case 0x1c:
      break;
    case 0x12:
    case 0x20:
    case 0x31:
    case 0x39:
    case 0x3a:
      FUN_0c2929d4();
      break;
    case 0x14:
    case 0x1f:
      break;
    case 0x1d:
    case 0x1e:
      break;
    default:
      break;
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    }
  }
  ingore_call_or_msg();
  uVar2 = FUN_0c1debbc();
  FUN_0c2eee14(uVar2,0x200ceb60,0xff,0);
  sVar1 = *(short *)(unaff_r6 + 4);
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  uVar3 = FUN_0c29b6d0((int)sVar1);
  FUN_0c068350(unaff_r7 + 8,0xf,0x2c6c1e55,uVar3);
  vibrate_custom_timer_cb(uVar2,unaff_r7 + 8);
  FUN_0c1c308a(uVar2,2,0);
  watch_sport_swim_outdoor(uVar2);
  return;
}


