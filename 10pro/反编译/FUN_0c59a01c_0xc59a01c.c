// FUN_0c59a01c @ 0xc59a01c  (thumb)

void FUN_0c59a01c(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  undefined4 unaff_r4;
  undefined4 *unaff_r7;
  undefined8 uVar3;
  undefined8 uVar4;
  
  unaff_r7[8] = *unaff_r7;
  unaff_r7[0x14] = in_r3;
  unaff_r7[9] = unaff_r4;
  unaff_r7[0x15] = unaff_r4;
  FUN_0c134990(unaff_r7 + 8);
  uVar3 = FUN_0c134b24();
  FUN_0c134990(unaff_r7 + 0x14);
  uVar4 = FUN_0c134b24();
  unaff_r7[0x15] = unaff_r4;
  unaff_r7[0x14] = *unaff_r7;
  iVar1 = FUN_0c134990(unaff_r7 + 0x14);
  if (*(int *)(iVar1 + 8) < 8) {
    FUN_0c59c728();
  }
  else {
    iVar1 = FUN_0c59c728();
    if ((iVar1 != 0) || (iRam200dbc20 != 2)) {
      iVar1 = FUN_0c67e758((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0x15180,0);
      iVar2 = FUN_0c67e758((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x15180,0);
      if (iVar1 != iVar2) {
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


