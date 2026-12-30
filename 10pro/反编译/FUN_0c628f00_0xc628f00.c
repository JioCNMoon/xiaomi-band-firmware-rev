// FUN_0c628f00 @ 0xc628f00  (thumb)

undefined4 FUN_0c628f00(void)

{
  int iVar1;
  int in_r3;
  int unaff_r4;
  int iVar2;
  int iVar3;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  bool bVar4;
  
  iVar1 = FUN_0c60c630();
  iVar2 = unaff_r4 + -1;
  iVar3 = unaff_r8 + -1 + (uint)(unaff_r4 != 0);
  if (iVar2 != 0 || unaff_r8 != 0) {
    do {
      while( true ) {
        iVar1 = func_0x0c4c8db0(iVar1);
        iVar1 = iVar1 + *(int *)(unaff_r7 + 8);
        if (*(int *)(unaff_r7 + 0xc) == 0) break;
        iVar1 = func_0x0c4c8db0(iVar1);
        bVar4 = iVar2 == 0;
        iVar2 = iVar2 + -1;
        iVar3 = iVar3 - (uint)bVar4;
        iVar1 = iVar1 + *(int *)(unaff_r7 + 0xc);
        if (iVar2 == 0 && iVar3 == 0) goto LAB_0c628f60;
      }
      bVar4 = iVar2 == 0;
      iVar2 = iVar2 + -1;
      iVar3 = iVar3 - (uint)bVar4;
    } while (iVar2 != 0 || iVar3 != 0);
  }
LAB_0c628f60:
  func_0x0c4c8db0(iVar1);
  FUN_0c60c584(unaff_r7 + 0x10,unaff_r10 * in_r3 + unaff_r9);
  return 1;
}


