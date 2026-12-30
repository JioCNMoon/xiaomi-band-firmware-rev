// FUN_0c908e48 @ 0xc908e48  (thumb)

void FUN_0c908e48(int param_1,undefined4 param_2)

{
  int iVar1;
  
  (**(code **)(**(int **)(param_1 + 0x2e4) + 0x10))(*(int **)(param_1 + 0x2e4),0x113,param_2);
  iVar1 = *(int *)(param_1 + 0x2e4);
  if ((int)((uint)*(byte *)(iVar1 + 0x30) << 0x1f) < 0) {
    iVar1 = *(int *)(iVar1 + 0x38);
  }
  else {
    iVar1 = iVar1 + 0x31;
  }
  func_0x0ca012a0(*(undefined4 *)(param_1 + 0x2c8),iVar1);
  func_0x0ca012a0(*(undefined4 *)(param_1 + 0x2d0),iVar1);
  return;
}


