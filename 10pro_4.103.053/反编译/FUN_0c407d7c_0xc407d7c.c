// FUN_0c407d7c @ 0xc407d7c  (thumb)

void FUN_0c407d7c(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  puVar4 = *(undefined4 **)(param_2 + 4);
  uVar5 = *puVar4;
  uVar1 = func_0x0c5975d8(uVar5);
  if (uVar1 < 0xb) {
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar1 << 1));
    iVar3 = (int)&uStack_2c + 1;
    if (uVar1 != 0) goto LAB_0c407e48;
  }
  else {
    uVar2 = uVar1 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c9c1e5c(uVar2);
    uStack_2c = uVar2 | 1;
    uStack_28 = uVar1;
    iStack_24 = iVar3;
LAB_0c407e48:
    iVar3 = func_0x0c595c58(iVar3,uVar5,uVar1);
  }
  *(undefined1 *)(iVar3 + uVar1) = 0;
  uVar1 = uStack_2c & 0xff;
  if ((int)(uVar1 << 0x1f) < 0) {
    uVar2 = uStack_28;
    if (uStack_28 != 2) goto LAB_0c407db2;
LAB_0c407dcc:
    iVar3 = FUN_0c9c2e88(&uStack_2c,0,0xffffffff,0x2ccfd674,2);
    if (iVar3 != 0) {
      uVar1 = uStack_2c & 0xff;
      uVar2 = uStack_28;
      if (-1 < (int)(uVar1 << 0x1f)) {
        uVar2 = uStack_2c >> 1 & 0x7f;
      }
      goto LAB_0c407db2;
    }
LAB_0c407de6:
    uVar1 = uStack_28;
    if (-1 < (int)(uStack_2c << 0x1f)) {
      uVar1 = uStack_2c >> 1 & 0x7f;
    }
    if (uVar1 == 7) {
      iVar3 = FUN_0c9c2e88(&uStack_2c,0,0xffffffff,0x2cc1c048,7);
      uVar1 = (uint)(iVar3 == 0);
    }
    else {
      uVar1 = 0;
    }
    if (*(int **)(param_1 + 0xb0) != (int *)0x0) {
      uVar2 = (**(code **)(**(int **)(param_1 + 0xb0) + 8))();
      if (uVar2 != uVar1) {
        func_0x0c596c78(4,0x2cc1c060,0xcd,0x2cc1c050,0x2cc1c0b0);
        uVar1 = uStack_2c;
        goto joined_r0x0c407e18;
      }
      if (*(int *)(param_1 + 0xb0) != 0) {
        puVar4[1] = *(int *)(param_1 + 0xb0);
        uVar1 = uStack_2c;
        goto joined_r0x0c407e18;
      }
    }
    iVar3 = FUN_0c41bb6c(*(undefined4 *)(param_1 + 4));
    if (iVar3 == 0) {
      iVar3 = FUN_0c9c1e5c(0x2c);
      if (iVar3 != 0) {
        FUN_0c4108a4(iVar3,param_1,*(undefined4 *)(param_1 + 4),uVar1);
      }
    }
    else {
      iVar3 = FUN_0c9c1e5c(0x14);
      if (iVar3 != 0) {
        FUN_0c40d298(iVar3,param_1,*(undefined4 *)(param_1 + 4),uVar1);
      }
    }
    uVar1 = uStack_2c & 0xff;
    *(int *)(param_1 + 0xb0) = iVar3;
  }
  else {
    uVar2 = uStack_2c >> 1 & 0x7f;
    if (uVar2 == 2) goto LAB_0c407dcc;
LAB_0c407db2:
    if (uVar2 == 7) {
      iVar3 = FUN_0c9c2e88(&uStack_2c,0,0xffffffff,0x2cc1c048,7);
      if (iVar3 == 0) goto LAB_0c407de6;
      uVar1 = uStack_2c & 0xff;
    }
    iVar3 = 0;
  }
  puVar4[1] = iVar3;
joined_r0x0c407e18:
  if (-1 < (int)(uVar1 << 0x1f)) {
    return;
  }
  FUN_0c9c1eac(iStack_24,uStack_2c & 0xfffffffe);
  return;
}


