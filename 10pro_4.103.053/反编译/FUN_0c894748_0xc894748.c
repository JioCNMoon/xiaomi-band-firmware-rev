// FUN_0c894748 @ 0xc894748  (thumb)

int FUN_0c894748(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c596660(0x50);
  if (iVar1 == 0) {
    func_0x0c596c78(3,0x2ccc21c8,0x1d6,0x2cdfac20,0x2ccc2218);
    return 0;
  }
  func_0x0c595e30(iVar1,param_2,0x50);
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  *(undefined4 *)(iVar1 + 0x30) = 0;
  *(undefined2 *)(iVar1 + 0x34) = 0x100;
  if (*(int *)(iVar1 + 0x14) == 0) {
    *(undefined4 *)(iVar1 + 0x14) = 0xc88fcc1;
    iVar2 = *(int *)(param_1 + 0x88);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x88);
  }
  if (iVar2 == 0) {
    iVar2 = func_0x0c596660(4);
  }
  else {
    iVar2 = func_0x0c597430(iVar2,(*(int *)(param_1 + 0x90) + 1) * 4);
  }
  if (iVar2 != 0) {
    *(int *)(iVar2 + *(int *)(param_1 + 0x90) * 4) = iVar1;
    *(int *)(param_1 + 0x88) = iVar2;
    *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
    return iVar1;
  }
  func_0x0c596c78(3,0x2ccc21c8,0x1eb,0x2cdfac20,0x2ccc2218);
  func_0x0c596b38(iVar1);
  return 0;
}


