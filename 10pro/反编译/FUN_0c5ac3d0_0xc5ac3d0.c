// FUN_0c5ac3d0 @ 0xc5ac3d0  (thumb)

void FUN_0c5ac3d0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_34;
  undefined4 uStack_24;
  
  puVar1 = (undefined4 *)screen_init(0x30);
  *(undefined4 **)(param_1 + 0x3c) = puVar1;
  generate_share_dev_type(0x2cbe7b54);
  func_0x0c4c91b0(param_2,0x10);
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  uVar2 = func_0x0c4c81e0(param_2,0);
  puVar1[6] = uVar2;
  func_0x0c4c8628(uVar2,0x156,0x1e6);
  func_0x0c4c91b0(puVar1[6],0x10);
  func_0x0c4c91b0(puVar1[6],0x300);
  uStack_34 = CONCAT22(CONCAT11(uStack_34._3_1_,*(undefined1 *)(puVar1[10] * 8 + 0x2cd3e6c6)),
                       *(undefined2 *)(puVar1[10] * 8 + 0x2cd3e6c4));
  func_0x0c4c8cb8(puVar1[6],uStack_34,0);
  func_0x0c4c9188(puVar1[6],9,0,0);
  func_0x0c4c83f0(puVar1[6],&UNK_0c66c2a1,7,puVar1);
  func_0x0c4c8960(puVar1[6],1);
  uVar2 = func_0x0c4c8d58(param_2,0);
  puVar1[7] = uVar2;
  func_0x0c4c8628(uVar2,0x80);
  func_0x0c4c7fa0(puVar1[7],0x2cbe7b60);
  func_0x0c4c7c08(puVar1[7],puVar1[8],puVar1[9]);
  func_0x0c4c8960(puVar1[7],1);
  uVar2 = FUN_0c125c38(0x2cbe7b80);
  uVar2 = FUN_0c40a6c4(param_2,uVar2,0,0,0);
  *puVar1 = uVar2;
  uVar2 = sport_set_algo_triathlon_other(param_2,0xf);
  puVar1[1] = uVar2;
  uVar2 = func_0x0c4c8f30(param_2);
  func_0x0c4c8420(uVar2,0x144);
  uVar3 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar2,uVar3,0);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c8a70(uVar2,0xffffff,0);
  uVar3 = FUN_0c125c38(0x2cbe7b8c);
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c9188(uVar2,9,0,0);
  puVar1[2] = uVar2;
  uVar2 = FUN_0c125c38(0x2cbe74a4);
  uVar2 = FUN_0c5a9e44(param_2,uVar2,&UNK_0c66c231,0x277afa,0x8c,0x50,5,0,0xffffffdd,puVar1);
  puVar1[3] = uVar2;
  uVar2 = FUN_0c125c38(0x2cbe74e0);
  uVar2 = FUN_0c5a9e44(param_2,uVar2,&UNK_0c66c1f5,0x277afa,0xb4,0x50,9,0,0xffffffd8,0);
  puVar1[4] = uVar2;
  uVar2 = FUN_0c125c38(0x2cbe7338);
  uStack_24 = CONCAT13(uStack_24._3_1_,0xe50000);
  uStack_24 = CONCAT22(uStack_24._2_2_,0x2c20);
  uVar2 = FUN_0c5a9e44(param_2,uVar2,&UNK_0c66c625,uStack_24,0xb4,0x50,9,0,0x46,0);
  puVar1[5] = uVar2;
  func_0x0c4c8960(puVar1[4],1);
  func_0x0c4c8960(puVar1[5],1);
  uVar2 = func_0x0c4c7ed0(&UNK_0c66c181,2000,puVar1);
  puVar1[0xb] = uVar2;
  func_0x0c4c7ba8();
  FUN_0c5ac018();
  handle_tv_course(param_2);
  handle_tv_course(puVar1[6]);
  return;
}


