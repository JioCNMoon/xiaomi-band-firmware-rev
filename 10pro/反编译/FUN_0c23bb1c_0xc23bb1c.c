// FUN_0c23bb1c @ 0xc23bb1c  (thumb)

void FUN_0c23bb1c(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c239ad4(param_1,0);
  if (param_2 != 1) {
    if (param_2 == 2) {
      if (iVar1 != 0) {
        return;
      }
      param_2 = 1;
    }
    else {
      param_2 = 0;
    }
  }
  if (((uint)*(byte *)(param_1 + 0x1c0) << 0x19) >> 0x1f != param_2) {
    *(byte *)(param_1 + 0x1c0) = *(byte *)(param_1 + 0x1c0) & 0xbf | (byte)((param_2 & 1) << 6);
  }
  return;
}


