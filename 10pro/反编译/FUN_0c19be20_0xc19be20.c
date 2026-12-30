// FUN_0c19be20 @ 0xc19be20  (thumb)

int FUN_0c19be20(int param_1)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  
  if ((param_1 == 0) || (iVar1 = FUN_0c184e54(unaff_r4 + 0x38,0), iVar1 == 0)) {
LAB_0c19bdea:
    if (((unaff_r5 != 0) || (unaff_r8 != 0)) || (*(int *)(unaff_r7 + 0x30) != 0)) {
      return -0x4080;
    }
    if (unaff_r9 == 0) goto LAB_0c19be96;
    iVar1 = FUN_0c184814();
  }
  else {
    *(int *)(unaff_r7 + 4) = unaff_r4 + 0x20;
    iVar1 = FUN_0c184e54(unaff_r4 + 0x20,0);
    if ((iVar1 == 0) || (iVar1 = FUN_0c184e54(unaff_r4 + 0x14,0), iVar1 == 0)) goto LAB_0c19bdea;
    if ((unaff_r9 != 0) && (iVar1 = FUN_0c184814(), iVar1 != 0)) {
      return iVar1;
    }
    if ((unaff_r5 != 0) && (iVar1 = FUN_0c184814(), iVar1 != 0)) {
      return iVar1;
    }
    if ((unaff_r8 != 0) && (iVar1 = FUN_0c184814(), iVar1 != 0)) {
      return iVar1;
    }
    if (*(int *)(unaff_r7 + 0x30) == 0) goto LAB_0c19be96;
    iVar1 = FUN_0c184814(*(int *)(unaff_r7 + 0x30),*(undefined4 *)(unaff_r7 + 4));
  }
  if (iVar1 != 0) {
    return iVar1;
  }
LAB_0c19be96:
  if (*(int *)(unaff_r7 + 0x34) == 0) {
    return 0;
  }
  iVar1 = FUN_0c184814(*(int *)(unaff_r7 + 0x34),unaff_r4 + 0x14);
  return iVar1;
}


