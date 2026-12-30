// FUN_0c027fa0 @ 0xc027fa0  (thumb)

void FUN_0c027fa0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  ushort uStack_14;
  ushort auStack_12 [3];
  
  FUN_0c028ce8();
  uVar2 = 0x2009ddf0;
  if (param_1 != 0) {
    uVar2 = 0x2009ddc1;
  }
  FUN_0c028c48(0x4041,0x2009ddca,uVar2);
  iVar1 = FUN_0c027516();
  if (iVar1 == 0) {
    FUN_0c028c48(0x4040,0x2009ddd7);
    param_1 = 0;
  }
  FUN_0c024d04(0);
  FUN_0c022848(3);
  uRam200b2794 = uRam200b2794 | 0x4000;
  FUN_0c023edc(0x3003,auStack_12);
  auStack_12[0] = auStack_12[0] | 0xeff;
  FUN_0c023f8c(0x3003);
  FUN_0c0291f0(200);
  auStack_12[0] = auStack_12[0] | 0x100;
  FUN_0c023f8c(0x3003);
  FUN_0c026bd8(6,0xc);
  FUN_0c0268fc(6,1,1,1,1);
  FUN_0c0291f0(0x708);
  FUN_0c026a0c(2,6);
  FUN_0c0268fc(2,1,1,0,0);
  FUN_0c0291f0(0x708);
  FUN_0c023edc(0x3135,auStack_12);
  auStack_12[0] = auStack_12[0] & 0xfffe | 2;
  FUN_0c023f8c(0x3135);
  FUN_0c026dc8(1);
  FUN_0c0291dc(0x10);
  FUN_0c023edc(0x3129,&uStack_14);
  uStack_14 = uStack_14 & 0xfffe;
  FUN_0c023f8c(0x3129);
  FUN_0c023edc(0x312a,&uStack_14);
  uStack_14 = uStack_14 & 0xf000 | 0xe8e;
  FUN_0c023f8c(0x312a);
  FUN_0c0291f0(1000);
  FUN_0c023edc(0x30d2,&uStack_14);
  uStack_14 = uStack_14 & 0xfffd;
  FUN_0c023f8c(0x30d2);
  FUN_0c023edc(0x3044,auStack_12);
  auStack_12[0] = auStack_12[0] & 0xff3f;
  FUN_0c023f8c(0x3044);
  FUN_0c0291dc(0x10);
  FUN_0c023f8c(0x3000,0xcafe);
  FUN_0c023f8c(0x3000,0x5fee);
  FUN_0c0291dc(9);
  auStack_12[0] = auStack_12[0] & 0xff3f | 0x80;
  FUN_0c023f8c(0x3044);
  FUN_0c0291dc(0x10);
  FUN_0c023edc(0x3005,&uStack_14);
  uStack_14 = uStack_14 | 0x100;
  FUN_0c023f8c(0x3005);
  FUN_0c0262ba();
  FUN_0c023f8c(0x3022,0x7ffe);
  if (param_1 != 0) {
    fKfJmI();
    if (bRam200b2664 != 0) {
      if ((int)((uint)bRam200b2664 << 0x1f) < 0) {
        kBj(1);
      }
      if ((int)((uint)bRam200b2664 << 0x1e) < 0) {
        kBj(2);
      }
      if ((int)((uint)bRam200b2664 << 0x1d) < 0) {
        kBj(4);
      }
    }
    iVar1 = 100;
    FUN_0c023edc(0x303f,&uStack_14);
    uStack_14 = (ushort)(((uint)uStack_14 << 0x11) >> 0x11);
    FUN_0c023f8c(0x303f);
    FUN_0c023edc(0x304f,&uStack_14);
    uStack_14 = uStack_14 | 1;
    do {
      FUN_0c023f8c(0x304f,uStack_14);
      FUN_0c0291dc(0x51);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    FUN_0c0291dc(0x333);
    FUN_0c028c48(0x4040,0x2009ddf7);
    FUN_0c0291dc(0x51);
    FUN_0c023edc(0x304f,&uStack_14);
    if ((int)((uint)uStack_14 << 0x1f) < 0) {
      FUN_0c028c48(0x4040,0x2009de15);
    }
    FUN_0c027c00();
    do {
                    /* WARNING: FUN_0c1269da nothing block with infinite loop */
    } while( true );
  }
  FUN_0c02371a();
  FUN_0c0291dc(0x51);
  iVar1 = 10;
  FUN_0c02371a();
  do {
    FUN_0c0291dc(0x10);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_0c027c00();
  do {
                    /* WARNING: FUN_0c1269da nothing block with infinite loop */
  } while( true );
}


