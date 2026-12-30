// FUN_0c8de248 @ 0xc8de248  (thumb)

void FUN_0c8de248(int param_1,int *param_2)

{
  int iVar1;
  
  if ((int)((uint)*(byte *)(param_1 + 700) << 0x1f) < 0) {
    iVar1 = *(int *)(param_1 + 0x2c4);
  }
  else {
    iVar1 = param_1 + 0x2bd;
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


