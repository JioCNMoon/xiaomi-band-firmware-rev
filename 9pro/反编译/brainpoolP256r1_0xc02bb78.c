// brainpoolP256r1 @ 0xc02bb78  (thumb)

int brainpoolP256r1(uint param_1)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  
  if ((int)param_1 < 0) {
    return 0;
  }
  if ((int)param_1 < 0xf7f) {
    uVar2 = param_1 & 0x7f;
    iVar3 = 1 << ((int)param_1 >> 7 & 0xffU);
    sVar1 = (short)uVar2;
    if ((int)param_1 < 0x800) {
      return iVar3 + (((int)((uint6)((int6)((int)sVar1 * (int)(short)(0x80 - sVar1)) * -0xae +
                                    (int6)(int)uVar2 * 0x10000) >> 0x10) <<
                      ((int)param_1 >> 7 & 0xffU)) >> 7);
    }
    return (iVar3 >> 7) *
           (int)((uint6)((int6)((int)sVar1 * (int)(short)(0x80 - sVar1)) * -0xae +
                        (int6)(int)uVar2 * 0x10000) >> 0x10) + iVar3;
  }
  return 0x7fffffff;
}


