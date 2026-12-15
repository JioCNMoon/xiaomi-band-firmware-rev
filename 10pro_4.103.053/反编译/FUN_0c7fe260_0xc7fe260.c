// FUN_0c7fe260 @ 0xc7fe260  (thumb)

void FUN_0c7fe260(undefined4 param_1,int param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_34 [6];
  ushort uStack_2e;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cca9458,0x2cc85440,0x2cdea338);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cca9480,0x2cc85440,0x2cdea338);
  FUN_0ca46938(0x20113f8a,0x80,0x2cbe8de4,param_3 + 1);
  uVar1 = *param_3;
  uRam20113f88 = uVar1;
  func_0x0c595d88(param_2,4,0);
  iVar2 = (**(code **)(iRam200eb21c + 8))(uVar1);
  if ((iVar2 == 0) &&
     ((cRam20113f8a == '\0' || (iVar2 = (**(code **)(iRam200eb21c + 0x10))(0x20113f8a), iVar2 == 0))
     )) {
    FUN_0ca4ef40(3,0,0x2cca949c,0x2cc85440,0x2cdea338,uVar1);
    return;
  }
  uVar3 = (**(code **)(iVar2 + 0x24))(iVar2);
  uVar4 = func_0x0c597170(param_2);
  func_0x0c596ca0(uVar4,3);
  uVar5 = FUN_0c909348(0x2011a0e8);
  func_0x0c595d58(uVar4,uVar5,0);
  func_0x0c595b38(uVar4,2,0);
  uVar5 = FUN_0ca41974(0x2cca94d0);
  func_0x0c5973b8(uVar4,uVar5,uVar3);
  func_0x0c596248(uVar4,0x144,0x30);
  func_0x0c597290(uVar4,2,0,0x80);
  uVar5 = func_0x0c597170(param_2);
  uVar6 = FUN_0c909348(0x20119e6c);
  func_0x0c595d58(uVar5,uVar6,0);
  func_0x0c595b38(uVar5,2,0);
  uVar6 = FUN_0ca41974(0x2cca94e8);
  func_0x0c5973b8(uVar5,uVar6,uVar3);
  func_0x0c5964c0(uVar5,0x13a);
  func_0x0c596ac8(uVar5,uVar4,0xe,0,8);
  uVar3 = func_0x0c5965a8(param_2);
  func_0x0c5963e8(uVar3,*(undefined4 *)(iVar2 + 0x10));
  iVar2 = func_0x0c596000(*(undefined4 *)(iVar2 + 0x10),auStack_34);
  if ((iVar2 == 1) && (uStack_2e != 0)) {
    func_0x0c597708(uVar3,0x5000 / uStack_2e);
  }
  func_0x0c597290(uVar3,2,0,0x18);
  uVar3 = FUN_0c8753e0(param_2);
  func_0x0c596248(uVar3,0x148,0x58);
  func_0x0c596ac8(uVar3,uVar5,0xe,0,0x18);
  func_0x0c596f60(uVar3,0x19,0);
  func_0x0c5964d0(uVar3,0xffffff,0);
  uVar4 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar3,uVar4,0);
  uVar4 = FUN_0ca41974(0x2cca950c);
  FUN_0c8755f8(uVar3,0x2cbe8de4,uVar4);
  FUN_0c875540(uVar3,0xffffff);
  func_0x0c595e50(uVar3,&UNK_0c7fe541,4,0x20113f88);
  uVar4 = FUN_0c8753e0(param_2);
  func_0x0c596248(uVar4,0x148,0x58);
  func_0x0c596ac8(uVar4,uVar3,0xe,0,8);
  func_0x0c596f60(uVar4,0x19,0);
  func_0x0c5964d0(uVar4,0xffffff,0);
  uVar3 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar4,uVar3,0);
  uVar3 = FUN_0ca41974(uRam2cdc3e30);
  FUN_0c8755f8(uVar4,0x2cbe8de4,uVar3);
  FUN_0c875540(uVar4,0xffffff);
  func_0x0c595e50(uVar4,0xc7fe52d,4,0);
  return;
}


