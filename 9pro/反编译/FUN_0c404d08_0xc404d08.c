// FUN_0c404d08 @ 0xc404d08  (thumb)

void FUN_0c404d08(float param_1,uint *param_2,undefined4 param_3,uint param_4,uint param_5,
                 char param_6)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  uint extraout_s14;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  
  if (param_2 == (uint *)0x0) {
    return;
  }
  if (((param_6 == '\0') && (*param_2 == 0 && param_2[1] == 0)) &&
     (param_1 != 30.0 && param_1 < 30.0 == NAN(param_1))) {
    return;
  }
  uVar1 = param_2[0x1c];
  fVar17 = 0.0;
  if ((uVar1 != 0 || param_2[0x1d] != 0) && (0 < *(int *)(param_2[0x27] + 4))) {
    fVar17 = (float)FUN_0c4868f8(param_4 - uVar1,(param_5 - param_2[0x1d]) - (uint)(param_4 < uVar1)
                                );
  }
  param_2[0x1c] = param_4;
  param_2[0x1d] = param_5;
  iVar2 = FUN_0c3fc3c0(param_2[0x5d],param_2[0x18]);
  if (iVar2 == 0) {
    *(undefined2 *)(param_2 + 0x69) = 0;
    *(short *)((int)param_2 + 0x1a2) = *(short *)((int)param_2 + 0x1a2) + 1;
  }
  else {
    *(short *)(param_2 + 0x69) = (short)param_2[0x69] + 1;
    *(undefined2 *)((int)param_2 + 0x1a2) = 0;
  }
  if (param_6 == '\x01') {
    uVar10 = param_2[0x20];
    uVar1 = param_5 - param_2[0x21];
    param_2[0x65] = extraout_s14;
    param_2[0x67] = 0;
    if ((uVar1 == param_4 < uVar10 && (uint)(5000 < param_4 - uVar10) <= uVar1 - (param_4 < uVar10))
       || ((*(int *)(param_2[0x25] + 4) != 1 ||
           (uVar1 = (uint)(param_2[8] < param_2[0x16]),
           param_2[9] - param_2[0x17] != uVar1 ||
           (param_2[9] - param_2[0x17]) - uVar1 < (uint)(4 < param_2[8] - param_2[0x16]))))) {
      if (uVar10 != 0 || param_2[0x21] != 0) {
        fVar13 = (float)FUN_0c4868f8();
        analysis_forcast_off_ui_data(fVar13 / 1000.0,param_2[0x29]);
      }
    }
    else {
      draw_reminder_view_logo(param_2[0x25]);
      draw_reminder_view_logo(param_2[0x26]);
    }
    uVar3 = FUN_0c4868f8(param_2[8],param_2[9]);
    analysis_forcast_off_ui_data(uVar3,param_2[0x25]);
    if (*(int *)(param_2[0x25] + 4) == 1) {
      param_2[10] = param_2[8];
      param_2[0xb] = param_2[9];
      param_2[0x22] = param_4;
      param_2[0x23] = param_5;
      if (param_2[0x70] == 0 && param_2[0x71] == 0) {
        param_2[0x70] = param_4;
        param_2[0x71] = param_5;
      }
    }
    uVar1 = param_2[8];
    uVar10 = uVar1 - param_2[0x16];
    iVar2 = (param_2[9] - param_2[0x17]) - (uint)(uVar1 < param_2[0x16]);
    param_2[0x16] = uVar1;
    param_2[0x17] = param_2[9];
    param_2[0x20] = param_4;
    param_2[0x21] = param_5;
    param_2[0xe] = param_2[0xe] + 1;
    analysis_forcast_off_ui_data(param_2[0x5d],param_2[0x26]);
    if (1 < *(int *)(param_2[0x25] + 4)) {
      uVar1 = param_2[0xc];
      param_2[0xc] = uVar1 + uVar10;
      param_2[0xd] = iVar2 + param_2[0xd] + (uint)CARRY4(uVar1,uVar10);
    }
    if (param_2[0xc] == 2 && param_2[0xd] == 0) {
      uVar1 = param_2[0x10];
      param_2[0x10] = uVar1 + uVar10;
      param_2[0x11] = iVar2 + param_2[0x11] + (uint)CARRY4(uVar1,uVar10);
    }
    if ((char)param_2[0x24] == '\0') {
      param_2[0x13] = param_2[0x18];
    }
LAB_0c404e90:
    uVar1 = param_2[0x24];
    *(char *)(param_2 + 0x24) = param_6;
    *(char *)((int)param_2 + 0x91) = (char)uVar1;
  }
  else {
    uVar1 = param_2[0x72];
    param_2[0x66] = extraout_s14;
    param_2[0x72] = uVar1 + 1;
    param_2[0x73] = param_2[0x73] + (uint)(0xfffffffe < uVar1);
    uVar22 = FUN_0c486028(param_2[7]);
    uVar19 = FUN_0c486028(param_2[6]);
    uVar20 = FUN_0c486028(param_2[5]);
    uVar21 = FUN_0c486028(param_2[4]);
    FUN_0c401d18((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),(int)uVar22,
                 (int)((ulonglong)uVar22 >> 0x20),uVar21,uVar20);
    uVar1 = FUN_0c4866c8();
    param_2[0xc] = 0;
    param_2[0xd] = 0;
    param_2[0x10] = 0;
    param_2[0x11] = 0;
    uVar8 = *param_2;
    uVar10 = param_2[1];
    param_2[0x1e] = param_4;
    param_2[0x1f] = param_5;
    param_2[99] = uVar1;
    param_2[0xe] = 0;
    if (30.0 < param_1) {
      if (uVar8 != 0 || uVar10 != 0) goto LAB_0c4051e2;
    }
    else if (uVar8 == 0 && uVar10 == 0) {
      *param_2 = 1;
      param_2[1] = 0;
      if (param_2[0x70] == 0 && param_2[0x71] == 0) {
        param_2[0x70] = param_4;
        param_2[0x71] = param_5;
      }
    }
    else {
LAB_0c4051e2:
      *param_2 = uVar8 + 1;
      param_2[1] = uVar10 + (0xfffffffe < uVar8);
    }
    param_2[4] = param_2[6];
    param_2[5] = param_2[7];
    iVar2 = FUN_0c3fc3c0(uVar1,0);
    if (iVar2 != 0) {
      param_2[0x67] = param_2[0x67] + 1;
    }
    if ((param_6 != '\0') || ((char)param_2[0x68] != '\0')) goto LAB_0c404e90;
  }
  param_2[0x18] = param_2[0x5d];
  analysis_forcast_off_ui_data(param_2[0x27]);
  analysis_forcast_off_ui_data(fVar17 / 1000.0,param_2[0x28]);
  fVar13 = (float)param_2[0x5d];
  fVar17 = (float)param_2[0x5e];
  if (fVar13 != fVar17 && fVar13 < fVar17 == (NAN(fVar13) || NAN(fVar17))) {
    param_2[0x5e] = (uint)fVar13;
  }
  fVar17 = (float)param_2[0x14];
  if ((fVar17 < 0.5 == NAN(fVar17)) && (fVar17 <= 1.8)) {
    param_2[0x5f] = (uint)fVar17;
  }
  iVar2 = *(int *)(param_2[0x27] + 4);
  if (iVar2 < 2) goto FUN_0c4051b0;
  if (*(short *)((int)param_2 + 0x1a2) < iVar2) {
    iVar9 = (int)(short)((short)iVar2 - *(short *)((int)param_2 + 0x1a2));
  }
  else {
    iVar9 = 0;
  }
  if (9 < iVar2 - iVar9) {
    iVar9 = (int)(short)((short)iVar2 + -10);
  }
  if (0 < (short)param_2[0x69]) {
    iVar9 = 0;
  }
  fVar17 = (float)FUN_0c3f44bc(param_2[0x27],iVar2 + -1);
  fVar13 = (float)FUN_0c3f44bc(param_2[0x27],iVar9);
  fVar17 = fVar17 - fVar13;
  fVar13 = (float)FUN_0c3f47c0(param_2[0x28],iVar9,iVar2);
  if ((fVar17 != 0.001 && fVar17 < 0.001 == NAN(fVar17)) &&
     ((fVar13 != 0.0 && fVar13 < 0.0 == NAN(fVar13) || (iVar2 = FUN_0c3fc3c0(fVar13,0), iVar2 != 0))
     )) {
    fVar18 = fVar13 / fVar17;
    uVar22 = FUN_0c486028(fVar18);
    uVar5 = (undefined4)((ulonglong)uVar22 >> 0x20);
    uVar3 = (undefined4)uVar22;
    iVar2 = FUN_0c4865d0(uVar3,uVar5,0x33333333,0x40033333);
    if (iVar2 == 0) {
      cVar7 = (char)param_2[0x1b] + '\x01';
      if (cVar7 == '\x7f') {
        *(undefined1 *)(param_2 + 0x1b) = 10;
      }
      else {
        *(char *)(param_2 + 0x1b) = cVar7;
        if (cVar7 < '\x04') goto LAB_0c4051a4;
      }
      param_2[0x61] = 0;
    }
    else {
      bVar11 = (short)param_2[0x77] == 6;
      fVar14 = (float)((uint)bVar11 * 0x3d23d70a + (uint)!bVar11 * 0x3dcccccd);
      *(undefined1 *)(param_2 + 0x1b) = 0;
      if (fVar18 != fVar14 && fVar18 < fVar14 == (NAN(fVar18) || NAN(fVar14))) {
        uVar1 = (uint)(ushort)param_2[0x2a];
        if ((fVar13 == 5.0 || fVar13 < 5.0 != NAN(fVar13)) ||
           (fVar17 == 10.0 || fVar17 < 10.0 != NAN(fVar17))) {
          if (uVar1 == 0) {
            iVar2 = FUN_0c4865bc(uVar3,uVar5,0x9999999a,0x3fc99999);
            param_2[0x61] = (uint)(iVar2 == 0) * (int)fVar18 + (uint)(iVar2 != 0) * 0x3e4ccccd;
          }
        }
        else {
          param_2[uVar1 % 0x32 + 0x2b] = (uint)fVar18;
          uVar1 = uVar1 + 1 & 0xffff;
          if (uVar1 == 0xffff) {
            uVar1 = 0x22;
          }
          fVar14 = (float)param_2[0x2b];
          *(short *)(param_2 + 0x2a) = (short)uVar1;
          if (1 < uVar1) {
            if (uVar1 == 2) {
              fVar14 = (fVar14 + (float)param_2[0x2c]) * 0.5;
            }
            else {
              if (0x31 < uVar1) {
                uVar1 = 0x32;
              }
              fVar15 = 0.0;
              iVar2 = 0;
              pfVar4 = (float *)(param_2 + 0x2b);
              fVar16 = fVar14;
              do {
                fVar12 = *pfVar4;
                pfVar4 = pfVar4 + 1;
                bVar11 = fVar12 < fVar16 == (NAN(fVar12) || NAN(fVar16));
                fVar16 = (float)((uint)(fVar12 != fVar16 && bVar11) * (int)fVar12 +
                                (uint)(fVar12 == fVar16 || !bVar11) * (int)fVar16);
                iVar2 = iVar2 + 1;
                if ((int)((uint)(fVar12 < fVar14) << 0x1f) < 0) {
                  fVar14 = fVar12;
                }
                fVar15 = fVar15 + fVar12;
              } while (iVar2 < (int)uVar1);
              fVar14 = ((fVar15 - fVar16) - fVar14) / (float)(longlong)(int)(uVar1 - 2);
            }
          }
          uVar22 = FUN_0c486028(fVar14);
          uVar6 = (undefined4)((ulonglong)uVar22 >> 0x20);
          if (*(char *)((int)param_2 + 0x1de) < '2') {
            iVar2 = FUN_0c4865bc((int)uVar22,uVar6,0x9999999a,0x3fc99999);
            uVar1 = (uint)(iVar2 == 0) * (int)fVar14 + (uint)(iVar2 != 0) * 0x3e4ccccd;
          }
          else {
            iVar2 = FUN_0c4865bc(uVar3,uVar5,0x9999999a,0x3fc99999);
            uVar1 = (uint)(iVar2 == 0) * (int)fVar18 + (uint)(iVar2 != 0) * 0x3e4ccccd;
          }
          param_2[0x61] = uVar1;
          iVar2 = FUN_0c4865d0((int)uVar22,uVar6,0x9999999a,0x3fc99999);
          if (iVar2 != 0) {
            FUN_0c486028(fVar17);
            FUN_0c486028(fVar13);
            FUN_0c486028(uVar1);
            city_list_create(2,0x2c75e359,0x2c75e336,0x49,0x2c75e359);
          }
        }
      }
    }
  }
LAB_0c4051a4:
  if (6 < (short)param_2[0x69]) {
    param_2[0x61] = 0;
  }
FUN_0c4051b0:
  iVar2 = FUN_0c3fc3c0(param_2[0x61],0);
  if (iVar2 == 0) {
    if ((int)((uint)((float)param_2[0x15] < 4.0) << 0x1f) < 0) {
      param_2[0x60] = param_2[0x15];
    }
  }
  else {
    param_2[0x60] = 0;
  }
  if (*(char *)((int)param_2 + 0xd) == '\0') {
    param_2[0x5f] = 0;
    param_2[0x60] = 0;
  }
  return;
}


