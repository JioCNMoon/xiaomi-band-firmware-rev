//  @ 0xc3a83c0  (thumb)

void FUN_0c3a83c0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  (**(code **)(**(int **)(param_1 + 700) + 0x10))(*(int **)(param_1 + 700),0x276a,param_2);
  iVar1 = *(int *)(param_1 + 700);
  if ((int)((uint)*(byte *)(iVar1 + 0x2c) << 0x1f) < 0) {
    iVar1 = *(int *)(iVar1 + 0x34);
  }
  else {
    iVar1 = iVar1 + 0x2d;
  }
  func_0x0c1d1e84(*(undefined4 *)(param_1 + 0x2a0));
  func_0x0c1d1e84(*(undefined4 *)(param_1 + 0x2a8),iVar1);
  return;
}


