// FUN_0c749d02 @ 0xc749d02  (thumb)

undefined4 FUN_0c749d02(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  int unaff_r11;
  
  if (*(int *)(unaff_r7 + 0x14) == 0x10000000) {
    iVar4 = FUN_0c130b48(unaff_r7 + 0x18);
    if (iVar4 != 0) {
      iVar4 = *(int *)(unaff_r7 + 4);
      if (iVar4 == 0x10) goto LAB_0c749d10;
      if (unaff_r6 != (undefined4 *)0x0) goto LAB_0c749cb8;
LAB_0c749cdc:
      if (iVar4 != 0x10) goto LAB_0c749cc8;
      goto FUN_0c749ce0;
    }
    *(undefined4 *)(unaff_r7 + 4) = unaff_r10;
    FUN_0c74997c(unaff_r11 + 3 + unaff_r4);
    unaff_r9 = *(int *)(unaff_r7 + 0x10);
    iVar4 = *(int *)(unaff_r7 + 4);
    if (iVar4 != 0x10) {
      if (unaff_r9 == 0x1123) {
        *(undefined4 *)(unaff_r7 + 0x10) = 0x1118;
        if (unaff_r6 == (undefined4 *)0x0) goto LAB_0c749cc8;
      }
      else {
LAB_0c749c84:
        if (unaff_r9 != 0x1119) goto LAB_0c749cb6;
        *(undefined4 *)(unaff_r7 + 0x10) = 0x1118;
        if (unaff_r6 == (undefined4 *)0x0) goto LAB_0c749cdc;
      }
LAB_0c749c94:
      uVar1 = unaff_r5[1];
      uVar2 = unaff_r5[2];
      uVar3 = unaff_r5[3];
      *unaff_r6 = *unaff_r5;
      unaff_r6[1] = uVar1;
      unaff_r6[2] = uVar2;
      unaff_r6[3] = uVar3;
      goto LAB_0c749cdc;
    }
    if (((*(int *)(unaff_r7 + 0x14) != 0x10000000) ||
        (*(int *)(unaff_r7 + 0x18) != *(int *)(unaff_r7 + 8))) ||
       (*(int *)(unaff_r7 + 0x1c) != *(int *)(unaff_r8 + 4))) goto LAB_0c749cb6;
    if (unaff_r9 != 0x1123) goto LAB_0c749c84;
    *(undefined4 *)(unaff_r7 + 0x10) = 0x1118;
    if (unaff_r6 != (undefined4 *)0x0) goto LAB_0c749c94;
LAB_0c749d4c:
    if ((*(int *)(unaff_r7 + 0x18) == *(int *)(unaff_r7 + 8)) &&
       (*(int *)(unaff_r7 + 0x1c) == *(int *)(unaff_r8 + 4))) goto LAB_0c749cc8;
  }
  else {
    if (*(int *)(unaff_r7 + 4) != 0x10) {
LAB_0c749cb6:
      if (unaff_r6 != (undefined4 *)0x0) {
LAB_0c749cb8:
        uVar1 = unaff_r5[1];
        uVar2 = unaff_r5[2];
        uVar3 = unaff_r5[3];
        *unaff_r6 = *unaff_r5;
        unaff_r6[1] = uVar1;
        unaff_r6[2] = uVar2;
        unaff_r6[3] = uVar3;
      }
      if (unaff_r9 == 0) goto LAB_0c749cc8;
      iVar4 = *(int *)(unaff_r7 + 4);
      goto LAB_0c749cdc;
    }
LAB_0c749d10:
    if (unaff_r6 != (undefined4 *)0x0) {
      uVar1 = unaff_r5[1];
      uVar2 = unaff_r5[2];
      uVar3 = unaff_r5[3];
      *unaff_r6 = *unaff_r5;
      unaff_r6[1] = uVar1;
      unaff_r6[2] = uVar2;
      unaff_r6[3] = uVar3;
    }
FUN_0c749ce0:
    if (*(int *)(unaff_r7 + 0x14) == 0x10000000) goto LAB_0c749d4c;
  }
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
LAB_0c749cc8:
  FUN_0c72a308(0x18,0x2cd9fbcc);
  return *(undefined4 *)(unaff_r7 + 0x10);
}


