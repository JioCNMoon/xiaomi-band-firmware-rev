// FUN_0c2addc8 @ 0xc2addc8  (thumb)

int FUN_0c2addc8(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar6 = param_1[0x6d];
  if (*(int *)(iVar6 + 0x14) != 0) {
    return 2;
  }
  iVar1 = (**(code **)(param_1[0x6e] + 4))();
  if (iVar1 == 1) {
    if (*(int *)(iVar6 + 0x18) == 0) {
      if (*(int *)(iVar6 + 0x10) == 0) {
        *(undefined4 *)(*param_1 + 0x14) = 0x23;
        (**(code **)*param_1)(param_1);
      }
      FUN_0c2adad4(param_1);
      return 1;
    }
    if ((0xffdc < param_1[8]) || (0xffdc < param_1[7])) {
      *(undefined4 *)(*param_1 + 0x14) = 0x29;
      *(undefined4 *)(*param_1 + 0x18) = 0xffdc;
      (**(code **)*param_1)(param_1);
    }
    if (param_1[0x35] != 8) {
      *(undefined4 *)(*param_1 + 0x14) = 0xf;
      *(int *)(*param_1 + 0x18) = param_1[0x35];
      (**(code **)*param_1)(param_1);
    }
    iVar5 = param_1[9];
    if (10 < iVar5) {
      *(undefined4 *)(*param_1 + 0x14) = 0x1a;
      *(int *)(*param_1 + 0x18) = param_1[9];
      *(undefined4 *)(*param_1 + 0x1c) = 10;
      (**(code **)*param_1)(param_1);
      iVar5 = param_1[9];
    }
    iVar4 = 1;
    param_1[0x4d] = 1;
    param_1[0x4e] = 1;
    if (iVar5 < 1) {
      param_1[0x4f] = 8;
    }
    else {
      iVar8 = 0;
      iVar2 = 1;
      iVar7 = param_1[0x36];
      do {
        iVar9 = *(int *)(iVar7 + 8);
        if ((3 < iVar9 - 1U) || (3 < *(int *)(iVar7 + 0xc) - 1U)) {
          *(undefined4 *)(*param_1 + 0x14) = 0x12;
          (**(code **)*param_1)(param_1);
          iVar2 = param_1[0x4d];
          iVar4 = param_1[0x4e];
          iVar9 = *(int *)(iVar7 + 8);
          iVar5 = param_1[9];
        }
        if (iVar2 < iVar9) {
          iVar2 = iVar9;
        }
        param_1[0x4d] = iVar2;
        iVar8 = iVar8 + 1;
        if (iVar4 < *(int *)(iVar7 + 0xc)) {
          iVar4 = *(int *)(iVar7 + 0xc);
        }
        param_1[0x4e] = iVar4;
        iVar7 = iVar7 + 0x54;
      } while (iVar8 < iVar5);
      iVar2 = param_1[0x36];
      param_1[0x4f] = 8;
      if (0 < iVar5) {
        iVar5 = 0;
        do {
          *(undefined4 *)(iVar2 + 0x24) = 8;
          uVar3 = FUN_0c2bacd4(param_1[7] * *(int *)(iVar2 + 8),param_1[0x4d] << 3);
          *(undefined4 *)(iVar2 + 0x1c) = uVar3;
          uVar3 = FUN_0c2bacd4(param_1[8] * *(int *)(iVar2 + 0xc),param_1[0x4e] << 3);
          *(undefined4 *)(iVar2 + 0x20) = uVar3;
          *(undefined4 *)(param_1[0x69] + (iVar5 + 4) * 4 + 4) = 0;
          *(int *)(param_1[0x69] + iVar5 * 4 + 0x3c) = *(int *)(iVar2 + 0x1c) + -1;
          uVar3 = FUN_0c2bacd4(param_1[7] * *(int *)(iVar2 + 8),param_1[0x4d]);
          *(undefined4 *)(iVar2 + 0x28) = uVar3;
          uVar3 = FUN_0c2bacd4(param_1[8] * *(int *)(iVar2 + 0xc),param_1[0x4e]);
          *(undefined4 *)(iVar2 + 0x2c) = uVar3;
          *(undefined4 *)(iVar2 + 0x30) = 1;
          *(undefined4 *)(iVar2 + 0x4c) = 0;
          iVar5 = iVar5 + 1;
          iVar2 = iVar2 + 0x54;
        } while (iVar5 < param_1[9]);
        iVar4 = param_1[0x4e];
      }
    }
    iVar5 = FUN_0c2bacd4(param_1[8],iVar4 << 3);
    param_1[0x50] = iVar5;
    if ((param_1[0x52] < param_1[9]) || (param_1[0x37] != 0)) {
      *(undefined4 *)(param_1[0x6d] + 0x10) = 1;
    }
    else {
      *(undefined4 *)(param_1[0x6d] + 0x10) = 0;
    }
    *(undefined4 *)(iVar6 + 0x18) = 0;
  }
  else if (iVar1 == 2) {
    *(undefined4 *)(iVar6 + 0x14) = 1;
    if (*(int *)(iVar6 + 0x18) == 0) {
      if (param_1[0x26] <= param_1[0x24]) {
        return 2;
      }
      param_1[0x26] = param_1[0x24];
      return 2;
    }
    if (*(int *)(param_1[0x6e] + 0x10) == 0) {
      return 2;
    }
    *(undefined4 *)(*param_1 + 0x14) = 0x3b;
    (**(code **)*param_1)(param_1);
    return 2;
  }
  return iVar1;
}


