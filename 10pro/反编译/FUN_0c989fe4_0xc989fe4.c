// FUN_0c989fe4 @ 0xc989fe4  (thumb)

void FUN_0c989fe4(float param_1,float param_2,float param_3,float param_4,undefined4 param_5,
                 int param_6,int param_7,int param_8,int param_9)

{
  bool bVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  int iVar6;
  undefined4 in_fpscr;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  
  if ((((byte)((uint)in_fpscr >> 0x1e) & 1) == 0) || (param_2 != param_4)) {
    fVar11 = param_3 - param_1;
    uVar23 = FUN_0c67ddfc();
    uVar3 = (undefined4)((ulonglong)uVar23 >> 0x20);
    fVar12 = param_4 - param_2;
    uVar24 = FUN_0c67ddfc(fVar12);
    uVar4 = (undefined4)((ulonglong)uVar24 >> 0x20);
    uVar24 = _fusion_async_cb((int)uVar24,uVar4,(int)uVar24,uVar4);
    uVar23 = _fusion_async_cb((int)uVar23,uVar3,(int)uVar23,uVar3);
    fusion_center_subscribe_all
              ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar23,
               (int)((ulonglong)uVar23 >> 0x20));
    fVar2 = (float)FUN_0c67e49c();
    fVar5 = (float)(0x5f3759df - ((int)fVar2 >> 1));
    fVar5 = fVar5 * (-fVar5 * fVar2 * 0.5 * fVar5 + 1.5);
    fVar19 = fVar12 * (float)(longlong)param_6 * fVar5 * 0.5;
    fVar17 = fVar11 * (float)(longlong)param_6 * fVar5 * 0.5;
    fVar2 = fVar19 + param_1;
    fVar10 = param_2 - fVar17;
    fVar18 = param_3 - fVar19;
    fVar13 = param_1 - fVar19;
    fVar14 = fVar17 + param_2;
    fVar15 = fVar17 + param_4;
    fVar16 = fVar19 + param_3;
    fVar21 = param_4 - fVar17;
    fStack_88 = fVar2;
    fStack_84 = fVar10;
    func_0x0ca00288(param_5,&fStack_88);
    if (param_7 == 0) {
      fStack_88 = fVar13;
      fStack_84 = fVar14;
      func_0x0ca00cc0(param_5,&fStack_88);
      fStack_88 = fVar18;
      fStack_84 = fVar15;
      func_0x0ca00cc0(param_5,&fStack_88);
      fStack_88 = fVar16;
      fStack_84 = fVar21;
      func_0x0ca00cc0(param_5,&fStack_88);
    }
    else {
      fVar20 = param_1 - fVar17;
      fVar22 = param_2 - fVar19;
      fVar8 = -((fVar20 - param_1) * (param_2 - fVar10)) + (param_1 - fVar2) * (fVar22 - param_2);
      if ((int)((uint)(ABS(fVar8) < 1.1920929e-07) << 0x1f) < 0) {
        fVar8 = 0.0;
      }
      else {
        bVar1 = fVar8 < 0.0 == NAN(fVar8);
        fVar8 = (float)((uint)(fVar8 != 0.0 && bVar1) * 0x3f0d4a4e +
                       (uint)(fVar8 == 0.0 || !bVar1) * -0x40f2b5b2);
      }
      fStack_80 = fVar2 + -(param_2 - fVar10) * fVar8;
      fStack_7c = fVar10 + (param_1 - fVar2) * fVar8;
      fStack_78 = fVar20 + -(fVar22 - param_2) * fVar8;
      fStack_74 = fVar22 + (fVar20 - param_1) * fVar8;
      fStack_70 = fVar20;
      fStack_6c = fVar22;
      func_0x0ca00718(param_5,&fStack_80,&fStack_78,&fStack_70);
      fVar8 = -((fVar13 - param_1) * (param_2 - fVar22)) + (param_1 - fVar20) * (fVar14 - param_2);
      if ((int)((uint)(ABS(fVar8) < 1.1920929e-07) << 0x1f) < 0) {
        fVar8 = 0.0;
      }
      else {
        bVar1 = fVar8 < 0.0 == NAN(fVar8);
        fVar8 = (float)((uint)(fVar8 != 0.0 && bVar1) * 0x3f0d4a4e +
                       (uint)(fVar8 == 0.0 || !bVar1) * -0x40f2b5b2);
      }
      fStack_7c = fVar22 + (param_1 - fVar20) * fVar8;
      fStack_78 = fVar13 + -(fVar14 - param_2) * fVar8;
      fStack_80 = fVar20 + -(param_2 - fVar22) * fVar8;
      fStack_74 = fVar14 + (fVar13 - param_1) * fVar8;
      fStack_70 = fVar13;
      fStack_6c = fVar14;
      func_0x0ca00718(param_5,&fStack_80,&fStack_78,&fStack_70);
      fStack_88 = fVar18;
      fStack_84 = fVar15;
      func_0x0ca00cc0(param_5,&fStack_88);
      fVar17 = fVar17 + param_3;
      fVar19 = fVar19 + param_4;
      fVar8 = -((fVar17 - param_3) * (param_4 - fVar15)) + (param_3 - fVar18) * (fVar19 - param_4);
      if ((int)((uint)(ABS(fVar8) < 1.1920929e-07) << 0x1f) < 0) {
        fVar8 = 0.0;
      }
      else {
        bVar1 = fVar8 < 0.0 == NAN(fVar8);
        fVar8 = (float)((uint)(fVar8 != 0.0 && bVar1) * 0x3f0d4a4e +
                       (uint)(fVar8 == 0.0 || !bVar1) * -0x40f2b5b2);
      }
      fStack_80 = fVar18 + -(param_4 - fVar15) * fVar8;
      fStack_7c = fVar15 + (param_3 - fVar18) * fVar8;
      fStack_78 = fVar17 + -(fVar19 - param_4) * fVar8;
      fStack_74 = fVar19 + (fVar17 - param_3) * fVar8;
      fStack_70 = fVar17;
      fStack_6c = fVar19;
      func_0x0ca00718(param_5,&fStack_80,&fStack_78,&fStack_70);
      fVar8 = -((fVar16 - param_3) * (param_4 - fVar19)) + (param_3 - fVar17) * (fVar21 - param_4);
      if ((int)((uint)(ABS(fVar8) < 1.1920929e-07) << 0x1f) < 0) {
        fVar8 = 0.0;
      }
      else {
        bVar1 = fVar8 < 0.0 == NAN(fVar8);
        fVar8 = (float)((uint)(fVar8 != 0.0 && bVar1) * 0x3f0d4a4e +
                       (uint)(fVar8 == 0.0 || !bVar1) * -0x40f2b5b2);
      }
      fStack_7c = fVar19 + (param_3 - fVar17) * fVar8;
      fStack_78 = fVar16 + -(fVar21 - param_4) * fVar8;
      fStack_80 = fVar17 + -(param_4 - fVar19) * fVar8;
      fStack_74 = fVar21 + (fVar16 - param_3) * fVar8;
      fStack_70 = fVar16;
      fStack_6c = fVar21;
      func_0x0ca00718(param_5,&fStack_80,&fStack_78,&fStack_70);
    }
    fStack_88 = fVar2;
    fStack_84 = fVar10;
    func_0x0ca00cc0(param_5,&fStack_88);
    if (param_8 != 0) {
      param_9 = param_8 + param_9;
      fVar17 = (float)(longlong)param_9;
      if (((int)((uint)(fVar5 * fVar17 < 1.0) << 0x1f) < 0) &&
         (iVar7 = (int)(((1.0 / fVar5 + fVar17) - 1.0) / fVar17), 0 < iVar7)) {
        iVar6 = 0;
        if ((int)((uint)(param_1 < param_3) << 0x1f) < 0) {
          do {
            fVar19 = fVar11 * (float)(longlong)param_8 * fVar5;
            fVar20 = fVar13 + fVar19;
            fVar8 = fVar12 * (float)(longlong)param_8 * fVar5;
            fVar22 = fVar14 + fVar8;
            if (fVar18 <= fVar20) break;
            if (param_2 < param_4) {
              if (fVar15 <= fVar22) break;
            }
            else if ((param_2 != param_4) && (fVar15 < fVar22 == (NAN(fVar15) || NAN(fVar22))))
            break;
            fStack_88 = fVar20;
            fStack_84 = fVar22;
            func_0x0ca00288(param_5,&fStack_88);
            fStack_88 = fVar2 + fVar19;
            fStack_84 = fVar10 + fVar8;
            iVar6 = iVar6 + 1;
            func_0x0ca00cc0(param_5,&fStack_88);
            fVar8 = fVar11 * (float)(longlong)iVar6 * fVar17 * fVar5;
            fVar19 = fVar2 + fVar8;
            fVar9 = fVar12 * (float)(longlong)iVar6 * fVar17 * fVar5;
            bVar1 = fVar16 < fVar19 == (NAN(fVar16) || NAN(fVar19));
            fStack_88 = (float)((uint)(fVar16 != fVar19 && bVar1) * (int)fVar19 +
                               (uint)(fVar16 == fVar19 || !bVar1) * (int)fVar16);
            fStack_84 = fVar10 + fVar9;
            if ((int)((uint)(param_2 < param_4) << 0x1f) < 0) {
              if (fVar21 == fStack_84 || fVar21 < fStack_84 != (NAN(fVar21) || NAN(fStack_84))) {
LAB_0c98a6ce:
                fStack_84 = fVar21;
                func_0x0ca00cc0(param_5,&fStack_88);
                fStack_88 = fVar13 + fVar8;
                if (fVar18 == fStack_88 || fVar18 < fStack_88 != (NAN(fVar18) || NAN(fStack_88)))
                goto LAB_0c98a6fe;
LAB_0c98a702:
                if (-1 < (int)((uint)(param_2 < param_4) << 0x1f)) goto LAB_0c98a710;
              }
              else {
                func_0x0ca00cc0(param_5,&fStack_88);
                fStack_88 = fVar13 + fVar8;
                if (fVar18 == fStack_88 || fVar18 < fStack_88 != (NAN(fVar18) || NAN(fStack_88))) {
LAB_0c98a6fe:
                  fStack_88 = fVar18;
                  goto LAB_0c98a702;
                }
              }
              fStack_84 = fVar14 + fVar9;
              if (fVar15 == fStack_84 || fVar15 < fStack_84 != (NAN(fVar15) || NAN(fStack_84))) {
LAB_0c98a658:
                fStack_84 = fVar15;
              }
            }
            else {
              if (fVar21 >= fStack_84) goto LAB_0c98a6ce;
              func_0x0ca00cc0(param_5,&fStack_88);
              fStack_88 = fVar13 + fVar8;
              if (fVar18 == fStack_88 || fVar18 < fStack_88 != (NAN(fVar18) || NAN(fStack_88)))
              goto LAB_0c98a6fe;
LAB_0c98a710:
              fStack_84 = fVar14 + fVar9;
              if (-1 < (int)((uint)(fVar15 < fStack_84) << 0x1f)) goto LAB_0c98a658;
            }
            func_0x0ca00cc0(param_5,&fStack_88);
            fStack_88 = fVar20;
            fStack_84 = fVar22;
            func_0x0ca00cc0(param_5,&fStack_88);
            param_8 = param_8 + param_9;
          } while (iVar7 != iVar6);
        }
        else {
          do {
            fVar19 = fVar11 * (float)(longlong)param_8 * fVar5;
            fVar8 = fVar12 * (float)(longlong)param_8 * fVar5;
            fVar22 = fVar13 + fVar19;
            fVar20 = fVar14 + fVar8;
            if ((param_1 != param_3 && param_1 < param_3 == (NAN(param_1) || NAN(param_3))) &&
               (fVar18 < fVar22 == (NAN(fVar18) || NAN(fVar22)))) break;
            if (param_4 <= param_2) {
              if ((param_2 != param_4) && (fVar15 < fVar20 == (NAN(fVar15) || NAN(fVar20)))) break;
            }
            else if (fVar15 <= fVar20) break;
            fStack_88 = fVar22;
            fStack_84 = fVar20;
            func_0x0ca00288(param_5,&fStack_88);
            fStack_88 = fVar2 + fVar19;
            fStack_84 = fVar10 + fVar8;
            iVar6 = iVar6 + 1;
            func_0x0ca00cc0(param_5,&fStack_88);
            fVar19 = fVar11 * (float)(longlong)iVar6 * fVar17 * fVar5;
            fVar8 = fVar12 * (float)(longlong)iVar6 * fVar17 * fVar5;
            fStack_88 = fVar2 + fVar19;
            if (-1 < (int)((uint)(fVar16 < fVar2 + fVar19) << 0x1f)) {
              fStack_88 = fVar16;
            }
            fStack_84 = fVar10 + fVar8;
            if ((int)((uint)(param_2 < param_4) << 0x1f) < 0) {
              if (fVar21 == fStack_84 || fVar21 < fStack_84 != (NAN(fVar21) || NAN(fStack_84)))
              goto LAB_0c98a758;
              func_0x0ca00cc0(param_5,&fStack_88);
              fVar19 = fVar13 + fVar19;
              fStack_88 = fVar18;
              if ((int)((uint)(fVar18 < fVar19) << 0x1f) < 0) goto LAB_0c98a78c;
LAB_0c98a79c:
              fStack_84 = fVar14 + fVar8;
              if (fVar15 == fStack_84 || fVar15 < fStack_84 != (NAN(fVar15) || NAN(fStack_84)))
              goto LAB_0c98a4fe;
            }
            else {
              if (fVar21 < fStack_84) {
                func_0x0ca00cc0(param_5,&fStack_88);
                fStack_88 = fVar13 + fVar19;
                if (-1 < (int)((uint)(fVar18 < fStack_88) << 0x1f)) {
LAB_0c98a788:
                  fVar19 = fVar18;
                  goto LAB_0c98a78c;
                }
              }
              else {
LAB_0c98a758:
                fStack_84 = fVar21;
                func_0x0ca00cc0(param_5,&fStack_88);
                fVar19 = fVar13 + fVar19;
                if (-1 < (int)((uint)(fVar18 < fVar19) << 0x1f)) goto LAB_0c98a788;
LAB_0c98a78c:
                fStack_88 = fVar19;
                if ((int)((uint)(param_2 < param_4) << 0x1f) < 0) goto LAB_0c98a79c;
              }
              fStack_84 = fVar14 + fVar8;
              if (-1 < (int)((uint)(fVar15 < fVar14 + fVar8) << 0x1f)) {
LAB_0c98a4fe:
                fStack_84 = fVar15;
              }
            }
            func_0x0ca00cc0(param_5,&fStack_88);
            fStack_88 = fVar22;
            fStack_84 = fVar20;
            func_0x0ca00cc0(param_5,&fStack_88);
            param_8 = param_8 + param_9;
          } while (iVar7 != iVar6);
        }
      }
    }
    func_0x0ca00fa0(param_5);
  }
  return;
}


