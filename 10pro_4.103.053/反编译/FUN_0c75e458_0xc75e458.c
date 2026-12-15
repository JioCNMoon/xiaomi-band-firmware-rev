// FUN_0c75e458 @ 0xc75e458  (thumb)

void FUN_0c75e458(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb408,0x2cc8a298,0x2cc52434);
    return;
  }
  FUN_0c8abb98(0);
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 != 0) {
    *(byte *)(iVar4 + 0x18) = *(byte *)(iVar4 + 0x18) & 0xfc | 1;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    func_0x0c596cf0(*(int *)(param_1 + 0x14),1);
  }
  func_0x0c5964b8(*(undefined4 *)(param_1 + 0x10),1);
  FUN_0c8a9e68(0x2cc8a2b8,0,1);
  uVar1 = FUN_0c5f7db8(*(undefined4 *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  func_0x0c597290(uVar1,2,0,0xb3);
  iVar4 = *(int *)(*(int *)(param_1 + 0x18) + 0x44);
  if (iVar4 == 0) {
    uVar3 = 0x100;
  }
  else {
    uVar3 = 0x3c00 / iVar4 & 0xffff;
  }
  func_0x0c597708(*(int *)(param_1 + 0x18),uVar3);
  FUN_0c5f7dd4(*(undefined4 *)(param_1 + 0x18));
  uVar1 = func_0x0c597170(*(undefined4 *)(param_1 + 0x10));
  FUN_0c909364(uVar1,0x20119f74,0xff,0);
  func_0x0c5964c0(uVar1,0x144);
  uVar2 = FUN_0ca41974(0x2cc8a2c8);
  func_0x0c595c20(uVar1,uVar2);
  uStack_1c = CONCAT13(uStack_1c._3_1_,0x990000);
  uStack_1c = CONCAT22(uStack_1c._2_2_,0x9999);
  func_0x0c5966a0(uVar1,uStack_1c,0);
  func_0x0c595b38(uVar1,2,0);
  func_0x0c596ac8(uVar1,*(undefined4 *)(param_1 + 0x18),0xe,0,8);
  if (*(int *)(param_1 + 0x2c) == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb3c4,0x2cc8a298,0x2cc8a2e4);
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x14))();
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    return;
  }
  uVar1 = func_0x0c596ed8(&UNK_0c75e6a9,3000,param_1);
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  return;
}


