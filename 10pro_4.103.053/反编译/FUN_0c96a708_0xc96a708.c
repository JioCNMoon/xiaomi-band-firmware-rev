// FUN_0c96a708 @ 0xc96a708  (thumb)

void FUN_0c96a708(float param_1,int param_2,int param_3,uint param_4,float *param_5,uint *param_6,
                 uint param_7,uint param_8)

{
  longlong lVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  bool bVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  uint uStack_64;
  
  if (*(char *)(param_2 + 0x18) == '\0') {
    return;
  }
  if (param_7 == 0) {
    return;
  }
  uVar4 = *param_6;
  uVar5 = param_6[1];
  if (param_4 == 0) goto LAB_0c96a84a;
  iVar6 = param_2 + param_3 * 0x80;
  uVar3 = *(uint *)(iVar6 + 0x60);
  uVar17 = *(undefined8 *)(param_6 + param_7 * 8 + -8);
  uVar7 = *(uint *)(iVar6 + 100) | uVar3;
  bVar11 = uVar7 != 0;
  if (bVar11) {
    uVar7 = uVar4;
  }
  iVar6 = param_3 * 0x80;
  if (bVar11) {
    uStack_64 = uVar7 - uVar3;
  }
  iVar8 = param_2 + iVar6;
  *(undefined8 *)(iVar8 + 0x60) = uVar17;
  if (!bVar11) {
    uStack_64 = param_4;
  }
  if (*(int *)(iVar8 + 0x68) != 0) {
    *(int *)(iVar8 + 0x68) = *(int *)(iVar8 + 0x68) + -1;
    goto LAB_0c96a84a;
  }
  fVar12 = (float)param_4;
  fVar14 = fVar12 * 1.5;
  fVar19 = (float)param_8;
  if (((int)fVar14 < (int)uStack_64) || (fVar21 = fVar12 * 0.75, (int)uStack_64 < (int)fVar21)) {
    iVar8 = (int)uStack_64 >> 0x1f;
    uVar7 = uStack_64;
    if ((int)((uint)(fVar14 < fVar19) << 0x1f) < 0) {
      FUN_0c983d1c(0x2ce0e6a4,0x2cced968,*(undefined4 *)(param_2 + iVar6 + 0x50),uStack_64,param_8,
                   param_4,param_7);
      iVar9 = 1;
      goto LAB_0c96a7e8;
    }
    fVar12 = fVar12 * 0.75;
    FUN_0c983d1c(0x2ce0e6a4,0x2cced968,*(undefined4 *)(param_2 + iVar6 + 0x50),uStack_64,param_8,
                 param_4,param_7);
    lVar1 = (longlong)(int)uStack_64;
    if (fVar12 != fVar19 && fVar12 < fVar19 == (NAN(fVar12) || NAN(fVar19))) {
      iVar9 = 1;
      goto LAB_0c96a7e8;
    }
    iVar9 = 1;
  }
  else {
    if ((-1 < (int)((uint)(fVar14 < fVar19) << 0x1f)) &&
       (fVar21 == fVar19 || fVar21 < fVar19 != (NAN(fVar21) || NAN(fVar19)))) goto LAB_0c96a84a;
    FUN_0c983d1c(0x2ce0e6a4,0x2cced968,*(undefined4 *)(param_2 + iVar6 + 0x50),uStack_64,param_8,
                 param_4,param_7);
    uVar7 = 0;
    iVar8 = 0;
    iVar9 = 0;
LAB_0c96a7e8:
    iVar9 = param_7 + iVar9;
    lVar1 = (ulonglong)param_8 * (ulonglong)param_7 + CONCAT44(iVar8,uVar7);
  }
  iVar6 = param_2 + iVar6;
  *(uint *)(iVar6 + 0x78) = uVar4;
  *(uint *)(iVar6 + 0x7c) = uVar5;
  *(undefined1 *)(iVar6 + 0x70) = 1;
  *(undefined8 *)(param_2 + param_3 * 0x80 + 0x80) = uVar17;
  *(uint *)(iVar6 + 0x8c) = param_7;
  *(int *)(iVar6 + 0x90) = iVar9;
  *(uint *)(iVar6 + 0x88) = param_4;
  uVar2 = FUN_0ca9dcb8((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),iVar9,0);
  uVar4 = uStack_64;
  if ((int)param_8 <= (int)uStack_64) {
    uVar4 = param_8;
    param_8 = uStack_64;
  }
  *(uint *)(iVar6 + 0x98) = param_8;
  *(uint *)(iVar6 + 0x9c) = uVar4;
  *(undefined4 *)(iVar6 + 0x94) = uVar2;
LAB_0c96a84a:
  param_3 = param_3 * 0x80;
  param_1 = param_1 * 32768.0;
  fVar21 = *param_5;
  fVar12 = param_5[1];
  fVar14 = param_5[2];
  fVar19 = -param_1;
  uVar4 = 0;
  fVar22 = fVar19 - fVar21;
  fVar23 = fVar19 - fVar12;
  fVar19 = fVar19 - fVar14;
  do {
    uVar17 = *(undefined8 *)(param_6 + 2);
    fVar15 = (float)param_6[4];
    uVar20 = *(undefined8 *)param_6;
    fVar16 = (float)uVar17;
    fVar18 = (float)((ulonglong)uVar17 >> 0x20);
    if (((NAN((float)param_6[2])) || (NAN(fVar18))) || (NAN(fVar15))) {
      uVar2 = 1;
LAB_0c96a994:
      iVar6 = param_2 + param_3;
      *(undefined1 *)(iVar6 + 200) = 1;
      *(undefined1 *)(iVar6 + 0xa0) = 1;
      *(float *)(iVar6 + 0xb8) = fVar16;
      *(float *)(iVar6 + 0xbc) = fVar18;
      *(float *)(iVar6 + 0xc0) = fVar15;
      *(undefined8 *)(iVar6 + 0xa8) = uVar20;
      *(uint *)(iVar6 + 0xb0) = uVar4;
      *(undefined4 *)(iVar6 + 0xb4) = uVar2;
      uVar10 = *(undefined4 *)(iVar6 + 0x50);
      FUN_0ca9d35c(fVar15);
      FUN_0ca9d35c(fVar18);
      FUN_0ca9d35c(fVar16);
      FUN_0c983d1c(0x2ce0e6a4,0x2cced9c4,uVar10,uVar4,uVar2);
    }
    else {
      fVar13 = ABS(fVar16);
      if (((fVar13 != 3.4028235e+38 && fVar13 < 3.4028235e+38 == NAN(fVar13)) ||
          (fVar13 = ABS(fVar18), fVar13 != 3.4028235e+38 && fVar13 < 3.4028235e+38 == NAN(fVar13)))
         || (fVar13 = ABS(fVar15), fVar13 != 3.4028235e+38 && fVar13 < 3.4028235e+38 == NAN(fVar13))
         ) {
        uVar2 = 2;
        goto LAB_0c96a994;
      }
      if ((((int)((uint)(param_1 - fVar21 < fVar16) << 0x1f) < 0) ||
          ((int)((uint)(param_1 - fVar12 < fVar18) << 0x1f) < 0)) ||
         ((int)((uint)(param_1 - fVar14 < fVar15) << 0x1f) < 0)) {
        uVar2 = 3;
        goto LAB_0c96a994;
      }
      if (((fVar22 != fVar16 && fVar22 < fVar16 == (NAN(fVar22) || NAN(fVar16))) ||
          (fVar23 != fVar18 && fVar23 < fVar18 == (NAN(fVar23) || NAN(fVar18)))) ||
         (fVar19 != fVar15 && fVar19 < fVar15 == (NAN(fVar19) || NAN(fVar15)))) {
        uVar2 = 4;
        goto LAB_0c96a994;
      }
      iVar6 = param_2 + param_3;
      if (((*(char *)(iVar6 + 200) == '\0') || (*(float *)(iVar6 + 0xb8) != fVar16)) ||
         ((*(float *)(iVar6 + 0xbc) != fVar18 || (*(float *)(iVar6 + 0xc0) != fVar15)))) {
        iVar6 = param_2 + param_3;
        *(float *)(iVar6 + 0xb8) = fVar16;
        *(float *)(iVar6 + 0xbc) = fVar18;
        *(float *)(iVar6 + 0xc0) = fVar15;
        *(undefined4 *)(iVar6 + 0xc4) = 0;
        *(undefined1 *)(iVar6 + 200) = 1;
      }
      else {
        uVar5 = *(int *)(iVar6 + 0xc4) + 1;
        *(uint *)(iVar6 + 0xc4) = uVar5;
        if (0x13 < uVar5) {
          uVar2 = 0;
          *(undefined4 *)(iVar6 + 0xc4) = 0;
          goto LAB_0c96a994;
        }
        *(float *)(iVar6 + 0xb8) = fVar16;
        *(float *)(iVar6 + 0xbc) = fVar18;
        *(float *)(iVar6 + 0xc0) = fVar15;
        *(undefined1 *)(iVar6 + 200) = 1;
      }
    }
    uVar4 = uVar4 + 1;
    param_6 = param_6 + 8;
    if (param_7 == uVar4) {
      return;
    }
  } while( true );
}


