// FUN_0c1d78a0 @ 0xc1d78a0  (thumb)

int FUN_0c1d78a0(int param_1,byte *param_2,char *param_3)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  byte *pbVar7;
  char *pcVar8;
  int iVar9;
  undefined8 uVar10;
  
  bVar6 = *param_2;
  if (bVar6 != 0x5b) {
    iVar1 = func_0x0c4c85b0(param_2);
    if (((iVar1 == 0) || (9 < bVar6 - 0x30)) &&
       (iVar3 = FUN_0c1b48dc(*(undefined4 *)(param_1 + 0x10),param_2,iVar1), iVar3 != 0)) {
      return iVar3;
    }
    uVar10 = FUN_0c1d4b50(param_1,param_2,iVar1);
    if ((int)((ulonglong)uVar10 >> 0x20) == 6) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0c1b5f30(*(undefined4 *)(param_1 + 0x10),(int)uVar10);
    }
    return iVar1;
  }
  param_2 = param_2 + 1;
  iVar1 = func_0x0c4c85b0(param_2);
  pcVar8 = (char *)(iVar1 + -1);
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x38);
  if ((pcVar8 == (char *)(*(uint *)(*(int *)(iVar1 + 0x31c) + 4) & 0x7fffffff)) &&
     (param_3 = pcVar8, iVar3 = FUN_0c130b48(*(int *)(iVar1 + 0x31c) + 0x10,param_2), iVar3 == 0)) {
    return 199;
  }
  if ((pcVar8 == (char *)(*(uint *)(*(int *)(iVar1 + 800) + 4) & 0x7fffffff)) &&
     (param_3 = pcVar8, iVar3 = FUN_0c130b48(*(int *)(iVar1 + 800) + 0x10,param_2), iVar3 == 0)) {
    return 200;
  }
  if ((pcVar8 == (char *)(*(uint *)(*(int *)(iVar1 + 0x324) + 4) & 0x7fffffff)) &&
     (param_3 = pcVar8, iVar3 = FUN_0c130b48(*(int *)(iVar1 + 0x324) + 0x10,param_2), iVar3 == 0)) {
    return 0xc9;
  }
  if ((pcVar8 == (char *)(*(uint *)(*(int *)(iVar1 + 0x328) + 4) & 0x7fffffff)) &&
     (param_3 = pcVar8, iVar3 = FUN_0c130b48(*(int *)(iVar1 + 0x328) + 0x10,param_2), iVar3 == 0)) {
    return 0xca;
  }
  if ((pcVar8 == (char *)(*(uint *)(*(int *)(iVar1 + 0x32c) + 4) & 0x7fffffff)) &&
     (param_3 = pcVar8, iVar3 = FUN_0c130b48(*(int *)(iVar1 + 0x32c) + 0x10,param_2), iVar3 == 0)) {
    return 0xcb;
  }
  if ((pcVar8 == (char *)(*(uint *)(*(int *)(iVar1 + 0x330) + 4) & 0x7fffffff)) &&
     (param_3 = pcVar8, iVar3 = FUN_0c130b48(*(int *)(iVar1 + 0x330) + 0x10,param_2), iVar3 == 0)) {
    return 0xcc;
  }
  if ((pcVar8 == (char *)(*(uint *)(*(int *)(iVar1 + 0x334) + 4) & 0x7fffffff)) &&
     (param_3 = pcVar8, iVar3 = FUN_0c130b48(*(int *)(iVar1 + 0x334) + 0x10,param_2), iVar3 == 0)) {
    return 0xcd;
  }
  if ((pcVar8 == (char *)(*(uint *)(*(int *)(iVar1 + 0x338) + 4) & 0x7fffffff)) &&
     (param_3 = pcVar8, iVar3 = FUN_0c130b48(*(int *)(iVar1 + 0x338) + 0x10,param_2), iVar3 == 0)) {
    return 0xce;
  }
  if ((pcVar8 == (char *)(*(uint *)(*(int *)(iVar1 + 0x33c) + 4) & 0x7fffffff)) &&
     (param_3 = pcVar8, iVar3 = FUN_0c130b48(*(int *)(iVar1 + 0x33c) + 0x10,param_2), iVar3 == 0)) {
    return 0xcf;
  }
  if ((pcVar8 == (char *)(*(uint *)(*(int *)(iVar1 + 0x340) + 4) & 0x7fffffff)) &&
     (param_3 = pcVar8, iVar3 = FUN_0c130b48(*(int *)(iVar1 + 0x340) + 0x10,param_2), iVar3 == 0)) {
    return 0xd0;
  }
  if ((pcVar8 == (char *)(*(uint *)(*(int *)(iVar1 + 0x344) + 4) & 0x7fffffff)) &&
     (param_3 = pcVar8, iVar3 = FUN_0c130b48(*(int *)(iVar1 + 0x344) + 0x10,param_2), iVar3 == 0)) {
    return 0xd1;
  }
  if ((pcVar8 == (char *)(*(uint *)(*(int *)(iVar1 + 0x348) + 4) & 0x7fffffff)) &&
     (param_3 = pcVar8, iVar3 = FUN_0c130b48(*(int *)(iVar1 + 0x348) + 0x10,param_2), iVar3 == 0)) {
    return 0xd2;
  }
  if (((char *)(*(uint *)(*(int *)(iVar1 + 0x34c) + 4) & 0x7fffffff) == pcVar8) &&
     (iVar1 = FUN_0c130b48(*(int *)(iVar1 + 0x34c) + 0x10,param_2), param_3 = pcVar8, iVar1 == 0)) {
    return 0xd3;
  }
  uVar10 = heapcheck();
  iVar3 = (int)((ulonglong)uVar10 >> 0x20);
  iVar1 = (int)uVar10;
  iVar9 = *(int *)(iVar1 + 0x10);
  if (*(code **)(iVar9 + 0xa8) == (code *)0x0) {
    iVar4 = func_0x0c4c85b0(param_3);
    if (*param_3 == '.') {
      iVar5 = FUN_0c130c74(iVar3,0x2f);
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = iVar5 - iVar3;
      }
      pbVar2 = (byte *)FUN_0c1d3ac4(iVar1,iVar4 + 2 + iVar5);
      if (pbVar2 == (byte *)0x0) {
        return 0;
      }
      func_0x0c4c8db0(pbVar2,iVar3,iVar5);
      pbVar2[iVar5] = 0;
      if (*param_3 == '.') {
        bVar6 = *pbVar2;
        do {
          if (param_3[1] == '/') {
            param_3 = param_3 + 2;
          }
          else {
            if ((param_3[1] != '.') || (param_3[2] != '/')) break;
            if (bVar6 == 0) goto LAB_0c1d7bf4;
            iVar3 = FUN_0c130c74(pbVar2);
            pbVar7 = pbVar2;
            if (iVar3 != 0) {
              pbVar7 = (byte *)(iVar3 + 1);
            }
            if (((*pbVar7 == 0x2e) && (pbVar7[1] == 0)) ||
               ((*pbVar7 == 0x2e && ((pbVar7[1] == 0x2e && (pbVar7[2] == 0)))))) goto LAB_0c1d7c56;
            if (pbVar2 < pbVar7) {
              pbVar7 = pbVar7 + -1;
            }
            *pbVar7 = 0;
            bVar6 = *pbVar2;
            param_3 = param_3 + 3;
          }
        } while (*param_3 == '.');
      }
      else {
        bVar6 = *pbVar2;
      }
      if (bVar6 != 0) {
LAB_0c1d7c56:
        iVar3 = func_0x0c4c85b0(pbVar2);
        *(undefined2 *)(pbVar2 + iVar3) = uRam2cb47aa8;
      }
LAB_0c1d7bf4:
      cz0J(pbVar2,param_3);
    }
    else {
      pbVar2 = (byte *)FUN_0c1d3ac4(iVar1,iVar4 + 1);
      if (pbVar2 == (byte *)0x0) {
        return 0;
      }
      func_0x0c4c8db0(pbVar2,param_3,iVar4);
      pbVar2[iVar4] = 0;
    }
  }
  else {
    pbVar2 = (byte *)(**(code **)(iVar9 + 0xa8))();
    if (pbVar2 == (byte *)0x0) {
      return 0;
    }
  }
  iVar3 = func_0x0c4c85b0(pbVar2);
  if (((iVar3 != 0) && (*pbVar2 - 0x30 < 10)) ||
     (iVar4 = FUN_0c1b48dc(*(undefined4 *)(iVar1 + 0x10),pbVar2,iVar3), iVar4 == 0)) {
    uVar10 = FUN_0c1d4b50(iVar1,pbVar2,iVar3);
    if (((int)((ulonglong)uVar10 >> 0x20) == 6) ||
       (iVar4 = FUN_0c1b5f30(*(undefined4 *)(iVar1 + 0x10),(int)uVar10), iVar4 == 0))
    goto LAB_0c1d7c08;
  }
  for (iVar3 = *(int *)(iVar1 + 0xe4); iVar3 != iVar1 + 0xe0; iVar3 = *(int *)(iVar3 + 4)) {
    if (iVar4 == *(int *)(iVar3 + -4)) {
      (**(code **)(*(int *)(iVar1 + 0x10) + 4))(*(int *)(iVar1 + 0x10) + 0x10,pbVar2);
      if (0xd3 < iVar4) {
        FUN_0c1b64b4(*(undefined4 *)(iVar1 + 0x10),iVar4);
      }
      return iVar3 + -8;
    }
  }
  if (0xd3 < iVar4) {
    FUN_0c1b64b4(*(undefined4 *)(iVar1 + 0x10),iVar4);
  }
  if (*(code **)(iVar9 + 0xac) != (code *)0x0) {
    iVar3 = (**(code **)(iVar9 + 0xac))(iVar1,pbVar2,*(undefined4 *)(iVar9 + 0xb0));
    (**(code **)(*(int *)(iVar1 + 0x10) + 4))(*(int *)(iVar1 + 0x10) + 0x10,pbVar2);
    return iVar3;
  }
  FUN_0c1ce8e8(iVar1,0x2cb3b49c,pbVar2);
LAB_0c1d7c08:
  (**(code **)(*(int *)(iVar1 + 0x10) + 4))(*(int *)(iVar1 + 0x10) + 0x10,pbVar2);
  return 0;
}


