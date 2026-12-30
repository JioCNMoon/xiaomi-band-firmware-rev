// FUN_0c28296c @ 0xc28296c  (thumb)

int FUN_0c28296c(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  
  uVar8 = *(uint *)(param_1 + 0x30);
  uVar5 = *(uint *)(param_1 + 0x34);
  if (uVar5 < uVar8) {
    uVar5 = *(uint *)(param_1 + 0x2c);
  }
  uVar3 = *(uint *)(param_2 + 0x10);
  uVar6 = uVar5 - uVar8;
  if (uVar3 <= uVar5 - uVar8) {
    uVar6 = uVar3;
  }
  iVar7 = *(int *)(param_2 + 0xc);
  if ((uVar6 != 0) && (param_3 == -5)) {
    param_3 = 0;
  }
  *(uint *)(param_2 + 0x10) = uVar3 - uVar6;
  *(uint *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + uVar6;
  if (*(code **)(param_1 + 0x38) != (code *)0x0) {
    uVar1 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x3c),uVar8,uVar6);
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *(undefined4 *)(param_2 + 0x30) = uVar1;
  }
  func_0x0c4c8db0(iVar7,uVar8,uVar6);
  iVar9 = uVar8 + uVar6;
  iVar7 = iVar7 + uVar6;
  iVar10 = iVar7;
  if (*(int *)(param_1 + 0x2c) == iVar9) {
    iVar2 = *(int *)(param_1 + 0x28);
    if (iVar9 == *(int *)(param_1 + 0x34)) {
      *(int *)(param_1 + 0x34) = iVar2;
      uVar5 = 0;
      iVar4 = *(int *)(param_2 + 0x10);
      iVar9 = iVar2;
    }
    else {
      uVar8 = *(uint *)(param_2 + 0x10);
      uVar5 = *(int *)(param_1 + 0x34) - iVar2;
      if (uVar8 <= uVar5) {
        uVar5 = uVar8;
      }
      iVar4 = uVar8 - uVar5;
      iVar10 = iVar7 + uVar5;
      iVar9 = iVar2 + uVar5;
      if ((uVar5 != 0) && (param_3 == -5)) {
        param_3 = 0;
      }
    }
    *(int *)(param_2 + 0x10) = iVar4;
    *(uint *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + uVar5;
    if (*(code **)(param_1 + 0x38) != (code *)0x0) {
      uVar1 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x3c),iVar2,uVar5);
      *(undefined4 *)(param_1 + 0x3c) = uVar1;
      *(undefined4 *)(param_2 + 0x30) = uVar1;
    }
    func_0x0c4c8db0(iVar7,iVar2,uVar5);
  }
  *(int *)(param_2 + 0xc) = iVar10;
  *(int *)(param_1 + 0x30) = iVar9;
  return param_3;
}


