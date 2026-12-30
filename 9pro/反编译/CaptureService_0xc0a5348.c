// CaptureService @ 0xc0a5348  (thumb)

void CaptureService(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[0x30];
  iVar1 = param_1[0x18];
  if (*(char *)(*param_1 + 5) != '\x01') {
    param_1[0x31] = iVar2;
    iVar1 = iVar1 + 8;
    iVar2 = iVar2 + 8;
  }
  param_1[0x32] = iVar2;
  param_1[0x1a] = iVar1;
  CaptureBTMsgClient(param_1,0);
  AlgoWearAngle();
  return;
}


