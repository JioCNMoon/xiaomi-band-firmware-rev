// FUN_0c1b1110 @ 0xc1b1110  (thumb)

void FUN_0c1b1110(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c17fd9c(param_3);
  *(undefined1 *)(param_1 + 0xc) = 1;
  *(int *)(param_1 + 4) = iVar1;
  *(undefined4 *)(param_1 + 8) = param_3;
  *(int *)(iVar1 + 0x10) = iVar1 + 0x14;
  func_0x0c4349f0(iVar1,param_2,0x10);
  func_0x0c4349f0(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_2 + 0x10),
                  *(undefined4 *)(param_2 + 4));
  return;
}


