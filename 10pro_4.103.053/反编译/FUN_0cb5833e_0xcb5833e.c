// FUN_0cb5833e @ 0xcb5833e  (thumb)

int FUN_0cb5833e(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0cb582f8();
  if (iVar1 < 0x2d01) {
    iVar2 = 1;
  }
  else {
    iVar1 = (int)(short)((short)iVar1 + -0x2d00);
    iVar2 = -1;
  }
  if (0x1680 < iVar1) {
    iVar1 = (int)(short)(0x2d00 - (short)iVar1);
  }
  iVar3 = iVar1 + 0x1f >> 6;
  if (iVar3 == 0) {
    iVar1 = (short)iVar1 * 0x11e;
  }
  else {
    if (iVar3 != 0x5a) {
      iVar1 = (((iVar3 * 0x40 + 0x20) - iVar1) * (int)*(short *)((iVar3 + -1) * 2 + 0x2ce9bd96) +
              (int)*(short *)(iVar3 * 2 + 0x2ce9bd96) * (iVar1 - (iVar3 * 0x40 + -0x20))) * 0x400;
      goto LAB_0cb5839e;
    }
    iVar1 = iVar1 + 0xfe960;
  }
  iVar1 = iVar1 << 0xb;
LAB_0cb5839e:
  iVar3 = iVar1 >> 0x10;
  if (iVar2 == -1) {
    iVar3 = (int)(short)-(short)((uint)iVar1 >> 0x10);
  }
  return iVar3;
}


