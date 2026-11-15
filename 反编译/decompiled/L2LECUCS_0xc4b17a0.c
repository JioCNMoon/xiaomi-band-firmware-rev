/* L2LECUCS @ 0xc4b17a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void L2LECUCS(void)

{
  byte bVar1;
  int iVar2;
  int unaff_r7;
  
  func_0x0c9e0c48();
  func_0x0c31ae98(_DAT_0c4b17e0,0);
  func_0x0c31afd4(uRam0c4b17e4,3);
  func_0x0c4b168c();
  func_0x0c4c89d4(unaff_r7 + 4,0,0x2c);
  iVar2 = iRam0c4b17f0;
  bVar1 = *pbRam0c4b17e8;
  *(undefined4 *)(unaff_r7 + 8) = uRam0c4b17ec;
  *(uint *)(unaff_r7 + 0x10) = (uint)bVar1;
  (**(code **)(iVar2 + 4))(unaff_r7 + 4);
  return;
}

