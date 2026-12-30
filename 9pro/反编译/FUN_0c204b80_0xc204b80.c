// FUN_0c204b80 @ 0xc204b80  (thumb)

void FUN_0c204b80(void)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *unaff_r4;
  undefined1 *unaff_r5;
  
  FUN_0c06b0e8();
  *unaff_r5 = 1;
  FUN_0c06b0e8(4,0x2c6937f0,0x2c68a8b2,0x2c694db9);
  if (cRam200ca65c != '\0') {
    FUN_0c3dcab4(0x2c6934d2,0,3);
    cRam200ca65c = '\0';
  }
  FUN_0c1c2cf2(*unaff_r4);
  FUN_0c1f0074(*unaff_r4,0);
  uVar3 = FUN_0c1bf09c(*unaff_r4);
  FUN_0c2f3ac0();
  sVar1 = *(short *)(*unaff_r4 + 0x18);
  sVar2 = *(short *)(*unaff_r4 + 0x14);
  FUN_0c1bbaba(uVar3,0x10);
  FUN_0c1baf58(uVar3,(int)(short)((sVar1 + 1) - sVar2),0x1e0);
  uVar4 = FUN_0c1deba0(uVar3);
  ingore_call_or_msg(uVar4,0x2c693620);
  FUN_0c1efff6(uVar4);
  uVar3 = FUN_0c1debbc(uVar3);
  FUN_0c1baf58(uVar3,0x140,0x27d1);
  FUN_0c1bafe2(uVar3,2,0,0xf8);
  FUN_0c1c2f4a(uVar3,0);
  FUN_0c1c303a(uVar3,0xffffffff,0);
  uVar4 = FUN_0c2f3b20(0x200c9c94);
  FUN_0c1c305a(uVar3,uVar4,0);
  FUN_0c1c308a(uVar3,2,0);
  uVar4 = FUN_0c0645e0(0x2c69364d);
  vibrate_custom_timer_cb(uVar3,uVar4);
  if (iRam200ca658 != 0) {
    FUN_0c06b0e8(4,0x2c693410,0x2c68a8b2,0x2c694db9);
    FUN_0c1d8698(iRam200ca658);
    iRam200ca658 = 0;
  }
  iRam200ca658 = FUN_0c1da288(&UNK_0c2846e1,500,0);
  FUN_0c06b0e8(4,0x2c648f93,0x2c68a8b2,0x2c694db9);
  return;
}


