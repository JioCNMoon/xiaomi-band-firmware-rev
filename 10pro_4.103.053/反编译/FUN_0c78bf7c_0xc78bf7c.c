// FUN_0c78bf7c @ 0xc78bf7c  (thumb)

undefined4 * FUN_0c78bf7c(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  int aiStack_12c [3];
  undefined1 auStack_120 [260];
  
  iVar7 = 0;
  FUN_0c923900(param_1,auStack_120);
  aiStack_12c[0] = 0;
  aiStack_12c[1] = 0;
  aiStack_12c[2] = 0;
  uVar15 = FUN_0ca284b8(auStack_120,0x401);
  iVar3 = (int)uVar15;
  if (iVar3 < 0) {
    puVar5 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc94994,0x2cc946f0,0x2cde050c,auStack_120,*puVar5);
    return (undefined4 *)0x0;
  }
  FUN_0ca27eb8(iVar3,(int)((ulonglong)uVar15 >> 0x20),0,0,0);
  iVar4 = FUN_0ca28e80(iVar3,aiStack_12c,0xc);
  iVar2 = aiStack_12c[0];
  if ((iVar4 == 0xc) && (aiStack_12c[0] != 0)) {
    if ((aiStack_12c[2] & 0xffU) == 8) {
      puVar5 = (undefined4 *)func_0x0c596910(aiStack_12c[0] * 8 + 0x1c);
      if (puVar5 != (undefined4 *)0x0) {
        iVar8 = iVar2 * (aiStack_12c[2] & 0xffU);
        iVar4 = FUN_0ca28e80(iVar3,puVar5 + 7,iVar8);
        if (iVar8 - iVar4 == 0) {
          fVar11 = 0.0;
          puVar6 = puVar5;
          fVar9 = fVar11;
          fVar10 = fVar11;
          fVar12 = fVar11;
          do {
            fVar13 = (float)puVar6[7];
            fVar14 = (float)puVar6[8];
            if ((int)((uint)(fVar10 < fVar13) << 0x1f) < 0) {
              fVar10 = fVar13;
            }
            bVar1 = fVar11 < fVar13 == (NAN(fVar11) || NAN(fVar13));
            fVar11 = (float)((uint)(fVar11 != fVar13 && bVar1) * (int)fVar13 +
                            (uint)(fVar11 == fVar13 || !bVar1) * (int)fVar11);
            if ((int)((uint)(fVar12 < fVar14) << 0x1f) < 0) {
              fVar12 = fVar14;
            }
            iVar7 = iVar7 + 1;
            bVar1 = fVar9 < fVar14 == (NAN(fVar9) || NAN(fVar14));
            fVar9 = (float)((uint)(fVar9 != fVar14 && bVar1) * (int)fVar14 +
                           (uint)(fVar9 == fVar14 || !bVar1) * (int)fVar9);
            puVar6 = puVar6 + 2;
          } while (iVar2 != iVar7);
          fVar13 = fVar10 - fVar11;
          if ((int)((uint)(fVar10 - fVar11 < fVar12 - fVar9) << 0x1f) < 0) {
            fVar13 = fVar12 - fVar9;
          }
          puVar5[2] = (fVar10 + fVar11) * 0.5;
          puVar5[3] = (fVar12 + fVar9) * 0.5;
          puVar5[4] = fVar13;
          puVar5[6] = iVar2;
          puVar5[5] = 0x3f800000;
          *puVar5 = puVar5[2];
          puVar5[1] = puVar5[3];
          if (iVar2 != 1) {
            if (iVar2 != 2) goto LAB_0c78c0a0;
            fVar9 = (float)puVar5[7];
            if ((fVar9 == -1e-06 || fVar9 < -1e-06 != NAN(fVar9)) ||
               (-1 < (int)((uint)(fVar9 < 1e-06) << 0x1f))) goto LAB_0c78c0a0;
            fVar9 = (float)puVar5[8];
            if ((fVar9 == -1e-06 || fVar9 < -1e-06 != NAN(fVar9)) ||
               (-1 < (int)((uint)(fVar9 < 1e-06) << 0x1f))) goto LAB_0c78c0a0;
          }
          FUN_0ca57f88(puVar5);
        }
        else {
          FUN_0ca4ef40(3,0,0x2cc949f8,0x2cc946f0,0x2cde050c,iVar4);
          FUN_0ca57f88(puVar5);
        }
      }
    }
    else {
      FUN_0ca4ef40(4,0,0x2cc949d4,0x2cc946f0,0x2cde050c,(uint)aiStack_12c[2] >> 8 & 0xff);
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc949b4,0x2cc946f0,0x2cde050c,iVar4,aiStack_12c[0]);
  }
  puVar5 = (undefined4 *)0x0;
LAB_0c78c0a0:
  FUN_0ca2661c(iVar3);
  return puVar5;
}


