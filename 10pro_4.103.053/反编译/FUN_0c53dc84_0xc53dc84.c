// FUN_0c53dc84 @ 0xc53dc84  (thumb)

void FUN_0c53dc84(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  piVar3 = *(int **)(param_1[4] + 4);
  if (piVar3 == (int *)0x0) {
    return;
  }
  switch(*param_1) {
  case 0:
    uVar4 = param_1[1];
    pcVar5 = *(code **)(*piVar3 + 8);
    uVar1 = func_0x0c5975d8(uVar4);
    if (uVar1 < 0xb) {
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar1 << 1));
      iVar2 = (int)&uStack_40 + 1;
      if (uVar1 != 0) goto LAB_0c53decc;
    }
    else {
      uVar7 = uVar1 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c9c1e5c(uVar7);
      uStack_40 = uVar7 | 1;
      uStack_3c = uVar1;
      iStack_38 = iVar2;
LAB_0c53decc:
      iVar2 = func_0x0c595c58(iVar2,uVar4,uVar1);
    }
    uVar6 = param_1[2];
    uVar4 = param_1[3];
    *(undefined1 *)(iVar2 + uVar1) = 0;
    uVar1 = func_0x0c5975d8(uVar4);
    if (uVar1 < 0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar1 << 1));
      iVar2 = (int)&uStack_34 + 1;
      if (uVar1 != 0) goto LAB_0c53de7e;
    }
    else {
      uVar7 = uVar1 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c9c1e5c(uVar7);
      uStack_34 = uVar7 | 1;
      uStack_30 = uVar1;
      iStack_2c = iVar2;
LAB_0c53de7e:
      func_0x0c595c58(iVar2,uVar4,uVar1);
    }
    *(undefined1 *)(iVar2 + uVar1) = 0;
    (*pcVar5)(piVar3,&uStack_40,uVar6,&uStack_34);
    break;
  case 1:
    uVar4 = param_1[1];
    pcVar5 = *(code **)(*piVar3 + 0xc);
    uVar1 = func_0x0c5975d8(uVar4);
    if (uVar1 < 0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar1 << 1));
      iVar2 = (int)&uStack_34 + 1;
      if (uVar1 == 0) goto LAB_0c53ddb2;
    }
    else {
      uVar7 = uVar1 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c9c1e5c(uVar7);
      uStack_34 = uVar7 | 1;
      uStack_30 = uVar1;
      iStack_2c = iVar2;
    }
    iVar2 = func_0x0c595c58(iVar2,uVar4,uVar1);
LAB_0c53ddb2:
    *(undefined1 *)(iVar2 + uVar1) = 0;
    (*pcVar5)(param_1[5],piVar3,&uStack_34);
    if (-1 < (int)(uStack_34 << 0x1f)) {
      return;
    }
    FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
    return;
  case 2:
    uVar4 = param_1[1];
    pcVar5 = *(code **)(*piVar3 + 0x10);
    uVar1 = func_0x0c5975d8(uVar4);
    if (uVar1 < 0xb) {
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar1 << 1));
      iVar2 = (int)&uStack_40 + 1;
      if (uVar1 != 0) goto LAB_0c53de58;
    }
    else {
      uVar7 = uVar1 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c9c1e5c(uVar7);
      uStack_40 = uVar7 | 1;
      uStack_3c = uVar1;
      iStack_38 = iVar2;
LAB_0c53de58:
      func_0x0c595c58(iVar2,uVar4,uVar1);
    }
    uVar4 = param_1[2];
    *(undefined1 *)(iVar2 + uVar1) = 0;
    uStack_34 = 0;
    (*pcVar5)(piVar3,&uStack_40,uVar4,0,&uStack_34);
    break;
  default:
    goto LAB_0c53dd18;
  case 4:
    uVar4 = param_1[1];
    pcVar5 = *(code **)(*piVar3 + 0x10);
    uVar1 = func_0x0c5975d8(uVar4);
    if (uVar1 < 0xb) {
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar1 << 1));
      iVar2 = (int)&uStack_40 + 1;
      if (uVar1 != 0) goto LAB_0c53dea4;
    }
    else {
      uVar7 = uVar1 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c9c1e5c(uVar7);
      uStack_40 = uVar7 | 1;
      uStack_3c = uVar1;
      iStack_38 = iVar2;
LAB_0c53dea4:
      iVar2 = func_0x0c595c58(iVar2,uVar4,uVar1);
    }
    uVar6 = param_1[5];
    uVar4 = param_1[6];
    *(undefined1 *)(iVar2 + uVar1) = 0;
    uVar1 = func_0x0c5975d8(uVar4);
    if (uVar1 < 0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar1 << 1));
      iVar2 = (int)&uStack_34 + 1;
      if (uVar1 != 0) goto LAB_0c53def4;
    }
    else {
      uVar7 = uVar1 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c9c1e5c(uVar7);
      uStack_34 = uVar7 | 1;
      uStack_30 = uVar1;
      iStack_2c = iVar2;
LAB_0c53def4:
      func_0x0c595c58(iVar2,uVar4,uVar1);
    }
    *(undefined1 *)(iVar2 + uVar1) = 0;
    (*pcVar5)(piVar3,&uStack_40,0,uVar6,&uStack_34);
  }
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
  }
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_38,uStack_40 & 0xfffffffe);
  }
LAB_0c53dd18:
  return;
}


