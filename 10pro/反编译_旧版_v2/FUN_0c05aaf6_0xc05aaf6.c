// FUN_0c05aaf6 @ 0xc05aaf6  (FUN_0c3a2658)

int FUN_0c05aaf6(int param_1)

{
  int iVar1;
  short sVar2;
  int in_r12;
  uint uVar3;
  
  uVar3 = (uint)(short)((short)in_r12 + -7);
  if ((int)uVar3 < 1) {
    sVar2 = (short)(param_1 << (uVar3 * -2 & 0xff));
  }
  else {
    sVar2 = (short)(param_1 >> ((uVar3 & 0x7f) << 1));
  }
  sVar2 = sVar2 + -0x8000;
  iVar1 = (int)(short)((short)((int)sVar2 *
                               (int)(short)((short)((int)sVar2 *
                                                    (int)(short)((short)((int)sVar2 *
                                                                         (int)(short)((short)(sVar2 
                                                  * -0x298 >> 0xf) + 0x6a3) >> 0xf) + -0xbc3) >> 0xf
                                                  ) + 0x2d29) >> 0xf) + 0x5a87);
  if ((int)(7 - uVar3) < 1) {
    iVar1 = iVar1 << (in_r12 - 0xeU & 0xff);
  }
  else {
    iVar1 = iVar1 >> (7 - uVar3 & 0xff);
  }
  return iVar1;
}


