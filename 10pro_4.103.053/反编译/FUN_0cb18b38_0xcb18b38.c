// FUN_0cb18b38 @ 0xcb18b38  (thumb)

undefined4 FUN_0cb18b38(int *param_1,int *param_2,int param_3,int param_4,uint param_5,uint param_6)

{
  ushort uVar1;
  bool bVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  uint *puVar11;
  int *piVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int iVar16;
  byte *pbStack_34;
  
  if ((((param_1 == (int *)0x0) || (param_2 == (int *)0x0)) || (param_4 == 0)) ||
     ((param_1[5] == 0 || (param_1[4] == 0)))) {
LAB_0cb18e8a:
    uVar5 = 0xffffffea;
  }
  else {
    puVar11 = (uint *)param_1[2];
    uVar6 = *puVar11;
    uVar3 = puVar11[1];
    if (uVar6 == 0 && uVar3 == 0) {
      *puVar11 = param_5;
      puVar11[1] = param_6;
      if (param_3 != 0) {
        bVar2 = true;
LAB_0cb18d04:
        pbStack_34 = (byte *)(param_4 + -1);
        piVar12 = param_2 + param_3;
        do {
          pbStack_34 = pbStack_34 + 1;
          uVar6 = (uint)*pbStack_34;
          uVar3 = (uint)*(byte *)(*param_1 + 0x3a);
          if (uVar6 < uVar3) {
            iVar16 = uVar6 * 0x38;
            iVar8 = (int)(short)(ushort)*pbStack_34;
            if (bVar2) {
              *(byte *)(puVar11[2] + iVar16 + 0x35) = *(byte *)(puVar11[2] + iVar16 + 0x35) | 0x80;
              uVar3 = (uint)*(byte *)(*param_1 + 0x3a);
            }
            iVar8 = (int)((float)(longlong)*param_2 +
                         -(float)(longlong)
                                 (int)((uint)*(ushort *)(param_1[5] + iVar8 * 2) *
                                      (uint)*(ushort *)
                                             (*(int *)param_1[1] +
                                             (uint)*(byte *)(param_1[4] + uVar6) * 2)) *
                         *(float *)(((int *)param_1[1])[4] + iVar8 * 4));
            if (uVar6 < uVar3) {
              iVar9 = *(int *)(param_1[2] + 8) + iVar16;
              func_0x0cbbb510(iVar9 + 0x20,0,8);
              if (iVar8 < *(int *)(param_1[1] + 4)) {
                uVar5 = 0;
              }
              else {
                uVar5 = *(undefined4 *)(iVar9 + 0x20);
              }
              *(undefined4 *)(iVar9 + 0x20) = uVar5;
            }
            fVar15 = (float)(longlong)iVar8;
            pfVar7 = (float *)(puVar11[2] + iVar16);
            uVar1 = *(ushort *)(pfVar7 + 3);
            fVar13 = fVar15 - *pfVar7;
            fVar14 = fVar13 / (float)(ushort)(uVar1 + 1) + *pfVar7;
            *pfVar7 = fVar14;
            pfVar7[1] = ((fVar15 - fVar14) * fVar13 + (float)uVar1 * pfVar7[1]) /
                        (float)(ushort)(uVar1 + 1);
            *(ushort *)(pfVar7 + 3) = uVar1 + 1;
            pfVar7[2] = 0.0;
            iVar16 = puVar11[2] + iVar16;
            uVar1 = *(ushort *)(iVar16 + 0x1c);
            fVar13 = fVar15 - *(float *)(iVar16 + 0x10);
            fVar14 = fVar13 / (float)(ushort)(uVar1 + 1) + *(float *)(iVar16 + 0x10);
            *(float *)(iVar16 + 0x10) = fVar14;
            *(float *)(iVar16 + 0x14) =
                 ((fVar15 - fVar14) * fVar13 + (float)uVar1 * *(float *)(iVar16 + 0x14)) /
                 (float)(ushort)(uVar1 + 1);
            *(undefined4 *)(iVar16 + 0x18) = 0;
            *(ushort *)(iVar16 + 0x1c) = uVar1 + 1;
          }
          param_2 = param_2 + 1;
        } while (param_2 != piVar12);
      }
    }
    else {
      if ((param_6 < uVar3 || uVar3 - param_6 < (uint)(param_5 <= uVar6)) ||
         (uVar6 = param_5 - uVar6, 10000000 < uVar6)) goto LAB_0cb18e8a;
      *puVar11 = param_5;
      puVar11[1] = param_6;
      if (param_3 != 0) {
        if (uVar6 == 0) {
          bVar2 = false;
          goto LAB_0cb18d04;
        }
        pbVar10 = (byte *)(param_4 + -1);
        piVar12 = param_2 + param_3;
        do {
          pbVar10 = pbVar10 + 1;
          uVar3 = (uint)*pbVar10;
          if (uVar3 < *(byte *)(*param_1 + 0x3a)) {
            piVar4 = (int *)param_1[1];
            iVar16 = (int)((float)(longlong)*param_2 +
                          -*(float *)(piVar4[4] + uVar3 * 4) *
                          (float)(longlong)
                                 (int)((uint)*(ushort *)(param_1[5] + uVar3 * 2) *
                                      (uint)*(ushort *)
                                             (*piVar4 + (uint)*(byte *)(param_1[4] + uVar3) * 2)));
            iVar8 = *(int *)(param_1[2] + 8) + uVar3 * 0x38;
            if (iVar16 < piVar4[1]) {
              iVar9 = 0;
            }
            else {
              *(uint *)(iVar8 + 0x24) = *(int *)(iVar8 + 0x24) + uVar6;
              iVar9 = *(int *)(iVar8 + 0x20) + uVar6;
            }
            *(int *)(iVar8 + 0x20) = iVar9;
            if (0 < *(int *)(iVar8 + 0x30)) {
              iVar9 = *(int *)(iVar8 + 0x30) - uVar6;
              *(int *)(iVar8 + 0x30) = iVar9;
              if ((0 < *(int *)(iVar8 + 0x28)) && (iVar9 < 1)) {
                *(undefined4 *)(iVar8 + 0x28) = 0;
                FUN_0cb17a58(0x2cd11c88);
              }
            }
            fVar15 = (float)(longlong)iVar16;
            pfVar7 = (float *)(puVar11[2] + uVar3 * 0x38);
            uVar1 = *(ushort *)(pfVar7 + 3);
            fVar13 = fVar15 - *pfVar7;
            fVar14 = fVar13 / (float)(ushort)(uVar1 + 1) + *pfVar7;
            *pfVar7 = fVar14;
            pfVar7[1] = ((fVar15 - fVar14) * fVar13 + pfVar7[1] * (float)uVar1) /
                        (float)(ushort)(uVar1 + 1);
            *(ushort *)(pfVar7 + 3) = uVar1 + 1;
            pfVar7[2] = (float)((int)pfVar7[2] + uVar6);
            iVar8 = puVar11[2] + uVar3 * 0x38;
            uVar1 = *(ushort *)(iVar8 + 0x1c);
            fVar13 = fVar15 - *(float *)(iVar8 + 0x10);
            fVar14 = fVar13 / (float)(ushort)(uVar1 + 1) + *(float *)(iVar8 + 0x10);
            *(float *)(iVar8 + 0x10) = fVar14;
            *(float *)(iVar8 + 0x14) =
                 ((fVar15 - fVar14) * fVar13 + *(float *)(iVar8 + 0x14) * (float)uVar1) /
                 (float)(ushort)(uVar1 + 1);
            *(ushort *)(iVar8 + 0x1c) = uVar1 + 1;
            *(uint *)(iVar8 + 0x18) = *(int *)(iVar8 + 0x18) + uVar6;
          }
          param_2 = param_2 + 1;
        } while (param_2 != piVar12);
      }
    }
    uVar5 = 0;
  }
  return uVar5;
}


