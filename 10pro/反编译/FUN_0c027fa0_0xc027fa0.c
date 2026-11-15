// FUN_0c027fa0 @ 0xc027fa0  (FUN_0c3a2658)

void FUN_0c027fa0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  ushort uStack_14;
  ushort auStack_12 [3];
  
  func_0x0c028ce8();
  uVar2 = 0x2009ddf0;
  if (param_1 != 0) {
    uVar2 = 0x2009ddc1;
  }
  func_0x0c028c48(0x4041,0x2009ddca,uVar2);
  iVar1 = FUN_0c027516();
  if (iVar1 == 0) {
    func_0x0c028c48(0x4040,0x2009ddd7);
    param_1 = 0;
  }
  AE(0);
  func_0x0c022848(3);
  uRam200b2794 = uRam200b2794 | 0x4000;
  func_0x0c023edc(0x3003,auStack_12);
  auStack_12[0] = auStack_12[0] | 0xeff;
  func_0x0c023f8c(0x3003);
  func_0x0c0291f0(200);
  auStack_12[0] = auStack_12[0] | 0x100;
  func_0x0c023f8c(0x3003);
  func_0x0c026bd8(6,0xc);
  func_0x0c0268fc(6,1,1,1,1);
  func_0x0c0291f0(0x708);
  func_0x0c026a0c(2,6);
  func_0x0c0268fc(2,1,1,0,0);
  func_0x0c0291f0(0x708);
  func_0x0c023edc(0x3135,auStack_12);
  auStack_12[0] = auStack_12[0] & 0xfffe | 2;
  func_0x0c023f8c(0x3135);
  func_0x0c026dc8(1);
  func_0x0c0291dc(0x10);
  func_0x0c023edc(0x3129,&uStack_14);
  uStack_14 = uStack_14 & 0xfffe;
  func_0x0c023f8c(0x3129);
  func_0x0c023edc(0x312a,&uStack_14);
  uStack_14 = uStack_14 & 0xf000 | 0xe8e;
  func_0x0c023f8c(0x312a);
  func_0x0c0291f0(1000);
  func_0x0c023edc(0x30d2,&uStack_14);
  uStack_14 = uStack_14 & 0xfffd;
  func_0x0c023f8c(0x30d2);
  func_0x0c023edc(0x3044,auStack_12);
  auStack_12[0] = auStack_12[0] & 0xff3f;
  func_0x0c023f8c(0x3044);
  func_0x0c0291dc(0x10);
  func_0x0c023f8c(0x3000,0xcafe);
  func_0x0c023f8c(0x3000,0x5fee);
  func_0x0c0291dc(9);
  auStack_12[0] = auStack_12[0] & 0xff3f | 0x80;
  func_0x0c023f8c(0x3044);
  func_0x0c0291dc(0x10);
  func_0x0c023edc(0x3005,&uStack_14);
  uStack_14 = uStack_14 | 0x100;
  func_0x0c023f8c(0x3005);
  func_0x0c0262ba();
  func_0x0c023f8c(0x3022,0x7ffe);
  if (param_1 != 0) {
    func_0x0c028eb8();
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
    func_0x0c023edc(0x303f,&uStack_14);
    uStack_14 = (ushort)(((uint)uStack_14 << 0x11) >> 0x11);
    func_0x0c023f8c(0x303f);
    func_0x0c023edc(0x304f,&uStack_14);
    uStack_14 = uStack_14 | 1;
    do {
      func_0x0c023f8c(0x304f,uStack_14);
      func_0x0c0291dc(0x51);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    func_0x0c0291dc(0x333);
    func_0x0c028c48(0x4040,0x2009ddf7);
    func_0x0c0291dc(0x51);
    func_0x0c023edc(0x304f,&uStack_14);
    if ((int)((uint)uStack_14 << 0x1f) < 0) {
      func_0x0c028c48(0x4040,0x2009de15);
    }
    h3i();
    do {
                    /* WARNING: Do nothing block with FUN_0c44e618 loop */
    } while( true );
  }
  func_0x0c02371a();
  func_0x0c0291dc(0x51);
  iVar1 = 10;
  func_0x0c02371a();
  do {
    func_0x0c0291dc(0x10);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  h3i();
  do {
                    /* WARNING: Do nothing block with FUN_0c44e618 loop */
  } while( true );
}


