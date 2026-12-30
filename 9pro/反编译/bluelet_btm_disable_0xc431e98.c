// bluelet_btm_disable @ 0xc431e98  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bluelet_btm_disable(int param_1)

{
  ushort uVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r9;
  
  if (param_1 == 0) {
    return;
  }
  FUN_0c1c2f4a(param_1,0);
  FUN_0c1c2faa();
  FUN_0c1f0074();
  FUN_0c1bbaba();
  FUN_0c1bbaba();
  FUN_0c1baf58();
  watch_sport_swim_outdoor();
  uVar3 = FUN_0c3beedc();
  FUN_0c1c2f4a(uVar3,0);
  FUN_0c1c2faa(uVar3,0);
  FUN_0c1baf58(uVar3,0x36,0x1b);
  watch_sport_swim_outdoor(uVar3);
  uVar3 = FUN_0c1debbc();
  FUN_0c2eee14(uVar3,0x200ceb60,0xcc,0);
  FUN_0c1c308a(uVar3,2,0);
  *unaff_r7 = 0;
  unaff_r7[1] = 0;
  if (unaff_r9 == 4) {
    FUN_0c0645e0(0x2c76cb07);
  }
  else {
    FUN_0c068350();
  }
  vibrate_custom_timer_cb(uVar3);
  uVar4 = FUN_0c3beedc();
  FUN_0c1c2f4a(uVar4,0);
  FUN_0c1c2faa(uVar4,0);
  FUN_0c1baf58(uVar4,0x20);
  watch_sport_swim_outdoor(uVar4,uVar3,0xe);
  uVar3 = FUN_0c1deba0(uVar4);
  uVar1 = *(ushort *)(unaff_r6 + 2);
  if (99 < uVar1) {
    uVar5 = 0x2c76cd3a;
    if (uVar1 == 0x12d) {
      uVar5 = 0x2c76ce29;
    }
    goto LAB_0c43200c;
  }
  switch(uVar1) {
  case 0:
  case 99:
    iVar6 = FUN_0c2929d4();
    uVar5 = 0x2c76cd69;
    if (iVar6 != 0) {
      uVar5 = 0x2c76cd3a;
    }
    break;
  case 1:
    iVar6 = FUN_0c2929d4();
    uVar7 = 0x2c76cd99;
    uVar5 = 0x2c76cdcb;
    goto code_r0x0c43209a;
  case 2:
    uVar5 = 0x2c76d08d;
    break;
  case 3:
  case 7:
    uVar5 = 0x2c76ce29;
    break;
  case 4:
    uVar5 = _bluelet_gap_set_scan_mode;
    break;
  case 5:
    uVar5 = 0x2c76ce58;
    break;
  case 6:
  case 0x13:
    uVar5 = 0x2c76cee4;
    break;
  case 8:
  case 0x15:
    uVar5 = 0x2c76ce86;
    break;
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
    uVar5 = 0x2c76ceb5;
    break;
  case 0xd:
  case 0xe:
  case 0x21:
    uVar5 = 0x2c76cfa5;
    break;
  case 0xf:
  case 0x1a:
    uVar5 = 0x2c76cf76;
    break;
  case 0x10:
  case 0x11:
  case 0x1b:
  case 0x1c:
    uVar5 = 0x2c76cf47;
    break;
  case 0x12:
  case 0x20:
  case 0x31:
  case 0x39:
  case 0x3a:
    iVar6 = FUN_0c2929d4();
    uVar7 = 0x2c76d05f;
    uVar5 = 0x2c76cdfc;
code_r0x0c43209a:
    if (iVar6 == 0) {
      uVar5 = uVar7;
    }
    break;
  case 0x14:
  case 0x1f:
    uVar5 = 0x2c76d002;
    break;
  case 0x1d:
  case 0x1e:
    uVar5 = 0x2c76cfd4;
    break;
  default:
    uVar5 = 0x2c76cd3a;
    break;
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
    uVar5 = 0x2c76d031;
  }
LAB_0c43200c:
  ingore_call_or_msg(uVar3,uVar5);
  uVar3 = FUN_0c1debbc();
  FUN_0c2eee14(uVar3,0x200ceb60,0xcc,0);
  sVar2 = *(short *)(unaff_r6 + 4);
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  unaff_r7[4] = 0;
  unaff_r7[5] = 0;
  uVar5 = FUN_0c29b6d0((int)sVar2);
  FUN_0c068350(unaff_r7 + 2,0xf,_alarm_disable_light_sleep,uVar5);
  vibrate_custom_timer_cb(uVar3,unaff_r7 + 2);
  FUN_0c1c308a(uVar3,2,0);
  watch_sport_swim_outdoor(uVar3,uVar4,0xe,0);
  return;
}


