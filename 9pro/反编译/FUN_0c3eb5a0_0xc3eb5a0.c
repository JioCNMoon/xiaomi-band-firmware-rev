// FUN_0c3eb5a0 @ 0xc3eb5a0  (thumb)

void FUN_0c3eb5a0(undefined4 param_1)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  
  iVar1 = FUN_0c1d998c(param_1,unaff_r5 + 1);
  *(int *)(unaff_r4 + 0x28) = iVar1;
  if (iVar1 == 0) {
    FUN_0c1d97ec(3,0x2c75a1d3,0x14e,0x2c75b673);
  }
  else {
    FUN_0c0669b4();
    *(undefined1 *)(*(int *)(unaff_r4 + 0x28) + unaff_r5) = 0;
    FUN_0c1bb38a();
  }
  return;
}


