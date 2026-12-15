// FUN_0c1bd134 @ 0xc1bd134  (thumb)

undefined4 FUN_0c1bd134(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r9;
  int iVar4;
  int iVar5;
  char in_NG;
  char in_OV;
  bool bVar6;
  
  if (in_NG != in_OV) {
    uVar1 = FUN_0c19fbac();
    return uVar1;
  }
  iVar4 = unaff_r4 * unaff_r9;
  iVar3 = *(int *)(unaff_r7 + 4);
  iVar5 = unaff_r4 + -1;
  iVar2 = FUN_0c1a0878();
  if (iVar5 != 0 || unaff_r5 != 0) {
    do {
      func_0x0c595e30(iVar2);
      iVar2 = iVar2 + *(int *)(unaff_r7 + 8);
      if (*(int *)(unaff_r7 + 0xc) != 0) {
        func_0x0c595e30(iVar2);
        iVar2 = iVar2 + *(int *)(unaff_r7 + 0xc);
      }
      bVar6 = unaff_r4 == 0;
      unaff_r4 = unaff_r4 + -1;
      unaff_r5 = unaff_r5 - (uint)bVar6;
    } while (unaff_r4 != 1 || unaff_r5 != 0);
  }
  func_0x0c595e30(iVar2);
  FUN_0c1a04f4(unaff_r7 + 0x10,iVar3 * iVar5 + iVar4);
  return 1;
}


