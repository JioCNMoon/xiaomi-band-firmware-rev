// FUN_0c69f9f4 @ 0xc69f9f4  (thumb)

void FUN_0c69f9f4(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_3 << 0x1f < 0) {
    start_btmsg_client(param_2 + (param_3 >> 1) * 0x40,param_1 + (param_3 >> 1) * 0x80,0x40,
                       param_3 << 0x1f,param_4);
    param_3 = param_3 + -1;
  }
  iVar4 = 0;
  do {
    start_btmsg_client(param_2,param_1,0x40);
    iVar1 = param_1 + 0x50;
    iVar2 = param_2 + 0x10;
    do {
      if ((int)((uint)(*(float *)(iVar2 + -0x10) < *(float *)(iVar1 + -0x10)) << 0x1f) < 0) {
        *(float *)(iVar2 + -0x10) = *(float *)(iVar1 + -0x10);
      }
      if ((int)((uint)(*(float *)(iVar2 + -0xc) < *(float *)(iVar1 + -0xc)) << 0x1f) < 0) {
        *(float *)(iVar2 + -0xc) = *(float *)(iVar1 + -0xc);
      }
      if ((int)((uint)(*(float *)(iVar2 + -8) < *(float *)(iVar1 + -8)) << 0x1f) < 0) {
        *(float *)(iVar2 + -8) = *(float *)(iVar1 + -8);
      }
      iVar3 = iVar2 + 0x10;
      if ((int)((uint)(*(float *)(iVar2 + -4) < *(float *)(iVar1 + -4)) << 0x1f) < 0) {
        *(float *)(iVar2 + -4) = *(float *)(iVar1 + -4);
      }
      iVar1 = iVar1 + 0x10;
      iVar2 = iVar3;
    } while (iVar3 != param_2 + 0x50);
    iVar4 = iVar4 + 2;
    param_2 = param_2 + 0x40;
    param_1 = param_1 + 0x80;
  } while (iVar4 < param_3);
  return;
}


