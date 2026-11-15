/* M2559B1 @ 0xc343a3a */

undefined4 M2559B1(void)

{
  int iVar1;
  byte *unaff_r4;
  int unaff_r7;
  
  iVar1 = func_0x0c34306c();
  if (-1 < iVar1) {
    *unaff_r4 = (byte)(((uint)*(byte *)(unaff_r7 + 7) << 0x1c) >> 0x1f);
    return 0;
  }
  func_0x0c130d74(3,uRam0c343a88,0);
  *unaff_r4 = 0;
  return 0;
}

