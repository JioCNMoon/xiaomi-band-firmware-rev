// FUN_0c5ab7dc @ 0xc5ab7dc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5ab7dc(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_34;
  undefined4 uStack_2c;
  
  func_0x0c4c91b0(param_2,0x10);
  iVar1 = screen_init(0x34);
  *(int *)(param_1 + 0x3c) = iVar1;
  generate_share_dev_type(0x2cbe770c);
  uVar2 = FUN_0c125c38(0x2cbe7718);
  FUN_0c40a6c4(param_2,uVar2,0,0,0);
  sport_set_algo_triathlon_other(param_2,5);
  uVar2 = func_0x0c4c8f30(param_2);
  uVar3 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar2,uVar3,0);
  func_0x0c4c8830(uVar2,1,0);
  func_0x0c4c9560(uVar2,0xf,0);
  func_0x0c4c8420(uVar2,0x144);
  uVar3 = FUN_0c125c38(0x2cbe7724);
  uVar4 = FUN_0c125c38(0x2cbe7734);
  uVar5 = FUN_0c125c38(0x2cbe7744);
  func_0x0c4c8d60(uVar2,0x2cbe7758,uVar3,uVar4,uVar5);
  func_0x0c4c8960(uVar2,1);
  func_0x0c4c9188(uVar2,9,0,0);
  *(undefined4 *)(iVar1 + 8) = uVar2;
  uVar2 = func_0x0c4c8f30(param_2);
  func_0x0c4c8420(uVar2,0x144);
  uVar3 = Keyboard(0x2010cef8);
  func_0x0c4c8e78(uVar2,uVar3,0);
  uStack_34 = CONCAT13(uStack_34._3_1_,0xaa0000);
  uStack_34 = CONCAT22(uStack_34._2_2_,0xaaaa);
  func_0x0c4c8a70(uVar2,uStack_34,0);
  func_0x0c4c8830(uVar2,2,0);
  uVar3 = FUN_0c125c38(_FUN_0c5ab98c);
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c9188(uVar2,9,0,0);
  *(undefined4 *)(iVar1 + 0xc) = uVar2;
  uVar2 = FUN_0c125c38(0x2cbe777c);
  uVar2 = FUN_0c5a9e44(param_2,uVar2,&UNK_0c66b9d9,0x222222,0x8c,0x50,5,0xffffffb0,0xffffffdd,iVar1)
  ;
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  uVar2 = FUN_0c125c38(0x2cbe7794);
  uStack_2c = CONCAT13(uStack_2c._3_1_,0xe50000);
  uStack_2c = CONCAT22(uStack_2c._2_2_,0x2c20);
  uVar2 = FUN_0c5a9e44(param_2,uVar2,&UNK_0c66b9a1,uStack_2c,0x8c,0x50,5,0x50,0xffffffdd,0);
  *(undefined4 *)(iVar1 + 0x14) = uVar2;
  FUN_0c5ac018();
  handle_tv_course(param_2);
  return;
}


