// FUN_0c0dcc68 @ 0xc0dcc68  (thumb)

int FUN_0c0dcc68(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = param_1[0x6d];
  if (*(int *)(iVar4 + 0x14) == 0) {
    iVar1 = (**(code **)(param_1[0x6e] + 4))();
    if (iVar1 == 1) {
      if (*(int *)(iVar4 + 0x18) != 0) {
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
        if (10 < param_1[9]) {
          *(undefined4 *)(*param_1 + 0x14) = 0x1a;
          *(int *)(*param_1 + 0x18) = param_1[9];
          *(undefined4 *)(*param_1 + 0x1c) = 10;
          (**(code **)*param_1)(param_1);
        }
        iVar5 = 0;
        param_1[0x4d] = 1;
        param_1[0x4e] = 1;
        iVar1 = param_1[0x36];
        while (iVar5 < param_1[9]) {
          if ((3 < *(int *)(iVar1 + 8) - 1U) || (3 < *(int *)(iVar1 + 0xc) - 1U)) {
            *(undefined4 *)(*param_1 + 0x14) = 0x12;
            (**(code **)*param_1)(param_1);
          }
          iVar3 = *(int *)(iVar1 + 8);
          iVar2 = param_1[0x4d];
          iVar5 = iVar5 + 1;
          if (iVar3 <= iVar2) {
            param_1[0x4d] = iVar2;
          }
          if (iVar2 < iVar3) {
            param_1[0x4d] = iVar3;
          }
          iVar3 = *(int *)(iVar1 + 0xc);
          iVar2 = param_1[0x4e];
          iVar1 = iVar1 + 0x54;
          if (iVar3 <= iVar2) {
            param_1[0x4e] = iVar2;
          }
          if (iVar2 < iVar3) {
            param_1[0x4e] = iVar3;
          }
        }
        iVar5 = param_1[0x36];
        param_1[0x4f] = 8;
        for (iVar1 = 0; iVar1 < param_1[9]; iVar1 = iVar1 + 1) {
          *(undefined4 *)(iVar5 + 0x24) = 8;
          *(int *)(iVar5 + 0x1c) =
               (*(int *)(iVar5 + 8) * param_1[7] + param_1[0x4d] * 8 + -1) / (param_1[0x4d] << 3);
          *(int *)(iVar5 + 0x20) =
               (*(int *)(iVar5 + 0xc) * param_1[8] + param_1[0x4e] * 8 + -1) / (param_1[0x4e] << 3);
          *(undefined4 *)(param_1[0x69] + (iVar1 + 4) * 4 + 4) = 0;
          *(int *)(param_1[0x69] + iVar1 * 4 + 0x3c) = *(int *)(iVar5 + 0x1c) + -1;
          *(int *)(iVar5 + 0x28) =
               (*(int *)(iVar5 + 8) * param_1[7] + param_1[0x4d] + -1) / param_1[0x4d];
          iVar2 = param_1[0x4e];
          iVar3 = param_1[8];
          *(undefined4 *)(iVar5 + 0x4c) = 0;
          *(int *)(iVar5 + 0x2c) = (*(int *)(iVar5 + 0xc) * iVar3 + iVar2 + -1) / iVar2;
          *(undefined4 *)(iVar5 + 0x30) = 1;
          iVar5 = iVar5 + 0x54;
        }
        param_1[0x50] = (param_1[8] + param_1[0x4e] * 8 + -1) / (param_1[0x4e] << 3);
        if (param_1[0x52] < param_1[9]) {
          iVar1 = 1;
        }
        else {
          iVar1 = param_1[0x37];
          if (iVar1 != 0) {
            iVar1 = 1;
          }
        }
        *(int *)(param_1[0x6d] + 0x10) = iVar1;
        *(undefined4 *)(iVar4 + 0x18) = 0;
        return 1;
      }
      if (*(int *)(iVar4 + 0x10) == 0) {
        *(undefined4 *)(*param_1 + 0x14) = 0x23;
        (**(code **)*param_1)(param_1);
      }
      FUN_0c0dcac0(param_1);
      return 1;
    }
    if (iVar1 != 2) {
      return iVar1;
    }
    *(undefined4 *)(iVar4 + 0x14) = 1;
    if (*(int *)(iVar4 + 0x18) == 0) {
      if (param_1[0x24] < param_1[0x26]) {
        param_1[0x26] = param_1[0x24];
        return 2;
      }
    }
    else if (*(int *)(param_1[0x6e] + 0x10) != 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0x3b;
      (**(code **)*param_1)(param_1);
      return 2;
    }
  }
  return 2;
}


