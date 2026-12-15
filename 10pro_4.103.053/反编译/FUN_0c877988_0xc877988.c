// FUN_0c877988 @ 0xc877988  (thumb)

void FUN_0c877988(undefined4 param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  
  fVar11 = *(float *)(param_2 + 0x1c);
  fVar10 = *(float *)(param_2 + 0x24);
  fVar14 = *(float *)(param_2 + 0x20);
  fVar15 = *(float *)(param_2 + 0x28);
  if ((fVar11 != fVar10) || (fVar14 != fVar15)) {
    iVar8 = *(int *)(param_2 + 0x34);
    iVar6 = *(int *)(param_2 + 0x38);
    fVar17 = fVar10 - fVar11;
    iVar13 = *(int *)(param_2 + 0x30);
    fVar18 = fVar15 - fVar14;
    bVar2 = *(byte *)(param_2 + 0x3d);
    uVar29 = FUN_0ca9d35c();
    uVar4 = (undefined4)((ulonglong)uVar29 >> 0x20);
    uVar30 = FUN_0ca9d35c(fVar18);
    uVar5 = (undefined4)((ulonglong)uVar30 >> 0x20);
    uVar29 = FUN_0ca9d40c((int)uVar29,uVar4,(int)uVar29,uVar4);
    uVar30 = FUN_0ca9d40c((int)uVar30,uVar5,(int)uVar30,uVar5);
    FUN_0ca9d0a0((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),(int)uVar30,
                 (int)((ulonglong)uVar30 >> 0x20));
    fVar3 = (float)FUN_0ca9d9fc();
    fVar7 = (float)(0x5f3759df - ((int)fVar3 >> 1));
    fVar7 = fVar7 * (-fVar7 * fVar3 * 0.5 * fVar7 + 1.5);
    fVar25 = (float)(longlong)iVar13 * fVar18 * fVar7 * 0.5;
    fVar23 = (float)(longlong)iVar13 * fVar17 * fVar7 * 0.5;
    fVar3 = fVar11 + fVar25;
    fVar16 = fVar14 - fVar23;
    fVar24 = fVar10 - fVar25;
    fVar19 = fVar11 - fVar25;
    fVar20 = fVar14 + fVar23;
    fVar21 = fVar15 + fVar23;
    fVar22 = fVar10 + fVar25;
    fVar27 = fVar15 - fVar23;
    fStack_88 = fVar3;
    fStack_84 = fVar16;
    func_0x0c597038(param_1,&fStack_88);
    if ((int)((uint)bVar2 << 0x1d) < 0) {
      fVar26 = fVar11 - fVar23;
      fVar28 = fVar14 - fVar25;
      fVar12 = -((fVar26 - fVar11) * (fVar14 - fVar16)) + (fVar11 - fVar3) * (fVar28 - fVar14);
      if ((int)((uint)(ABS(fVar12) < 1.1920929e-07) << 0x1f) < 0) {
        fVar12 = 0.0;
      }
      else {
        bVar1 = fVar12 < 0.0 == NAN(fVar12);
        fVar12 = (float)((uint)(fVar12 != 0.0 && bVar1) * 0x3f0d4a4e +
                        (uint)(fVar12 == 0.0 || !bVar1) * -0x40f2b5b2);
      }
      fStack_80 = fVar3 + -(fVar14 - fVar16) * fVar12;
      fStack_7c = fVar16 + (fVar11 - fVar3) * fVar12;
      fStack_78 = fVar26 + -(fVar28 - fVar14) * fVar12;
      fStack_74 = fVar28 + (fVar26 - fVar11) * fVar12;
      fStack_70 = fVar26;
      fStack_6c = fVar28;
      func_0x0c595c70(param_1,&fStack_80,&fStack_78,&fStack_70);
      fVar12 = -((fVar19 - fVar11) * (fVar14 - fVar28)) + (fVar11 - fVar26) * (fVar20 - fVar14);
      if ((int)((uint)(ABS(fVar12) < 1.1920929e-07) << 0x1f) < 0) {
        fVar12 = 0.0;
      }
      else {
        bVar1 = fVar12 < 0.0 == NAN(fVar12);
        fVar12 = (float)((uint)(fVar12 != 0.0 && bVar1) * 0x3f0d4a4e +
                        (uint)(fVar12 == 0.0 || !bVar1) * -0x40f2b5b2);
      }
      fStack_7c = fVar28 + (fVar11 - fVar26) * fVar12;
      fStack_78 = fVar19 + -(fVar20 - fVar14) * fVar12;
      fStack_80 = fVar26 + -(fVar14 - fVar28) * fVar12;
      fStack_74 = fVar20 + (fVar19 - fVar11) * fVar12;
      fStack_70 = fVar19;
      fStack_6c = fVar20;
      func_0x0c595c70(param_1,&fStack_80,&fStack_78,&fStack_70);
      fStack_88 = fVar24;
      fStack_84 = fVar21;
      func_0x0c596bc0(param_1,&fStack_88);
      fVar23 = fVar10 + fVar23;
      fVar25 = fVar15 + fVar25;
      fVar12 = -((fVar23 - fVar10) * (fVar15 - fVar21)) + (fVar10 - fVar24) * (fVar25 - fVar15);
      if ((int)((uint)(ABS(fVar12) < 1.1920929e-07) << 0x1f) < 0) {
        fVar12 = 0.0;
      }
      else {
        bVar1 = fVar12 < 0.0 == NAN(fVar12);
        fVar12 = (float)((uint)(fVar12 != 0.0 && bVar1) * 0x3f0d4a4e +
                        (uint)(fVar12 == 0.0 || !bVar1) * -0x40f2b5b2);
      }
      fStack_80 = fVar24 + -(fVar15 - fVar21) * fVar12;
      fStack_7c = fVar21 + (fVar10 - fVar24) * fVar12;
      fStack_78 = fVar23 + -(fVar25 - fVar15) * fVar12;
      fStack_74 = fVar25 + (fVar23 - fVar10) * fVar12;
      fStack_70 = fVar23;
      fStack_6c = fVar25;
      func_0x0c595c70(param_1,&fStack_80,&fStack_78,&fStack_70);
      fVar12 = -((fVar22 - fVar10) * (fVar15 - fVar25)) + (fVar10 - fVar23) * (fVar27 - fVar15);
      if ((int)((uint)(ABS(fVar12) < 1.1920929e-07) << 0x1f) < 0) {
        fVar12 = 0.0;
      }
      else {
        bVar1 = fVar12 < 0.0 == NAN(fVar12);
        fVar12 = (float)((uint)(fVar12 != 0.0 && bVar1) * 0x3f0d4a4e +
                        (uint)(fVar12 == 0.0 || !bVar1) * -0x40f2b5b2);
      }
      fStack_7c = fVar25 + (fVar10 - fVar23) * fVar12;
      fStack_78 = fVar22 + -(fVar27 - fVar15) * fVar12;
      fStack_80 = fVar23 + -(fVar15 - fVar25) * fVar12;
      fStack_74 = fVar27 + (fVar22 - fVar10) * fVar12;
      fStack_70 = fVar22;
      fStack_6c = fVar27;
      func_0x0c595c70(param_1,&fStack_80,&fStack_78,&fStack_70);
    }
    else {
      fStack_88 = fVar19;
      fStack_84 = fVar20;
      func_0x0c596bc0(param_1,&fStack_88);
      fStack_88 = fVar24;
      fStack_84 = fVar21;
      func_0x0c596bc0(param_1,&fStack_88);
      fStack_88 = fVar22;
      fStack_84 = fVar27;
      func_0x0c596bc0(param_1,&fStack_88);
    }
    fStack_88 = fVar3;
    fStack_84 = fVar16;
    func_0x0c596bc0(param_1,&fStack_88);
    if (iVar8 != 0) {
      iVar6 = iVar6 + iVar8;
      fVar23 = (float)(longlong)iVar6;
      if (((int)((uint)(fVar23 * fVar7 < 1.0) << 0x1f) < 0) &&
         (iVar13 = (int)(((1.0 / fVar7 + fVar23) - 1.0) / fVar23), 0 < iVar13)) {
        iVar9 = 0;
        if ((int)((uint)(fVar11 < fVar10) << 0x1f) < 0) {
          do {
            fVar10 = (float)(longlong)iVar8 * fVar17 * fVar7;
            fVar25 = fVar10 + fVar19;
            fVar11 = (float)(longlong)iVar8 * fVar18 * fVar7;
            fVar12 = fVar11 + fVar20;
            if (fVar24 <= fVar25) break;
            if (fVar14 < fVar15) {
              if (fVar21 <= fVar12) break;
            }
            else if ((fVar14 != fVar15) && (fVar21 < fVar12 == (NAN(fVar21) || NAN(fVar12)))) break;
            fStack_88 = fVar25;
            fStack_84 = fVar12;
            func_0x0c597038(param_1,&fStack_88);
            fStack_88 = fVar10 + fVar3;
            fStack_84 = fVar11 + fVar16;
            iVar9 = iVar9 + 1;
            func_0x0c596bc0(param_1,&fStack_88);
            fVar10 = (float)(longlong)iVar9 * fVar17 * fVar23 * fVar7;
            fVar11 = (float)(longlong)iVar9 * fVar18 * fVar23 * fVar7;
            fStack_88 = fVar10 + fVar3;
            if (-1 < (int)((uint)(fVar10 + fVar3 < fVar22) << 0x1f)) {
              fStack_88 = fVar22;
            }
            fStack_84 = fVar11 + fVar16;
            if ((int)((uint)(fVar14 < fVar15) << 0x1f) < 0) {
              if (fStack_84 < fVar27) {
                func_0x0c596bc0(param_1,&fStack_88);
                fStack_88 = fVar10 + fVar19;
                if (fVar24 == fStack_88 || fVar24 < fStack_88 != (NAN(fVar24) || NAN(fStack_88))) {
LAB_0c8780bc:
                  fStack_88 = fVar24;
                  goto LAB_0c8780c0;
                }
              }
              else {
FUN_0c87808c:
                fStack_84 = fVar27;
                func_0x0c596bc0(param_1,&fStack_88);
                fStack_88 = fVar10 + fVar19;
                if (-1 < (int)((uint)(fStack_88 < fVar24) << 0x1f)) goto LAB_0c8780bc;
LAB_0c8780c0:
                if (-1 < (int)((uint)(fVar14 < fVar15) << 0x1f)) goto LAB_0c8780ce;
              }
              fStack_84 = fVar11 + fVar20;
              if (fVar21 == fStack_84 || fVar21 < fStack_84 != (NAN(fVar21) || NAN(fStack_84))) {
LAB_0c878016:
                fStack_84 = fVar21;
              }
            }
            else {
              if (fStack_84 == fVar27 || fStack_84 < fVar27 != (NAN(fStack_84) || NAN(fVar27)))
              goto FUN_0c87808c;
              func_0x0c596bc0(param_1,&fStack_88);
              fStack_88 = fVar10 + fVar19;
              if (fVar24 == fStack_88 || fVar24 < fStack_88 != (NAN(fVar24) || NAN(fStack_88)))
              goto LAB_0c8780bc;
LAB_0c8780ce:
              fStack_84 = fVar11 + fVar20;
              if (-1 < (int)((uint)(fVar21 < fStack_84) << 0x1f)) goto LAB_0c878016;
            }
            func_0x0c596bc0(param_1,&fStack_88);
            fStack_88 = fVar25;
            fStack_84 = fVar12;
            func_0x0c596bc0(param_1,&fStack_88);
            iVar8 = iVar8 + iVar6;
          } while (iVar9 != iVar13);
        }
        else {
          do {
            fVar25 = (float)(longlong)iVar8 * fVar17 * fVar7;
            fVar12 = (float)(longlong)iVar8 * fVar18 * fVar7;
            fVar28 = fVar19 + fVar25;
            fVar26 = fVar20 + fVar12;
            if ((fVar11 != fVar10 && fVar11 < fVar10 == (NAN(fVar11) || NAN(fVar10))) &&
               (fVar24 < fVar28 == (NAN(fVar24) || NAN(fVar28)))) break;
            if (fVar15 <= fVar14) {
              if ((fVar14 != fVar15) && (fVar21 < fVar26 == (NAN(fVar21) || NAN(fVar26)))) break;
            }
            else if (fVar21 <= fVar26) break;
            fStack_88 = fVar28;
            fStack_84 = fVar26;
            func_0x0c597038(param_1,&fStack_88);
            fStack_88 = fVar3 + fVar25;
            fStack_84 = fVar16 + fVar12;
            iVar9 = iVar9 + 1;
            func_0x0c596bc0(param_1,&fStack_88);
            fVar25 = fVar17 * (float)(longlong)iVar9 * fVar23 * fVar7;
            fVar12 = fVar18 * (float)(longlong)iVar9 * fVar23 * fVar7;
            fStack_88 = fVar3 + fVar25;
            if (-1 < (int)((uint)(fVar22 < fVar3 + fVar25) << 0x1f)) {
              fStack_88 = fVar22;
            }
            fStack_84 = fVar16 + fVar12;
            if ((int)((uint)(fVar14 < fVar15) << 0x1f) < 0) {
              if (fVar27 != fStack_84 && fVar27 < fStack_84 == (NAN(fVar27) || NAN(fStack_84)))
              goto LAB_0c878116;
              fStack_84 = fVar27;
              func_0x0c596bc0(param_1,&fStack_88);
              fVar25 = fVar19 + fVar25;
              fStack_88 = fVar24;
              if (fVar25 != fVar24 && fVar25 < fVar24 == (NAN(fVar25) || NAN(fVar24)))
              goto LAB_0c87814a;
LAB_0c87815a:
              fStack_84 = fVar20 + fVar12;
              if (fVar21 == fStack_84 || fVar21 < fStack_84 != (NAN(fVar21) || NAN(fStack_84)))
              goto LAB_0c877eba;
            }
            else {
              if (fVar27 < fStack_84) {
LAB_0c878116:
                func_0x0c596bc0(param_1,&fStack_88);
                fVar25 = fVar19 + fVar25;
                if (-1 < (int)((uint)(fVar24 < fVar25) << 0x1f)) goto LAB_0c878146;
LAB_0c87814a:
                fStack_88 = fVar25;
                if ((int)((uint)(fVar14 < fVar15) << 0x1f) < 0) goto LAB_0c87815a;
              }
              else {
                fStack_84 = fVar27;
                func_0x0c596bc0(param_1,&fStack_88);
                fStack_88 = fVar19 + fVar25;
                if (-1 < (int)((uint)(fVar24 < fStack_88) << 0x1f)) {
LAB_0c878146:
                  fVar25 = fVar24;
                  goto LAB_0c87814a;
                }
              }
              fStack_84 = fVar20 + fVar12;
              if (-1 < (int)((uint)(fVar21 < fVar20 + fVar12) << 0x1f)) {
LAB_0c877eba:
                fStack_84 = fVar21;
              }
            }
            func_0x0c596bc0(param_1,&fStack_88);
            fStack_88 = fVar28;
            fStack_84 = fVar26;
            func_0x0c596bc0(param_1,&fStack_88);
            iVar8 = iVar8 + iVar6;
          } while (iVar13 != iVar9);
        }
      }
    }
    func_0x0c597548(param_1);
  }
  return;
}


