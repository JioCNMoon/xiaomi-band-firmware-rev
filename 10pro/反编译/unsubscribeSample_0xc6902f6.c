// unsubscribeSample @ 0xc6902f6  (FUN_0c3a2658)

int unsubscribeSample(uint param_1)

{
  int iVar1;
  uint uVar2;
  char in_NG;
  char in_OV;
  
  if (in_NG != in_OV) {
    iVar1 = func_0x0c6902c0((int)(short)param_1);
    return (iVar1 << 0xf) >> 0x10;
  }
  if ((int)param_1 < 0x10000) {
    iVar1 = 0xc;
    uVar2 = param_1 >> 0xc;
  }
  else {
    iVar1 = 0x10;
    uVar2 = param_1 >> 0x10;
    if (param_1 < 0x40000) goto LAB_0c69031e;
  }
  uVar2 = uVar2 >> 2;
  iVar1 = iVar1 + 2;
LAB_0c69031e:
  if (uVar2 != 1) {
    iVar1 = iVar1 + 1;
  }
  iVar1 = func_0x0c6902c0((int)(short)((0x7fff << (0x1dU - iVar1 & 0xff)) /
                                      (int)(short)((int)param_1 >>
                                                  ((int)(short)((short)iVar1 + -0xe) & 0xffU))));
  return (int)(short)(0x6488 - (short)(iVar1 >> 1));
}


