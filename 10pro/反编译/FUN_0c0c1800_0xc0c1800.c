// FUN_0c0c1800 @ 0xc0c1800  (thumb)

void FUN_0c0c1800(undefined4 param_1)

{
  int iVar1;
  int unaff_r4;
  int unaff_r7;
  
  iVar1 = func_0x0c0c7f18(param_1,0,1);
  *(int *)(unaff_r7 + 4) = iVar1;
  if (iVar1 == 0x200007d1) {
    FUN_0c077770();
  }
  FUN_0c0777a8();
  *(byte *)(unaff_r4 + 0x50) = *(byte *)(unaff_r4 + 0x50) | 8;
  FUN_0c078744();
  FUN_0c077df8();
  return;
}


