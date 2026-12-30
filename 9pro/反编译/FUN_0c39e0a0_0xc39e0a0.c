// FUN_0c39e0a0 @ 0xc39e0a0  (thumb)

void FUN_0c39e0a0(int param_1,int *param_2)

{
  int iVar1;
  
  if ((int)((uint)*(byte *)(param_1 + 0x294) << 0x1f) < 0) {
    iVar1 = *(int *)(param_1 + 0x29c);
  }
  else {
    iVar1 = param_1 + 0x295;
  }
  FUN_0c0783be(param_1 + 0xd8,iVar1);
  if ((int)((uint)*(byte *)(param_1 + 0xd8) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xe0);
  }
  else {
    param_1 = param_1 + 0xd9;
  }
  *param_2 = param_1;
  return;
}


