// CaptureBTMsgClient @ 0xc0a5240  (thumb)

void CaptureBTMsgClient(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[0x32];
  iVar1 = iVar2 + 3;
  if (*(char *)(*param_1 + 5) == '\x01') {
    iVar2 = iVar2 + 0xb;
    param_1[0x33] = iVar2;
    param_1[0x34] = iVar2;
    param_1[0x31] = iVar1;
    if (param_2 != 0) {
      param_1[0x34] = iVar2 + (uint)*(byte *)(param_2 + 0xdd);
    }
    iVar2 = param_1[0x34] + 2;
  }
  else {
    param_1[0x33] = iVar1;
    param_1[0x34] = iVar1;
    iVar2 = iVar2 + 5;
  }
  param_1[0x35] = iVar2;
  param_1[0x36] = iVar2;
  if (param_2 != 0) {
    param_1[0x36] = iVar2 + (*(int *)(param_2 + 4) - *(int *)(param_2 + 8));
  }
  return;
}


