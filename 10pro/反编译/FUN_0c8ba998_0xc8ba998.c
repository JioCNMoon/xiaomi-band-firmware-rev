// FUN_0c8ba998 @ 0xc8ba998  (FUN_0c3a2658)

void FUN_0c8ba998(int param_1,undefined4 param_2)

{
  int iVar1;
  
  func_0x0c8cb8d4(param_1,param_2,1);
  if (*(int *)(param_1 + 0x2a4) == 0) {
    iVar1 = func_0x0c689664(0x38);
    if (iVar1 != 0) {
      func_0x0c863a34(iVar1,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x14));
    }
    *(int *)(param_1 + 0x2a4) = iVar1;
  }
  func_0x0c4c8490(*(undefined4 *)(param_1 + 0x14),1,0);
  func_0x0c4c83f0(*(undefined4 *)(param_1 + 0x14),0xc972075,0x16,0);
  func_0x0c8c91e4(param_1);
  return;
}


