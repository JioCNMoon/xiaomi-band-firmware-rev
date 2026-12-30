// FUN_0c4aa724 @ 0xc4aa724  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4a938e) */

undefined4 FUN_0c4aa724(void)

{
  undefined4 uVar1;
  byte bVar2;
  
  uRam40300060 = uRam40300060 | 0x100;
  uRam4030014c = uRam4030014c & 0xff000000 | (uint)bRam200aed1a << 0x10 | (uint)bRam200aed1b << 8 |
                 (uint)bRam200aed1c;
  if (cRam200aed1d == '\0') {
    uRam40300148 = uRam40300148 & 0xffff0007 | 0x60;
  }
  else {
    uRam40300148 = uRam40300148 & 0xffff000f | 0x68;
  }
  if (cRam200aed1e == '\0') {
    uRam40300148 = uRam40300148 & 0xfffffffb;
  }
  else {
    uRam40300148 = uRam40300148 | 4;
  }
  if (cRam200aed1f == '\0') {
    uRam40300148 = uRam40300148 & 0xfffffffd;
  }
  else {
    uRam40300148 = uRam40300148 | 2;
  }
  uRam40300148 = uRam40300148 | 1;
  FUN_0c4a9e58();
  uRam40300148 = (uRam200aed20 & 0xfff) << 4 | uRam40300148 & 0xffff000f;
  uRam403000b0 = uRam403000b0 | 2;
  uRam403000bc = uRam403000bc | 1;
  uRam200e9e2a = 1;
  bVar2 = bRam200e9e29 ^ 1;
  if (bRam200e9e28 == bVar2) {
    return 1;
  }
  bRam200e9e28 = bVar2;
  if (bVar2 == 0) {
    FUN_0c4ab484();
    func_0x0c434750(0x1115,&stack0xfffffff6);
    uVar1 = func_0x0c434ca0(0x1115);
    return uVar1;
  }
  FUN_0c4a9378(3);
  if (cRam200e9e4e != '\0') {
    FUN_0c4980c4(1);
    uRam403000bc = uRam403000bc & 0xfffffff7;
    FUN_0c4aa0d8();
  }
  return 0;
}


