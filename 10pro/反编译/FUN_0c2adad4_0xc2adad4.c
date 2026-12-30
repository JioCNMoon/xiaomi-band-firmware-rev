// FUN_0c2adad4 @ 0xc2adad4  (thumb)

void FUN_0c2adad4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  
  if (param_1[0x52] == 1) {
    iVar1 = param_1[0x53];
    param_1[0x57] = *(int *)(iVar1 + 0x1c);
    uVar5 = *(uint *)(iVar1 + 0x20);
    param_1[0x58] = uVar5;
    uVar2 = *(uint *)(iVar1 + 0xc);
    *(undefined4 *)(iVar1 + 0x3c) = 1;
    *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(iVar1 + 0x24);
    uVar5 = uVar5 - uVar2 * (uVar5 / uVar2);
    if (uVar5 != 0) {
      uVar2 = uVar5;
    }
    *(undefined4 *)(iVar1 + 0x34) = 1;
    *(undefined4 *)(iVar1 + 0x38) = 1;
    *(undefined4 *)(iVar1 + 0x44) = 1;
    *(uint *)(iVar1 + 0x48) = uVar2;
    iVar1 = param_1[0x52];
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
    iVar1 = FUN_0c2bacd4(param_1[7],param_1[0x4d] << 3);
    iVar6 = 0;
    param_1[0x57] = iVar1;
    iVar1 = FUN_0c2bacd4(param_1[8],param_1[0x4e] << 3);
    param_1[0x58] = iVar1;
    param_1[0x59] = 0;
    if (param_1[0x52] < 1) goto LAB_0c2adc20;
    piVar8 = param_1 + 0x52;
    do {
      piVar8 = piVar8 + 1;
      iVar1 = *piVar8;
      uVar5 = *(uint *)(iVar1 + 8);
      uVar2 = *(uint *)(iVar1 + 0xc);
      iVar7 = uVar2 * uVar5;
      uVar9 = *(uint *)(iVar1 + 0x1c) - uVar5 * (*(uint *)(iVar1 + 0x1c) / uVar5);
      *(int *)(iVar1 + 0x3c) = iVar7;
      *(uint *)(iVar1 + 0x40) = uVar5 * *(int *)(iVar1 + 0x24);
      uVar4 = *(uint *)(iVar1 + 0x20) - uVar2 * (*(uint *)(iVar1 + 0x20) / uVar2);
      *(uint *)(iVar1 + 0x34) = uVar5;
      *(uint *)(iVar1 + 0x38) = uVar2;
      if (uVar9 != 0) {
        uVar5 = uVar9;
      }
      if (uVar4 != 0) {
        uVar2 = uVar4;
      }
      *(uint *)(iVar1 + 0x44) = uVar5;
      *(uint *)(iVar1 + 0x48) = uVar2;
      if (10 < param_1[0x59] + iVar7) {
        *(undefined4 *)(*param_1 + 0x14) = 0xd;
        (**(code **)*param_1)(param_1);
      }
      if (0 < iVar7) {
        iVar1 = param_1[0x59];
        param_1[iVar1 + 0x5a] = iVar6;
        if (((((iVar7 + -1 != 0) && (param_1[iVar1 + 0x5b] = iVar6, iVar7 != 2)) &&
             (param_1[iVar1 + 0x5c] = iVar6, iVar7 != 3)) &&
            ((param_1[iVar1 + 0x5d] = iVar6, iVar7 != 4 &&
             (param_1[iVar1 + 0x5e] = iVar6, iVar7 != 5)))) &&
           ((param_1[iVar1 + 0x5f] = iVar6, iVar7 != 6 &&
            ((param_1[iVar1 + 0x60] = iVar6, iVar7 != 7 &&
             (param_1[iVar1 + 0x61] = iVar6, iVar7 != 8)))))) {
          param_1[iVar1 + 0x62] = iVar6;
          if (iVar7 != 9) {
            param_1[iVar1 + 99] = iVar6;
          }
        }
        param_1[0x59] = iVar7 + -1 + iVar1 + 1;
      }
      iVar1 = param_1[0x52];
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar1);
  }
  if (0 < iVar1) {
    iVar6 = param_1[0x53];
    if (*(int *)(iVar6 + 0x4c) == 0) {
      uVar2 = *(uint *)(iVar6 + 0x10);
      if ((3 < uVar2) || (param_1[uVar2 + 0x29] == 0)) {
        *(undefined4 *)(*param_1 + 0x14) = 0x34;
        *(uint *)(*param_1 + 0x18) = uVar2;
        (**(code **)*param_1)(param_1);
      }
      uVar3 = (**(code **)param_1[1])(param_1,1,0x84,*(code **)param_1[1],param_4);
      func_0x0c4c8db0(uVar3,param_1[uVar2 + 0x29],0x84);
      *(undefined4 *)(iVar6 + 0x4c) = uVar3;
      iVar1 = param_1[0x52];
    }
    if (1 < iVar1) {
      iVar6 = param_1[0x54];
      if (*(int *)(iVar6 + 0x4c) == 0) {
        uVar2 = *(uint *)(iVar6 + 0x10);
        if ((3 < uVar2) || (param_1[uVar2 + 0x29] == 0)) {
          *(undefined4 *)(*param_1 + 0x14) = 0x34;
          *(uint *)(*param_1 + 0x18) = uVar2;
          (**(code **)*param_1)(param_1);
        }
        uVar3 = (**(code **)param_1[1])(param_1,1,0x84);
        func_0x0c4c8db0(uVar3,param_1[uVar2 + 0x29],0x84);
        *(undefined4 *)(iVar6 + 0x4c) = uVar3;
        iVar1 = param_1[0x52];
      }
      if (2 < iVar1) {
        iVar6 = param_1[0x55];
        if (*(int *)(iVar6 + 0x4c) == 0) {
          uVar2 = *(uint *)(iVar6 + 0x10);
          if ((3 < uVar2) || (param_1[uVar2 + 0x29] == 0)) {
            *(undefined4 *)(*param_1 + 0x14) = 0x34;
            *(uint *)(*param_1 + 0x18) = uVar2;
            (**(code **)*param_1)(param_1);
          }
          uVar3 = (**(code **)param_1[1])(param_1,1,0x84);
          func_0x0c4c8db0(uVar3,param_1[uVar2 + 0x29],0x84);
          *(undefined4 *)(iVar6 + 0x4c) = uVar3;
          iVar1 = param_1[0x52];
        }
        if ((3 < iVar1) && (iVar1 = param_1[0x56], *(int *)(iVar1 + 0x4c) == 0)) {
          uVar2 = *(uint *)(iVar1 + 0x10);
          if ((3 < uVar2) || (param_1[uVar2 + 0x29] == 0)) {
            *(undefined4 *)(*param_1 + 0x14) = 0x34;
            *(uint *)(*param_1 + 0x18) = uVar2;
            (**(code **)*param_1)(param_1);
          }
          uVar3 = (**(code **)param_1[1])(param_1,1,0x84);
          func_0x0c4c8db0(uVar3,param_1[uVar2 + 0x29],0x84);
          *(undefined4 *)(iVar1 + 0x4c) = uVar3;
        }
      }
    }
  }
LAB_0c2adc20:
  (**(code **)param_1[0x6f])(param_1);
  (**(code **)param_1[0x6b])(param_1);
  *(undefined4 *)param_1[0x6d] = *(undefined4 *)(param_1[0x6b] + 4);
  return;
}


