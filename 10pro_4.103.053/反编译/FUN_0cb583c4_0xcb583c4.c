// FUN_0cb583c4 @ 0xcb583c4  (thumb)

int FUN_0cb583c4(uint param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  uVar3 = param_1;
  if (0x437f < (int)param_1) {
    uVar3 = (param_1 & 0xffff) - 0x4380;
  }
  sVar1 = (short)uVar3;
  if ((int)param_1 < 0x4380) {
    sVar1 = (short)param_1 + 0x1680;
  }
  iVar2 = FUN_0cb582f8((int)sVar1,0);
  if (iVar2 < 0x2d01) {
    iVar4 = 1;
  }
  else {
    iVar2 = (int)(short)((short)iVar2 + -0x2d00);
    iVar4 = -1;
  }
  if (0x1680 < iVar2) {
    iVar2 = (int)(short)(0x2d00 - (short)iVar2);
  }
  iVar5 = iVar2 + 0x1f >> 6;
  if (iVar5 == 0) {
    iVar2 = (short)iVar2 * 0x11e;
  }
  else {
    if (iVar5 != 0x5a) {
      iVar2 = (((iVar5 * 0x40 + 0x20) - iVar2) * (int)*(short *)((iVar5 + -1) * 2 + 0x2ce9bd96) +
              (int)*(short *)(iVar5 * 2 + 0x2ce9bd96) * (iVar2 - (iVar5 * 0x40 + -0x20))) * 0x400;
      goto LAB_0cb5839e;
    }
    iVar2 = iVar2 + 0xfe960;
  }
  iVar2 = iVar2 << 0xb;
LAB_0cb5839e:
  iVar5 = iVar2 >> 0x10;
  if (iVar4 == -1) {
    iVar5 = (int)(short)-(short)((uint)iVar2 >> 0x10);
  }
  return iVar5;
}


