// FUN_0c3a8198 @ 0xc3a8198  (thumb)

undefined4
FUN_0c3a8198(undefined4 param_1,float *param_2,float *param_3,undefined4 *param_4,byte param_5,
            char param_6)

{
  byte bVar1;
  float fVar2;
  int *piVar3;
  float fVar4;
  float extraout_r1;
  float extraout_r1_00;
  undefined4 uVar5;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  float extraout_r1_03;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float *pfVar11;
  longlong lVar12;
  longlong lVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  ulonglong uStack_40;
  
  param_2[0] = 0.0;
  param_2[1] = 4.2039e-45;
  if (param_5 == 2) {
    iVar8 = *(int *)(param_4[3] + (int)param_3);
    if (iVar8 == 0) {
      return 1;
    }
    uVar14 = FUN_0c247540();
    *(undefined8 *)param_2 = uVar14;
    pfVar11 = *(float **)(param_4[4] + (int)param_3);
    uVar14 = FUN_0c3a8ef8(*(undefined1 *)((int)param_4 + 9),0);
    fVar10 = (float)((ulonglong)uVar14 >> 0x20);
    iVar9 = 0;
    do {
      uStack_40 = 0x300000000;
      switch(*(undefined1 *)((int)param_4 + 9)) {
      case 0:
      case 1:
      case 2:
      case 6:
      case 7:
      case 0xd:
        break;
      case 3:
      case 4:
      case 5:
      case 8:
      case 9:
        fVar10 = pfVar11[1];
        if (fVar10 != (float)((int)*pfVar11 >> 0x1f)) {
          uVar16 = FUN_0ca9d3b0();
          fVar10 = (float)((ulonglong)uVar16 >> 0x20);
        }
        break;
      case 10:
        fVar10 = *pfVar11;
        lVar13 = FUN_0ca9d35c(fVar10);
        lVar12 = FUN_0ca9d338((int)fVar10);
        fVar10 = (float)((ulonglong)lVar12 >> 0x20);
        if (lVar13 != lVar12) {
          fVar10 = 0.0;
        }
        break;
      case 0xb:
        fVar4 = *pfVar11;
        fVar2 = pfVar11[1];
        lVar13 = *(longlong *)pfVar11;
        FUN_0ca9d96c();
        lVar12 = FUN_0ca9d338();
        fVar10 = (float)((ulonglong)lVar12 >> 0x20);
        if (lVar12 != lVar13) {
          fVar10 = (float)((0x7ff00000 - (int)ABS(fVar2)) - (uint)(fVar4 != 0.0));
        }
        break;
      case 0xc:
        break;
      case 0xe:
        FUN_0c231354(param_1,*pfVar11);
        fVar10 = extraout_r1_00;
        break;
      case 0xf:
        FUN_0c270294(param_1,pfVar11[1],*pfVar11);
        fVar10 = extraout_r1_03;
        break;
      case 0x10:
        if (param_4[5] == 0) {
          FUN_0c3a8060(3,0x2cc0a8e4,0x2cc0c3cc,0x55,0x2cc0c47c,0x2cc0c400,0x2cd054b0,0x2cc0c3dc);
        }
        fVar10 = *pfVar11;
        uVar15 = FUN_0c23efc4(param_1);
        uVar5 = (undefined4)(uVar15 >> 0x20);
        piVar3 = (int *)uVar15;
        uStack_40 = uVar15;
        uVar16 = FUN_0c3a8088(param_1,&uStack_40,fVar10);
        fVar10 = (float)((ulonglong)uVar16 >> 0x20);
        if ((int)uVar16 == 0) {
          FUN_0c3a8060(3,0x2cc0c4c4,0x2cc0c3cc,0x59,*param_4);
          FUN_0c3a8060(3,0x2cc0c4ec,0x2cc0c3cc,0x42,iVar9);
          if (uVar15 < 0xfffffff500000000) {
            return 0;
          }
          FUN_0c271450(param_1,extraout_r1_01,piVar3,uVar5);
          iVar8 = *piVar3;
          *piVar3 = iVar8 + -1;
          if (0 < iVar8 + -1) {
            return 0;
          }
          FUN_0c217620(param_1,extraout_r1_02,piVar3,uVar5);
          return 0;
        }
      }
      FUN_0c23ba44(param_1,fVar10,*param_2,param_2[1],iVar9);
      iVar9 = iVar9 + 1;
      pfVar11 = (float *)((int)pfVar11 + (int)uVar14);
      fVar10 = extraout_r1;
      if (iVar9 == iVar8) {
        return 1;
      }
    } while( true );
  }
  if ((2 < param_5) && (param_5 != 3)) {
    FUN_0c3a8060(3,0x2cc0c524,0x2cc0c3cc,0x4f);
  }
  switch(*(undefined1 *)((int)param_4 + 9)) {
  case 0:
  case 1:
  case 2:
  case 6:
  case 7:
  case 0xd:
    if (param_6 == '\0') {
      fVar10 = *param_3;
    }
    else {
      fVar10 = *(float *)((int)param_3 + param_4[4]);
    }
    *param_2 = fVar10;
    param_2[1] = 0.0;
    break;
  case 3:
  case 4:
  case 5:
  case 8:
  case 9:
    if (param_6 == '\0') {
      fVar10 = *param_3;
      fVar4 = param_3[1];
    }
    else {
      fVar10 = *(float *)((int)param_3 + param_4[4]);
      fVar4 = *(float *)((int)param_3 + param_4[4] + 4);
    }
    if (fVar4 == (float)((int)fVar10 >> 0x1f)) {
      fVar4 = 0.0;
    }
    else {
      uVar14 = FUN_0ca9d3b0();
      uVar7 = (uint)((ulonglong)uVar14 >> 0x20);
      fVar10 = (float)uVar14;
      uVar6 = uVar7 & 0x7fffffff;
      if (uVar6 < 0x7ff00000 || 0x7ff00000 - uVar6 < (uint)(fVar10 == 0.0)) {
        fVar4 = (float)(uVar7 + 0x8007fff4);
      }
      else {
        fVar10 = 0.0;
        fVar4 = -NAN;
      }
    }
    *param_2 = fVar10;
    param_2[1] = fVar4;
    break;
  case 10:
    if (param_6 == '\0') {
      fVar10 = *param_3;
    }
    else {
      fVar10 = *(float *)(param_4[4] + (int)param_3);
    }
    lVar13 = FUN_0ca9d35c(fVar10);
    fVar2 = (float)(int)fVar10;
    lVar12 = FUN_0ca9d338(fVar2);
    if (lVar13 == lVar12) {
code_r0x0c3a854e:
      fVar10 = 0.0;
    }
    else {
      uVar7 = (uint)((ulonglong)lVar13 >> 0x20) & 0x7fffffff;
      if (0x7fefffff < uVar7 && (uint)((int)lVar13 == 0) <= 0x7ff00000 - uVar7)
      goto code_r0x0c3a82ce;
code_r0x0c3a833c:
      fVar2 = (float)lVar13;
      fVar10 = (float)((int)((ulonglong)lVar13 >> 0x20) + 0x8007fff4);
    }
    goto code_r0x0c3a8342;
  case 0xb:
    if (param_6 == '\0') {
      fVar10 = *param_3;
      fVar4 = param_3[1];
    }
    else {
      fVar10 = *(float *)(param_4[4] + (int)param_3);
      fVar4 = ((float *)(param_4[4] + (int)param_3))[1];
    }
    lVar13 = CONCAT44(fVar4,fVar10);
    fVar2 = (float)FUN_0ca9d96c();
    lVar12 = FUN_0ca9d338();
    if (lVar12 == lVar13) goto code_r0x0c3a854e;
    if ((uint)ABS(fVar4) < 0x7ff00000 || 0x7ff00000U - (int)ABS(fVar4) < (uint)(fVar10 == 0.0))
    goto code_r0x0c3a833c;
code_r0x0c3a82ce:
    fVar2 = 0.0;
    fVar10 = -NAN;
code_r0x0c3a8342:
    *param_2 = fVar2;
    param_2[1] = fVar10;
    break;
  case 0xc:
    if (param_6 == '\0') {
      bVar1 = *(byte *)param_3;
    }
    else {
      bVar1 = *(byte *)((int)param_3 + param_4[4]);
    }
    *param_2 = (float)(uint)bVar1;
    param_2[1] = 1.4013e-45;
    break;
  case 0xe:
    if (param_6 == '\0') {
      fVar10 = *param_3;
    }
    else {
      fVar10 = *(float *)((int)param_3 + param_4[4]);
    }
    uVar14 = FUN_0c231354(param_1,fVar10);
    *(undefined8 *)param_2 = uVar14;
    break;
  case 0xf:
    if (param_6 != '\0') {
      param_3 = (float *)((int)param_3 + param_4[4]);
    }
    uVar14 = FUN_0c270294(param_1,param_3[1],*param_3);
    *(undefined8 *)param_2 = uVar14;
    break;
  case 0x10:
    if (param_4[5] == 0) {
      FUN_0c3a8060(3,0x2cc0a8e4,0x2cc0c3cc,0x55,0x2cc0c47c,0x2cc0c400,0x2cd054b0,0x2cc0c3dc);
      if (param_6 == '\0') goto code_r0x0c3a824c;
code_r0x0c3a83f2:
      fVar10 = *(float *)((int)param_3 + param_4[4]);
    }
    else {
      if (param_6 != '\0') goto code_r0x0c3a83f2;
code_r0x0c3a824c:
      fVar10 = *param_3;
    }
    uVar14 = FUN_0c23efc4(param_1);
    *(undefined8 *)param_2 = uVar14;
    iVar8 = FUN_0c3a8088(param_1,param_2,fVar10);
    if (iVar8 == 0) {
      FUN_0c3a8060(3,0x2cc0c4c4,0x2cc0c3cc,0x59,*param_4);
      return 0;
    }
  }
  return 1;
}


