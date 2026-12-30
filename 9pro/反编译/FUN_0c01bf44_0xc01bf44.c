// FUN_0c01bf44 @ 0xc01bf44  (thumb)

int FUN_0c01bf44(int param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  
  if (param_1 == 0) {
    return 0;
  }
  if (0x3fffffff < param_1) {
    return 0x7fff;
  }
  iVar1 = 0x1f - LZCOUNT(param_1) >> 1;
  uVar4 = (uint)(short)((short)iVar1 + -7);
  if ((int)uVar4 < 1) {
    sVar3 = (short)(param_1 << (uVar4 * -2 & 0xff));
  }
  else {
    sVar3 = (short)(param_1 >> ((uVar4 & 0x7f) << 1));
  }
  sVar3 = sVar3 + -0x8000;
  iVar2 = (int)(short)((short)((int)sVar3 *
                               (int)(short)((short)((int)sVar3 *
                                                    (int)(short)((short)((int)sVar3 *
                                                                         (int)(short)((short)(sVar3 
                                                  * -0x298 >> 0xf) + 0x6a3) >> 0xf) + -0xbc3) >> 0xf
                                                  ) + 0x2d29) >> 0xf) + 0x5a87);
  if ((int)(7 - uVar4) < 1) {
    iVar2 = iVar2 << (iVar1 - 0xeU & 0xff);
  }
  else {
    iVar2 = iVar2 >> (7 - uVar4 & 0xff);
  }
  return iVar2;
}


