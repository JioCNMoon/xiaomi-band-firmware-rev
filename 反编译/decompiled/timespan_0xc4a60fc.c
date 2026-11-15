/* timespan @ 0xc4a60fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void timespan(void)

{
  undefined4 uVar1;
  byte in_r3;
  int unaff_r4;
  
  *(byte *)(unaff_r4 + 0x14) = in_r3 & 0xdf;
  uVar1 = _DAT_0c4a6148;
  if ((int)((uint)(in_r3 & 0xdf) << 0x1d) < 0) {
    *(byte *)(unaff_r4 + 0x14) = *(byte *)(unaff_r4 + 0x14) & 0xfb;
    func_0x0c403450(uVar1);
  }
  if (*(int *)(unaff_r4 + 0x10) != 0) {
    func_0x0c9e52e0();
    *(undefined4 *)(unaff_r4 + 0x10) = 0;
  }
  if (*(int *)(unaff_r4 + 8) != 0) {
    func_0x0c130d74(6,uRam0c4a6124,uRam0c4a6120,uRam0c4a611c);
    func_0x0c981570(*(undefined4 *)(unaff_r4 + 8));
    *(undefined4 *)(unaff_r4 + 8) = 0;
  }
  return;
}

