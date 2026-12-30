// FUN_0c49a45c @ 0xc49a45c  (thumb)

void FUN_0c49a45c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c408c60(param_2);
  iVar2 = param_4 + param_3 * 0x14;
  FUN_0c408ca0(param_2,0);
  if (*(int *)(iVar2 + 0x1c) != 0) {
    func_0x0c4c9570(param_2);
    func_0x0c4c83f0(param_2,*(undefined4 *)(iVar2 + 0x1c),7,param_3);
  }
  if (iVar1 != 0) {
    iVar2 = param_4 + param_3 * 0x14;
    if (*(int *)(iVar2 + 0x18) == 2) {
      func_0x0c4c9570(iVar1,*(undefined4 *)(iVar2 + 0x1c));
      func_0x0c4c83f0(iVar1,*(undefined4 *)(iVar2 + 0x1c),7,param_3);
    }
    func_0x0c4c91b0(iVar1,4);
  }
  param_4 = param_4 + param_3 * 0x14;
  FUN_0c408904(param_2,0,*(undefined4 *)(param_4 + 0xc),0,0,*(undefined1 *)(param_4 + 0x14));
  return;
}


