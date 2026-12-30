// FUN_0c310c00 @ 0xc310c00  (thumb)

int FUN_0c310c00(int param_1,undefined4 param_2,byte param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c30e73e(9);
  FUN_0c30e788(param_1 + 0x50,iVar1);
  func_0x0c4349f0(iVar1,param_2,8);
  *(byte *)(iVar1 + 8) = param_3 | *(byte *)(iVar1 + 8);
  return iVar1;
}


