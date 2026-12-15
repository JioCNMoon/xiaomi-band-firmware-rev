// FUN_0c9d9338 @ 0xc9d9338  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9d79e6) */

undefined4 FUN_0c9d9338(void)

{
  undefined4 uVar1;
  byte bVar2;
  
  uRam40300060 = uRam40300060 | 0x100;
  uRam4030014c = uRam4030014c & 0xff000000 | (uint)bRam200ed4a4 << 0x10 | (uint)bRam200ed4a5 << 8 |
                 (uint)bRam200ed4a6;
  if (cRam200ed4a7 == '\0') {
    uRam40300148 = uRam40300148 & 0xffff0007 | 0x60;
  }
  else {
    uRam40300148 = uRam40300148 & 0xffff000f | 0x68;
  }
  if (cRam200ed4a8 == '\0') {
    uRam40300148 = uRam40300148 & 0xfffffffb;
  }
  else {
    uRam40300148 = uRam40300148 | 4;
  }
  if (cRam200ed4a9 == '\0') {
    uRam40300148 = uRam40300148 & 0xfffffffd;
  }
  else {
    uRam40300148 = uRam40300148 | 2;
  }
  uRam40300148 = uRam40300148 | 1;
  FUN_0c9d8a94();
  uRam40300148 = uRam40300148 & 0xffff000f | (uRam200ed4aa & 0xfff) << 4;
  uRam403000b0 = uRam403000b0 | 2;
  uRam403000bc = uRam403000bc | 1;
  uRam201273bc = 1;
  bVar2 = bRam201273bb ^ 1;
  if (bRam201273ba == bVar2) {
    return 1;
  }
  bRam201273ba = bVar2;
  if (bVar2 == 0) {
    FUN_0c9da0e8();
    func_0x0cbbb058(0x1115,&stack0xfffffff6);
    uVar1 = func_0x0cbbb098(0x1115);
    return uVar1;
  }
  FUN_0c9d79d0(3);
  if (cRam201273e7 != '\0') {
    FUN_0c9caee0(1);
    uRam403000bc = uRam403000bc & 0xfffffff7;
    FUN_0c9d8cf8();
  }
  return 0;
}


