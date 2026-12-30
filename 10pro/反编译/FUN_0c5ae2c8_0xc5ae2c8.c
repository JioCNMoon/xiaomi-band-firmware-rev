// FUN_0c5ae2c8 @ 0xc5ae2c8  (thumb)

void FUN_0c5ae2c8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = screen_init(0x18);
  *(int *)(param_1 + 0x3c) = iVar1;
  generate_share_dev_type(0x2cbe839c);
  func_0x0c4c91b0(param_2,0x10);
  uVar2 = FUN_0c125c38(0x2cbe83a8);
  FUN_0c40a6c4(param_2,uVar2,0,0,0);
  sport_set_algo_triathlon_other(param_2,7);
  uVar2 = func_0x0c4c8f30(param_2);
  uVar3 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar2,uVar3,0);
  uVar3 = FUN_0c125c38(0x2cbe83b8);
  func_0x0c4c8d60(uVar2,0x2cbe83d0,uVar3);
  func_0x0c4c9188(uVar2,9,0,0x1e);
  *(undefined4 *)(iVar1 + 8) = uVar2;
  *(undefined1 *)(iVar1 + 0x14) = 0;
  uVar2 = func_0x0c4c7ed0(&UNK_0c66e3c1,500,iVar1);
  *(undefined4 *)(iVar1 + 0xc) = uVar2;
  uVar2 = func_0x0c4c7ed0(&UNK_0c66e381,10000,iVar1);
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  return;
}


