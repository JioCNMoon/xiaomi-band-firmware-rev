// FUN_0c0dcac0 @ 0xc0dcac0  (thumb)

void FUN_0c0dcac0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  
  piVar8 = param_1 + 0x52;
  if (param_1[0x52] == 1) {
    iVar5 = param_1[0x53];
    param_1[0x57] = *(int *)(iVar5 + 0x1c);
    uVar3 = *(uint *)(iVar5 + 0x20);
    param_1[0x58] = uVar3;
    *(undefined4 *)(iVar5 + 0x34) = 1;
    *(undefined4 *)(iVar5 + 0x38) = 1;
    *(undefined4 *)(iVar5 + 0x40) = *(undefined4 *)(iVar5 + 0x24);
    *(undefined4 *)(iVar5 + 0x44) = 1;
    uVar1 = *(uint *)(iVar5 + 0xc);
    *(undefined4 *)(iVar5 + 0x3c) = 1;
    uVar3 = uVar3 - uVar1 * (uVar3 / uVar1);
    if (uVar3 == 0) {
      uVar3 = uVar1;
    }
    *(uint *)(iVar5 + 0x48) = uVar3;
    param_1[0x59] = 1;
    param_1[0x5a] = 0;
  }
  else {
    if (3 < param_1[0x52] - 1U) {
      *(undefined4 *)(*param_1 + 0x14) = 0x1a;
      *(int *)(*param_1 + 0x18) = param_1[0x52];
      *(undefined4 *)(*param_1 + 0x1c) = 4;
      (**(code **)*param_1)();
    }
    param_1[0x57] = (param_1[7] + param_1[0x4d] * 8 + -1) / (param_1[0x4d] << 3);
    param_1[0x58] = (param_1[8] + param_1[0x4e] * 8 + -1) / (param_1[0x4e] << 3);
    param_1[0x59] = 0;
    piVar9 = piVar8;
    for (iVar5 = 0; iVar5 < param_1[0x52]; iVar5 = iVar5 + 1) {
      piVar9 = piVar9 + 1;
      iVar6 = *piVar9;
      uVar1 = *(uint *)(iVar6 + 8);
      uVar4 = *(uint *)(iVar6 + 0xc);
      *(uint *)(iVar6 + 0x40) = uVar1 * *(int *)(iVar6 + 0x24);
      iVar7 = uVar4 * uVar1;
      uVar3 = *(uint *)(iVar6 + 0x1c) - uVar1 * (*(uint *)(iVar6 + 0x1c) / uVar1);
      if (uVar3 == 0) {
        uVar3 = uVar1;
      }
      *(uint *)(iVar6 + 0x44) = uVar3;
      *(uint *)(iVar6 + 0x34) = uVar1;
      uVar3 = *(uint *)(iVar6 + 0x20) - uVar4 * (*(uint *)(iVar6 + 0x20) / uVar4);
      if (uVar3 == 0) {
        uVar3 = uVar4;
      }
      *(uint *)(iVar6 + 0x38) = uVar4;
      *(int *)(iVar6 + 0x3c) = iVar7;
      *(uint *)(iVar6 + 0x48) = uVar3;
      if (10 < param_1[0x59] + iVar7) {
        *(undefined4 *)(*param_1 + 0x14) = 0xd;
        (**(code **)*param_1)(param_1);
      }
      for (; 0 < iVar7; iVar7 = iVar7 + -1) {
        iVar6 = param_1[0x59];
        param_1[0x59] = iVar6 + 1;
        param_1[iVar6 + 0x5a] = iVar5;
      }
    }
  }
  for (iVar5 = 0; iVar5 < param_1[0x52]; iVar5 = iVar5 + 1) {
    piVar8 = piVar8 + 1;
    iVar6 = *piVar8;
    if (*(int *)(iVar6 + 0x4c) == 0) {
      uVar3 = *(uint *)(iVar6 + 0x10);
      if ((3 < uVar3) || (param_1[uVar3 + 0x29] == 0)) {
        *(undefined4 *)(*param_1 + 0x14) = 0x34;
        *(uint *)(*param_1 + 0x18) = uVar3;
        (**(code **)*param_1)(param_1);
      }
      uVar2 = (**(code **)param_1[1])(param_1,1,0x84,*(code **)param_1[1],param_4);
      func_0x0c4349f0(uVar2,param_1[uVar3 + 0x29],0x84);
      *(undefined4 *)(iVar6 + 0x4c) = uVar2;
    }
  }
  (**(code **)param_1[0x6f])(param_1);
  (**(code **)param_1[0x6b])(param_1);
  *(undefined4 *)param_1[0x6d] = *(undefined4 *)(param_1[0x6b] + 4);
  return;
}


