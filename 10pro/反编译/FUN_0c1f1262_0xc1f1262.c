// FUN_0c1f1262 @ 0xc1f1262  (thumb)

undefined8 FUN_0c1f1262(uint param_1)

{
  undefined4 extraout_r1;
  int iVar1;
  undefined4 *unaff_r4;
  uint uVar2;
  int *piVar3;
  uint *unaff_r7;
  uint uVar4;
  int unaff_r9;
  uint unaff_r11;
  undefined8 uVar5;
  uint uStack00000000;
  int *piStack00000008;
  uint uStack0000000c;
  undefined8 uStack00000010;
  undefined8 uStack00000018;
  undefined4 uStack00000020;
  
  uVar4 = 0;
  unaff_r7[1] = param_1;
  while( true ) {
    piVar3 = (int *)unaff_r4[2];
    uStack00000000 = uVar4 | 0x80000000;
    uVar2 = unaff_r4[3];
    piStack00000008 = piVar3;
    uStack0000000c = uVar2;
    if (uVar2 < 0xfffffff5) {
      uStack00000020 = 0x2707;
      uStack00000018 = 0x300000000;
      uStack00000010 = 0x300000000;
      uVar5 = FUN_0c1c86a8();
    }
    else {
      *piVar3 = *piVar3 + 1;
      uStack00000020 = 0x2707;
      uStack00000018 = 0x300000000;
      uStack00000010 = 0x300000000;
      uVar5 = FUN_0c1c86a8();
      iVar1 = *piVar3;
      *piVar3 = iVar1 + -1;
      if (iVar1 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r9 + 0x10),(int)((ulonglong)uVar5 >> 0x20),piVar3,uVar2);
        uVar5 = CONCAT44(extraout_r1,(int)uVar5);
      }
    }
    uVar4 = uVar4 + 1;
    if ((int)uVar5 < 0) break;
    unaff_r4 = unaff_r4 + 2;
    if (*unaff_r7 == uVar4) {
      uVar4 = unaff_r7[1];
LAB_0c1f12b2:
      return CONCAT44(unaff_r11,uVar4);
    }
  }
  piVar3 = (int *)unaff_r7[1];
  if ((0xfffffff4 < unaff_r11) && (iVar1 = *piVar3, *piVar3 = iVar1 + -1, iVar1 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r9 + 0x10),(int)((ulonglong)uVar5 >> 0x20),piVar3);
  }
  uVar4 = 0;
  unaff_r11 = 6;
  goto LAB_0c1f12b2;
}


