// FUN_0c483e20 @ 0xc483e20  (thumb)

void FUN_0c483e20(int param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  float fVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  longlong lVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  uint uStack_6c;
  uint uStack_60;
  byte bStack_58;
  byte bStack_57;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined2 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  uStack_50 = 0;
  uStack_4c = 0;
  app_hidd_send_report();
  if (param_2 != 0) {
    if (*(char *)(param_1 + 0x188) != '\0') {
      fVar16 = (float)(uint)(*(int *)(param_1 + 0x4c) + *(int *)(param_1 + 0xb4)) * 1.3;
      uVar17 = (uint)(0.0 < fVar16) * (int)fVar16;
      *(uint *)(param_1 + 0x178) = uVar17;
      FUN_0c0426ac(0,param_1 + 0x150,&UNK_0c0d74c1,param_1,uVar17 / 100,0);
    }
    gattc_connect_success(param_1,0x1c,&bStack_58,2);
    uStack_6c = (uint)bStack_58;
    if (((bStack_57 & 3) == 0) && ((int)((uint)bStack_58 << 0x1c) < 0)) {
      FUN_0c478eb2(*(undefined4 *)(param_1 + 0x138));
      goto LAB_0c483eaa;
    }
  }
  uStack_48._0_2_ = uStack_48._1_2_;
  gattc_connect_success(param_1,0x24,&uStack_48,2);
  uVar17 = (uint)(byte)uStack_48 + (uStack_48._1_1_ & 0x3f) * 0x100;
  if (uVar17 < 0x400) {
    if (uVar17 == 0) {
      FUN_0c478eb2(*(undefined4 *)(param_1 + 0x138));
    }
    else {
      iVar12 = 0;
      puVar9 = *(undefined1 **)(param_1 + 0x184);
      uVar13 = 2;
      *puVar9 = 0xa6;
      piVar2 = *(int **)(*(int *)(param_1 + 0x138) + 0xc);
      (**(code **)(*piVar2 + 4))(piVar2,*(undefined4 *)(*(int *)(param_1 + 0x138) + 8),1);
      piVar2 = *(int **)(*(int *)(param_1 + 0x138) + 0xc);
      (**(code **)(*piVar2 + 0x20))(piVar2,puVar9,puVar9,uVar17 + 2);
      iVar11 = 0;
      piVar2 = *(int **)(*(int *)(param_1 + 0x138) + 0xc);
      (**(code **)(*piVar2 + 4))(piVar2,*(undefined4 *)(*(int *)(param_1 + 0x138) + 8),0);
      FUN_0c45be78(param_1,&uStack_54);
      gattc_connect_success(param_1,0x1c,&bStack_58,2);
      uVar8 = 0;
      do {
        bVar1 = *(byte *)(*(int *)(param_1 + 0x184) + uVar13);
        uVar5 = (uint)bVar1;
        if ((uVar5 & 0xc0) == 0x40) {
          if ((bVar1 & 0x3c) == 0) {
LAB_0c484338:
            uVar10 = 0;
            iVar12 = 2;
          }
          else if ((uVar5 & 0x3c) == 4) {
            uVar10 = 0;
            iVar12 = 4;
          }
          else {
            uVar10 = 0;
            if ((uVar5 & 0x3c) == 8) {
              iVar12 = 5;
            }
          }
        }
        else {
          if ((uVar5 & 0xc0) != 0x80) goto LAB_0c484338;
          uVar10 = (uVar5 << 0x1a) >> 0x1c;
          if ((uVar5 << 0x1c) >> 0x1e == 3) {
            iVar12 = 0xd;
          }
          else {
            iVar12 = 7;
          }
        }
        if ((iVar11 == 0x78) || (uVar8 == 0x78)) break;
        if ((uVar10 & 2) != 0) {
          func_0x0c4349f0(&uStack_50,uVar13 + 1 + *(int *)(param_1 + 0x184),6);
          iVar6 = (int)*(short *)(param_1 + 0x180) * (int)uStack_4c;
          if (iVar6 < 0) {
            iVar6 = iVar6 + 0x1ff;
          }
          uStack_50 = CONCAT22(uStack_50._2_2_,(short)uStack_50 - (short)(iVar6 >> 9));
          FUN_0c044108(&uStack_50,&uStack_50,6);
          fVar18 = *(float *)(param_1 + 0xbc) * 3.0517578e-05;
          iVar6 = uVar8 * 0x18 + param_1;
          *(undefined4 *)(iVar6 + 0xcec) = uStack_54;
          fVar16 = *(float *)(param_1 + 0xc4) + fVar18 * (float)(longlong)(int)(short)uStack_50;
          *(float *)(iVar6 + 0xce0) = fVar16;
          fVar19 = *(float *)(param_1 + 200) + fVar18 * (float)(longlong)(int)uStack_50._2_2_;
          *(float *)(iVar6 + 0xce4) = fVar19;
          fVar18 = *(float *)(param_1 + 0xcc) + fVar18 * (float)(longlong)(int)uStack_4c;
          *(float *)(iVar6 + 0xce8) = fVar18;
          sRam200e2794 = sRam200e2794 + 1;
          if (sRam200e2794 == 0x5dc) {
            uVar21 = FUN_0c486028(fVar16);
            uVar22 = FUN_0c486028(fVar18);
            uVar23 = FUN_0c486028(fVar19);
            FUN_0c06b0e8(6,0x2c79e1af,(int)uVar21,(int)((ulonglong)uVar21 >> 0x20),uVar23,uVar22);
            sRam200e2794 = 0;
          }
          uVar8 = uVar8 + 1;
        }
        if ((int)(uVar10 << 0x1f) < 0) {
          if ((uVar10 & 2) == 0) {
            iVar6 = uVar13 + 1;
          }
          else {
            iVar6 = uVar13 + 7;
          }
          func_0x0c4349f0(&uStack_50,*(int *)(param_1 + 0x184) + iVar6,6);
          FUN_0c044108(&uStack_50,&uStack_50,6);
          fVar16 = *(float *)(param_1 + 0x54);
          iVar7 = iVar11 * 0x18 + param_1;
          *(undefined4 *)(iVar7 + 0x1ac) = uStack_54;
          fVar18 = *(float *)(param_1 + 0x5c) +
                   (float)(longlong)(int)(short)uStack_50 * 9.80665 * fVar16 * 3.0517578e-05;
          *(float *)(iVar7 + 0x1a0) = fVar18;
          fVar19 = *(float *)(param_1 + 0x60) +
                   (float)(longlong)(int)uStack_50._2_2_ * 9.80665 * fVar16 * 3.0517578e-05;
          *(float *)(iVar7 + 0x1a4) = fVar19;
          fVar16 = *(float *)(param_1 + 100) +
                   (float)(longlong)(int)uStack_4c * 9.80665 * fVar16 * 3.0517578e-05;
          iVar6 = (int)fVar18;
          *(float *)(iVar7 + 0x1a8) = fVar16;
          if (iVar6 < 0) {
            iVar6 = -iVar6;
          }
          if (iVar6 < 0xc9) {
            iVar6 = (int)fVar19;
            if (iVar6 < 0) {
              iVar6 = -iVar6;
            }
            if (iVar6 < 0xc9) {
              iVar6 = (int)fVar16;
              if (iVar6 < 0) {
                iVar6 = -iVar6;
              }
              if (iVar6 < 0xc9) {
                sRam200e290e = sRam200e290e + 1;
                if (sRam200e290e == 0x5dc) {
                  uVar21 = FUN_0c486028(fVar18);
                  uVar5 = (uint)uRam200e290a;
                  uVar22 = FUN_0c486028(fVar16);
                  uVar23 = FUN_0c486028(fVar19);
                  FUN_0c06b0e8(6,0x2c79e220,(int)uVar21,(int)((ulonglong)uVar21 >> 0x20),uVar23,
                               uVar22,uVar5);
                  sRam200e290e = 0;
                }
                iVar11 = iVar11 + 1;
                goto LAB_0c4841fa;
              }
            }
          }
          uRam200e290a = uRam200e290a + 1;
          uVar5 = (uint)uRam200e290a;
          uVar21 = FUN_0c486028(fVar18);
          uVar22 = FUN_0c486028(fVar16);
          uVar23 = FUN_0c486028(fVar19);
          FUN_0c06b0e8(3,0x2c79e1dc,(int)uVar21,(int)((ulonglong)uVar21 >> 0x20),uVar23,uVar22,uVar5
                      );
        }
LAB_0c4841fa:
        uVar13 = uVar13 + iVar12;
      } while (uVar13 < uVar17 + 2);
      FUN_0c478eb2(*(undefined4 *)(param_1 + 0x138));
      if (iVar11 != 0) {
        uVar13 = *(uint *)(param_1 + 0x148);
        iVar7 = *(int *)(param_1 + 0x14c);
        iVar6 = FUN_0c486a24(uVar13 - *(uint *)(param_1 + 0x140),
                             (iVar7 - *(int *)(param_1 + 0x144)) -
                             (uint)(uVar13 < *(uint *)(param_1 + 0x140)),iVar11,0);
        uVar17 = iVar6 * (iVar11 + -1);
        iVar12 = param_1;
        do {
          *(uint *)(iVar12 + 0x198) = uVar13 - uVar17;
          *(uint *)(iVar12 + 0x19c) = iVar7 - (uint)(uVar13 < uVar17);
          iVar12 = iVar12 + 0x18;
          uVar17 = uVar17 - iVar6;
        } while (iVar12 != param_1 + iVar11 * 0x18);
        if (param_2 != 0) {
          (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x1c),param_1 + 0x198);
          iRam200e2914 = iRam200e2914 + 1;
          if (0x1d4c < iRam200e2914) {
            iRam200e2914 = 0;
            FUN_0c486028(*(undefined4 *)(param_1 + 0x54));
            uVar13 = (uint)uStack_4c._1_1_;
            uVar5 = (uint)(byte)uStack_4c;
            uVar17 = uStack_50 >> 0x18;
            uVar10 = uStack_50 >> 0x10 & 0xff;
            uVar15 = uStack_50 >> 8 & 0xff;
            uVar3 = uStack_50 & 0xff;
            iVar12 = (int)uStack_4c;
            iVar11 = (int)uStack_50._2_2_;
            iVar6 = (int)(short)uStack_50;
            uVar21 = FUN_0c486028(*(undefined4 *)(param_1 + 0x1a8));
            uVar22 = FUN_0c486028(*(undefined4 *)(param_1 + 0x1a4));
            uVar23 = FUN_0c486028(*(undefined4 *)(param_1 + 0x1a0));
            FUN_0c06b0e8(6,0x2c79e25e,*(undefined4 *)(param_1 + 0x148),
                         *(undefined4 *)(param_1 + 0x14c),uVar23,uVar22,uVar21,iVar6,iVar11,iVar12,
                         uVar3,uVar15,uVar10,uVar17,uVar5,uVar13);
          }
        }
      }
      uVar17 = *(uint *)(param_1 + 0x148);
      iVar12 = *(int *)(param_1 + 0x14c);
      if (uVar8 != 0) {
        iVar11 = FUN_0c486a24(uVar17 - *(uint *)(param_1 + 0x140),
                              (iVar12 - *(int *)(param_1 + 0x144)) -
                              (uint)(uVar17 < *(uint *)(param_1 + 0x140)),uVar8,0);
        uVar5 = *(uint *)(param_1 + 400);
        uVar10 = *(uint *)(param_1 + 0x194);
        uVar13 = 0;
        uVar15 = 0;
        uStack_60 = iVar11 * (uVar8 - 1);
        puVar14 = (uint *)(param_1 + 0xcd8);
        do {
          uVar3 = uVar17 - uStack_60;
          uVar4 = iVar12 - (uint)(uVar17 < uStack_60);
          *puVar14 = uVar3;
          puVar14[1] = uVar4;
          if ((uVar10 <= uVar4 && (uint)(uVar3 <= uVar5) <= uVar10 - uVar4) &&
             (-((uVar4 - uVar10) - (uint)(uVar3 < uVar5)) < (uint)(uVar3 - uVar5 < 90000))) {
            uVar13 = uVar13 + 1 & 0xff;
          }
          uVar15 = uVar15 + 1;
          uStack_60 = uStack_60 - iVar11;
          puVar14 = puVar14 + 6;
        } while (uVar8 != uVar15);
        if ((param_2 != 0) && (uVar13 < uVar8)) {
          (**(code **)(param_1 + 0x78))
                    (*(undefined4 *)(param_1 + 0x84),uVar13 * 0x18 + param_1 + 0xcd8,
                     (uVar8 - uVar13) * 0x18);
        }
      }
      *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(param_1 + 0x148);
      *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(param_1 + 0x14c);
    }
  }
  else {
    lVar20 = FUN_0c043d90();
    FUN_0c06b0e8(3,0x2c79e181,uVar17,*(undefined4 *)(param_1 + 0x14c),
                 lVar20 - *(longlong *)(param_1 + 0x148));
    FUN_0c478eb2(*(undefined4 *)(param_1 + 0x138));
    ble_start_beacon(param_1);
  }
  if (param_2 == 0) {
    return;
  }
  if (-1 < (int)(uStack_6c << 0x1c)) {
    return;
  }
LAB_0c483eaa:
  uStack_48 = *(undefined4 *)(param_1 + 0x148);
  uStack_44 = *(undefined4 *)(param_1 + 0x14c);
  uStack_40 = 1;
  (**(code **)(param_1 + 0xe0))(*(undefined4 *)(param_1 + 0xec),&uStack_48,0x10);
  return;
}


