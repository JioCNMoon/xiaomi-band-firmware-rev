// FUN_0ca2c300 @ 0xca2c300  (thumb)

uint FUN_0ca2c300(uint *param_1,uint *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint extraout_r1;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  uint *puVar11;
  int *piVar12;
  bool bVar13;
  bool bVar14;
  int iStack_34;
  int iStack_30;
  uint uStack_24;
  
  puVar11 = (uint *)param_1[5];
  if (((param_3 < 8) || (param_2 == (uint *)0x0)) ||
     (param_2[1] + (uint)(*param_2 != 0) < (uint)(0xfffffffd < *param_2 - 1))) {
    return 0xffffffea;
  }
  while( true ) {
    bVar13 = *puVar11 == 0x7fffffff;
    if ((bVar13) && (bVar13 = (bool)hasExclusiveAccess(puVar11), bVar13)) {
      *puVar11 = *(uint *)(iRam200b8060 + 0x34);
    }
    if ((bVar13) || (uVar2 = FUN_0ca67ca8(puVar11), -1 < (int)uVar2)) break;
    if ((uVar2 != 0xfffffffc) && (uVar2 != 0xffffff83)) {
      return uVar2;
    }
  }
  uVar6 = puVar11[6];
  uVar4 = puVar11[7];
  uVar5 = *param_2;
  uVar2 = param_2[1];
  uVar7 = uVar6 + uVar5;
  bVar13 = CARRY4(uVar4 + uVar2,(uint)CARRY4(uVar6,uVar5));
  uVar5 = uVar4 + uVar2 + (uint)CARRY4(uVar6,uVar5);
  if (CARRY4(uVar4,uVar2) || bVar13) {
    if ((*param_1 & 0x40) != 0) {
      ExclusiveAccess(puVar11);
      bVar14 = *puVar11 != (*puVar11 & 0x7fffffff);
      if (!bVar14) {
        *puVar11 = 0x7fffffff;
      }
      if (bVar14 || bVar14 && (CARRY4(uVar4,uVar2) || bVar13)) {
        FUN_0ca67ffc(puVar11);
      }
      return 0xfffffff5;
    }
    FUN_0ca46190(&iStack_34,0);
    uVar2 = extraout_r1;
    do {
      uStack_24 = puVar11[5];
      puVar11[5] = (uint)&iStack_34;
      ExclusiveAccess(puVar11);
      bVar13 = *puVar11 != (*puVar11 & 0x7fffffff);
      if (!bVar13) {
        *puVar11 = 0x7fffffff;
        uVar2 = 0;
      }
      if (bVar13 || uVar2 != 0) {
        FUN_0ca67ffc(puVar11);
      }
      if (iStack_30 << 0x1d < 0) goto LAB_0ca2c4b8;
      if (iStack_34 < 1) {
LAB_0ca2c44c:
        uVar4 = FUN_0ca67ca8(&iStack_34);
        uVar2 = uVar4;
        iVar1 = iStack_34;
        if ((int)uVar4 < 0) goto LAB_0ca2c458;
      }
      else {
        bVar13 = (bool)hasExclusiveAccess(&iStack_34);
        iVar1 = iStack_34 + -1;
        if (!bVar13) goto LAB_0ca2c44c;
      }
      iStack_34 = iVar1;
      bVar13 = *puVar11 == 0x7fffffff;
      if ((bVar13) && (bVar13 = (bool)hasExclusiveAccess(puVar11), bVar13)) {
        *puVar11 = *(uint *)(iRam200b8060 + 0x34);
      }
      while ((!bVar13 && (uVar4 = FUN_0ca67ca8(puVar11), (int)uVar4 < 0))) {
        if ((uVar4 != 0xfffffffc) && (uVar4 != 0xffffff83)) goto LAB_0ca2c502;
        uVar2 = *puVar11;
        if (uVar2 == 0x7fffffff) {
          bVar13 = (bool)hasExclusiveAccess(puVar11);
          uVar4 = 1;
          if (bVar13) {
            uVar4 = 0;
            *puVar11 = *(uint *)(iRam200b8060 + 0x34);
          }
        }
        bVar13 = uVar2 == 0x7fffffff && uVar4 == 0;
      }
      uVar2 = *param_2;
      uVar8 = puVar11[6];
      uVar6 = puVar11[7];
      uVar7 = uVar8 + uVar2;
      uVar4 = param_2[1];
      uVar5 = uVar6 + uVar4 + (uint)CARRY4(uVar8,uVar2);
      uVar2 = (uint)(CARRY4(uVar6,uVar4) || CARRY4(uVar6 + uVar4,(uint)CARRY4(uVar8,uVar2)));
    } while (uVar2 != 0);
    FUN_0ca67c64(&iStack_34);
  }
  puVar11[6] = uVar7;
  puVar11[7] = uVar5;
  iVar1 = FUN_0ca28594(puVar11 + 9,2,1);
  piVar12 = (int *)puVar11[4];
  while( true ) {
    if (piVar12 == (int *)0x0) goto LAB_0ca2c4c4;
    iVar9 = *piVar12;
    if (piVar12[1] << 0x1d < 0) break;
    if (iVar9 < 0) {
LAB_0ca2c444:
      iVar1 = FUN_0ca67ffc(piVar12);
    }
    else if (iVar9 != 0x7fffffff) {
      ExclusiveAccess(piVar12);
      iVar3 = *piVar12;
      if (iVar3 == iVar9) {
        *piVar12 = iVar9 + 1;
        iVar1 = 0;
      }
      if (iVar3 != iVar9 || iVar1 != 0) goto LAB_0ca2c444;
    }
    piVar12 = (int *)piVar12[4];
  }
  FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
LAB_0ca2c4b8:
  iVar1 = FUN_0ca3dfe4(0x2ccdfc00,0x274,0);
LAB_0ca2c4c4:
  puVar11[4] = 0;
  ExclusiveAccess(puVar11);
  bVar13 = *puVar11 != (*puVar11 & 0x7fffffff);
  if (!bVar13) {
    *puVar11 = 0x7fffffff;
    iVar1 = 0;
  }
  if (bVar13 || iVar1 != 0) {
    FUN_0ca67ffc(puVar11);
  }
  return 8;
LAB_0ca2c458:
  do {
    bVar13 = *puVar11 == 0x7fffffff;
    if (bVar13) {
      bVar13 = (bool)hasExclusiveAccess(puVar11);
      if (bVar13) {
        *puVar11 = *(uint *)(iRam200b8060 + 0x34);
      }
      uVar2 = (uint)!bVar13;
      bVar13 = uVar2 == 0;
    }
  } while (((!bVar13) && (uVar2 = FUN_0ca67ca8(puVar11), (int)uVar2 < 0)) &&
          ((uVar2 == 0xfffffffc || (uVar2 == 0xffffff83))));
  piVar12 = (int *)puVar11[5];
  if ((int *)puVar11[5] == &iStack_34) {
    puVar11[5] = uStack_24;
  }
  else {
    do {
      piVar10 = piVar12;
      if (piVar10 == (int *)0x0) goto LAB_0ca2c4ea;
      piVar12 = (int *)piVar10[4];
    } while ((int *)piVar10[4] != &iStack_34);
    piVar10[4] = uStack_24;
  }
LAB_0ca2c4ea:
  ExclusiveAccess(puVar11);
  bVar13 = *puVar11 != (*puVar11 & 0x7fffffff);
  if (!bVar13) {
    *puVar11 = 0x7fffffff;
    uVar2 = 0;
  }
  if (bVar13 || uVar2 != 0) {
    FUN_0ca67ffc(puVar11);
  }
LAB_0ca2c502:
  FUN_0ca67c64(&iStack_34);
  return uVar4;
}


