// FUN_0c961684 @ 0xc961684  (thumb)

void FUN_0c961684(int param_1,uint param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint in_lr;
  bool bVar11;
  float fVar12;
  int iVar13;
  float fVar14;
  int iVar15;
  float fVar16;
  undefined8 uVar17;
  float fVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  int iStack_50;
  uint uStack_4c;
  
  if (*(char *)(param_1 + 0x18) == '\0') {
    return;
  }
  if (param_4 == 0) {
    return;
  }
  iVar6 = param_3[1];
  iVar2 = *param_3;
  if (param_2 == 0) goto LAB_0c9617d0;
  uVar17 = *(undefined8 *)(param_3 + param_4 * 10 + -10);
  iVar3 = *(int *)(param_1 + 0x60);
  bVar11 = *(int *)(param_1 + 100) == 0;
  if (bVar11 && iVar3 == 0) {
    in_lr = param_2;
  }
  *(undefined8 *)(param_1 + 0x60) = uVar17;
  if (!bVar11 || iVar3 != 0) {
    in_lr = iVar2 - iVar3;
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + -1;
    goto LAB_0c9617d0;
  }
  fVar12 = (float)param_2 * 1.5;
  iVar13 = (uint)(0.0 < fVar12) * (int)fVar12;
  fVar12 = (float)param_2 * 0.75;
  iVar15 = (uint)(0.0 < fVar12) * (int)fVar12;
  iVar3 = iVar2;
  piVar4 = param_3;
  uVar8 = in_lr;
  uVar10 = in_lr;
  if ((iVar13 < (int)in_lr) || ((int)in_lr < iVar15)) {
    iStack_50 = (int)in_lr >> 0x1f;
    uStack_4c = in_lr;
    if (param_4 != 1) {
      iVar9 = 1;
      goto LAB_0c961740;
    }
    iVar9 = 1;
  }
  else {
    if (param_4 == 1) goto LAB_0c9617d0;
    iVar9 = 0;
    iStack_50 = 0;
    uStack_4c = 0;
LAB_0c961740:
    do {
      piVar5 = piVar4 + 10;
      uVar7 = piVar4[10] - iVar3;
      if ((int)uVar10 < (int)uVar7) {
        uVar10 = uVar7;
      }
      if ((int)uVar7 <= (int)uVar8) {
        uVar8 = uVar7;
      }
      if ((iVar13 < (int)uVar7) || ((int)uVar7 < iVar15)) {
        bVar11 = CARRY4(uVar7,uStack_4c);
        uStack_4c = uVar7 + uStack_4c;
        iStack_50 = iStack_50 + ((int)uVar7 >> 0x1f) + (uint)bVar11;
        iVar9 = iVar9 + 1;
      }
      iVar3 = piVar4[10];
      piVar4 = piVar5;
    } while (param_3 + param_4 * 10 + -10 != piVar5);
    if (iVar9 == 0) goto LAB_0c9617d0;
  }
  FUN_0c983d1c(0x2ce0e34c,0x2cced45c,*(undefined4 *)(param_1 + 0x50),in_lr,param_2,iVar9,param_4,
               uVar10,uVar8);
  *(int *)(param_1 + 0x78) = iVar2;
  *(int *)(param_1 + 0x7c) = iVar6;
  *(undefined1 *)(param_1 + 0x70) = 1;
  *(undefined8 *)(param_1 + 0x80) = uVar17;
  *(int *)(param_1 + 0x8c) = param_4;
  *(int *)(param_1 + 0x90) = iVar9;
  *(uint *)(param_1 + 0x88) = param_2;
  uVar1 = FUN_0ca9dcb8(uStack_4c,iStack_50,iVar9,0);
  *(undefined4 *)(param_1 + 0x94) = uVar1;
  *(uint *)(param_1 + 0x98) = uVar10;
  *(uint *)(param_1 + 0x9c) = uVar8;
LAB_0c9617d0:
  iVar2 = 0;
  do {
    uVar17 = *(undefined8 *)(param_3 + 2);
    fVar12 = (float)param_3[4];
    uVar19 = *(undefined8 *)param_3;
    fVar16 = (float)uVar17;
    fVar18 = (float)((ulonglong)uVar17 >> 0x20);
    if (((NAN((float)param_3[2])) || (NAN(fVar18))) || (NAN(fVar12))) {
      uVar1 = 1;
LAB_0c9618ba:
      *(float *)(param_1 + 0xc0) = fVar12;
      *(undefined1 *)(param_1 + 200) = 1;
      *(undefined1 *)(param_1 + 0xa0) = 1;
      *(float *)(param_1 + 0xb8) = fVar16;
      *(float *)(param_1 + 0xbc) = fVar18;
      *(undefined8 *)(param_1 + 0xa8) = uVar19;
      *(int *)(param_1 + 0xb0) = iVar2;
      *(undefined4 *)(param_1 + 0xb4) = uVar1;
      uVar17 = FUN_0ca9d35c(fVar12);
      uVar20 = FUN_0ca9d35c(fVar18);
      uVar21 = FUN_0ca9d35c(fVar16);
      FUN_0c983d1c(0x2ce0e34c,0x2cced4c4,iVar2,uVar1,uVar19,uVar21,uVar20,uVar17);
    }
    else {
      fVar14 = ABS(fVar16);
      if (((fVar14 != 3.4028235e+38 && fVar14 < 3.4028235e+38 == NAN(fVar14)) ||
          (fVar14 = ABS(fVar18), fVar14 != 3.4028235e+38 && fVar14 < 3.4028235e+38 == NAN(fVar14)))
         || (fVar14 = ABS(fVar12), fVar14 != 3.4028235e+38 && fVar14 < 3.4028235e+38 == NAN(fVar14))
         ) {
        uVar1 = 2;
        goto LAB_0c9618ba;
      }
      if (((*(char *)(param_1 + 200) == '\0') || (fVar16 != *(float *)(param_1 + 0xb8))) ||
         ((fVar18 != *(float *)(param_1 + 0xbc) || (fVar12 != *(float *)(param_1 + 0xc0))))) {
        *(undefined4 *)(param_1 + 0xc4) = 0;
        *(float *)(param_1 + 0xb8) = fVar16;
        *(float *)(param_1 + 0xbc) = fVar18;
        *(float *)(param_1 + 0xc0) = fVar12;
        *(undefined1 *)(param_1 + 200) = 1;
      }
      else {
        uVar8 = *(int *)(param_1 + 0xc4) + 1;
        *(uint *)(param_1 + 0xc4) = uVar8;
        if (0x13 < uVar8) {
          uVar1 = 0;
          *(undefined4 *)(param_1 + 0xc4) = 0;
          goto LAB_0c9618ba;
        }
        *(float *)(param_1 + 0xb8) = fVar16;
        *(float *)(param_1 + 0xbc) = fVar18;
        *(float *)(param_1 + 0xc0) = fVar12;
        *(undefined1 *)(param_1 + 200) = 1;
      }
    }
    iVar2 = iVar2 + 1;
    param_3 = param_3 + 10;
    if (param_4 == iVar2) {
      return;
    }
  } while( true );
}


