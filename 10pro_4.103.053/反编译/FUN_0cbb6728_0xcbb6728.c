// FUN_0cbb6728 @ 0xcbb6728  (thumb)

int FUN_0cbb6728(uint param_1)

{
  int iVar1;
  uint uVar2;
  char in_NG;
  char in_OV;
  
  if (in_NG != in_OV) {
    iVar1 = FUN_0cbb66f2((int)(short)param_1);
    return (iVar1 << 0xf) >> 0x10;
  }
  if ((int)param_1 < 0x10000) {
    iVar1 = 0xc;
    uVar2 = param_1 >> 0xc;
  }
  else {
    iVar1 = 0x10;
    uVar2 = param_1 >> 0x10;
    if (param_1 < 0x40000) goto LAB_0cbb6750;
  }
  uVar2 = uVar2 >> 2;
  iVar1 = iVar1 + 2;
LAB_0cbb6750:
  if (uVar2 != 1) {
    iVar1 = iVar1 + 1;
  }
  iVar1 = FUN_0cbb66f2((int)(short)((0x7fff << (0x1dU - iVar1 & 0xff)) /
                                   (int)(short)((int)param_1 >>
                                               ((int)(short)((short)iVar1 + -0xe) & 0xffU))));
  return (int)(short)(0x6488 - (short)(iVar1 >> 1));
}


