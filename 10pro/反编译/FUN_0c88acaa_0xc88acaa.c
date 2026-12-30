// FUN_0c88acaa @ 0xc88acaa  (thumb)

void FUN_0c88acaa(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if ((int)((uint)*(byte *)(param_3 + 8) << 0x1f) < 0) {
    iVar1 = *(int *)(param_3 + 0x10);
  }
  else {
    iVar1 = param_3 + 9;
  }
  if ((*(byte *)(param_3 + 0x14) & 1) == 0) {
    param_3 = param_3 + 0x15;
  }
  else {
    param_3 = *(int *)(param_3 + 0x1c);
  }
  (**(code **)(**(int **)(param_1 + 4) + 0x4c))(*(int **)(param_1 + 4),iVar1,param_3);
  return;
}


