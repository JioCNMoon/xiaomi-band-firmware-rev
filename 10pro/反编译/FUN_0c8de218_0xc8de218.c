// FUN_0c8de218 @ 0xc8de218  (thumb)

void FUN_0c8de218(int param_1,int *param_2)

{
  int iVar1;
  
  if ((int)((uint)*(byte *)(param_1 + 0x2b0) << 0x1f) < 0) {
    iVar1 = *(int *)(param_1 + 0x2b8);
  }
  else {
    iVar1 = param_1 + 0x2b1;
  }
  FUN_0c15d974(param_1 + 0xd0,iVar1);
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xd8);
  }
  else {
    param_1 = param_1 + 0xd1;
  }
  *param_2 = param_1;
  return;
}


