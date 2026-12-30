// FUN_0c16eb8c @ 0xc16eb8c  (thumb)

uint FUN_0c16eb8c(void)

{
  uint unaff_r4;
  undefined1 *unaff_r5;
  int in_s15;
  float fVar1;
  uint uVar2;
  undefined2 uStack0000001c;
  ushort uStack0000001e;
  
  func_0x0c4c8b98(4,(int)&stack0x0000001c + 2);
  if (uStack0000001e == 0) {
    fVar1 = 20816.0;
  }
  else {
    fVar1 = (float)uStack0000001e;
  }
  fRam200fe53c = fVar1 - (float)(longlong)in_s15;
  fRam200fe540 = 250.0 / fRam200fe53c;
  fRam200fe53c = (-((float)(longlong)in_s15 * 1050.0) + fVar1 * 800.0) / fRam200fe53c;
  *unaff_r5 = 1;
  func_0x0c4c83c0(0x47,0x2cccf092,0x2ccda9d3,uStack0000001c);
  if (unaff_r4 != 0xffff) {
    uVar2 = (uint)(fRam200fe53c + (float)(longlong)(int)unaff_r4 * fRam200fe540);
    unaff_r4 = uVar2 & ~((int)uVar2 >> 0x1f) & 0xffff;
  }
  return unaff_r4;
}


