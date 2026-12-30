// ecH @ 0xc16ce7c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c16b532) */

undefined4 ecH(void)

{
  undefined4 uVar1;
  byte bVar2;
  
  uRam40300060 = uRam40300060 | 0x100;
  uRam4030014c = uRam4030014c & 0xff000000 | (uint)bRam200c9678 << 0x10 | (uint)bRam200c9679 << 8 |
                 (uint)bRam200c967a;
  if (cRam200c967b == '\0') {
    uRam40300148 = uRam40300148 & 0xffff0007 | 0x60;
  }
  else {
    uRam40300148 = uRam40300148 & 0xffff000f | 0x68;
  }
  if (cRam200c967c == '\0') {
    uRam40300148 = uRam40300148 & 0xfffffffb;
  }
  else {
    uRam40300148 = uRam40300148 | 4;
  }
  if (cRam200c967d == '\0') {
    uRam40300148 = uRam40300148 & 0xfffffffd;
  }
  else {
    uRam40300148 = uRam40300148 | 2;
  }
  uRam40300148 = uRam40300148 | 1;
  FUN_0c16c5e0();
  uRam40300148 = uRam40300148 & 0xffff000f | (uRam200c967e & 0xfff) << 4;
  uRam403000b0 = uRam403000b0 | 2;
  uRam403000bc = uRam403000bc | 1;
  uRam200fe454 = 1;
  bVar2 = bRam200fe453 ^ 1;
  if (bRam200fe452 == bVar2) {
    return 1;
  }
  bRam200fe452 = bVar2;
  if (bVar2 == 0) {
    FUN_0c16dba0();
    func_0x0c4c9010(0x1115,&stack0xfffffff6);
    uVar1 = func_0x0c4c8878(0x1115);
    return uVar1;
  }
  FUN_0c16b51c(3);
  if (cRam200fe47f != '\0') {
    longitude(1);
    uRam403000bc = uRam403000bc & 0xfffffff7;
    FUN_0c16c844();
  }
  return 0;
}


