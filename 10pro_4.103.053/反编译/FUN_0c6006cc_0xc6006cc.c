// FUN_0c6006cc @ 0xc6006cc  (thumb)

void FUN_0c6006cc(int param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if (iRam201052f4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc464e8,0x2cc454b0,0x2cdc4f38);
  }
  else {
    if (param_1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc46668,0x2cc454b0,0x2cdc4f38);
      return;
    }
    puVar1 = (uint *)func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x5c));
    uVar5 = *puVar1;
    iVar2 = func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x5c));
    uVar6 = *(uint *)(iVar2 + 4);
    iVar2 = func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x5c));
    uVar7 = *(uint *)(iVar2 + 0xc);
    if (uVar5 == 0) {
      uVar5 = 0;
    }
    else {
      iVar2 = func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x58));
      uVar5 = (uint)(*(int *)(iVar2 + 4) * 100) / uVar5;
    }
    if (uVar6 != 0) {
      iVar2 = func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x58));
      uVar6 = (uint)(*(int *)(iVar2 + 0x6c) * 100) / uVar6;
    }
    if (uVar7 != 0) {
      iVar2 = func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x58));
      uVar7 = (uint)(*(int *)(iVar2 + 0x13c) * 100) / uVar7;
    }
    uVar3 = FUN_0c600608(param_1);
    uVar4 = func_0x0c5965a8();
    func_0x0c5963e8(uVar4,0x2cc466d4);
    func_0x0c597290(uVar4,2,0,0x52);
    iVar2 = func_0x0c5965a8(uVar3);
    FUN_0c5ff3c8(iVar2,0x13c,uVar5,uVar6,uVar7,1,0,0,0);
    if (iVar2 != 0) {
      func_0x0c597290(iVar2,2,0,0x52);
    }
    *(int *)(iRam201052f4 + 0x2c) = iVar2;
  }
  return;
}


