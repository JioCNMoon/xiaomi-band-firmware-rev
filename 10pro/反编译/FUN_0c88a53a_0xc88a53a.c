// FUN_0c88a53a @ 0xc88a53a  (thumb)

void FUN_0c88a53a(int param_1,undefined4 param_2,int param_3)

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
  (**(code **)(**(int **)(param_1 + 4) + 0x74))(*(int **)(param_1 + 4),iVar1,param_3);
  return;
}


