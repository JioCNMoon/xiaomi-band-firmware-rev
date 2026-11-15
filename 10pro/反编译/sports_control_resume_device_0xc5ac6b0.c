// sports_control_resume_device @ 0xc5ac6b0  (FUN_0c3a2658)

void sports_control_resume_device(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c1390bc(0x14);
  *(int *)(param_1 + 0x3c) = iVar1;
  generate_share_dev_type(0x2cbe7be0);
  func_0x0c4c91b0(param_2,0x10);
  uVar2 = func_0x0c125c38(0x2cbe7bec);
  func_0x0c40a6c4(param_2,uVar2,0,0,0);
  sport_set_algo_triathlon_other(param_2,6);
  uVar2 = func_0x0c4c8f30(param_2);
  uVar3 = func_0x0c3ff87c(0x2010cf28);
  func_0x0c4c8e78(uVar2,uVar3,0);
  func_0x0c4c9490(uVar2,0x2cb64cb4);
  func_0x0c4c9188(uVar2,9,0,0);
  func_0x0c4c9188(uVar2,9,0,0);
  *(undefined4 *)(iVar1 + 0xc) = uVar2;
  uVar2 = func_0x0c4c7ed0(&UNK_0c66c819,10000,iVar1);
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  uVar2 = func_0x0c9e5078(0x2ccf2f54,0,&UNK_0c66c76d,iVar1);
  *(undefined4 *)(iVar1 + 8) = uVar2;
  return;
}


