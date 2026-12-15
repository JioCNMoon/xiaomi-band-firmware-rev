// FUN_0c267904 @ 0xc267904  (thumb)

undefined4 FUN_0c267904(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 *apuStack_24 [2];
  
  if (param_2 == -0x5f) {
    iVar1 = FUN_0c267800(param_1,param_3);
  }
  else {
    iVar1 = FUN_0c267904(param_1,0xffffffa1);
  }
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  if (param_1[4] != param_2) {
    return 0;
  }
  puVar3 = (undefined4 *)param_1[0x10];
  iVar1 = puVar3[0x4b];
  iVar2 = iVar1 + 1;
  if ((int)puVar3[0x4a] < iVar2) {
    iVar1 = FUN_0c22cbf0(*puVar3,puVar3 + 0x49,0x14,puVar3 + 0x4a,iVar2);
    if (iVar1 != 0) {
      iVar1 = -1;
      goto LAB_0c267984;
    }
    iVar1 = puVar3[0x4b];
    iVar2 = iVar1 + 1;
  }
  puVar3[0x4b] = iVar2;
  iVar2 = puVar3[0x49] + iVar1 * 0x14;
  *(undefined4 *)(puVar3[0x49] + iVar1 * 0x14) = 0;
  *(undefined4 *)(iVar2 + 4) = 0xffffffff;
  *(undefined4 *)(iVar2 + 8) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x10) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0xffffffff;
LAB_0c267984:
  if (param_2 == -0x5f) {
    do {
      iVar2 = FUN_0c25fc14(param_1);
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      iVar2 = param_1[0x10];
      iVar4 = iVar2 + 0x100;
      if (*(int *)(iVar2 + 0x11c) != param_1[1]) {
        FUN_0c276e3c(iVar4,0xc0);
        apuStack_24[0] = (undefined1 *)param_1[1];
        FUN_0c276d7c(iVar4,apuStack_24);
        *(int *)(iVar2 + 0x11c) = param_1[1];
      }
      *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
      FUN_0c276e3c(iVar4,0x11);
      FUN_0c22d8d4(param_1,0x69,iVar1);
      iVar2 = param_1[0x10];
      iVar4 = iVar2 + 0x100;
      if (*(int *)(iVar2 + 0x11c) != param_1[1]) {
        FUN_0c276e3c(iVar4,0xc0);
        apuStack_24[0] = (undefined1 *)param_1[1];
        FUN_0c276d7c(iVar4,apuStack_24);
        *(int *)(iVar2 + 0x11c) = param_1[1];
      }
      *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
      FUN_0c276e3c(iVar4,0xe);
      iVar2 = FUN_0c267800(param_1,param_3 & 0xfffffffb);
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      iVar2 = param_1[4];
    } while (iVar2 == -0x5f);
  }
  else {
    do {
      iVar2 = FUN_0c25fc14(param_1);
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      iVar2 = param_1[0x10];
      iVar4 = iVar2 + 0x100;
      if (param_1[1] != *(int *)(iVar2 + 0x11c)) {
        FUN_0c276e3c(iVar4,0xc0);
        apuStack_24[0] = (undefined1 *)param_1[1];
        FUN_0c276d7c(iVar4,apuStack_24);
        *(int *)(iVar2 + 0x11c) = param_1[1];
      }
      *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
      FUN_0c276e3c(iVar4,0x11);
      FUN_0c22d8d4(param_1,0x6a,iVar1);
      iVar2 = param_1[0x10];
      iVar4 = iVar2 + 0x100;
      if (*(int *)(iVar2 + 0x11c) != param_1[1]) {
        FUN_0c276e3c(iVar4,0xc0);
        apuStack_24[0] = (undefined1 *)param_1[1];
        FUN_0c276d7c(iVar4,apuStack_24);
        *(int *)(iVar2 + 0x11c) = param_1[1];
      }
      *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
      FUN_0c276e3c(iVar4,0xe);
      iVar2 = FUN_0c267904(param_1,0xffffffa1);
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      iVar2 = param_1[4];
    } while (iVar2 == -0x5e);
  }
  if (iVar2 != -0x5a) {
    FUN_0c211f18(param_1,iVar1);
    return 0;
  }
  apuStack_24[0] = &stack0xfffffff8;
  iVar2 = *param_1;
  FUN_0c23cb50(iVar2,3,0x2cbe3d20,apuStack_24[0],0);
  iVar1 = param_1[0x10];
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0x68);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    iVar1 = iVar1 << 1;
  }
  FUN_0c225c98(iVar2,iVar1,*(undefined4 *)(*(int *)(iVar2 + 0x10) + 0x80),
               *(undefined4 *)(*(int *)(iVar2 + 0x10) + 0x84),param_1[3],param_1[2],iVar1);
  return 0xffffffff;
}


