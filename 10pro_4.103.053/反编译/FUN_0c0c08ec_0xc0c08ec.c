// FUN_0c0c08ec @ 0xc0c08ec  (thumb)

undefined4 FUN_0c0c08ec(void)

{
  undefined4 uVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  short sVar5;
  int iVar6;
  ushort uStack_24;
  ushort uStack_22;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam200b9638 == '\0') {
    cRam200b9638 = '\x01';
    func_0x0c0c1a80(0x43,0x200a3eec,0x200b8618,0x708,0x708);
    func_0x0c0c1a80(0x43,0x200a3f08,0x200b8618,uRam200b964a,cRam200b9649);
    func_0x0c0c1ad0(0x301f,0);
    func_0x0c0c1ad0(0x3020,0);
    func_0x0c0c19d8(0x305e,&uStack_24);
    func_0x0c0c1ad0(0x305e,uStack_24);
    func_0x0c0c19d8(0x3050,&uStack_24);
    func_0x0c0c1ad0(0x3051,uStack_24);
    func_0x0c0c19d8(0x3002,&uStack_24);
    uStack_24 = uStack_24 & 0xefff;
    func_0x0c0c1ad0(0x3002);
    func_0x0c0c1a78(0);
    func_0x0c0c1980(0x14,&uStack_22);
    uVar4 = uStack_22 & 0x1f;
    if ((int)((uint)uStack_22 << 0x1a) < 0) {
      uVar4 = -uVar4;
    }
    func_0x0c0c19d8(0x30e6,&uStack_20);
    uStack_20 = CONCAT22(uStack_20._2_2_,
                         (ushort)uStack_20 & 0x80ff | (ushort)((uVar4 + 0x17 & 0x7f) << 8));
    func_0x0c0c1ad0(0x30e6);
    func_0x0c0c1a80(0x42,0x200a3f2c,0x200b8603,uVar4);
    func_0x0c0c1ae0(0);
    func_0x0c0c1980(0x11,&uStack_24);
    if ((int)((uint)uStack_24 << 0x1f) < 0) {
      func_0x0c0c19d8(0x3091,&uStack_24);
      uStack_24 = uStack_24 | 0x3000;
      func_0x0c0c1ad0(0x3091);
    }
    func_0x0c0c19d8(0x3037,&uStack_24);
    uStack_24 = uStack_24 | 0x600;
    func_0x0c0c1ad0(0x3037);
    func_0x0c0c1ac8(1);
    func_0x0c0c19d8(0x3120,&uStack_24);
    uStack_24 = uStack_24 & 0xffbf;
    func_0x0c0c1ad0(0x3120);
    func_0x0c0c19d8(0x3123,&uStack_24);
    uStack_24 = uStack_24 & 0xffbf;
    func_0x0c0c1ad0(0x3123);
    func_0x0c0c19d8(0x3131,&uStack_24);
    uStack_24 = uStack_24 & 0xfe07 | 0x100;
    func_0x0c0c1ad0(0x3131);
    func_0x0c0c19d8(0x312d,&uStack_24);
    uStack_24 = uStack_24 & 0xfe0f | 0x80;
    func_0x0c0c1ad0(0x312d);
    func_0x0c0c19d8(0x3135,&uStack_24);
    uStack_24 = uStack_24 & 0xfe0f | 0x80;
    func_0x0c0c1ad0(0x3135);
    func_0x0c0c19d8(0x30f5,&uStack_24);
    uStack_24 = uStack_24 & 0xffcf | 0x10;
    func_0x0c0c1ad0(0x30f5);
    func_0x0c0c19d8(0x312c,&uStack_24);
    uStack_24 = uStack_24 & 0xfff0 | 1;
    func_0x0c0c1ad0(0x312c);
    func_0x0c0c19d8(0x30e8,&uStack_24);
    uStack_24 = uStack_24 & 0xfffc;
    func_0x0c0c1ad0(0x30e8);
    func_0x0c0c19d8(0x30bf,&uStack_24);
    uStack_24 = uStack_24 | 0x1c00;
    func_0x0c0c1ad0(0x30bf);
    func_0x0c0c19d8(0x3137,&uStack_24);
    uStack_24 = uStack_24 & 0xdbff | 0x2000;
    func_0x0c0c1ad0(0x3137);
    func_0x0c0c19d8(0x3138,&uStack_24);
    uStack_24 = uStack_24 & 0xdbff | 0x2000;
    func_0x0c0c1ad0(0x3138);
    func_0x0c0c19d8(0x3141,&uStack_24);
    uStack_24 = uStack_24 & 0xfff1 | 4;
    func_0x0c0c1ad0(0x3141);
    func_0x0c0c19d8(0x3064,&uStack_24);
    uStack_24 = uStack_24 & 0xdfff | 0x1c08;
    func_0x0c0c1ad0(0x3064);
    func_0x0c0c19d8(0x30c8,&uStack_24);
    uStack_24 = uStack_24 & 63999 | 8;
    func_0x0c0c1ad0(0x30c8);
    func_0x0c0c19d8(0x30e7,&uStack_24);
    uStack_24 = uStack_24 & 0xfffc;
    func_0x0c0c1ad0(0x30e7);
    func_0x0c0c19d8(0x30c4,&uStack_24);
    uStack_24 = uStack_24 & 0xffe0 | 0x19;
    func_0x0c0c1ad0(0x30c4);
    func_0x0c0c19d8(0x3015,&uStack_24);
    uStack_24 = uStack_24 | 0x700;
    func_0x0c0c1ad0(0x3015);
    uStack_24 = 0x11f;
    sVar2 = (short)cRam200b963e;
    sVar5 = (short)cRam200b9639;
    func_0x0c0c19d8(0x3136,&uStack_20);
    uVar3 = sVar2 + 0x11f;
    uStack_20._0_2_ = (ushort)uStack_20 & 0xfe00 | uVar3;
    func_0x0c0c1ad0(0x3136);
    func_0x0c0c19d8(0x3137,&uStack_20);
    uStack_20._0_2_ = (ushort)uStack_20 & 0xfe00 | sVar5 + 0x11fU;
    func_0x0c0c1ad0(0x3137);
    func_0x0c0c19d8(0x3138,&uStack_20);
    uStack_20._0_2_ = (ushort)uStack_20 & 0xfe00 | uVar3;
    func_0x0c0c1ad0(0x3138);
    if ((ushort)(sVar5 + 0x11fU) < uVar3) {
      uRam200cdfa0 = uRam200cdfa0 | 8;
    }
    else {
      uRam200cdfa0 = uRam200cdfa0 & 0xfff7;
    }
    func_0x0c0c19d8(0x3136,&uStack_20);
    uStack_20._0_2_ = (ushort)uStack_20 | 0x1000;
    func_0x0c0c1ad0(0x3136);
    func_0x0c0c19d8(0x3146,&uStack_20);
    uStack_20._0_2_ = (ushort)uStack_20 & 0xfffe;
    func_0x0c0c1ad0(0x3146);
    func_0x0c0c19d8(0x3135,&uStack_20);
    uStack_20._0_2_ = (ushort)uStack_20 | 3;
    func_0x0c0c1ad0(0x3135);
    func_0x0c0c1990(100);
    func_0x0c0c1960(2,1,0,1,0);
    func_0x0c0c1960(6,1,0,1,0);
    func_0x0c0c1960(4,1,0,1,0);
    func_0x0c0c1960(5,1,0,1,0);
    func_0x0c0c19a8(0xc0000,0x898);
    func_0x0c0c19d8(0x3129,&uStack_22);
    uStack_22 = uStack_22 & 0xfffe;
    func_0x0c0c1ad0(0x3129);
    func_0x0c0c19d8(0x312a,&uStack_24);
    uStack_24 = uStack_24 & 0xf000 | 0xc4c;
    func_0x0c0c1ad0(0x312a);
    func_0x0c0c19d8(0x30d2,&uStack_24);
    uStack_24 = uStack_24 | 2;
    func_0x0c0c1ad0(0x30d2);
    func_0x0c0c1990(1000);
    func_0x0c0c19d8(0x312a,&uStack_24);
    uStack_24 = uStack_24 & 0xf000 | 0x848;
    func_0x0c0c1ad0(0x312a);
    func_0x0c0c1990(1000);
    uStack_22 = uStack_22 | 1;
    func_0x0c0c1ad0(0x3129);
    func_0x0c0c19c0(3);
    iVar6 = (int)sRam200b9640;
    func_0x0c0c19d8(0x3134,&uStack_20);
    uVar1 = UnsignedSaturate(iVar6 + 0xa2,9);
    UnsignedDoesSaturate(iVar6 + 0xa2,9);
    uStack_20._0_2_ = (ushort)uStack_20 & 0xfe00 | (ushort)uVar1;
    func_0x0c0c1ad0(0x3134);
    func_0x0c0c19d8(0x311a,&uStack_20);
    uStack_20 = CONCAT22(uStack_20._2_2_,(ushort)uStack_20) & 0xfffffff0 | 1;
    func_0x0c0c1ad0(0x311a);
    func_0x0c0c1960(3,1,0,1,1);
    func_0x0c0c1a40();
    func_0x0c0c1ae8(1);
    func_0x0c0c19a0(0x10);
    func_0x0c0c19d8(0x3003,&uStack_24);
    uStack_24 = uStack_24 & 0xfcff | 0x200;
    func_0x0c0c1ad0(0x3003);
    func_0x0c0c19a0(0x10);
    if (cRam200b9562 == '\0') {
      uStack_24 = uStack_24 & 0xf300 | 0x8aa;
      func_0x0c0c1ad0(0x3003);
    }
    FUN_0c9d8680();
    func_0x0c0c1aa0(1);
    func_0x0c0c1ad8();
    func_0x0c0c1ac0();
    func_0x0c0c1ad0(0x3022,0x7ffe);
    if (cRam200b9649 != '\0') {
      uStack_20 = 0x1f0c0000;
      uStack_1c = 7;
      func_0x0c0c1a00(&uStack_20);
    }
  }
  return 0;
}


