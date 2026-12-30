// FUN_0c1f129a @ 0xc1f129a  (thumb)

undefined8 FUN_0c1f129a(void)

{
  undefined4 extraout_r1;
  uint uVar1;
  int *piVar2;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined4 *unaff_r10;
  undefined4 *puVar3;
  uint unaff_r11;
  int iVar4;
  undefined8 uVar5;
  
  do {
    uVar5 = FUN_0c1c86a8();
    puVar3 = unaff_r10;
LAB_0c1f12a0:
    unaff_r8 = unaff_r8 + 1;
    if ((int)uVar5 < 0) {
      piVar2 = (int *)unaff_r7[1];
      if ((0xfffffff4 < unaff_r11) && (iVar4 = *piVar2, *piVar2 = iVar4 + -1, iVar4 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r9 + 0x10),(int)((ulonglong)uVar5 >> 0x20),piVar2);
      }
      iVar4 = 0;
      unaff_r11 = 6;
LAB_0c1f12b2:
      return CONCAT44(unaff_r11,iVar4);
    }
    if (*unaff_r7 == unaff_r8) {
      iVar4 = unaff_r7[1];
      goto LAB_0c1f12b2;
    }
    unaff_r10 = puVar3 + 2;
    piVar2 = (int *)*unaff_r10;
    uVar1 = puVar3[3];
  } while (uVar1 < 0xfffffff5);
  *piVar2 = *piVar2 + 1;
  uVar5 = FUN_0c1c86a8();
  iVar4 = *piVar2;
  *piVar2 = iVar4 + -1;
  puVar3 = unaff_r10;
  if (iVar4 + -1 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r9 + 0x10),(int)((ulonglong)uVar5 >> 0x20),piVar2,uVar1);
    uVar5 = CONCAT44(extraout_r1,(int)uVar5);
  }
  goto LAB_0c1f12a0;
}


