// FUN_0c99f44c @ 0xc99f44c  (thumb)

void FUN_0c99f44c(int param_1)

{
  byte bVar1;
  uint uVar2;
  byte abStack_bc [176];
  
  uRam2011e7c4 = (undefined1)param_1;
  if (param_1 == 0) {
    uVar2 = (uint)uRam2011e7c2;
    bVar1 = (byte)uRam2011e7c2;
    if ((uRam2011e7c2 & 0x20) == 0) {
      if ((int)(uVar2 << 0x1e) < 0) {
        uRam2011e7c2 = uRam2011e7c2 & 0xfffd;
        abStack_bc[0] = bVar1 & 0x20;
        FUN_0c99e1dc(0x1f,abStack_bc);
        uVar2 = (uint)uRam2011e7c2;
      }
      if ((int)(uVar2 << 0x1d) < 0) {
        uRam2011e7c2 = (ushort)uVar2 & 0xfffb;
        FUN_0c9a7b60();
      }
    }
  }
  return;
}


