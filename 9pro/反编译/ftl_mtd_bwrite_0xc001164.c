// ftl_mtd_bwrite @ 0xc001164  (thumb)

undefined4 ftl_mtd_bwrite(void)

{
  undefined4 uVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  short sVar6;
  ushort uStack_1e;
  ushort uStack_1c;
  ushort auStack_1a [3];
  
  if (cRam20082c84 == '\0') {
    cRam20082c84 = '\x01';
    func_0x0c002238(0x43,0x20080f3b,0x2008101f,0x708,0x708);
    func_0x0c002238(0x43,0x20080f57,0x2008101f,uRam20082c8a,uRam20082c8c);
    func_0x0c002300(0x301f,0);
    func_0x0c002300(0x3020,0);
    func_0x0c002320(0x305e,&uStack_1e);
    func_0x0c002300(0x305e,uStack_1e);
    func_0x0c002320(0x3050,&uStack_1e);
    func_0x0c002300(0x3051,uStack_1e);
    func_0x0c002320(0x3002,&uStack_1e);
    uStack_1e = uStack_1e & 0xefff;
    func_0x0c002300(0x3002);
    func_0x0c0021e8(0);
    func_0x0c0022e8(0x14,&uStack_1c);
    uVar4 = uStack_1c & 0x1f;
    if ((int)((uint)uStack_1c << 0x1a) < 0) {
      uVar4 = -uVar4;
    }
    func_0x0c002320(0x30e6,auStack_1a);
    auStack_1a[0] = ((short)uVar4 + 0x17) * 0x100 & 0x7f00U | auStack_1a[0] & 0x80ff;
    func_0x0c002300(0x30e6);
    func_0x0c002238(0x42,0x20080f7b,0x2008100a,uVar4);
    func_0x0c002320(0x3037,&uStack_1e);
    uStack_1e = uStack_1e | 0x600;
    func_0x0c002300(0x3037);
    func_0x0c002290(1);
    func_0x0c002320(0x3120,&uStack_1e);
    uStack_1e = uStack_1e & 0xffbf;
    func_0x0c002300(0x3120);
    func_0x0c002320(0x3123,&uStack_1e);
    uStack_1e = uStack_1e & 0xffbf;
    func_0x0c002300(0x3123);
    func_0x0c002320(0x3131,&uStack_1e);
    uStack_1e = uStack_1e & 0xfe07 | 0x100;
    func_0x0c002300(0x3131);
    func_0x0c002320(0x312d,&uStack_1e);
    uStack_1e = uStack_1e & 0xfe0f | 0x80;
    func_0x0c002300(0x312d);
    func_0x0c002320(0x3135,&uStack_1e);
    uStack_1e = uStack_1e & 0xfe0f | 0x80;
    func_0x0c002300(0x3135);
    func_0x0c002320(0x30f5,&uStack_1e);
    uStack_1e = uStack_1e & 0xffcf | 0x10;
    func_0x0c002300(0x30f5);
    func_0x0c002320(0x312c,&uStack_1e);
    uStack_1e = uStack_1e & 0xfff0 | 1;
    func_0x0c002300(0x312c);
    func_0x0c002320(0x30e8,&uStack_1e);
    uStack_1e = uStack_1e & 0xfffc;
    func_0x0c002300(0x30e8);
    func_0x0c002320(0x30bf,&uStack_1e);
    uStack_1e = uStack_1e | 0x1c00;
    func_0x0c002300(0x30bf);
    func_0x0c002320(0x3137,&uStack_1e);
    uStack_1e = uStack_1e & 0xdbff | 0x2000;
    func_0x0c002300(0x3137);
    func_0x0c002320(0x3138,&uStack_1e);
    uStack_1e = uStack_1e & 0xdbff | 0x2000;
    func_0x0c002300(0x3138);
    func_0x0c002320(0x3141,&uStack_1e);
    uStack_1e = uStack_1e & 0xfff1 | 4;
    func_0x0c002300(0x3141);
    func_0x0c002320(0x3064,&uStack_1e);
    uStack_1e = uStack_1e & 0xdfff | 0x1c08;
    func_0x0c002300(0x3064);
    func_0x0c002320(0x30c8,&uStack_1e);
    uStack_1e = uStack_1e & 63999 | 8;
    func_0x0c002300(0x30c8);
    func_0x0c002320(0x30e7,&uStack_1e);
    uStack_1e = uStack_1e & 0xfffc;
    func_0x0c002300(0x30e7);
    func_0x0c002320(0x30c4,&uStack_1e);
    uStack_1e = uStack_1e & 0xffe0 | 0x19;
    func_0x0c002300(0x30c4);
    func_0x0c002320(0x3015,&uStack_1e);
    uStack_1e = uStack_1e | 0x700;
    func_0x0c002300(0x3015);
    uStack_1e = 0x11f;
    sVar2 = (short)cRam20082c7f;
    sVar6 = (short)cRam20082c83;
    func_0x0c002320(0x3136,auStack_1a);
    uVar3 = sVar2 + 0x11f;
    auStack_1a[0] = auStack_1a[0] & 0xfe00 | uVar3;
    func_0x0c002300(0x3136);
    func_0x0c002320(0x3137,auStack_1a);
    auStack_1a[0] = auStack_1a[0] & 0xfe00 | sVar6 + 0x11fU;
    func_0x0c002300(0x3137);
    func_0x0c002320(0x3138,auStack_1a);
    auStack_1a[0] = uVar3 | auStack_1a[0] & 0xfe00;
    func_0x0c002300(0x3138);
    if ((ushort)(sVar6 + 0x11fU) < uVar3) {
      uRam20095c44 = uRam20095c44 | 8;
    }
    else {
      uRam20095c44 = uRam20095c44 & 0xfff7;
    }
    func_0x0c002320(0x3136,auStack_1a);
    auStack_1a[0] = auStack_1a[0] | 0x1000;
    func_0x0c002300(0x3136);
    func_0x0c002320(0x3146,auStack_1a);
    auStack_1a[0] = auStack_1a[0] & 0xfffe;
    func_0x0c002300(0x3146);
    func_0x0c002320(0x3135,auStack_1a);
    auStack_1a[0] = auStack_1a[0] | 3;
    func_0x0c002300(0x3135);
    func_0x0c002228(100);
    func_0x0c002348(2,1,0,1,0);
    func_0x0c002348(6,1,0,1,0);
    func_0x0c002348(4,1,0,1,0);
    func_0x0c002348(5,1,0,1,0);
    func_0x0c0022d0(0xc0000,0x898);
    func_0x0c002320(0x3129,&uStack_1c);
    uStack_1c = uStack_1c & 0xfffe;
    func_0x0c002300(0x3129);
    func_0x0c002320(0x312a,&uStack_1e);
    uStack_1e = uStack_1e & 0xf000 | 0xc4c;
    func_0x0c002300(0x312a);
    func_0x0c002320(0x30d2,&uStack_1e);
    uStack_1e = uStack_1e | 2;
    func_0x0c002300(0x30d2);
    func_0x0c002228(1000);
    func_0x0c002320(0x312a,&uStack_1e);
    uStack_1e = uStack_1e & 0xf000 | 0x848;
    func_0x0c002300(0x312a);
    func_0x0c002228(1000);
    uStack_1c = uStack_1c | 1;
    func_0x0c002300(0x3129);
    func_0x0c002258(3);
    iVar5 = (int)sRam20082c7c;
    func_0x0c002320(0x3134,auStack_1a);
    uVar1 = UnsignedSaturate(iVar5 + 0xa2,9);
    UnsignedDoesSaturate(iVar5 + 0xa2,9);
    auStack_1a[0] = auStack_1a[0] & 0xfe00 | (ushort)uVar1;
    func_0x0c002300(0x3134);
    func_0x0c002320(0x311a,auStack_1a);
    auStack_1a[0] = auStack_1a[0] & 0xfff0 | 1;
    func_0x0c002300(0x311a);
    func_0x0c002348(3,1,0,1,1);
    func_0x0c002340();
    func_0x0c0021f0(1);
    func_0x0c0021f8(0x10);
    func_0x0c002320(0x3003,&uStack_1e);
    uStack_1e = uStack_1e & 0xfcff | 0x200;
    func_0x0c002300(0x3003);
    func_0x0c0021f8(0x10);
    if (cRam20082b58 == '\0') {
      uStack_1e = uStack_1e & 0xf300 | 0x8aa;
      func_0x0c002300(0x3003);
    }
    func_0x0c4a9070();
    func_0x0c002230(1);
    func_0x0c002330();
    func_0x0c002298();
  }
  return 0;
}


