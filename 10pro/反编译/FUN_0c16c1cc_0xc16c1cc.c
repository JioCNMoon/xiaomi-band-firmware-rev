// FUN_0c16c1cc @ 0xc16c1cc  (thumb)

void FUN_0c16c1cc(void)

{
  undefined4 uVar1;
  int iVar2;
  ushort uStack_18;
  ushort uStack_16;
  ushort uStack_14;
  ushort auStack_12 [3];
  
  if (cRam200b2768 == '\0') {
    cRam200b2768 = '\x01';
    func_0x0c4c83c0(0x42,0x2ccce80b,0x2ccda394,uRam200b2769);
    uVar1 = func_0x0c4c8818();
    uStack_18 = 0x808;
    func_0x0c4c8878(0x4040);
    uStack_18 = 0x88;
    func_0x0c4c8878(0x4060);
    uStack_18 = 0x8080;
    func_0x0c4c8878(0x4065);
    uStack_18 = 0xffff;
    func_0x0c4c8878(0x4085);
    func_0x0c4c8b98(0x15,&uStack_16);
    func_0x0c4c8b98(0x16,&uStack_14);
    func_0x0c4c83c0(0x43,0x2ccce81e,0x2ccda359,uStack_16,uStack_14);
    if ((uStack_16 != 0) && (uStack_14 != 0)) {
      FUN_0c16c192();
      func_0x0c4c9010(0x4020,auStack_12);
      auStack_12[0] = auStack_12[0] & 0xfff0 | uStack_16 & 0xf | 0x10;
      func_0x0c4c8878(0x4020);
      func_0x0c4c83a0(100);
      auStack_12[0] = auStack_12[0] & 0xf81f | uStack_16 & 0x7e0 | 0x800;
      func_0x0c4c8878(0x4020);
      func_0x0c4c83a0(100);
      func_0x0c4c9010(0x4023,auStack_12);
      auStack_12[0] = auStack_12[0] & 0xff8f | uStack_14 & 0x70 | 0x80;
      func_0x0c4c8878(0x4023);
      func_0x0c4c83a0(100);
      auStack_12[0] = auStack_12[0] & 0xe0ff | uStack_14 & 0x1f00 | 0x2000;
      func_0x0c4c8878(0x4023);
      func_0x0c4c83a0(100);
      func_0x0c4c9010(0x4022,auStack_12);
      auStack_12[0] = (ushort)(((uint)uStack_16 << 0x11) >> 0x1d) | auStack_12[0] & 0xfff8 | 8;
      func_0x0c4c8878(0x4022);
      func_0x0c4c83a0(100);
      auStack_12[0] = auStack_12[0] & 0xff8f | (ushort)((uStack_14 & 7) << 4) | 0x80;
      func_0x0c4c8878(0x4022);
      func_0x0c4c83a0(100);
      FUN_0c16c160();
    }
    func_0x0c4c9010(0x4007,&uStack_18);
    uStack_18 = uStack_18 & 0xfe07 | 0x107;
    func_0x0c4c8878(0x4007);
    func_0x0c4c8878(0x406d,3);
    func_0x0c4c9010(0x406e,&uStack_18);
    uStack_18 = uStack_18 & 0xffe0;
    func_0x0c4c8878(0x406e);
    FUN_0c16c0a0(3,1);
    FUN_0c16c0a0(4,1);
    FUN_0c16c0a0(5,1);
    FUN_0c16c0a0(6,1);
    FUN_0c16c0a0(0xb,1);
    FUN_0c16c0a0(1,0);
    FUN_0c16c0a0(2,0);
    FUN_0c16c0a0(7,0);
    FUN_0c16c0a0(8,0);
    FUN_0c16c0a0(9,0);
    FUN_0c16c0a0(10,0);
    iVar2 = func_0x0c4c8080();
    if (iVar2 == 1) {
      *(undefined **)(iRame000ed08 + 0x168) = &UNK_0c22bfad;
      DataSynchronizationBarrier(0xf);
    }
    else {
      u0F(0x4a,&UNK_0c220325,&UNK_0c22bfad);
    }
    uRame000e44a = 0xa0;
    uRame000e288 = 0x400;
    uRame000e108 = 0x400;
    func_0x0c4c8bb0(uVar1);
  }
  return;
}


