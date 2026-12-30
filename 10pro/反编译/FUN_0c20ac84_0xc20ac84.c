// FUN_0c20ac84 @ 0xc20ac84  (thumb)

undefined4 FUN_0c20ac84(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 auStack_24 [2];
  
  if (param_2 == -0x5f) {
    iVar1 = FUN_0c20ab80(param_1,param_3);
  }
  else {
    iVar1 = FUN_0c20ac84(param_1,0xffffffa1);
  }
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x10) != param_2) {
    return 0;
  }
  puVar4 = *(undefined4 **)(param_1 + 0x40);
  iVar1 = puVar4[0x4b];
  iVar3 = iVar1 + 1;
  if ((int)puVar4[0x4a] < iVar3) {
    iVar1 = FUN_0c1d05bc(*puVar4,puVar4 + 0x49,0x14,puVar4 + 0x4a,iVar3);
    if (iVar1 != 0) {
      iVar1 = -1;
      goto LAB_0c20ad04;
    }
    iVar1 = puVar4[0x4b];
    iVar3 = iVar1 + 1;
  }
  puVar4[0x4b] = iVar3;
  iVar3 = puVar4[0x49] + iVar1 * 0x14;
  *(undefined4 *)(puVar4[0x49] + iVar1 * 0x14) = 0;
  *(undefined4 *)(iVar3 + 4) = 0xffffffff;
  *(undefined4 *)(iVar3 + 8) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x10) = 0;
  *(undefined4 *)(iVar3 + 0xc) = 0xffffffff;
LAB_0c20ad04:
  if (param_2 == -0x5f) {
    do {
      iVar3 = FUN_0c20305c(param_1);
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      iVar3 = *(int *)(param_1 + 0x40);
      iVar5 = iVar3 + 0x100;
      if (*(int *)(iVar3 + 0x11c) != *(int *)(param_1 + 4)) {
        FUN_0c21a21c(iVar5,0xc0);
        auStack_24[0] = *(undefined4 *)(param_1 + 4);
        FUN_0c21a158(iVar5,auStack_24);
        *(undefined4 *)(iVar3 + 0x11c) = *(undefined4 *)(param_1 + 4);
      }
      *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
      FUN_0c21a21c(iVar5,0x11);
      FUN_0c1d12ac(param_1,0x69,iVar1);
      iVar3 = *(int *)(param_1 + 0x40);
      iVar5 = iVar3 + 0x100;
      if (*(int *)(iVar3 + 0x11c) != *(int *)(param_1 + 4)) {
        FUN_0c21a21c(iVar5,0xc0);
        auStack_24[0] = *(undefined4 *)(param_1 + 4);
        FUN_0c21a158(iVar5,auStack_24);
        *(undefined4 *)(iVar3 + 0x11c) = *(undefined4 *)(param_1 + 4);
      }
      *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
      FUN_0c21a21c(iVar5,0xe);
      iVar3 = FUN_0c20ab80(param_1,param_3 & 0xfffffffb);
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      iVar3 = *(int *)(param_1 + 0x10);
    } while (iVar3 == -0x5f);
  }
  else {
    do {
      iVar3 = FUN_0c20305c(param_1);
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      iVar3 = *(int *)(param_1 + 0x40);
      iVar5 = iVar3 + 0x100;
      if (*(int *)(param_1 + 4) != *(int *)(iVar3 + 0x11c)) {
        FUN_0c21a21c(iVar5,0xc0);
        auStack_24[0] = *(undefined4 *)(param_1 + 4);
        FUN_0c21a158(iVar5,auStack_24);
        *(undefined4 *)(iVar3 + 0x11c) = *(undefined4 *)(param_1 + 4);
      }
      *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
      FUN_0c21a21c(iVar5,0x11);
      FUN_0c1d12ac(param_1,0x6a,iVar1);
      iVar3 = *(int *)(param_1 + 0x40);
      iVar5 = iVar3 + 0x100;
      if (*(int *)(iVar3 + 0x11c) != *(int *)(param_1 + 4)) {
        FUN_0c21a21c(iVar5,0xc0);
        auStack_24[0] = *(undefined4 *)(param_1 + 4);
        FUN_0c21a158(iVar5,auStack_24);
        *(undefined4 *)(iVar3 + 0x11c) = *(undefined4 *)(param_1 + 4);
      }
      *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
      FUN_0c21a21c(iVar5,0xe);
      iVar3 = FUN_0c20ac84(param_1,0xffffffa1,param_3 & 0xfffffffb);
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      iVar3 = *(int *)(param_1 + 0x10);
    } while (iVar3 == -0x5e);
  }
  if (iVar3 != -0x5a) {
    FUN_0c1b58cc(param_1,iVar1);
    return 0;
  }
  uVar2 = FUN_0c202220(param_1,0x2cb3c980);
  return uVar2;
}


