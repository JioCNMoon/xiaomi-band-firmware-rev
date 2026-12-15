// FUN_0c2b49b0 @ 0xc2b49b0  (thumb)

undefined4 FUN_0c2b49b0(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int aiStack_1c [2];
  
  if (param_1 == (int *)0x0) {
    return 1;
  }
  if (*param_1 != 0xbab1e) {
    return 1;
  }
  if ((param_2 == (int *)0x0) || (*param_2 != -0x3f212453)) {
    return 2;
  }
  if ((int *)param_2[0x1e] == (int *)0x0) {
    return 0;
  }
  if ((int *)param_2[0x1e] != param_1) {
    return 2;
  }
  if ((int)((uint)*(byte *)((int)param_1 + 0x10d) << 0x1d) < 0) {
    return 8;
  }
  if (*(byte *)(param_2 + 0xd) < 0xf) {
    param_1[4] = param_1[4] + -1;
  }
  if ((param_2[6] != 0) &&
     ((5 < *(byte *)(param_2 + 0xd) - 9 || (FUN_0c2991a8(param_2[6],2), param_2[6] != 0)))) {
    FUN_0c2b43ac(param_2,*(undefined1 *)((int)param_2 + 0x35));
  }
  FUN_0c2b4940(param_2);
  if (param_2[7] != 0) {
    if ((char)param_2[0xd] == '\x01') {
      piVar1 = param_1 + 9;
    }
    else {
      piVar1 = param_1 + 0xd;
    }
    FUN_0c2ad9f0(piVar1,param_2 + 7,0);
  }
  if (((char)param_2[0xd] != '\x01') && ((char)param_2[0xd] != '\x10')) {
    if (param_2[5] == 0) {
      param_1[1] = param_2[4];
    }
    else {
      *(int *)(param_2[5] + 0x10) = param_2[4];
    }
    if (param_2[4] == 0) {
      param_1[2] = param_2[5];
    }
    else {
      *(int *)(param_2[4] + 0x14) = param_2[5];
    }
    param_2[4] = 0;
    param_2[5] = 0;
  }
  if ((char)param_2[0x1d] == '\x01') {
    param_2[0x1c] = 0;
    *(undefined1 *)(param_2 + 0x1d) = 0;
  }
  FUN_0c2a4750(param_2 + 0x33a);
  *(undefined1 *)(param_2 + 0xd) = 0xf;
  FUN_0c2b3000(param_1,param_2);
  iVar5 = param_2[6];
  if (iVar5 != 0) {
    FUN_0c297304(iVar5,param_2);
    FUN_0c2ad9f0(iVar5 + 0x1e8,param_2 + 10,0);
  }
  param_2[6] = 0;
  if ((((*(char *)((int)param_2 + 0x65a) != '\0') && (param_2[0x1f] == 0)) &&
      (iVar5 = FUN_0c299104(param_2,aiStack_1c), iVar5 != -1)) && (aiStack_1c[0] != 0)) {
    FUN_0c2977bc(param_2,aiStack_1c[0],1);
    FUN_0c2c1404(param_2,aiStack_1c[0],1);
  }
  if (param_2[0x207] != -1 || param_2[0x206] != -1) {
    FUN_0c297898(param_2,param_2[0x200],0,0xc2b33dd);
  }
  param_2[0x200] = 0;
  param_2[0x1e] = 0;
  for (piVar1 = (int *)param_1[5]; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[2]) {
    if (*(int **)(*piVar1 + 0x10) == param_2) {
      FUN_0c2ad9f0(param_1 + 5,piVar1,0);
      break;
    }
  }
  piVar1 = (int *)param_1[9];
  param_1[3] = param_1[3] + -1;
  if (piVar1 != (int *)0x0) {
    iVar5 = *piVar1;
    *(undefined4 *)(iVar5 + 0x10) = 0;
    if (param_1[1] == 0) {
      *(undefined4 *)(iVar5 + 0x14) = 0;
      param_1[1] = iVar5;
    }
    else {
      iVar4 = param_1[2];
      *(int *)(iVar4 + 0x10) = iVar5;
      *(int *)(iVar5 + 0x14) = iVar4;
    }
    param_1[2] = iVar5;
    if (*(char *)(iVar5 + 0x34) != '\x02') {
      *(undefined1 *)(iVar5 + 0x34) = 2;
      FUN_0c2bfbf4(iVar5);
    }
    FUN_0c2ad9f0(param_1 + 9,piVar1,0);
    FUN_0c2b4048(iVar5,8,0,0,8);
    *(byte *)(iVar5 + 0xce1) = *(byte *)(iVar5 + 0xce1) | 0x10;
  }
  if (param_1[0x39] == 0) {
    return 0;
  }
  if ((int)((uint)*(byte *)((int)param_1 + 0x10d) << 0x1c) < 0) {
    return 0;
  }
  if (param_1[0x1b] == 0) {
    aiStack_1c[0] = -1;
  }
  else {
    FUN_0c2b3410(param_1,aiStack_1c);
    if (-1 < aiStack_1c[0]) {
      iVar5 = param_1[0x1b];
      if ((*(int *)(iVar5 + 0x14) == param_1[0x3d] && *(int *)(iVar5 + 0x10) == param_1[0x3c]) &&
         (*(int *)(iVar5 + 0x18) == param_1[0x3e])) {
        return 0;
      }
      iVar4 = *(int *)(iVar5 + 0x14);
      iVar2 = *(int *)(iVar5 + 0x18);
      iVar3 = *(int *)(iVar5 + 0x1c);
      param_1[0x3c] = *(int *)(iVar5 + 0x10);
      param_1[0x3d] = iVar4;
      param_1[0x3e] = iVar2;
      param_1[0x3f] = iVar3;
      *(byte *)((int)param_1 + 0x10d) = *(byte *)((int)param_1 + 0x10d) | 4;
      iVar5 = (*(code *)param_1[0x39])(param_1,aiStack_1c[0],param_1[0x3a]);
      *(byte *)((int)param_1 + 0x10d) = *(byte *)((int)param_1 + 0x10d) & 0xfb;
      if (iVar5 != -1) {
        return 0;
      }
      goto LAB_0c2b4014;
    }
  }
  if ((param_1[0x3c] != 0 || param_1[0x3d] != 0) || (param_1[0x3e] != 0)) {
    *(byte *)((int)param_1 + 0x10d) = *(byte *)((int)param_1 + 0x10d) | 4;
    param_1[0x3c] = 0;
    param_1[0x3d] = 0;
    param_1[0x3e] = 0;
    iVar5 = (*(code *)param_1[0x39])(param_1,0xffffffff,param_1[0x3a]);
    *(byte *)((int)param_1 + 0x10d) = *(byte *)((int)param_1 + 0x10d) & 0xfb;
    if (iVar5 == -1) {
LAB_0c2b4014:
      *(byte *)((int)param_1 + 0x10d) = *(byte *)((int)param_1 + 0x10d) | 8;
      return 0xb;
    }
  }
  return 0;
}


