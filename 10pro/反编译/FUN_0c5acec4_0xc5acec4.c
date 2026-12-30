// FUN_0c5acec4 @ 0xc5acec4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5acec4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uStack_2c;
  
  FUN_0c130d20(6,0x2cbe7e70,0x2cbe6f9c,_FUN_0c5ad0a4);
  iVar1 = screen_init(0x4c);
  *(int *)(param_1 + 0x3c) = iVar1;
  generate_share_dev_type(0x2cbe7e88);
  func_0x0c4c91b0(param_2,0x10);
  uVar2 = FUN_0c125c38(0x2cbe7d40);
  FUN_0c40a6c4(param_2,uVar2,0,0,0);
  sport_set_algo_triathlon_other(param_2,0x12);
  puVar6 = *(undefined4 **)(param_1 + 0x3c);
  uVar2 = func_0x0c4c8f30(param_2);
  func_0x0c4c8420(uVar2,0x144);
  uVar3 = Keyboard(0x2010cef8);
  func_0x0c4c8e78(uVar2,uVar3,0);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c8a70(uVar2,0xaaaaaa,0);
  uVar3 = FUN_0c125c38(0x2cbe7e94);
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c9188(uVar2,9,0,0);
  *puVar6 = uVar2;
  uVar2 = FUN_0c125c38(0x2cbe777c);
  uVar2 = FUN_0c5a9e44(param_2,uVar2,&UNK_0c66cd05,0x222222,0x8c,0x50,5,0xffffffb0,0xffffffdd,puVar6
                      );
  puVar6[1] = uVar2;
  uVar2 = FUN_0c125c38(0x2cbe7794);
  uVar2 = FUN_0c5a9e44(param_2,uVar2,_FUN_0c5ad0cc,0xe52c20,0x8c,0x50,5,0x50,0xffffffdd,0);
  puVar6[2] = uVar2;
  iVar5 = *(int *)(param_1 + 0x3c);
  if (*(int *)(iVar5 + 0xc) == 0) {
    uVar2 = FUN_0c125c38(0x2cbe7eac);
    uVar2 = FUN_0c5a9e44(param_2,uVar2,&UNK_0c66cd71,0x222222,0x140,0x50,9,0,0xffffffd3,iVar5);
    iVar4 = *(int *)(iVar5 + 0x10);
    *(undefined4 *)(iVar5 + 0xc) = uVar2;
  }
  else {
    iVar4 = *(int *)(iVar5 + 0x10);
  }
  if (iVar4 == 0) {
    uVar2 = FUN_0c125c38(0x2cbe7ebc);
    uVar2 = FUN_0c5a9e44(param_2,uVar2,&UNK_0c66cd39,0x222222,0x140,0x50,9,0,0x2d,iVar5);
    iVar4 = *(int *)(iVar5 + 0x14);
    *(undefined4 *)(iVar5 + 0x10) = uVar2;
  }
  else {
    iVar4 = *(int *)(iVar5 + 0x14);
  }
  if (iVar4 == 0) {
    uVar2 = FUN_0c125c38(0x2cbe74e0);
    uVar2 = FUN_0c5a9e44(param_2,uVar2,&UNK_0c66ca61,0x277afa,0x8c,0x50,5,0xffffffb0,0xffffffd8,0);
    iVar4 = *(int *)(iVar5 + 0x18);
    *(undefined4 *)(iVar5 + 0x14) = uVar2;
  }
  else {
    iVar4 = *(int *)(iVar5 + 0x18);
  }
  if (iVar4 == 0) {
    uVar2 = FUN_0c125c38(0x2cbe7338);
    uVar2 = FUN_0c5a9e44(param_2,uVar2,&UNK_0c66cda9,0xe52c20,0x8c,0x50,5,0x50,0xffffffd8,iVar5);
    *(undefined4 *)(iVar5 + 0x18) = uVar2;
    iVar5 = *(int *)(param_1 + 0x3c);
    iVar4 = *(int *)(iVar5 + 0x1c);
  }
  else {
    iVar5 = *(int *)(param_1 + 0x3c);
    iVar4 = *(int *)(iVar5 + 0x1c);
  }
  if (iVar4 == 0) {
    uVar2 = func_0x0c4c8d58(param_2,0);
    func_0x0c4c7fa0(uVar2,0x2cbe7d64);
    func_0x0c4c9188(uVar2,9,0,0xffffffd8);
    *(undefined4 *)(iVar5 + 0x1c) = uVar2;
    iVar4 = *(int *)(iVar5 + 0x20);
  }
  else {
    iVar4 = *(int *)(iVar5 + 0x20);
  }
  if (iVar4 == 0) {
    uVar2 = func_0x0c4c8f30(param_2);
    uVar3 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(uVar2,uVar3,0);
    uVar3 = FUN_0c125c38(0x2cbe7eac);
    func_0x0c4c9490(uVar2,uVar3);
    func_0x0c4c9188(uVar2,9,0,0);
    func_0x0c4c9188(uVar2,9,0,0xffffffd8);
    iVar4 = *(int *)(iVar5 + 0x24);
    *(undefined4 *)(iVar5 + 0x20) = uVar2;
  }
  else {
    iVar4 = *(int *)(iVar5 + 0x24);
  }
  if (iVar4 == 0) {
    uVar2 = func_0x0c4c8f30(param_2);
    func_0x0c4c8420(uVar2,0x144);
    uVar3 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(uVar2,uVar3,0);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c8a70(uVar2,0xaaaaaa,0);
    uVar3 = FUN_0c125c38(0x2cbe7ed4);
    func_0x0c4c9490(uVar2,uVar3);
    func_0x0c4c9188(uVar2,9,0,0);
    func_0x0c4c9188(uVar2,9,0,0x50);
    iVar4 = *(int *)(iVar5 + 0x28);
    *(undefined4 *)(iVar5 + 0x24) = uVar2;
  }
  else {
    iVar4 = *(int *)(iVar5 + 0x28);
  }
  if (iVar4 == 0) {
    uVar2 = FUN_0c125c38(0x2cbe7338);
    uVar2 = FUN_0c5a9e44(param_2,uVar2,&UNK_0c66cda9,0xe52c20,0xb4,0x50,5,0,0xffffffe2,iVar5);
    *(undefined4 *)(iVar5 + 0x28) = uVar2;
    iVar5 = *(int *)(param_1 + 0x3c);
    iVar4 = *(int *)(iVar5 + 0x2c);
  }
  else {
    iVar5 = *(int *)(param_1 + 0x3c);
    iVar4 = *(int *)(iVar5 + 0x2c);
  }
  if (iVar4 == 0) {
    uVar2 = func_0x0c4c8d58(param_2,0);
    func_0x0c4c7fa0(uVar2,0x2cbe7d64);
    func_0x0c4c9188(uVar2,9,0,0xffffffd8);
    *(undefined4 *)(iVar5 + 0x2c) = uVar2;
    iVar4 = *(int *)(iVar5 + 0x30);
  }
  else {
    iVar4 = *(int *)(iVar5 + 0x30);
  }
  if (iVar4 == 0) {
    uVar2 = func_0x0c4c8f30(param_2);
    uVar3 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(uVar2,uVar3,0);
    uVar3 = FUN_0c125c38(0x2cbe7ebc);
    func_0x0c4c9490(uVar2,uVar3);
    func_0x0c4c9188(uVar2,9,0,0);
    func_0x0c4c9188(uVar2,9,0,0xffffffd8);
    iVar4 = *(int *)(iVar5 + 0x34);
    *(undefined4 *)(iVar5 + 0x30) = uVar2;
  }
  else {
    iVar4 = *(int *)(iVar5 + 0x34);
  }
  if (iVar4 == 0) {
    uVar2 = func_0x0c4c8f30(param_2);
    uVar3 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(uVar2,uVar3,0);
    func_0x0c4c8a70(uVar2,0xaaaaaa,0);
    uVar3 = FUN_0c125c38(0x2cbe7eec);
    func_0x0c4c9490(uVar2,uVar3);
    func_0x0c4c9188(uVar2,9,0,0);
    func_0x0c4c9188(uVar2,9,0,0x50);
    iVar4 = *(int *)(iVar5 + 0x38);
    *(undefined4 *)(iVar5 + 0x34) = uVar2;
  }
  else {
    iVar4 = *(int *)(iVar5 + 0x38);
  }
  if (iVar4 == 0) {
    uVar2 = FUN_0c125c38(0x2cbe7338);
    uStack_2c = CONCAT13(uStack_2c._3_1_,0xe50000);
    uStack_2c = CONCAT22(uStack_2c._2_2_,0x2c20);
    uVar2 = FUN_0c5a9e44(param_2,uVar2,&UNK_0c66cda9,uStack_2c,0xb4,0x50,5,0,0xffffffe2,iVar5);
    *(undefined4 *)(iVar5 + 0x38) = uVar2;
  }
  *(undefined4 *)(iVar1 + 0x44) = 0;
  sport_subscribe_gps_uorb_data(iVar1);
  uVar2 = FUN_0c981450(0x410003,&UNK_0c66cdfd,0,iVar1);
  *(undefined4 *)(iVar1 + 0x3c) = uVar2;
  uVar2 = func_0x0c4c7ed0(&UNK_0c66ccd5,2000,iVar1);
  *(undefined4 *)(iVar1 + 0x48) = uVar2;
  func_0x0c4c7ba8();
  handle_other_sport();
  handle_fitness_data(param_2);
  return;
}


