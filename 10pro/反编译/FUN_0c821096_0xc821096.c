// FUN_0c821096 @ 0xc821096  (thumb)

int * FUN_0c821096(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  char cVar13;
  char cVar14;
  bool bVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 uStack_74;
  uint uStack_70;
  int iStack_6c;
  undefined4 uStack_64;
  int *piStack_60;
  int iStack_5c;
  undefined4 **ppuStack_58;
  undefined4 *puStack_30;
  undefined4 auStack_2c [2];
  int iStack_24;
  uint uStack_20;
  undefined2 uStack_1c;
  
  auStack_2c[0] = param_4;
  iStack_24 = async_complete_screen_state_change(0x50,1);
  piVar11 = (int *)0x0;
  uStack_20 = 10;
  uStack_1c = 0;
  FUN_0c85475c(1,0x2cc9dda4,0x2cc9dd94,0x26);
  iVar9 = *param_2;
  if (iVar9 == 1) {
    puStack_30 = auStack_2c;
    piVar11 = (int *)FUN_0c821cac(&puStack_30,param_2);
    goto joined_r0x0c821140;
  }
  do {
    if (iVar9 == 2) {
      puStack_30 = auStack_2c;
      piVar11 = (int *)FUN_0c820e84(&puStack_30,param_2);
    }
    else if (iVar9 == 0) {
      puStack_30 = auStack_2c;
      piVar11 = (int *)FUN_0c821b48(&puStack_30,param_2);
    }
    else {
      FUN_0c85475c(3,0x2cc9ddd0,0x2cc9dd94,0x30);
    }
joined_r0x0c821140:
    uVar6 = uStack_20 >> 0x10;
    if (uVar6 == 0) {
      aod_alarm_cb(iStack_24);
      return piVar11;
    }
    uVar10 = 0;
    iVar9 = iStack_24;
LAB_0c8210f4:
    while (((int)(uint)*(ushort *)(iVar9 + uVar10 * 8) >> 0xc != 5 ||
           (piVar5 = *(int **)(iVar9 + uVar10 * 8 + 4), piVar5 == (int *)0x0))) {
      uVar10 = uVar10 + 1;
      if (uVar6 <= (uVar10 & 0xffff)) {
LAB_0c821122:
        aod_alarm_cb();
        return piVar11;
      }
    }
    iVar12 = *piVar5;
    cVar14 = '\0';
    if (iVar12 != 0) {
      *piVar5 = iVar12 + -1;
      if (iVar12 + -1 < 1) {
        aod_alarm_cb(piVar5);
      }
      uVar6 = uStack_20 >> 0x10;
      uVar10 = uVar10 + 1;
      iVar9 = iStack_24;
      if (uVar6 <= (uVar10 & 0xffff)) goto LAB_0c821122;
      goto LAB_0c8210f4;
    }
    iVar9 = 0x2cc9c53c;
    uVar6 = 0x60;
    FUN_0c85475c(3,0x2cc960e0,0x2cc967bc);
    bVar15 = false;
    cVar13 = '\0';
    iVar3 = iVar12;
    uVar16 = FUN_0c124180(0x2cc9c574);
    iVar2 = (int)((ulonglong)uVar16 >> 0x20);
    param_2 = (int *)0x0;
  } while (bVar15 || cVar13 != cVar14);
  *(undefined4 *)((int)uVar16 + 0x7c) = 0x2cc9c53c;
  puVar1 = (undefined4 *)~uVar6;
  *(short *)(iVar2 + 10) = (short)puVar1;
  *piVar11 = iVar3;
  piVar11[1] = uVar6;
  piVar11[2] = 0x2cc9c53c;
  piVar11[3] = (int)piVar11;
  puRam2cc9c548 = puVar1;
  *piVar11 = iVar3;
  piVar11[1] = 0x2cc9c53c;
  piVar11[2] = (int)piVar11;
  piVar11[3] = 0;
  uStack_64 = 0x2cc9c53c;
  piStack_60 = piVar11;
  iStack_5c = iVar12;
  ppuStack_58 = &puStack_30;
  uVar16 = FUN_0c7d63c8(iVar2);
  if ((int *)uVar16 == (int *)0x0) {
    uVar8 = 0x48;
    uVar7 = 0x2cc9de14;
LAB_0c821232:
    FUN_0c85475c(3,uVar7,0x2cc9de04,uVar8);
    FUN_0c7d63f8(iVar2,extraout_r1,iVar3,uVar6);
    return (int *)0x0;
  }
  iVar9 = FUN_0c7d7604(iVar2,(int)((ulonglong)uVar16 >> 0x20),iVar3,uVar6);
  if (1 < iVar9 - 2U) {
    uVar8 = 0x50;
    uVar7 = 0x2cc9de5c;
    goto LAB_0c821232;
  }
  if (iVar9 != 3) {
    uRam2cc9c53c = render_sport_list(iVar2,0,iVar3,uVar6,0);
    uVar7 = 1;
    goto LAB_0c82120a;
  }
  uVar17 = render_sport_list(iVar2,0,iVar3,uVar6,0);
  uVar7 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uVar18 = FUN_0c7d759c(iVar2,uVar7,(int)uVar17,uVar7,0x2cc9dea8);
  iVar9 = (int)uVar18;
  FUN_0c7d63f8(iVar2,(int)((ulonglong)uVar18 >> 0x20),(int)uVar17,uVar7);
  if (iVar9 == 0) goto LAB_0c8212c0;
  uVar10 = func_0x0c4c85b0(iVar9);
  uVar7 = *puVar1;
  if (uVar10 < 0xb) {
    uStack_74 = CONCAT31(uStack_74._1_3_,(char)(uVar10 << 1));
    iVar12 = (int)&uStack_74 + 1;
    if (uVar10 != 0) goto LAB_0c82131a;
  }
  else {
    uVar4 = uVar10 + 0x10 & 0xfffffff0;
    iVar12 = FUN_0c689664(uVar4);
    uStack_74 = uVar4 | 1;
    uStack_70 = uVar10;
    iStack_6c = iVar12;
LAB_0c82131a:
    iVar12 = func_0x0c4c7d80(iVar12,iVar9,uVar10);
  }
  *(undefined1 *)(iVar12 + uVar10) = 0;
  iVar12 = FUN_0c820dd4(uVar7,&uStack_74);
  if (iVar12 == 0) {
    if ((int)((uStack_74 & 0xff) << 0x1f) < 0) {
      FUN_0c688864(iStack_6c,uStack_74 & 0xfffffffe);
    }
LAB_0c8212c0:
    FUN_0c85475c(3,0x2cc9deb4,0x2cc9de04,0x5c,iVar9);
    detail_refresh(iVar2,iVar9);
    return (int *)0x0;
  }
  if ((int)((uStack_74 & 0xff) << 0x1f) < 0) {
    FUN_0c688864(iStack_6c,uStack_74 & 0xfffffffe);
  }
  detail_refresh(iVar2,iVar9);
  uRam2cc9c53c = render_sport_list(iVar2,extraout_r1_00,iVar3,uVar6,1);
  uVar7 = 2;
LAB_0c82120a:
  uRam2cc98148 = render_sport_list(iVar2,0x2cc9c53c,iVar3,uVar6,uVar7);
  return (int *)uVar16;
}


