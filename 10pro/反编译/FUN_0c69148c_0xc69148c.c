// FUN_0c69148c @ 0xc69148c  (thumb)

int FUN_0c69148c(uint param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar5;
  int iVar4;
  
  param_1 = param_1 & 0x1ffff;
  if (0x10000 < param_1) {
    param_1 = 0x20000 - param_1;
  }
  sVar1 = (short)param_1;
  if ((param_1 & 0x7fff) == 0) {
    iVar3 = 0;
    if (((param_1 & 0xffff) == 0) && (iVar3 = -0x7fff, param_1 == 0)) {
      iVar3 = 0x7fff;
    }
  }
  else {
    if ((int)param_1 < 0x8000) {
      iVar2 = (int)sVar1 * (int)sVar1 + 0x4000;
      iVar3 = iVar2 * 2;
      iVar4 = iVar3 >> 0x10;
      sVar1 = (short)((uint)iVar3 >> 0x10);
      iVar3 = 0x7fff;
      iVar5 = (int)sVar1 *
              (int)(short)((short)((int)(iVar4 * ((sVar1 * -0x272 + 0x4000 >> 0xf) + 0x2055U &
                                                 0xffff) + 0x4000) >> 0xf) + -0x1de3) + 0x4000 >>
              0xf;
      if ((0x7fff - iVar4) + iVar5 < 0x7fff) {
        iVar3 = (int)(short)((-0x8000 - (short)(iVar2 >> 0xf)) + (short)iVar5);
      }
      return iVar3;
    }
    sVar1 = FUN_0c69143a((int)-sVar1);
    iVar3 = (int)-sVar1;
  }
  return iVar3;
}


