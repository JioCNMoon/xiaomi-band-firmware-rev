// FUN_0c637364 @ 0xc637364  (thumb)

undefined4 FUN_0c637364(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_2c [4];
  uint uStack_28;
  
  iVar3 = *(int *)(param_1 + 0xc0);
  if ((iVar3 <= param_2) && (*(int *)(param_1 + (param_2 + 0xc4) * 4) < 0)) {
    FUN_0c130d20(3,0x2cc0c16c,0x2cd48e2c);
    return 0xffffffff;
  }
  if ((param_3 == 0) || (iVar3 < 1)) {
    iVar5 = *(int *)(param_1 + 0x300);
    goto LAB_0c637392;
  }
  iVar5 = *(int *)(param_1 + 0x300);
  if (param_2 == 0) {
    if (iVar3 == 1) goto LAB_0c637392;
LAB_0c6374ce:
    uVar1 = *(undefined4 *)(param_1 + 0x314);
    if (iVar5 == 2) {
      iVar3 = 1;
      auStack_2c[0] = 4;
      uStack_28 = 1;
      iVar5 = FUN_0c1101a4(uVar1,0xe08,auStack_2c);
      if (iVar5 < 0) goto LAB_0c6375aa;
      uVar1 = *(undefined4 *)(param_1 + 0x314);
    }
    uStack_28 = 0;
    auStack_2c[0] = 2;
    iVar3 = FUN_0c1101a4(uVar1,0xe08,auStack_2c);
    if (-1 < iVar3) {
      iVar4 = *(int *)(param_1 + 0xc0);
      if (iVar4 < 3) {
LAB_0c637576:
        iVar5 = *(int *)(param_1 + 0x300);
        goto LAB_0c637392;
      }
      iVar5 = *(int *)(param_1 + 0x300);
      if (param_2 != 2) {
LAB_0c637410:
        uVar1 = *(undefined4 *)(param_1 + 0x318);
        if (iVar5 == 2) {
          auStack_2c[0] = 4;
          uStack_28 = 1;
          iVar5 = FUN_0c1101a4(uVar1,0xe08,auStack_2c);
          iVar3 = 2;
          if (iVar5 < 0) goto LAB_0c6375aa;
          uVar1 = *(undefined4 *)(param_1 + 0x318);
        }
        iVar3 = 2;
        uStack_28 = 0;
        auStack_2c[0] = 2;
        iVar5 = FUN_0c1101a4(uVar1,0xe08,auStack_2c);
        if (iVar5 < 0) goto LAB_0c637580;
        iVar4 = *(int *)(param_1 + 0xc0);
        iVar5 = *(int *)(param_1 + 0x300);
      }
      if (3 < iVar4) {
        iVar3 = 3;
        puVar2 = (undefined4 *)(param_1 + 0x31c);
        do {
          if (param_2 != iVar3) {
            uVar1 = *puVar2;
            if (iVar5 == 2) {
              auStack_2c[0] = 4;
              uStack_28 = 1;
              iVar5 = FUN_0c1101a4(uVar1,0xe08,auStack_2c);
              if (iVar5 < 0) goto LAB_0c6375aa;
              uVar1 = *puVar2;
            }
            auStack_2c[0] = 2;
            uStack_28 = 0;
            iVar5 = FUN_0c1101a4(uVar1,0xe08,auStack_2c);
            if (iVar5 < 0) goto LAB_0c637580;
            iVar4 = *(int *)(param_1 + 0xc0);
            iVar5 = *(int *)(param_1 + 0x300);
          }
          iVar3 = iVar3 + 1;
          puVar2 = puVar2 + 1;
        } while (iVar3 < iVar4);
      }
LAB_0c637392:
      param_1 = param_1 + param_2 * 4;
      uVar1 = *(undefined4 *)(param_1 + 0x310);
      if (iVar5 == 2) {
        uStack_28 = param_3 ^ 1;
        auStack_2c[0] = 4;
        iVar3 = FUN_0c1101a4(uVar1,0xe08,auStack_2c);
        if (iVar3 < 0) {
          puVar2 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(3,0x2cc0c0c0,0x2cd48e3c,*puVar2);
          uVar1 = 0x2cc0dbf4;
          if (param_3 != 0) {
            uVar1 = 0x2cc5eda0;
          }
          puVar2 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(3,0x2cc0c194,0x2cd48e2c,uVar1,*puVar2);
          return 0xffffffff;
        }
        uVar1 = *(undefined4 *)(param_1 + 0x310);
      }
      auStack_2c[0] = 2;
      uStack_28 = param_3;
      iVar3 = FUN_0c1101a4(uVar1,0xe08,auStack_2c);
      if (iVar3 < 0) {
        puVar2 = (undefined4 *)FUN_0c1245bc(iVar3);
        FUN_0c130d20(3,0x2cc0c0c0,0x2cd48e2c,*puVar2);
        return 0xffffffff;
      }
      return 0;
    }
    iVar3 = 1;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x310);
    if (iVar5 == 2) {
      auStack_2c[0] = 4;
      uStack_28 = 1;
      iVar3 = FUN_0c1101a4(uVar1,0xe08,auStack_2c);
      if (-1 < iVar3) {
        uVar1 = *(undefined4 *)(param_1 + 0x310);
        goto LAB_0c6373dc;
      }
      iVar3 = 0;
LAB_0c6375aa:
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cc0c0c0,0x2cd48e3c,*puVar2);
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cc0c194,0x2cd48e2c,0x2cc0dbf4,*puVar2);
      goto LAB_0c637592;
    }
LAB_0c6373dc:
    iVar3 = 0;
    auStack_2c[0] = 2;
    uStack_28 = 0;
    iVar5 = FUN_0c1101a4(uVar1,0xe08,auStack_2c);
    if (-1 < iVar5) {
      if (1 < *(int *)(param_1 + 0xc0)) {
        iVar5 = *(int *)(param_1 + 0x300);
        if (param_2 != 1) goto LAB_0c6374ce;
        if (*(int *)(param_1 + 0xc0) == 2) goto LAB_0c637392;
        goto LAB_0c637410;
      }
      goto LAB_0c637576;
    }
  }
LAB_0c637580:
  puVar2 = (undefined4 *)FUN_0c1245bc();
  FUN_0c130d20(3,0x2cc0c0c0,0x2cd48e2c,*puVar2);
LAB_0c637592:
  FUN_0c130d20(3,0x2cc0c1c4,0x2cd48e2c,iVar3,0xffffffff);
  return 0xffffffff;
}


