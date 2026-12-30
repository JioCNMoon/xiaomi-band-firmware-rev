// FUN_0c5aee50 @ 0xc5aee50  (thumb)

void FUN_0c5aee50(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar1 = (undefined4 *)screen_init(0xfc);
  *(undefined4 **)(param_1 + 0x3c) = puVar1;
  generate_share_dev_type(0x2cbe8b54);
  *puVar1 = param_2;
  uRam2011ff3c = 0;
  uVar2 = FUN_0c125c38(0x2cbe8b5c);
  uVar2 = FUN_0c40a6c4(param_2,uVar2,0,0,0);
  puVar1[1] = uVar2;
  uVar2 = sport_set_algo_triathlon_other(param_2,0xe);
  puVar1[2] = uVar2;
  uVar2 = func_0x0c4c8f30(param_2);
  func_0x0c4c8420(uVar2,0x144);
  uVar3 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar2,uVar3,0);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c8a70(uVar2,0xffffff,0);
  uVar3 = FUN_0c125c38(0x2cbe8b6c);
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c9188(uVar2,9,0,0xffffffec);
  puVar1[3] = uVar2;
  uVar2 = FUN_0c125c38(0x2cbe74a4);
  uStack_2c = CONCAT13(uStack_2c._3_1_,0x270000);
  uStack_2c = CONCAT22(uStack_2c._2_2_,0x7afa);
  uVar2 = FUN_0c5a9e44(param_2,uVar2,&UNK_0c66f1c9,uStack_2c,0x8c,0x50,5,0,0xffffffdd,puVar1);
  puVar1[4] = uVar2;
  uVar2 = FUN_0c125c38(0x2cbe81bc);
  uStack_28 = CONCAT13(uStack_28._3_1_,0x220000);
  uStack_28 = CONCAT22(uStack_28._2_2_,0x2222);
  uVar2 = FUN_0c5a9e44(param_2,uVar2,&UNK_0c66f3e5,uStack_28,0xb4,0x50,9,0,0xffffffd8,puVar1);
  puVar1[0x3c] = uVar2;
  uVar2 = FUN_0c125c38(0x2cbe7338);
  uStack_24 = CONCAT13(uStack_24._3_1_,0xe50000);
  uStack_24 = CONCAT22(uStack_24._2_2_,0x2c20);
  uVar2 = FUN_0c5a9e44(param_2,uVar2,&UNK_0c66f009,uStack_24,0xb4,0x50,9,0,0x46,0);
  puVar1[0x3d] = uVar2;
  func_0x0c4c8960(puVar1[0x3c],1);
  func_0x0c4c8960(puVar1[0x3d],1);
  uVar2 = func_0x0c4c7ed0(&UNK_0c66f4b1,20000,puVar1);
  puVar1[0x3e] = uVar2;
  func_0x0c4c7ba8();
  handle_other_sport();
  handle_fitness_data(param_2);
  return;
}


