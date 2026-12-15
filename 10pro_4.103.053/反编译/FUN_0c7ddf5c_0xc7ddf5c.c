// FUN_0c7ddf5c @ 0xc7ddf5c  (thumb)

void FUN_0c7ddf5c(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined4 uStack_204;
  undefined4 uStack_200;
  ushort *puStack_1fc;
  ushort auStack_1f8 [8];
  undefined4 uStack_1e8;
  undefined4 uStack_1e0;
  undefined4 uStack_1a8;
  
  FUN_0ca4ef40(6,0,0x2cca3498,0x2cc946f0,0x2cde7298);
  iVar1 = iRam201121fc;
  if ((iRam201121fc != 0) && (*(int *)(iRam201121fc + 0x1c) != 0)) {
    func_0x0c596e18(auStack_1f8,0,0x1d8);
    uStack_204 = *param_2;
    iVar2 = *(int *)(iVar1 + 0x1c);
    uStack_200 = *(undefined4 *)(iVar1 + 4);
    puStack_1fc = auStack_1f8;
    (**(code **)(iVar2 + 0x84))(iVar2,&uStack_204);
    if (auStack_1f8[0] == 0x4f) {
      FUN_0ca4ef40(4,0,0x2cca34bc,0x2cc946f0,0x2cde7298);
      func_0x0c596cf0(param_1,1);
    }
    func_0x0c596cf0(param_1,0x10);
    func_0x0c596078(param_1,0xc);
    uVar3 = func_0x0c597170(param_1);
    FUN_0c909364(uVar3,0x20119f8c,0xff,0);
    func_0x0c5964c0(uVar3,0x120);
    func_0x0c596ca0(uVar3,3);
    uVar4 = FUN_0ca41974(0x2cc965d0);
    func_0x0c595c20(uVar3,uVar4);
    func_0x0c597290(uVar3,1,0x18,0x14);
    uVar4 = func_0x0c595bb0(param_1);
    func_0x0c5975c0(uVar4,0);
    func_0x0c595bc8(uVar4,0);
    func_0x0c596568(uVar4,0);
    func_0x0c595d88(uVar4,0);
    func_0x0c597288(uVar4,0);
    func_0x0c596248(uVar4,0x120,1);
    func_0x0c596f60(uVar4,0x33,0);
    func_0x0c5964d0(uVar4,0xffffff,0);
    func_0x0c596ac8(uVar4,uVar3,0xd,0,0x15);
    uVar3 = func_0x0c597170(param_1);
    FUN_0c909364(uVar3,0x20119f74,0x99,0);
    func_0x0c5966a0(uVar3,0xffffff,0);
    func_0x0c5964c0(uVar3,0x120);
    func_0x0c596ca0(uVar3,3);
    uVar4 = FUN_0ca41974(0x2cca34e8);
    func_0x0c5973b8(uVar3,uVar4,uStack_1e0);
    func_0x0c597290(uVar3,1,0x18,0x6c);
    uVar3 = func_0x0c5970c0(param_1);
    func_0x0c596248(uVar3,0x120,8);
    func_0x0c597238(uVar3,4,0);
    func_0x0c597238(uVar3,4,0x20000);
    func_0x0c5964d0(uVar3,0xffffff,0);
    func_0x0c596f60(uVar3,0x4c,0);
    func_0x0c5964d0(uVar3,0xffffff,0x20000);
    func_0x0c597478(uVar3,0,100);
    func_0x0c596680(uVar3,uStack_1e0,0);
    func_0x0c597290(uVar3,1,0x18,0xa0);
    if ((ushort)(auStack_1f8[0] - 10) < 4) {
      uVar5 = *(undefined2 *)((uint)(ushort)(auStack_1f8[0] - 10) * 2 + 0x2cde7290);
    }
    else {
      uVar5 = 0x37;
    }
    switch(auStack_1f8[0]) {
    case 10:
      uVar3 = FUN_0ca41974(0x2cca3508);
      uVar4 = FUN_0ca41974(0x2cc90654);
      break;
    case 0xb:
      uVar3 = FUN_0ca41974(0x2cca3520);
      uVar4 = FUN_0ca41974(0x2cca3538);
      break;
    case 0xc:
      uVar3 = FUN_0ca41974(0x2cca3550);
      uVar4 = FUN_0ca41974(0x2cca3564);
      break;
    case 0xd:
      uVar3 = FUN_0ca41974(0x2cca3578);
      uVar4 = FUN_0ca41974(0x2cca3590);
      break;
    case 0xe:
      uVar3 = FUN_0ca41974(0x2cca35a4);
      uVar4 = FUN_0ca41974(0x2cc906b4);
      break;
    case 0xf:
      uVar3 = FUN_0ca41974(0x2cca35bc);
      uVar4 = FUN_0ca41974(0x2cc906c8);
      break;
    default:
      uVar4 = 0;
      uVar3 = uVar4;
    }
    FUN_0c7dde48(param_1,0xc4,uVar5,uStack_1e8,uVar3);
    FUN_0c7dde48(param_1,0x146,uVar5,uStack_1a8,uVar4);
    func_0x0c595d88(param_1,0x20,0);
    func_0x0c5964b8(param_1,2);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cca2c68,0x2cc946f0,0x2cde7298);
  return;
}


