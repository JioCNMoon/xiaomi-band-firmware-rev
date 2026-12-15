// FUN_0ca5827c @ 0xca5827c  (thumb)

uint FUN_0ca5827c(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0xffffffed;
  }
  else if (param_3 == 0) {
    uVar1 = 0xffffffea;
  }
  else if ((int)(*(ushort *)(param_1 + 0x30) - param_4) < (int)param_3) {
    uVar1 = 0xffffffa6;
  }
  else {
    uVar1 = FUN_0ca5c314(param_1,0);
    if (uVar1 == 0) {
      FUN_0ca54c30(*(undefined4 *)(param_1 + 0x44),param_4 & ~((int)param_4 >> 0x1f),0);
      uVar1 = FUN_0ca5491c(*(undefined4 *)(param_1 + 0x44),param_2,param_3,param_4,0);
      if (-1 < (int)uVar1) {
        *(short *)(param_1 + 0x52) = (short)param_3;
        return param_3 & 0xffff;
      }
      FUN_0ca5c394(param_1);
    }
  }
  return uVar1;
}


