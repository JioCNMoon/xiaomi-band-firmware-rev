// FUN_0c5ab5c4 @ 0xc5ab5c4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5ab5c4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_20;
  
  iVar1 = screen_init(0x14);
  *(int *)(param_1 + 0x3c) = iVar1;
  generate_share_dev_type(0x2cbe762c);
  func_0x0c4c91b0(param_2,0x10);
  uVar2 = FUN_0c125c38(0x2cbe763c);
  FUN_0c40a6c4(param_2,uVar2,0,0,0);
  sport_set_algo_triathlon_other(param_2,0x11);
  uVar2 = func_0x0c4c8d58(param_2,0);
  func_0x0c4c7fa0(uVar2,0x2cbe764c);
  func_0x0c4c9188(uVar2,9,0,0xffffffec);
  *(undefined4 *)(iVar1 + 8) = uVar2;
  uVar2 = func_0x0c4c8f30(param_2);
  uVar3 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar2,uVar3,0);
  uStack_20 = CONCAT13(uStack_20._3_1_,0xaa0000);
  uStack_20 = CONCAT22(uStack_20._2_2_,0xaaaa);
  func_0x0c4c8a70(uVar2,uStack_20,0);
  uVar3 = FUN_0c125c38(0x2cbe7670);
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c9188(uVar2,9,0,0);
  func_0x0c4c9188(uVar2,9,0,0x50);
  uVar2 = FUN_0c125c38(0x2cbe7338);
  FUN_0c5a9e44(param_2,uVar2,_get_settings_from_gym,0xe52c20,0xb4,0x50,5,0,0xffffffe2,0);
  uVar2 = func_0x0c4c7ed0(_FUN_0c5ab704,_FUN_0c5ab700,iVar1);
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  uVar2 = func_0x0c4c7ed0(_active_func,2000,iVar1);
  *(undefined4 *)(iVar1 + 0xc) = uVar2;
  func_0x0c4c7ba8();
  uVar2 = FUN_0c9e5078(0x2ccdb920,0,&UNK_0c66b715,iVar1);
  *(undefined4 *)(iVar1 + 4) = uVar2;
  return;
}


