// FUN_0c7c0b5c @ 0xc7c0b5c  (thumb)

void FUN_0c7c0b5c(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  if (param_2 != 0x12) {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x44);
  if ((iVar6 != 0) && (*(int *)(iVar6 + 0x18) != 0)) {
    func_0x0c5972e8();
    uVar7 = *(undefined4 *)(iVar6 + 0x18);
    uVar1 = func_0x0c597210(uVar7,0);
    uVar1 = FUN_0c77e064(uVar7,uVar1);
    uVar2 = FUN_0c77e0cc();
    func_0x0c596078(uVar1,0);
    uVar3 = FUN_0c89e6c8(uVar1);
    FUN_0c89e70c(uVar3,2);
    func_0x0c596248(uVar3,0x150,0x1a8);
    func_0x0c597290(uVar3,2,0,0x38);
    func_0x0c596f60(uVar3,0);
    func_0x0c597288(uVar3,0);
    func_0x0c5975c0(uVar3,0);
    func_0x0c595bc8(uVar3,0);
    func_0x0c596568(uVar3,0);
    func_0x0c595d88(uVar3,0);
    func_0x0c596568(uVar3,0);
    func_0x0c595d88(uVar3,0x70,0);
    func_0x0c596f00(uVar3,0xc,0);
    func_0x0c596128(uVar3,1);
    func_0x0c595d68(uVar3,0,2);
    *(undefined4 *)(iVar6 + 0x1c) = uVar3;
    uVar4 = (**(code **)(iRam200eb21c + 0x24))(0xf);
    FUN_0c77e090(uVar1,uVar2,uVar4);
    for (iVar5 = func_0x0c597308(iVar6 + 0xc); iVar5 != 0;
        iVar5 = func_0x0c597628(iVar6 + 0xc,iVar5)) {
      FUN_0c7c0128(iVar6,uVar3,iVar5);
    }
    uVar1 = func_0x0c5965a8(uVar7);
    func_0x0c597290(uVar1,5,0);
    func_0x0c5963e8(uVar1,0x2cc9d110);
    uVar1 = FUN_0c8753e0(uVar7);
    func_0x0c596cf0(uVar1,0x40000);
    func_0x0c597018(uVar1,0,0x20);
    func_0x0c596248(uVar1,0xa0,0x58);
    func_0x0c597238(uVar1,100,0);
    FUN_0c87552c(uVar1,0x4788ff);
    FUN_0c875458(uVar1,0x2cc9d138);
    func_0x0c597290(uVar1,5,0,0xfffffffc);
    (*(code *)0x2c6c0d)(uVar1,0xc7c03e5,4,0);
    return;
  }
  return;
}


