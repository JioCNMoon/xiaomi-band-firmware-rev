// FUN_0c663000 @ 0xc663000  (thumb)

void FUN_0c663000(int param_1)

{
  byte bVar1;
  uint uVar2;
  byte abStack_bc [176];
  
  uRam20127c58 = (undefined1)param_1;
  if (param_1 == 0) {
    uVar2 = (uint)uRam20127c56;
    bVar1 = (byte)uRam20127c56;
    if ((uRam20127c56 & 0x20) == 0) {
      if ((int)(uVar2 << 0x1e) < 0) {
        uRam20127c56 = uRam20127c56 & 0xfffd;
        abStack_bc[0] = bVar1 & 0x20;
        FUN_0c661dc4(0x1f,abStack_bc);
        uVar2 = (uint)uRam20127c56;
      }
      if ((int)(uVar2 << 0x1d) < 0) {
        uRam20127c56 = (ushort)uVar2 & 0xfffb;
        FUN_0c66b4f8();
      }
    }
  }
  return;
}


