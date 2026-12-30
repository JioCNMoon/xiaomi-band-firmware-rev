// FUN_0c0ccbf8 @ 0xc0ccbf8  (thumb)

int FUN_0c0ccbf8(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  uVar4 = *(uint *)(param_1 + 0x30);
  uVar3 = *(uint *)(param_1 + 0x34);
  if (uVar3 < uVar4) {
    uVar3 = *(uint *)(param_1 + 0x2c);
  }
  uVar2 = *(uint *)(param_2 + 0x10);
  uVar6 = uVar3 - uVar4;
  if (uVar2 <= uVar3 - uVar4) {
    uVar6 = uVar2;
  }
  iVar7 = *(int *)(param_2 + 0xc);
  if ((uVar6 != 0) && (param_3 == -5)) {
    param_3 = 0;
  }
  *(uint *)(param_2 + 0x10) = uVar2 - uVar6;
  *(uint *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + uVar6;
  if (*(code **)(param_1 + 0x38) != (code *)0x0) {
    uVar1 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x3c),uVar4,uVar6);
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *(undefined4 *)(param_2 + 0x30) = uVar1;
  }
  func_0x0c4349f0(iVar7,uVar4,uVar6);
  iVar5 = uVar4 + uVar6;
  iVar7 = iVar7 + uVar6;
  if (*(int *)(param_1 + 0x2c) == iVar5) {
    iVar5 = *(int *)(param_1 + 0x28);
    if (*(int *)(param_1 + 0x2c) == *(int *)(param_1 + 0x34)) {
      *(int *)(param_1 + 0x34) = iVar5;
    }
    uVar4 = *(uint *)(param_2 + 0x10);
    uVar3 = *(int *)(param_1 + 0x34) - iVar5;
    if (uVar4 <= uVar3) {
      uVar3 = uVar4;
    }
    if ((uVar3 != 0) && (param_3 == -5)) {
      param_3 = 0;
    }
    *(uint *)(param_2 + 0x10) = uVar4 - uVar3;
    *(uint *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + uVar3;
    if (*(code **)(param_1 + 0x38) != (code *)0x0) {
      uVar1 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x3c),iVar5,uVar3);
      *(undefined4 *)(param_1 + 0x3c) = uVar1;
      *(undefined4 *)(param_2 + 0x30) = uVar1;
    }
    func_0x0c4349f0(iVar7,iVar5,uVar3);
    iVar7 = iVar7 + uVar3;
    iVar5 = iVar5 + uVar3;
  }
  *(int *)(param_2 + 0xc) = iVar7;
  *(int *)(param_1 + 0x30) = iVar5;
  return param_3;
}


