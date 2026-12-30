// FUN_0c3a8cc8 @ 0xc3a8cc8  (thumb)

void FUN_0c3a8cc8(int *param_1,int *param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int *unaff_r4;
  undefined1 unaff_r5;
  float fVar9;
  undefined4 uVar10;
  int unaff_r7;
  float fVar11;
  undefined4 *unaff_r9;
  int unaff_r10;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float unaff_s16;
  float fVar16;
  float fVar17;
  float fVar18;
  
  while (param_4 == 0) {
    piVar5 = (int *)param_2[2];
    piVar7 = (int *)*piVar5;
    if (param_2 == piVar7) {
      piVar7 = (int *)piVar5[1];
      if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
        if (param_1 != (int *)*param_2) {
          piVar7 = (int *)param_2[1];
          iVar3 = *piVar7;
          param_2[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = param_2;
            piVar5 = (int *)param_2[2];
          }
          piVar7[2] = (int)piVar5;
          piVar4 = (int *)*piVar5;
          if (param_2 == piVar4) {
            *piVar5 = (int)piVar7;
          }
          if (param_2 != piVar4) {
            piVar5[1] = (int)piVar7;
          }
          *piVar7 = (int)param_2;
          param_2[2] = (int)piVar7;
          piVar5 = (int *)piVar7[2];
          param_2 = piVar7;
        }
        *(undefined1 *)(param_2 + 3) = 1;
        iVar8 = *piVar5;
        *(undefined1 *)(piVar5 + 3) = 0;
        iVar3 = *(int *)(iVar8 + 4);
        *piVar5 = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar5;
        }
        piVar4 = (int *)piVar5[2];
        *(int **)(iVar8 + 8) = piVar4;
        piVar7 = (int *)*piVar4;
        if (piVar7 == piVar5) {
          *piVar4 = iVar8;
        }
        if (piVar7 != piVar5) {
          piVar4[1] = iVar8;
        }
        *(int **)(iVar8 + 4) = piVar5;
        piVar5[2] = iVar8;
        break;
      }
    }
    else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
      piVar7 = (int *)*param_2;
      if (param_1 == piVar7) {
        iVar3 = piVar7[1];
        *param_2 = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = param_2;
          piVar5 = (int *)param_2[2];
        }
        piVar7[2] = (int)piVar5;
        piVar4 = (int *)*piVar5;
        if (param_2 == piVar4) {
          *piVar5 = (int)piVar7;
        }
        if (param_2 != piVar4) {
          piVar5[1] = (int)piVar7;
        }
        piVar7[1] = (int)param_2;
        param_2[2] = (int)piVar7;
        piVar5 = (int *)piVar7[2];
        param_2 = piVar7;
      }
      *(undefined1 *)(param_2 + 3) = 1;
      piVar7 = (int *)piVar5[1];
      *(undefined1 *)(piVar5 + 3) = 0;
      iVar3 = *piVar7;
      piVar5[1] = iVar3;
      if (iVar3 != 0) {
        *(int **)(iVar3 + 8) = piVar5;
      }
      puVar6 = (undefined4 *)piVar5[2];
      piVar7[2] = (int)puVar6;
      piVar4 = (int *)*puVar6;
      if (piVar4 == piVar5) {
        *puVar6 = piVar7;
      }
      if (piVar4 != piVar5) {
        puVar6[1] = piVar7;
      }
      *piVar7 = (int)piVar5;
      piVar5[2] = (int)piVar7;
      break;
    }
    *(undefined1 *)(param_2 + 3) = unaff_r5;
    *(bool *)(piVar5 + 3) = unaff_r4 == piVar5;
    *(undefined1 *)(piVar7 + 3) = unaff_r5;
    if (unaff_r4 == piVar5) break;
    param_2 = (int *)piVar5[2];
    param_1 = piVar5;
    param_4 = (uint)*(byte *)(param_2 + 3);
  }
  uVar10 = *unaff_r9;
  *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
  bVar2 = FUN_0c36d918(uVar10,6);
  if (bVar2 == 0) {
    fVar16 = 45.0;
    fVar18 = 0.0;
    fVar17 = 65.0;
    fVar14 = 130.0;
    fVar12 = 90.0;
  }
  else if (bVar2 < 0x37) {
    fVar16 = 35.0;
    fVar18 = -10.0;
    fVar17 = 55.0;
    fVar14 = 120.0;
    fVar12 = 80.0;
  }
  else {
    if (0x4a < bVar2) {
      bVar2 = 0x4b;
    }
    fVar17 = (float)bVar2;
    fVar16 = fVar17 - 20.0;
    fVar18 = fVar17 - 65.0;
    fVar12 = fVar18 + 90.0;
    fVar14 = fVar18 + 130.0;
  }
  if (((int)((uint)(unaff_s16 < fVar16) << 0x1f) < 0) ||
     ((int)((uint)(ABS(unaff_s16 - fVar16) < 1e-06) << 0x1f) < 0)) {
    fVar9 = 0.0;
    iVar3 = 0;
    fVar11 = 0.0;
  }
  else if (((int)((uint)(unaff_s16 < fVar17) << 0x1f) < 0) ||
          (fVar11 = unaff_s16 - fVar17, (int)((uint)(ABS(fVar11) < 1e-06) << 0x1f) < 0)) {
    fVar9 = (unaff_s16 - fVar16) / 20.0;
    if ((int)((uint)(fVar9 < 0.0) << 0x1f) < 0) {
      iVar3 = 0;
    }
    else {
      bVar1 = fVar9 < 1.0 == NAN(fVar9);
      iVar3 = (uint)(fVar9 != 1.0 && bVar1) * 0x3f800000 +
              (uint)(fVar9 == 1.0 || !bVar1) * (int)fVar9;
    }
    fVar11 = (float)fusion_pb_send(iVar3,0x3fcccccd);
    fVar11 = fVar11 * 13.0;
    *(uint *)(unaff_r7 + 4) = (uint)(0.0 < fVar11) * (int)fVar11;
    fVar9 = 0.0;
  }
  else {
    if (((int)((uint)(unaff_s16 < fVar12) << 0x1f) < 0) ||
       (fVar15 = unaff_s16 - fVar12, (int)((uint)(ABS(fVar15) < 1e-06) << 0x1f) < 0)) {
      fVar9 = fVar12 - fVar17;
      iVar3 = (uint)(fVar9 < 1.0) << 0x1f;
      fVar15 = 1.0;
      if (-1 < iVar3) {
        fVar11 = fVar11 / fVar9;
        fVar15 = fVar9;
      }
      if (iVar3 < 0) {
        fVar9 = fVar15;
      }
      if ((int)((uint)(fVar11 < 0.0) << 0x1f) < 0) {
        iVar3 = 0;
      }
      else {
        bVar1 = fVar11 < 1.0 == NAN(fVar11);
        iVar3 = (uint)(fVar11 != 1.0 && bVar1) * 0x3f800000 +
                (uint)(fVar11 == 1.0 || !bVar1) * (int)fVar11;
      }
      fVar15 = (float)fusion_pb_send(iVar3,0x3f933333);
      fVar13 = 22.0;
      fVar11 = 13.0;
    }
    else if (((int)((uint)(unaff_s16 < fVar14) << 0x1f) < 0) ||
            (fVar11 = unaff_s16 - fVar14, (int)((uint)(ABS(fVar11) < 1e-06) << 0x1f) < 0)) {
      fVar9 = fVar14 - fVar12;
      iVar3 = (uint)(fVar9 < 1.0) << 0x1f;
      fVar11 = 1.0;
      if (-1 < iVar3) {
        fVar15 = fVar15 / fVar9;
        fVar11 = fVar9;
      }
      if (iVar3 < 0) {
        fVar9 = fVar11;
      }
      if ((int)((uint)(fVar15 < 0.0) << 0x1f) < 0) {
        iVar3 = 0;
      }
      else {
        bVar1 = fVar15 < 1.0 == NAN(fVar15);
        iVar3 = (uint)(fVar15 != 1.0 && bVar1) * 0x3f800000 +
                (uint)(fVar15 == 1.0 || !bVar1) * (int)fVar15;
      }
      fVar15 = (float)fusion_pb_send(iVar3,0x3f400000);
      fVar13 = 50.0;
      fVar11 = 35.0;
    }
    else {
      if ((-1 < (int)((uint)(unaff_s16 < 180.0) << 0x1f)) &&
         (-1 < (int)((uint)(ABS(unaff_s16 - 180.0) < 1e-06) << 0x1f))) {
        fVar9 = 0.0;
        iVar3 = 0;
        fVar11 = 100.0;
        goto LAB_0c3a89d8;
      }
      fVar9 = 180.0 - fVar14;
      iVar3 = (uint)(fVar9 < 1.0) << 0x1f;
      if (-1 < iVar3) {
        fVar11 = fVar11 / fVar9;
      }
      if (iVar3 < 0) {
        fVar9 = 1.0;
      }
      if ((int)((uint)(fVar11 < 0.0) << 0x1f) < 0) {
        iVar3 = 0;
      }
      else {
        bVar1 = fVar11 < 1.0 == NAN(fVar11);
        iVar3 = (uint)(fVar11 != 1.0 && bVar1) * 0x3f800000 +
                (uint)(fVar11 == 1.0 || !bVar1) * (int)fVar11;
      }
      fVar15 = (float)fusion_pb_send(iVar3,0x400ccccd);
      fVar13 = 15.0;
      fVar11 = 85.0;
    }
    fVar11 = fVar11 + fVar15 * fVar13;
    *(uint *)(unaff_r7 + 4) = (uint)(0.0 < fVar11) * (int)fVar11;
  }
LAB_0c3a89d8:
  FUN_0c3a8770();
  FUN_0c67ddfc(fVar11);
  FUN_0c67ddfc(fVar9);
  FUN_0c67ddfc(iVar3);
  FUN_0c67ddfc(fVar16);
  FUN_0c67ddfc(fVar14);
  FUN_0c67ddfc(fVar12);
  FUN_0c67ddfc(fVar18);
  FUN_0c67ddfc(fVar17);
  FUN_0c67ddfc(unaff_s16);
  FUN_0c130d20(6,0x2cb7913c,0x2cb78308);
  return;
}


