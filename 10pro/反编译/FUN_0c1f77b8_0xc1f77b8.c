// FUN_0c1f77b8 @ 0xc1f77b8  (thumb)

undefined8 FUN_0c1f77b8(void)

{
  undefined4 extraout_r1;
  int *piVar1;
  int iVar2;
  int iVar3;
  int *unaff_r4;
  int unaff_r5;
  int *unaff_r9;
  uint unaff_r11;
  bool in_ZR;
  bool in_CY;
  ulonglong uVar4;
  
  if ((in_CY && !in_ZR) && (iVar3 = *unaff_r4, *unaff_r4 = iVar3 + -1, iVar3 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10));
  }
  do {
    uVar4 = FUN_0c1c7794();
    iVar3 = (int)(uVar4 >> 0x20);
    piVar1 = (int *)uVar4;
    if (iVar3 == 6) {
LAB_0c1f7640:
      if ((0xfffffff4 < unaff_r11) && (iVar3 = *unaff_r9, *unaff_r9 = iVar3 + -1, iVar3 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10));
      }
      unaff_r9 = (int *)0x0;
      unaff_r11 = 6;
LAB_0c1f74a8:
      return CONCAT44(unaff_r11,unaff_r9);
    }
    if (iVar3 == -7) {
LAB_0c1f75d8:
      uVar4 = FUN_0c1d2620();
      iVar3 = (int)(uVar4 >> 0x20);
      piVar1 = (int *)uVar4;
      if (iVar3 != 6) {
        FUN_0c1c86a8();
        if ((0xfffffff4ffffffff < uVar4) && (iVar2 = *piVar1, *piVar1 = iVar2 + -1, iVar2 + -1 < 1))
        {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10),extraout_r1,piVar1,iVar3);
        }
        goto LAB_0c1f74a8;
      }
      goto LAB_0c1f7640;
    }
    if ((0xfffffff4ffffffff < uVar4) && (iVar2 = *piVar1, *piVar1 = iVar2 + -1, iVar2 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10),iVar3,piVar1,iVar3);
    }
    if (0x31 < *(uint *)(*(int *)(unaff_r5 + 0x10) + 0x2c)) {
      piVar1 = *(int **)(*(int *)(*(int *)(unaff_r5 + 0x10) + 0x38) + 0xc4);
      *piVar1 = *piVar1 + 1;
      goto LAB_0c1f75d8;
    }
    FUN_0c124180(0x2cb3a3ec,0xca6,0);
    FUN_0c1c86a8();
  } while( true );
}


