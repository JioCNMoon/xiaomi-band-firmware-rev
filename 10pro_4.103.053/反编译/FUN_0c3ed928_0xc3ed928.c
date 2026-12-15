// FUN_0c3ed928 @ 0xc3ed928  (thumb)

int FUN_0c3ed928(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *(int *)(param_1 + 0x128);
  if (iVar2 != 0) {
    *(int *)(param_1 + 300) = iVar2;
    FUN_0c9c1eac(iVar2,*(int *)(param_1 + 0x130) - iVar2,param_3,param_4,param_4);
  }
  iVar2 = *(int *)(param_1 + 0x11c);
  if (iVar2 != 0) {
    *(int *)(param_1 + 0x120) = iVar2;
    FUN_0c9c1eac(iVar2,*(int *)(param_1 + 0x124) - iVar2);
  }
  iVar2 = *(int *)(param_1 + 0x110);
  if (iVar2 != 0) {
    *(int *)(param_1 + 0x114) = iVar2;
    FUN_0c9c1eac(iVar2,*(int *)(param_1 + 0x118) - iVar2);
  }
  iVar2 = *(int *)(param_1 + 0x104);
  if (iVar2 != 0) {
    *(int *)(param_1 + 0x108) = iVar2;
    FUN_0c9c1eac(iVar2,*(int *)(param_1 + 0x10c) - iVar2);
  }
  iVar2 = *(int *)(param_1 + 0xf8);
  if (iVar2 != 0) {
    *(int *)(param_1 + 0xfc) = iVar2;
    FUN_0c9c1eac(iVar2,*(int *)(param_1 + 0x100) - iVar2);
  }
  piVar1 = (int *)*(int *)(param_1 + 0xec);
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    FUN_0c9c1eac(piVar1,0x38);
    piVar1 = (int *)iVar2;
  }
  iVar2 = *(int *)(param_1 + 0xe4);
  *(undefined4 *)(param_1 + 0xe4) = 0;
  if (iVar2 != 0) {
    FUN_0c9c1eac(iVar2,*(int *)(param_1 + 0xe8) << 2);
  }
  iVar2 = *(int *)(param_1 + 0xd8);
  if (iVar2 != 0) {
    *(int *)(param_1 + 0xdc) = iVar2;
    FUN_0c9c1eac(iVar2,*(int *)(param_1 + 0xe0) - iVar2);
  }
  iVar2 = *(int *)(param_1 + 0xcc);
  if (iVar2 != 0) {
    *(int *)(param_1 + 0xd0) = iVar2;
    FUN_0c9c1eac(iVar2,*(int *)(param_1 + 0xd4) - iVar2);
  }
  iVar2 = *(int *)(param_1 + 0xc0);
  if (iVar2 != 0) {
    *(int *)(param_1 + 0xc4) = iVar2;
    FUN_0c9c1eac(iVar2,*(int *)(param_1 + 200) - iVar2);
  }
  piVar1 = (int *)*(int *)(param_1 + 0xb4);
  while (piVar1 != (int *)0x0) {
    piVar3 = (int *)*piVar1;
    iVar2 = piVar1[0x16];
    if (iVar2 != 0) {
      if ((int)((uint)*(byte *)(iVar2 + 0x34) << 0x1f) < 0) {
        FUN_0c9c1eac(*(undefined4 *)(iVar2 + 0x3c),*(uint *)(iVar2 + 0x34) & 0xfffffffe);
      }
      FUN_0c9c1eac(iVar2,0x58);
    }
    iVar2 = piVar1[0x17];
    if (iVar2 != 0) {
      if ((int)((uint)*(byte *)(iVar2 + 0x34) << 0x1f) < 0) {
        FUN_0c9c1eac(*(undefined4 *)(iVar2 + 0x3c),*(uint *)(iVar2 + 0x34) & 0xfffffffe);
      }
      FUN_0c9c1eac(iVar2,0x58);
    }
    if ((int)((uint)*(byte *)(piVar1 + 5) << 0x1f) < 0) {
      FUN_0c9c1eac(piVar1[7],piVar1[5] & 0xfffffffe);
    }
    if ((int)((uint)(byte)piVar1[2] << 0x1f) < 0) {
      FUN_0c9c1eac(piVar1[4],piVar1[2] & 0xfffffffe);
      FUN_0c9c1eac(piVar1,0x60);
      piVar1 = piVar3;
    }
    else {
      FUN_0c9c1eac(piVar1,0x60);
      piVar1 = piVar3;
    }
  }
  iVar2 = *(int *)(param_1 + 0xac);
  *(undefined4 *)(param_1 + 0xac) = 0;
  if (iVar2 != 0) {
    FUN_0c9c1eac(iVar2,*(int *)(param_1 + 0xb0) << 2);
  }
  iVar2 = *(int *)(param_1 + 0xa4);
  if (iVar2 != 0) {
    if ((int)((uint)*(byte *)(iVar2 + 0x34) << 0x1f) < 0) {
      FUN_0c9c1eac(*(undefined4 *)(iVar2 + 0x3c),*(uint *)(iVar2 + 0x34) & 0xfffffffe);
    }
    FUN_0c9c1eac(iVar2,0x58);
  }
  iVar2 = *(int *)(param_1 + 0xa8);
  if (iVar2 != 0) {
    if ((int)((uint)*(byte *)(iVar2 + 0x34) << 0x1f) < 0) {
      FUN_0c9c1eac(*(undefined4 *)(iVar2 + 0x3c),*(uint *)(iVar2 + 0x34) & 0xfffffffe);
    }
    FUN_0c9c1eac(iVar2,0x58);
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x60) << 0x1f)) {
    return param_1;
  }
  FUN_0c9c1eac(*(undefined4 *)(param_1 + 0x68),*(uint *)(param_1 + 0x60) & 0xfffffffe);
  return param_1;
}


