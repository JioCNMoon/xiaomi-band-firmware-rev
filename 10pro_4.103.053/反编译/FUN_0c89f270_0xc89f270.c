// FUN_0c89f270 @ 0xc89f270  (thumb)

int FUN_0c89f270(int param_1,int param_2)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  
  param_2 = param_2 - (uint)*(byte *)(param_1 + 0x8b0);
  if (*(code **)(param_1 + 0x8c) == (code *)0x0) {
    uVar7 = 0;
  }
  else {
    bVar1 = (**(code **)(param_1 + 0x8c))(param_1,param_2,*(undefined4 *)(param_1 + 0x88));
    uVar7 = (uint)bVar1;
  }
  iVar9 = param_1 + uVar7 * 4;
  if (*(int *)(iVar9 + 0xa8) != 0) {
    return *(int *)(iVar9 + 0xa8);
  }
  uVar8 = *(undefined4 *)(param_1 + 0x84);
  iVar3 = func_0x0c596478(uVar8);
  iVar6 = 0;
  if (0 < iVar3) {
    do {
      iVar5 = func_0x0c597210(uVar8,iVar6);
      iVar6 = iVar6 + 1;
      if (*(byte *)(iVar5 + 0x34) == uVar7) {
        func_0x0c5963f0(iVar5,*(undefined4 *)(param_1 + 0x7c));
        func_0x0c5964b8(iVar5,1);
        uVar8 = func_0x0c597210(iVar5,0);
        if (param_2 != *(int *)(iVar5 + 0x38)) {
          if (*(code **)(param_1 + 0x94) != (code *)0x0) {
            (**(code **)(param_1 + 0x94))(param_1,uVar8,param_2,*(undefined4 *)(param_1 + 0x88));
          }
          *(int *)(iVar5 + 0x38) = param_2;
        }
        goto LAB_0c89f30e;
      }
    } while (iVar3 != iVar6);
  }
  iVar5 = func_0x0c595fc8(0x2cdfaf04,*(undefined4 *)(param_1 + 0x7c));
  func_0x0c596460();
  uVar8 = (**(code **)(param_1 + 0x90))(iVar5,param_2,*(undefined4 *)(param_1 + 0x88));
  *(char *)(iVar5 + 0x34) = (char)uVar7;
  *(int *)(iVar5 + 0x38) = param_2;
LAB_0c89f30e:
  func_0x0c5974f0(uVar8);
  uVar4 = func_0x0c596fa0(uVar8);
  *(undefined4 *)(iVar9 + 0xa8) = uVar4;
  uVar2 = func_0x0c596100(uVar8,0,0x18);
  iVar6 = param_1 + uVar7 * 2;
  *(undefined2 *)(iVar6 + 0x4a8) = uVar2;
  uVar2 = func_0x0c596100(uVar8,0,0x19);
  *(undefined2 *)(iVar6 + 0x6a8) = uVar2;
  FUN_0c89f060(param_1,iVar5);
  return *(int *)(iVar9 + 0xa8);
}


