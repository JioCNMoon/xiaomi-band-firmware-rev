// FUN_0c3952d8 @ 0xc3952d8  (thumb)

void FUN_0c3952d8(int param_1)

{
  int iVar1;
  
  if ((int)((uint)*(byte *)(param_1 + 8) << 0x1f) < 0) {
    iVar1 = *(int *)(param_1 + 0x10);
  }
  else {
    iVar1 = param_1 + 9;
  }
  (**(code **)(**(int **)(param_1 + 4) + 0x9c))(*(int **)(param_1 + 4),iVar1);
  return;
}


