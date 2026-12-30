// FUN_0c2f844c @ 0xc2f844c  (thumb)

undefined4 FUN_0c2f844c(undefined4 param_1,int param_2)

{
  int iVar1;
  int unaff_r4;
  
  *(undefined4 *)(param_2 + 0xc) = 0;
  FUN_0c46a920();
  *(undefined4 *)(unaff_r4 + 0xc) = 0;
  iVar1 = unaff_r4;
  if (iRam200afb20 != 0) {
    *(int *)(iRam200afb24 + 0xc) = unaff_r4;
    iVar1 = iRam200afb20;
  }
  iRam200afb20 = iVar1;
  iRam200afb24 = unaff_r4;
  FUN_0c2f76e4();
  return 1;
}


