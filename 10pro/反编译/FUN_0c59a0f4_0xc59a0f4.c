// FUN_0c59a0f4 @ 0xc59a0f4  (thumb)

void FUN_0c59a0f4(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 unaff_r4;
  undefined1 *unaff_r5;
  undefined4 *unaff_r7;
  undefined8 uVar4;
  undefined8 uVar5;
  
  *unaff_r5 = unaff_r4;
  FUN_0c130d20();
  func_0x0c4c8980(unaff_r7 + 8);
  func_0x0c4c8980(unaff_r7 + 0x14);
  FUN_0c31ae44(0x2cbaa4e0,1);
  func_0x0c4c8980();
  FUN_0c12bd34();
  FUN_0c31b160(0x2cb95c6c);
  FUN_0c31ae44(0x2cba8dc8);
  FUN_0c9e0c9c();
  FUN_0c9e0bf4(1);
  FUN_0c9b2970(1);
  FUN_0c130d20(3,0x2cbe40b0,0x2cb8629c,0x2cd3ca10);
  FUN_0c9b2288(5000);
  FUN_0c9b2494(1);
  unaff_r7[10] = 8;
  unaff_r7[0x16] = 0x16;
  FUN_0c9b2574(unaff_r7 + 8,unaff_r7 + 0x14);
  FUN_0c9b290c(1);
  FUN_0c9b22f4();
  FUN_0c31af80(0x2cba9690);
  FUN_0c48cc10();
  FUN_0c48cc10(3);
  FUN_0c48cc10(7,1);
  FUN_0c31ae44(0x2cb88088);
  FUN_0c9dcf34();
  FUN_0c31ae44(0x2cbaeab0);
  TABLE_CELL_NONE();
  FUN_0c31af80(0x2cb87440);
  FUN_0c31af80(0x2cbabe0c);
  FUN_0c31af80(0x2cbabef4);
  FUN_0c31ae44(0x2cb86e28);
  FUN_0c31ae44(0x2cb86dd4);
  LAYOUT_FLEX(0x2cb87324,0x2cb86e88);
  LAYOUT_FLEX(0x2cb8733c,0x2cb86f5c);
  FUN_0c31ad64(0x2cba9968);
  FUN_0c52886c(0x2cba9980);
  FUN_0c31ae44(0x2cb87bfc);
  scroll_by();
  uVar1 = FUN_0c131664(0);
  *unaff_r7 = uVar1;
  iVar2 = FUN_0c31afe0(0x2cbe40c8,0);
  if (iVar2 != 0) {
    unaff_r7[8] = *unaff_r7;
    unaff_r7[0x14] = iVar2;
    unaff_r7[9] = 0;
    unaff_r7[0x15] = 0;
    FUN_0c134990(unaff_r7 + 8);
    uVar4 = FUN_0c134b24();
    FUN_0c134990(unaff_r7 + 0x14);
    uVar5 = FUN_0c134b24();
    unaff_r7[0x15] = 0;
    unaff_r7[0x14] = *unaff_r7;
    iVar2 = FUN_0c134990(unaff_r7 + 0x14);
    if (*(int *)(iVar2 + 8) < 8) {
      FUN_0c59c728();
    }
    else {
      iVar2 = FUN_0c59c728();
      if ((iVar2 != 0) || (iRam200dbc20 != 2)) {
        iVar2 = FUN_0c67e758((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x15180,0);
        iVar3 = FUN_0c67e758((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0x15180,0);
        if (iVar2 != iVar3) {
          FUN_0c59c73c();
          FUN_0c134990();
          FUN_0c1316e4();
          FUN_0c130d20(6,0x2cbe40e0,0x2cbe3f14,0x2cd3ca28);
          FUN_0c31af80(0x2cbe40c8,*unaff_r7);
          FUN_0c31ae44(0x2cbe40fc,0);
          FUN_0c4433d8();
          FUN_0c599ea0();
          FUN_0c31ae44(0x2cbe4110,0);
          FUN_0c9aeae8(0x2cbe4124);
        }
      }
    }
    return;
  }
  FUN_0c31af80(0x2cbe40c8,*unaff_r7);
  return;
}


