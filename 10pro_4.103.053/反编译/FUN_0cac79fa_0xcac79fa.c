// FUN_0cac79fa @ 0xcac79fa  (thumb)

void FUN_0cac79fa(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  undefined4 *puVar5;
  float *pfVar6;
  undefined4 *puVar7;
  float fVar8;
  
  iVar1 = 0;
  do {
    if (param_2 <= iVar1) {
      return;
    }
    fVar8 = *(float *)(param_1 + iVar1 * 4);
    iVar2 = iVar1;
    if (*(char *)(param_3 + iVar1) == '\x01') {
      if (fVar8 != 0.0 && fVar8 < 0.0 == NAN(fVar8)) {
        iVar3 = iVar1 * 4 + 4;
        puVar5 = (undefined4 *)(param_4 + iVar3);
        pfVar4 = (float *)(iVar3 + param_1);
        puVar7 = puVar5;
        pfVar6 = pfVar4;
        for (; -1 < iVar1; iVar1 = iVar1 + -1) {
          pfVar6 = pfVar6 + -1;
          fVar8 = *pfVar6;
          if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) break;
          puVar7 = puVar7 + -1;
          *puVar7 = 0;
        }
        do {
          iVar1 = iVar2 + 1;
          if (iVar1 == param_2) break;
          fVar8 = *pfVar4;
          pfVar4 = pfVar4 + 1;
          if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) break;
          *puVar5 = 0;
          iVar2 = iVar1;
          puVar5 = puVar5 + 1;
        } while( true );
      }
      if ((int)((uint)(*(float *)(param_1 + iVar2 * 4) < 0.0) << 0x1f) < 0) {
        puVar7 = (undefined4 *)(param_4 + (iVar1 + 1) * 4);
        pfVar6 = (float *)(param_1 + (iVar1 + 1) * 4);
        while ((-1 < iVar1 && (pfVar6 = pfVar6 + -1, (int)((uint)(*pfVar6 < 0.0) << 0x1f) < 0))) {
          puVar7 = puVar7 + -1;
          *puVar7 = 0;
          iVar1 = iVar1 + -1;
        }
        iVar1 = iVar2 * 4 + 4;
        pfVar6 = (float *)(iVar1 + param_1);
        puVar7 = (undefined4 *)(param_4 + iVar1);
        while ((iVar2 + 1 < param_2 &&
               (fVar8 = *pfVar6, pfVar6 = pfVar6 + 1, (int)((uint)(fVar8 < 0.0) << 0x1f) < 0))) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
          iVar2 = iVar2 + 1;
        }
      }
    }
    else {
      *(float *)(iVar1 * 4 + param_4) = fVar8;
    }
    iVar1 = iVar2 + 1;
  } while( true );
}


