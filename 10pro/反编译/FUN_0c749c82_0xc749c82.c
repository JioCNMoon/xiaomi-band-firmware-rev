// FUN_0c749c82 @ 0xc749c82  (thumb)

undefined4 FUN_0c749c82(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (unaff_r9 == 0x1119) {
      *(undefined4 *)(unaff_r7 + 0x10) = 0x1118;
      if (unaff_r6 != (undefined4 *)0x0) goto LAB_0c749c94;
    }
    else {
      if (unaff_r6 != (undefined4 *)0x0) {
        uVar1 = unaff_r5[1];
        uVar2 = unaff_r5[2];
        uVar3 = unaff_r5[3];
        *unaff_r6 = *unaff_r5;
        unaff_r6[1] = uVar1;
        unaff_r6[2] = uVar2;
        unaff_r6[3] = uVar3;
      }
      if (unaff_r9 == 0) goto LAB_0c749cc8;
      unaff_r4 = *(int *)(unaff_r7 + 4);
    }
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x10) = 0x1118;
    if (unaff_r6 == (undefined4 *)0x0) goto LAB_0c749cc8;
LAB_0c749c94:
    uVar1 = unaff_r5[1];
    uVar2 = unaff_r5[2];
    uVar3 = unaff_r5[3];
    *unaff_r6 = *unaff_r5;
    unaff_r6[1] = uVar1;
    unaff_r6[2] = uVar2;
    unaff_r6[3] = uVar3;
  }
  if ((unaff_r4 == 0x10) &&
     (((*(int *)(unaff_r7 + 0x14) != 0x10000000 ||
       (*(int *)(unaff_r7 + 0x18) != *(int *)(unaff_r7 + 8))) ||
      (*(int *)(unaff_r7 + 0x1c) != *(int *)(unaff_r8 + 4))))) {
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
  }
LAB_0c749cc8:
  FUN_0c72a308(0x18,0x2cd9fbcc);
  return *(undefined4 *)(unaff_r7 + 0x10);
}


