// FUN_0c05ab74 @ 0xc05ab74  (thumb)

int FUN_0c05ab74(uint param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  uVar4 = param_1 & 0x1ffff;
  if (uVar4 < 0x10001) {
    if ((param_1 & 0x7fff) == 0) {
      if ((param_1 & 0xffff) != 0) {
        return 0;
      }
      iVar2 = 0x7fff;
      if (uVar4 != 0) {
        iVar2 = -0x7fff;
      }
      return iVar2;
    }
  }
  else {
    iVar2 = uVar4 * -0x20000;
    uVar4 = 0x20000 - uVar4;
    if (iVar2 == 0) {
      return 0;
    }
  }
  sVar1 = (short)uVar4;
  if ((int)uVar4 < 0x8000) {
    iVar3 = 0x7fff;
    iVar5 = (int)sVar1 * (int)sVar1 + 0x4000;
    iVar6 = iVar5 * 2;
    sVar1 = (short)((uint)iVar6 >> 0x10);
    iVar2 = (int)sVar1 *
            (int)(short)((short)((int)sVar1 *
                                 (int)(short)((short)(sVar1 * -0x272 + 0x4000 >> 0xf) + 0x2055) +
                                 0x4000 >> 0xf) + -0x1de3) + 0x4000 >> 0xf;
    if ((0x7fff - (iVar6 >> 0x10)) + iVar2 < 0x7fff) {
      return (int)(short)((short)iVar2 + (-0x8000 - (short)(iVar5 >> 0xf)));
    }
  }
  else {
    iVar5 = (int)-sVar1 * (int)-sVar1 + 0x4000;
    iVar3 = iVar5 * 2;
    sVar1 = (short)((uint)iVar3 >> 0x10);
    iVar2 = (int)sVar1 *
            (int)(short)((short)((int)sVar1 *
                                 (int)(short)((short)(sVar1 * -0x272 + 0x4000 >> 0xf) + 0x2055) +
                                 0x4000 >> 0xf) + -0x1de3) + 0x4000 >> 0xf;
    if ((0x7fff - (iVar3 >> 0x10)) + iVar2 < 0x7fff) {
      iVar3 = (int)(short)(((short)(iVar5 >> 0xf) + -0x8000) - (short)iVar2);
    }
    else {
      iVar3 = -0x7fff;
    }
  }
  return iVar3;
}


