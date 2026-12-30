// FUN_0c84286c @ 0xc84286c  (thumb)

uint * FUN_0c84286c(uint *param_1,int param_2,char *param_3,undefined4 *param_4,char *param_5)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
    uVar7 = 4;
    bVar1 = true;
    param_3 = (char *)0x2cc2a1d8;
    uVar5 = (int)&uStack_34 + 1;
    uStack_34 = 8;
LAB_0c842894:
    iVar3 = func_0x0c4c8db0(uVar5,param_3,uVar7);
  }
  else {
    uVar7 = func_0x0c4c85b0(param_3);
    if (10 < uVar7) {
      uVar8 = uVar7 + 0x10 & 0xfffffff0;
      uVar5 = FUN_0c689664(uVar8);
      uStack_34 = uVar8 | 1;
      bVar1 = false;
      uStack_30 = uVar7;
      uStack_2c = uVar5;
      goto LAB_0c842894;
    }
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar7 << 1));
    if (uVar7 != 0) {
      bVar1 = false;
      uVar5 = (int)&uStack_34 + 1;
      goto LAB_0c842894;
    }
    iVar3 = (int)&uStack_34 + 1;
    bVar1 = false;
  }
  *(undefined1 *)(iVar3 + uVar7) = 0;
  FUN_0c15dc40(&uStack_34,0x2cb343d8);
  iStack_38 = 0;
  puStack_40 = (undefined4 *)0x0;
  puStack_3c = (undefined4 *)0x0;
  if (param_4 == (undefined4 *)0x0) {
LAB_0c8429b8:
    FUN_0c15dc40(&uStack_34,0x2cca33a8);
    if ((param_5 == (char *)0x0) || (*param_5 == '\0')) {
      FUN_0c15dc40(&uStack_34,0x2cc2a1d8);
      if (bVar1) {
        FUN_0c85475c(3,0x2cca33bc,0x2cca33b0,0x24e);
        *(undefined2 *)param_1 = 0;
        goto LAB_0c842940;
      }
    }
    else {
LAB_0c842928:
      FUN_0c15dc40(&uStack_34,param_5);
    }
  }
  else {
    FUN_0c842194(param_2,param_2,param_4,&puStack_40);
    if (*(int *)(param_2 + 0xe4) != 0) {
      FUN_0c842194(param_2,*(int *)(param_2 + 0xe4),param_4,&puStack_40);
    }
    puVar2 = puStack_3c;
    param_4 = puStack_40;
    puVar6 = puStack_40;
    if (puStack_3c == puStack_40) goto LAB_0c8429b8;
    do {
      while (((char *)*puVar6 == (char *)0x0 || (*(char *)*puVar6 == '\0'))) {
        puVar6 = puVar6 + 2;
        if (puVar2 == puVar6) goto LAB_0c84290e;
      }
      uVar4 = FUN_0c15dc40(&uStack_34);
      puVar6 = puVar6 + 2;
      FUN_0c15dc40(uVar4,0x2cb4c260);
    } while (puVar2 != puVar6);
LAB_0c84290e:
    if ((int)(uStack_34 << 0x1f) < 0) {
      *(undefined1 *)(uStack_2c + (uStack_30 - 1)) = 0x3a;
      if (param_5 == (char *)0x0) goto LAB_0c84296c;
LAB_0c842924:
      if (*param_5 == '\0') goto LAB_0c84296c;
      goto LAB_0c842928;
    }
    *(undefined1 *)((int)&uStack_34 + (uStack_34 >> 1 & 0x7f)) = 0x3a;
    if (param_5 != (char *)0x0) goto LAB_0c842924;
LAB_0c84296c:
    FUN_0c15dc40(&uStack_34,0x2cc2a1d8);
  }
  *param_1 = uStack_34;
  param_1[1] = uStack_30;
  param_1[2] = uStack_2c;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
LAB_0c842940:
  if (param_4 != (undefined4 *)0x0) {
    FUN_0c688864(param_4,iStack_38 - (int)param_4);
  }
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c688864(uStack_2c,uStack_34 & 0xfffffffe);
    return param_1;
  }
  return param_1;
}


