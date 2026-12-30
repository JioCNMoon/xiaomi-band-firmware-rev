// FUN_0c5af57c @ 0xc5af57c  (thumb)

void FUN_0c5af57c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_34;
  undefined4 uStack_2c;
  
  generate_share_dev_type(0x2cbe8c9c);
  func_0x0c4c91b0(param_2,0x10);
  uVar1 = FUN_0c125c38(0x2cbe8cac);
  FUN_0c40a6c4(param_2,uVar1,0,0,0);
  sport_set_algo_triathlon_other(param_2,0x10);
  FUN_0c5a9e44(param_2,0x2cca79a8,&UNK_0c66f8fd,0x333333,0x6c,0x6c,9,0xffffff90,0xffffffe2,0);
  FUN_0c5a9e44(param_2,0x2cb6f500,&UNK_0c66f949,0x333333,0x6c,0x6c,9,0,0xffffffe2,0);
  FUN_0c5a9e44(param_2,0x2cc30778,&UNK_0c66f7bd,0x333333,0x6c,0x6c,9,0x70,0xffffffe2,0);
  uVar1 = func_0x0c4c8f30(param_2);
  func_0x0c4c8420(uVar1,0x144);
  uVar2 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar1,uVar2,0);
  func_0x0c4c8830(uVar1,2,0);
  uStack_34 = CONCAT13(uStack_34._3_1_,0xaa0000);
  uStack_34 = CONCAT22(uStack_34._2_2_,0xaaaa);
  func_0x0c4c8a70(uVar1,uStack_34,0);
  uVar2 = FUN_0c125c38(0x2cbe8cbc);
  func_0x0c4c9490(uVar1,uVar2);
  func_0x0c4c9188(uVar1,9,0,0);
  func_0x0c4c9188(uVar1,9,0,0x46);
  uVar1 = FUN_0c125c38(0x2cbe81bc);
  uVar1 = FUN_0c5a9e44(param_2,uVar1,&UNK_0c66f809,0x222222,0x8c,0x50,5,0xffffffb0,0xffffffdd,0);
  uVar2 = func_0x0c4c86e0(uVar1,0);
  func_0x0c4c8bf8(uVar2,3);
  uVar2 = func_0x0c4c86e0(uVar1,0);
  func_0x0c4c8628(uVar2,0x8c,0x32);
  uVar1 = func_0x0c4c86e0(uVar1,0);
  func_0x0c4c8830(uVar1,2,0);
  uVar1 = FUN_0c125c38(0x2cbe7338);
  uStack_2c = CONCAT13(uStack_2c._3_1_,0xe50000);
  uStack_2c = CONCAT22(uStack_2c._2_2_,0x2c20);
  FUN_0c5a9e44(param_2,uVar1,&UNK_0c66f8c5,uStack_2c,0x8c,0x50,5,0x50,0xffffffdd,0);
  uRam2011ff48 = func_0x0c4c9128(1,3);
  handle_other_sport();
  handle_fitness_data(param_2);
  uRam2011ff44 = 0;
  FUN_0c130d20(6,0x2cbe8ccc,0x2cbe6f9c,0x2cd3eba0,uRam2011ff48);
  uRam2011ff40 = func_0x0c4c7ed0(&UNK_0c66f85d,1000,0);
  return;
}


