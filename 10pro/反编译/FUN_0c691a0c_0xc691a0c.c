// FUN_0c691a0c @ 0xc691a0c  (thumb)

int FUN_0c691a0c(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar5;
  int iVar4;
  
  if (0x532a < param_1) {
    return 0x7fffffff;
  }
  if (param_1 < -0x532a) {
    return 0;
  }
  iVar2 = (short)param_1 * 0x5c55 + 0x2000;
  iVar3 = iVar2 * 4;
  iVar4 = iVar3 >> 0x1b;
  sVar1 = ((short)(iVar2 >> 0xe) + (short)(iVar3 >> 0x1b) * -0x800) * 8;
  uVar5 = -iVar4 - 2;
  if ((int)uVar5 < 1) {
    iVar4 = iVar4 + 2;
  }
  iVar2 = (int)(short)((short)((int)(short)((short)((int)((int)sVar1 *
                                                         ((sVar1 * 0x515 >> 0xe) + 0xe8eU & 0xffff))
                                                   >> 0xe) + 0x2c5c) * (int)sVar1 >> 0xe) + 0x4000);
  if ((int)uVar5 < 1) {
    iVar2 = iVar2 << ((int)(short)iVar4 & 0xffU);
  }
  else {
    iVar2 = iVar2 >> (uVar5 & 0xff);
  }
  return iVar2;
}


