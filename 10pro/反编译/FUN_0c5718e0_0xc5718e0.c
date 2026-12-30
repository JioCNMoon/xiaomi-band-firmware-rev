// FUN_0c5718e0 @ 0xc5718e0  (thumb)

void FUN_0c5718e0(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uRam2011d208 = 0;
  uRam2011d20c = 0;
  uRam2011d1cc = 1;
  uRam2011d1f8 = FUN_0c9e4aec();
  uRam2011d1d8 = FUN_0c131664(0);
  FUN_0c56d6a8(0,1,uRam2011d220);
  FUN_0c130d20(6,0x2cbdbc18,0x2cbdac74,0x2cd3815c);
  uVar5 = *puRam2011d234;
  uVar4 = FUN_0c125c38(0x2cbdbc34);
  FUN_0c40a6c4(uVar5,uVar4,0,0,0);
  uVar4 = func_0x0c4c8d58(*puRam2011d234,0);
  func_0x0c4c9188(uVar4,2,0,0x80);
  puVar2 = puRam2011d234;
  uVar5 = FUN_0c99fd64(*puRam2011d234);
  puVar3 = puRam2011d234;
  puVar2[0xd] = uVar5;
  func_0x0c4c9188(puVar3[0xd],2,0,0xe1);
  uVar6 = puRam2011d234[0xd];
  uVar5 = Keyboard(0x2010d0b4);
  FUN_0c99fdf8(uVar6,uVar5,0x2cbbd668,uRam2011d220);
  uVar5 = func_0x0c4c8f30(*puRam2011d234);
  FUN_0c3ff898(uVar5,0x2010cf10,0xff,0);
  func_0x0c4c9188(uVar5,2,0,299);
  if (uRam2011d220 < 0x1a) {
    uVar1 = (uint)uStack_38 >> 0x10;
    uStack_38 = CONCAT22((ushort)uVar1 & 0xff00,0xdcc7);
    func_0x0c4c8a70(uVar5,uStack_38,0);
    uVar6 = FUN_0c125c38(0x2cbdc614);
    func_0x0c4c9490(uVar5,uVar6);
    func_0x0c4c7fa0(uVar4,0x2cbdbc4c);
  }
  else if (uRam2011d220 < 0x33) {
    uStack_34 = CONCAT13(uStack_34._3_1_,0xb00000);
    uStack_34 = CONCAT22(uStack_34._2_2_,0xf314);
    func_0x0c4c8a70(uVar5,uStack_34,0);
    uVar6 = FUN_0c125c38(0x2cbdb898);
    func_0x0c4c9490(uVar5,uVar6);
    func_0x0c4c7fa0(uVar4,0x2cbdbc78);
  }
  else if (uRam2011d220 < 0x51) {
    uStack_30 = CONCAT13(uStack_30._3_1_,0xff0000);
    uStack_30 = CONCAT22(uStack_30._2_2_,0xbb00);
    func_0x0c4c8a70(uVar5,uStack_30,0);
    uVar6 = FUN_0c125c38(0x2cbdb8a8);
    func_0x0c4c9490(uVar5,uVar6);
    func_0x0c4c7fa0(uVar4,0x2cbdbca4);
  }
  else {
    uStack_2c = CONCAT13(uStack_2c._3_1_,0xff0000);
    uStack_2c = CONCAT22(uStack_2c._2_2_,0x8a05);
    func_0x0c4c8a70(uVar5,uStack_2c,0);
    uVar6 = FUN_0c125c38(0x2cbdb8bc);
    func_0x0c4c9490(uVar5,uVar6);
    func_0x0c4c7fa0(uVar4,0x2cbdbcd4);
  }
  uVar5 = *puRam2011d234;
  uVar4 = FUN_0c125c38(0x2cbdbd00);
  puVar2 = puRam2011d234;
  uVar4 = FUN_0c5669ac(uVar5,uVar4,&UNK_0c631ee1,0);
  puVar3 = puRam2011d234;
  puVar2[0xe] = uVar4;
  func_0x0c4c8628(puVar3[0xe],0x144,0x50);
  func_0x0c4c9188(puRam2011d234[0xe],5,0,0xfffffffc);
  LOG10E(0xe);
  return;
}


