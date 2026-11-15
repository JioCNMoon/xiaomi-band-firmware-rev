// check_tp_test_result @ 0xc1cd3a8  (thumb)

void check_tp_test_result
               (int param_1,short *param_2,short *param_3,int param_4,short param_5,
               undefined4 param_6,undefined1 param_7,undefined1 param_8)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  undefined4 uVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  short sStack_cc;
  int iStack_c4;
  uint uStack_a0;
  short sStack_8c;
  short sStack_8a;
  short sStack_88;
  short sStack_86;
  short sStack_84;
  short sStack_82;
  short sStack_80;
  short sStack_7e;
  undefined1 auStack_7c [24];
  short sStack_64;
  short sStack_62;
  short sStack_60;
  short sStack_5e;
  short *apsStack_4c [2];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  short *psStack_38;
  undefined1 uStack_34;
  undefined1 uStack_33;
  
  iVar8 = FUN_0c1c1a40(param_2);
  if ((iVar8 == 0) && (param_4 == 0 && param_5 == 0)) {
    func_0x0c066740(apsStack_4c,0x1c);
    apsStack_4c[0] = &sStack_64;
    sVar1 = param_3[1];
    uStack_44 = param_6;
    sVar2 = *param_2;
    uStack_34 = param_7;
    sVar3 = *param_3;
    sVar4 = param_2[1];
    sStack_60 = param_2[2];
    iVar8 = (int)sStack_60;
    sStack_5e = sVar1 + -1;
    sVar5 = param_3[2];
    sVar6 = param_2[3];
    sVar7 = param_3[3];
    sStack_64 = sVar2;
    sVar10 = sStack_60;
    if (sVar4 <= sVar1) {
      iVar11 = iVar8;
      sStack_62 = sVar4;
      FUN_0c1c1d38(param_1,apsStack_4c);
      sVar10 = (short)iVar11;
    }
    sStack_62 = param_3[3] + 1;
    sStack_5e = param_2[3];
    if (sVar7 <= sVar6) {
      FUN_0c1c1d38(param_1,apsStack_4c);
    }
    if (sVar4 <= sVar1) {
      sVar10 = param_3[1];
    }
    if (sVar1 < sVar4) {
      sVar10 = param_2[1];
    }
    sStack_64 = *param_2;
    sStack_5e = sVar10;
    if (sVar7 <= sVar6) {
      sStack_5e = param_3[3];
    }
    if (sVar6 < sVar7) {
      sStack_5e = param_2[3];
    }
    sStack_60 = *param_3 + -1;
    sStack_62 = sVar10;
    if (sVar2 <= sVar3) {
      FUN_0c1c1d38(param_1,apsStack_4c);
    }
    sStack_64 = param_3[2] + 1;
    sStack_60 = param_2[2];
    if (iVar8 < sVar5) {
      return;
    }
    FUN_0c1c1d38(param_1,apsStack_4c);
    return;
  }
  uStack_a0 = func_0x0c1d7a44(&sStack_84,param_2,*(undefined4 *)(param_1 + 0xc));
  if (uStack_a0 == 0) {
    return;
  }
  iVar11 = (int)sStack_84;
  iVar23 = (int)(short)((sStack_80 + 1) - sStack_84);
  func_0x0c066740(apsStack_4c,0x1c);
  uStack_40 = func_0x0c1d9b80(iVar23);
  if (param_4 < 1) {
    iStack_c4 = -1;
  }
  else {
    FUN_0c1c4b88(&sStack_64,param_2,param_4,0);
    iStack_c4 = FUN_0c1c191c(&sStack_64,0);
  }
  FUN_0c1c4b88(auStack_7c,param_3,(int)param_5,1);
  uVar9 = FUN_0c1c191c(auStack_7c,0);
  apsStack_4c[0] = &sStack_8c;
  iVar21 = (int)param_2[1];
  uStack_44 = param_6;
  uStack_33 = param_8;
  iVar12 = (int)*param_3;
  uStack_34 = param_7;
  iVar13 = (int)*param_2;
  iVar14 = (int)param_3[2];
  iVar15 = (int)param_2[2];
  iVar16 = (int)param_3[1];
  iVar20 = iVar21 + param_4;
  if (iVar21 + param_4 < iVar16) {
    iVar20 = iVar16;
  }
  sVar1 = (short)iVar20;
  iVar17 = (int)sVar1;
  iVar18 = (int)param_3[3];
  iVar19 = (int)param_2[3];
  iVar20 = iVar19 - param_4;
  if (iVar18 <= iVar19 - param_4) {
    iVar20 = iVar18;
  }
  sStack_cc = (short)iVar20;
  iVar20 = (int)sStack_cc;
  psStack_38 = apsStack_4c[0];
  if (iVar8 == 0) {
    iVar8 = iVar13 + param_4;
    if (iVar13 + param_4 < iVar12) {
      iVar8 = iVar12;
    }
    iVar22 = iVar15 - param_4;
    if (iVar14 <= iVar15 - param_4) {
      iVar22 = iVar14;
    }
    sVar2 = (short)iVar22;
    sVar3 = (short)iVar8;
    if ((((iVar13 <= iVar12) && (iVar14 <= iVar15)) && (iVar21 <= iVar16)) && (iVar18 <= iVar19)) {
      uStack_a0 = (uint)(0x31 < (short)((sVar2 + 1) - sVar3));
    }
    uStack_3c = 1;
    if (iVar16 < iVar21) {
      if ((iVar18 <= iVar19) && (uStack_a0 != 0)) {
LAB_0c1cd6f0:
        sStack_8a = param_3[3] + 1;
        sStack_86 = param_2[3];
        sStack_8c = sVar3;
        sStack_88 = sVar2;
        FUN_0c1c1d38(param_1,apsStack_4c);
      }
    }
    else if (uStack_a0 != 0) {
      sStack_86 = param_3[1] + -1;
      sStack_8c = sVar3;
      sStack_8a = param_2[1];
      sStack_88 = sVar2;
      FUN_0c1c1d38(param_1,apsStack_4c);
      if (iVar18 <= iVar19) goto LAB_0c1cd6f0;
    }
    if (iVar13 <= iVar12) {
      sStack_8c = *param_2;
      sStack_88 = *param_3 + -1;
      sStack_86 = sStack_cc;
      sStack_8a = sVar1;
      FUN_0c1c1d38(param_1,apsStack_4c);
    }
    if (iVar14 <= iVar15) {
      sStack_8c = param_3[2] + 1;
      sStack_88 = param_2[2];
      sStack_86 = sStack_cc;
      sStack_8a = sVar1;
      FUN_0c1c1d38(param_1,apsStack_4c);
    }
    if (uStack_a0 == 0) {
      sStack_8c = sStack_84;
      sStack_88 = sStack_80;
      iVar8 = (int)param_2[1] - (int)param_3[1];
      if ((int)param_2[1] - (int)param_3[1] < param_4) {
        iVar8 = param_4;
      }
      for (iVar11 = 0; sVar1 = sStack_7e, iVar11 < (short)iVar8; iVar11 = iVar11 + 1) {
        iVar20 = (int)sStack_82;
        sVar3 = param_2[1] + (short)iVar11;
        iVar12 = (int)sVar3;
        sVar2 = param_2[3] - (short)iVar11;
        if ((iVar20 <= iVar12) || (sVar2 <= sStack_7e)) {
          FUN_0c1c77d0(uStack_40,iVar23);
          uStack_3c = FUN_0c1c196c(uStack_40,(int)sStack_8c,iVar12,iVar23);
          if (iVar20 <= iVar12) {
            sStack_8a = sVar3;
            sStack_86 = sVar3;
            FUN_0c1c1d38(param_1,apsStack_4c);
          }
          if (sVar2 <= sVar1) {
            sStack_8a = sVar2;
            sStack_86 = sVar2;
            FUN_0c1c1d38(param_1,apsStack_4c);
          }
        }
      }
    }
    else {
      sStack_8c = sStack_84;
      iVar8 = sVar3 + -1;
      if ((int)sStack_80 <= sVar3 + -1) {
        iVar8 = (int)sStack_80;
      }
      sStack_88 = (short)iVar8;
      iVar8 = (int)(short)(sStack_88 + (1 - sStack_84));
      if (0 < iVar8) {
        if ((iVar12 < iVar13) && (iVar16 < iVar21)) {
LAB_0c1cd8fa:
          if (iVar19 < iVar18) goto LAB_0c1cd862;
        }
        else {
          for (iVar23 = (int)sStack_82; iVar23 < iVar17; iVar23 = iVar23 + 1) {
            sStack_8a = (short)iVar23;
            iVar22 = (int)sStack_8a;
            sStack_86 = sStack_8a;
            FUN_0c1c77d0(uStack_40,iVar8);
            uStack_3c = FUN_0c1c196c(uStack_40,(int)sStack_8c,iVar22,iVar8);
            FUN_0c1c1d38(param_1,apsStack_4c);
          }
          if (iVar12 < iVar13) goto LAB_0c1cd8fa;
        }
        iVar23 = 0;
        while (iVar23 = iVar23 + 1, iVar20 + iVar23 <= (int)sStack_7e) {
          sStack_8a = (short)iVar23 + sStack_cc;
          iVar12 = (int)sStack_8a;
          sStack_86 = sStack_8a;
          FUN_0c1c77d0(uStack_40,iVar8);
          uStack_3c = FUN_0c1c196c(uStack_40,(int)sStack_8c,iVar12,iVar8);
          FUN_0c1c1d38(param_1,apsStack_4c);
        }
      }
LAB_0c1cd862:
      iVar8 = sVar2 + 1;
      if (sVar2 + 1 < iVar11) {
        iVar8 = iVar11;
      }
      sStack_8c = (short)iVar8;
      sStack_88 = sStack_80;
      iVar8 = (int)(short)((sStack_80 + 1) - sStack_8c);
      if (0 < iVar8) {
        if ((iVar15 < iVar14) && (iVar16 < iVar21)) {
LAB_0c1cd89a:
          if (iVar19 < iVar18) goto LAB_0c1cd7a8;
        }
        else {
          for (iVar11 = (int)sStack_82; iVar11 < iVar17; iVar11 = iVar11 + 1) {
            sStack_8a = (short)iVar11;
            iVar23 = (int)sStack_8a;
            sStack_86 = sStack_8a;
            FUN_0c1c77d0(uStack_40,iVar8);
            uStack_3c = FUN_0c1c196c(uStack_40,(int)sStack_8c,iVar23,iVar8);
            FUN_0c1c1d38(param_1,apsStack_4c);
          }
          if (iVar15 < iVar14) goto LAB_0c1cd89a;
        }
        iVar11 = 0;
        while (iVar11 = iVar11 + 1, iVar20 + iVar11 <= (int)sStack_7e) {
          sStack_8a = (short)iVar11 + sStack_cc;
          iVar23 = (int)sStack_8a;
          sStack_86 = sStack_8a;
          FUN_0c1c77d0(uStack_40,iVar8);
          uStack_3c = FUN_0c1c196c(uStack_40,(int)sStack_8c,iVar23,iVar8);
          FUN_0c1c1d38(param_1,apsStack_4c);
        }
      }
    }
LAB_0c1cd7a8:
    render_sport_list_item(auStack_7c);
    render_devices_list(uVar9);
  }
  else {
    sStack_8c = sStack_84;
    sStack_88 = sStack_80;
    for (iVar8 = (int)sStack_82; iVar8 <= sStack_7e; iVar8 = iVar8 + 1) {
      if ((iVar21 <= iVar16) || (iVar17 <= iVar8)) {
        if ((iVar19 < iVar18) && (iVar20 < iVar8)) break;
        sStack_8a = (short)iVar8;
        iVar12 = (int)sStack_8a;
        sStack_86 = sStack_8a;
        FUN_0c1c77d0(uStack_40,iVar23);
        uStack_3c = FUN_0c1c196c(uStack_40,iVar11,iVar12,iVar23);
        FUN_0c1c1d38(param_1,apsStack_4c);
      }
    }
    render_sport_list_item(auStack_7c);
    render_devices_list(uVar9);
    if (iStack_c4 == -1) goto LAB_0c1cd60c;
  }
  render_sport_list_item(&sStack_64);
  render_devices_list(iStack_c4);
LAB_0c1cd60c:
  func_0x0c1d99dc(uStack_40);
  return;
}


