// FUN_0c0148fc @ 0xc0148fc  (thumb)

undefined4
FUN_0c0148fc(float param_1,float *param_2,int param_3,uint param_4,uint param_5,int param_6,
            float *param_7,float *param_8,int param_9)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 uVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  float *pfVar22;
  float *pfVar23;
  float *pfVar24;
  undefined8 uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float *pfStack_88;
  float *pfStack_7c;
  uint uStack_78;
  
  iVar20 = param_5 * 4;
  pfVar1 = (float *)(*pcRam200e0dac)(iVar20);
  if (((pfVar1 != (float *)0x0) &&
      (pfVar2 = (float *)(*pcRam200e0dac)(iVar20 + 4), pfVar2 != (float *)0x0)) &&
     (pfVar3 = (float *)(*pcRam200e0dac)(iVar20 + 4), pfVar3 != (float *)0x0)) {
    pfVar4 = (float *)(*pcRam200e0dac)(param_4 * 4);
    if (pfVar4 != (float *)0x0) {
      uVar19 = (int)param_4 / 2;
      iVar13 = (int)param_5 / 2 + 1;
      iVar14 = (int)(param_3 - uVar19) / (int)uVar19;
      fVar27 = 0.0;
      pfVar11 = param_2;
      for (iVar20 = 0; iVar20 <= iVar14; iVar20 = iVar20 + 1) {
        pfVar5 = pfVar11;
        pfVar8 = pfVar1;
        for (iVar15 = 0; iVar15 < (int)uVar19; iVar15 = iVar15 + 1) {
          *pfVar8 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          pfVar8 = pfVar8 + 1;
        }
        pfVar5 = pfVar1;
        for (iVar15 = 0; iVar15 < (int)uVar19; iVar15 = iVar15 + 1) {
          fVar26 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          fVar27 = fVar27 + fVar26;
        }
        pfVar11 = pfVar11 + uVar19;
      }
      fVar27 = fVar27 / (float)(longlong)(int)(uVar19 * iVar14 + uVar19);
      fVar26 = (float)(longlong)(int)param_4;
      if (param_6 == 2) {
        fVar28 = fVar26 - 1.0;
        fVar26 = 0.0;
        pfStack_7c = pfVar4;
        for (iVar20 = 0; iVar20 < (int)param_4; iVar20 = iVar20 + 1) {
          uVar9 = func_0x0c029564(((float)(longlong)iVar20 * 6.2831855) / fVar28);
          uVar25 = func_0x0c029384(uVar9);
          uVar25 = func_0x0c02955c((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0xe0000000,
                                   0x3fdd70a3);
          func_0x0c02949c(0x20000000,0x3fe147ae,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
          fVar6 = (float)func_0x0c029314();
          fVar26 = fVar26 + fVar6 * fVar6;
          *pfStack_7c = fVar6;
          pfStack_7c = pfStack_7c + 1;
        }
      }
      iVar20 = iVar13 * 4;
      if ((int)(param_5 + 3) < 0 != SCARRY4(param_5,3)) {
        iVar20 = 0;
      }
      FUN_0c002550(param_8,0,iVar20);
      pfVar5 = pfVar1 + uVar19;
      pfVar11 = pfVar5;
      pfStack_88 = param_2;
      for (iVar20 = 0; iVar20 < (int)uVar19; iVar20 = iVar20 + 1) {
        *pfVar11 = *pfStack_88;
        pfVar11 = pfVar11 + 1;
        pfStack_88 = pfStack_88 + 1;
      }
      iVar20 = (iVar14 + 1) / 2;
      iVar15 = (param_5 - param_4) * 4;
      if ((int)param_5 < (int)param_4) {
        iVar15 = 0;
      }
      pfVar11 = pfVar3 + param_4;
      pfVar8 = pfVar2 + param_4;
      iVar16 = iVar15 + param_4 * 4;
      uVar21 = param_4;
      uStack_78 = uVar19;
      for (pfStack_88 = (float *)0x0; (int)pfStack_88 < iVar20;
          pfStack_88 = (float *)((int)pfStack_88 + 1)) {
        pfVar7 = pfVar3;
        pfVar10 = pfVar2;
        pfVar12 = pfVar1;
        for (iVar17 = 0; iVar17 < (int)uVar19; iVar17 = iVar17 + 1) {
          *pfVar10 = *pfVar12;
          *pfVar7 = 0.0;
          pfVar7 = pfVar7 + 1;
          pfVar10 = pfVar10 + 1;
          pfVar12 = pfVar12 + 1;
        }
        if (((float *)(iVar20 + -1) == pfStack_88) && (iVar14 != iVar20)) {
          iVar17 = (uVar21 - uVar19) * 4;
          if ((int)uVar21 < (int)uVar19) {
            iVar17 = 0;
          }
          FUN_0c002550(pfVar5,0,iVar17);
          uVar21 = uVar19;
        }
        pfVar7 = pfVar1;
        pfVar10 = param_2 + uStack_78;
        for (iVar17 = 0; iVar17 < (int)uVar21; iVar17 = iVar17 + 1) {
          *pfVar7 = *pfVar10;
          pfVar7 = pfVar7 + 1;
          pfVar10 = pfVar10 + 1;
        }
        pfVar7 = pfVar5;
        pfVar10 = pfVar2 + uVar19;
        pfVar12 = pfVar2;
        pfVar22 = pfVar1;
        pfVar23 = pfVar3 + uVar19;
        pfVar24 = pfVar3;
        for (iVar17 = 0; iVar17 < (int)uVar19; iVar17 = iVar17 + 1) {
          *pfVar10 = *pfVar22 - fVar27;
          pfVar10 = pfVar10 + 1;
          fVar28 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          *pfVar23 = fVar28 - fVar27;
          pfVar23 = pfVar23 + 1;
          *pfVar12 = *pfVar12 - fVar27;
          pfVar12 = pfVar12 + 1;
          fVar28 = *pfVar22;
          pfVar22 = pfVar22 + 1;
          *pfVar24 = fVar28 - fVar27;
          pfVar24 = pfVar24 + 1;
        }
        if (((float *)(iVar20 + -1) == pfStack_88) && (iVar14 != iVar20)) {
          FUN_0c002550(pfVar3,0,(param_4 & ~((int)param_4 >> 0x1f)) << 2);
        }
        uStack_78 = uStack_78 + uVar21;
        if (param_6 == 2) {
          pfVar7 = pfVar4;
          pfVar10 = pfVar3;
          pfVar12 = pfVar2;
          for (iVar17 = 0; iVar17 < (int)param_4; iVar17 = iVar17 + 1) {
            *pfVar12 = *pfVar12 * *pfVar7;
            pfVar12 = pfVar12 + 1;
            fVar28 = *pfVar7;
            pfVar7 = pfVar7 + 1;
            *pfVar10 = fVar28 * *pfVar10;
            pfVar10 = pfVar10 + 1;
          }
        }
        if (param_5 != param_4) {
          pfVar7 = pfVar8;
          uVar18 = param_4;
          pfVar10 = pfVar11;
          if (pfVar8 < (float *)(iVar16 + (int)pfVar3) && pfVar11 < (float *)((int)pfVar2 + iVar16))
          {
            for (; (int)uVar18 < (int)param_5; uVar18 = uVar18 + 1) {
              *pfVar7 = 0.0;
              *pfVar10 = 0.0;
              pfVar7 = pfVar7 + 1;
              pfVar10 = pfVar10 + 1;
            }
          }
          else {
            FUN_0c002550(pfVar8,0,iVar15);
            FUN_0c002550(pfVar11,0,iVar15);
          }
        }
        FUN_0c014704(pfVar2,pfVar3,param_5,1);
        iVar17 = 1;
        pfVar10 = pfVar2 + param_5;
        pfVar7 = pfVar3 + param_5;
        pfVar22 = pfVar3;
        pfVar12 = pfVar2;
        pfVar23 = param_8;
        while( true ) {
          pfVar23 = pfVar23 + 1;
          pfVar12 = pfVar12 + 1;
          pfVar22 = pfVar22 + 1;
          if (iVar13 <= iVar17) break;
          fVar28 = *pfVar23 + *pfVar22 * *pfVar22 + *pfVar12 * *pfVar12;
          *pfVar23 = fVar28;
          pfVar7 = pfVar7 + -1;
          pfVar10 = pfVar10 + -1;
          iVar17 = iVar17 + 1;
          *pfVar23 = fVar28 + *pfVar7 * *pfVar7 + *pfVar10 * *pfVar10;
        }
        fVar28 = *param_8 + *pfVar2 * *pfVar2 * 2.0;
        *param_8 = fVar28;
        *param_8 = fVar28 + *pfVar3 * *pfVar3 * 2.0;
      }
      pfVar11 = pfVar2 + param_5 + 1;
      pfVar5 = pfVar3 + param_5 + 1;
      pfVar8 = param_8;
      pfVar7 = pfVar3;
      pfVar10 = pfVar2;
      for (iVar20 = 0; iVar20 < iVar13; iVar20 = iVar20 + 1) {
        fVar27 = *pfVar8 / ((float)(longlong)iVar14 * fVar26 * param_1);
        *pfVar8 = fVar27;
        pfVar8 = pfVar8 + 1;
        *pfVar10 = fVar27;
        *pfVar7 = 0.0;
        pfVar11 = pfVar11 + -1;
        *pfVar11 = *pfVar10;
        pfVar5 = pfVar5 + -1;
        *pfVar5 = *pfVar7;
        pfVar7 = pfVar7 + 1;
        pfVar10 = pfVar10 + 1;
      }
      FUN_0c014704(pfVar2,pfVar3,param_5,0xffffffff);
      for (iVar20 = 0; iVar20 < iVar13; iVar20 = iVar20 + 1) {
        *param_7 = ((float)(longlong)iVar20 * param_1) / (float)(longlong)(int)param_5;
        param_7 = param_7 + 1;
        if (param_9 == 1) {
          if (*param_8 == 0.0) {
            *param_8 = 1e-15;
          }
          uVar9 = func_0x0c029564(*param_8);
          uVar25 = func_0x0c02953c(uVar9);
          func_0x0c02955c((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0x40340000);
          fVar27 = (float)func_0x0c029314();
          *param_8 = fVar27;
        }
        param_8 = param_8 + 1;
      }
      (*pcRam200e0da4)(pfVar1);
      (*pcRam200e0da4)(pfVar2);
      (*pcRam200e0da4)(pfVar3);
      (*pcRam200e0da4)(pfVar4);
      return 0;
    }
  }
  return 2;
}


