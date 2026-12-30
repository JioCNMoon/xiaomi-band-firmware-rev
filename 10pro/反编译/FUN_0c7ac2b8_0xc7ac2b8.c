// FUN_0c7ac2b8 @ 0xc7ac2b8  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_0c7ac2b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,int param_7)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  bool bVar16;
  undefined8 uVar17;
  uint uStack_e0;
  uint uStack_dc;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  char acStack_c4 [8];
  undefined4 uStack_bc;
  int iStack_b8;
  int iStack_b4;
  int aiStack_b0 [19];
  uint auStack_64 [13];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if ((iRam2013ce38 == 0) || (iVar2 = FUN_0c1bdb50(param_3,param_4,iRam2013ce38), iVar2 == 0)) {
    FUN_0c7a64a4(3,0x2cc88208,0x2cc8c1c8,0xd7,0x2cc8c248,0x2cc8c1d4,0x2cb343d8,0x2cc89a7c);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc7acac6);
    (*pcVar1)();
  }
  iVar13 = *(int *)(*(int *)(iVar2 + 0x1c) + 8);
  iVar12 = *(int *)(iVar13 + 0x18) + param_7 * 0xc;
  uStack_d0 = 0;
  uStack_cc = 3;
  iVar3 = FUN_0c7ab7c0(iVar2,param_1,param_1,iVar12,param_5,param_6,&uStack_d0);
  if (iVar3 == 0) {
    return uStack_d0;
  }
  aiStack_b0[0] = 0x2ccca5f0;
  aiStack_b0[0xe] = 0x2ccca604;
  FUN_0c14bdb0(aiStack_b0 + 0xe,aiStack_b0 + 1);
  uStack_30 = 0;
  uStack_2c = 0xffffffff;
  aiStack_b0[0] = 0x2ccca628;
  aiStack_b0[0xe] = 0x2ccca63c;
  Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(aiStack_b0 + 1);
  aiStack_b0[0xd] = 0x10;
  aiStack_b0[1] = 0x2ccca4bc;
  aiStack_b0[10] = 0;
  aiStack_b0[0xb] = 0;
  aiStack_b0[9] = 0;
  aiStack_b0[0xc] = 0;
  FUN_0c14d9c0(acStack_c4,aiStack_b0);
  if (acStack_c4[0] == '\0') goto LAB_0c7ac394;
  iVar15 = *(int *)(aiStack_b0[0] + -0xc);
  piVar9 = *(int **)((int)aiStack_b0 + iVar15 + 0x18U);
  uVar6 = 0x2cc8ae6c;
  if ((*(uint *)((int)aiStack_b0 + iVar15 + 4U) & 0xb0) == 0x20) {
    iVar11 = 0;
    iVar7 = 9;
    uVar6 = 0x2cc8ae75;
  }
  else {
    iVar11 = 9;
    iVar7 = 0;
  }
  if (*(uint *)((int)auStack_64 + iVar15) == 0xffffffff) {
    FUN_0c14bd84(&uStack_bc,(int)aiStack_b0 + iVar15);
    piVar5 = (int *)FUN_0c151908(&uStack_bc,0x200f7174);
    uStack_dc = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
    FUN_0c150fa0(&uStack_bc);
    *(uint *)((int)auStack_64 + iVar15) = uStack_dc;
  }
  else {
    uStack_dc = *(uint *)((int)auStack_64 + iVar15) & 0xff;
  }
  if (piVar9 == (int *)0x0) {
LAB_0c7ac734:
    FUN_0c14bd94((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
  }
  else {
    iVar8 = *(int *)((int)aiStack_b0 + iVar15 + 0xcU);
    if (9 < iVar8) {
      if ((iVar7 == 0) || (iVar7 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cc8ae6c,9), iVar7 == 9))
      {
        iVar7 = iVar8 + -9;
        if (iVar7 < 0xb) {
          uStack_bc = CONCAT31(uStack_bc._1_3_,(char)iVar7 * '\x02');
          iVar8 = (int)&uStack_bc + 1;
        }
        else {
          uVar14 = iVar8 + 7U & 0xfffffff0;
          iVar8 = FUN_0c689664(uVar14);
          uStack_bc = uVar14 | 1;
          iStack_b8 = iVar7;
          iStack_b4 = iVar8;
        }
        iVar8 = func_0x0c4c8980(iVar8,uStack_dc);
        *(undefined1 *)(iVar8 + iVar7) = 0;
        iVar10 = uStack_bc << 0x1f;
        iVar8 = iVar10;
        if (iVar10 < 0) {
          iVar8 = iStack_b4;
        }
        if (iVar10 >= 0) {
          iVar8 = (int)&uStack_bc + 1;
        }
        iVar8 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar8);
        if (iVar7 == iVar8) {
          if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
          }
          goto LAB_0c7ac7e6;
        }
        if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
          FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
        }
      }
      goto LAB_0c7ac734;
    }
    if ((iVar7 != 0) && (iVar7 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cc8ae6c,9), iVar7 != 9))
    goto LAB_0c7ac734;
LAB_0c7ac7e6:
    if (iVar11 == 0) {
      *(undefined4 *)((int)aiStack_b0 + iVar15 + 0xcU) = 0;
    }
    else {
      iVar11 = (**(code **)(*piVar9 + 0x30))(piVar9,uVar6,9);
      if (iVar11 != 9) goto LAB_0c7ac734;
      *(undefined4 *)((int)aiStack_b0 + iVar15 + 0xcU) = 0;
    }
  }
LAB_0c7ac394:
  puStack_d4 = &uStack_bc;
  Nfc_NfcID_OPEN_TAI(acStack_c4);
  iVar15 = *(int *)(iVar13 + 4);
  iVar13 = func_0x0c4c85b0(iVar15);
  FUN_0c14d9c0(acStack_c4,aiStack_b0);
  if (acStack_c4[0] != '\0') {
    iVar7 = *(int *)(aiStack_b0[0] + -0xc);
    iVar11 = iVar15 + iVar13;
    if ((*(uint *)((int)aiStack_b0 + iVar7 + 4U) & 0xb0) != 0x20) {
      iVar11 = iVar15;
    }
    piVar9 = *(int **)((int)aiStack_b0 + iVar7 + 0x18U);
    if (*(uint *)((int)auStack_64 + iVar7) == 0xffffffff) {
      FUN_0c14bd84(puStack_d4,(int)aiStack_b0 + iVar7);
      piVar5 = (int *)FUN_0c151908(puStack_d4,0x200f7174);
      uStack_e0 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
      FUN_0c150fa0(puStack_d4);
      *(uint *)((int)auStack_64 + iVar7) = uStack_e0;
    }
    else {
      uStack_e0 = *(uint *)((int)auStack_64 + iVar7) & 0xff;
    }
    if (piVar9 != (int *)0x0) {
      iVar10 = *(int *)((int)aiStack_b0 + iVar7 + 0xcU);
      iVar8 = iVar11 - iVar15;
      if (iVar13 < iVar10) {
        if ((iVar8 < 1) || (iVar4 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar15), iVar4 == iVar8)) {
          iVar10 = iVar10 - iVar13;
          if (iVar10 < 0xb) {
            uStack_bc = CONCAT31(uStack_bc._1_3_,(char)iVar10 * '\x02');
            iVar8 = (int)&uStack_bc + 1;
          }
          else {
            uVar14 = iVar10 + 0x10U & 0xfffffff0;
            iVar8 = FUN_0c689664(uVar14);
            uStack_bc = uVar14 | 1;
            iStack_b8 = iVar10;
            iStack_b4 = iVar8;
          }
          uVar17 = func_0x0c4c8980(iVar8,uStack_e0,iVar10);
          *(undefined1 *)((int)uVar17 + iVar10) = 0;
          bVar16 = (int)(uStack_bc << 0x1f) < 0;
          iVar8 = (int)((ulonglong)uVar17 >> 0x20);
          if (bVar16) {
            iVar8 = iStack_b4;
          }
          if (!bVar16) {
            iVar8 = (int)&uStack_bc + 1;
          }
          iVar8 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar8,iVar10);
          if (iVar8 == iVar10) {
            if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
              FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
            }
            goto LAB_0c7ac75c;
          }
          if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
          }
        }
      }
      else if ((iVar8 < 1) ||
              (iVar10 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar15), iVar10 == iVar8)) {
LAB_0c7ac75c:
        iVar13 = (iVar15 + iVar13) - iVar11;
        if ((iVar13 < 1) ||
           (iVar15 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar11,iVar13), iVar13 == iVar15)) {
          *(undefined4 *)((int)aiStack_b0 + iVar7 + 0xcU) = 0;
          goto LAB_0c7ac438;
        }
      }
    }
    FUN_0c14bd94((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
  }
LAB_0c7ac438:
  Nfc_NfcID_OPEN_TAI(acStack_c4);
  FUN_0c14d9c0(acStack_c4,aiStack_b0);
  if (acStack_c4[0] == '\0') goto LAB_0c7ac52e;
  iVar13 = *(int *)(aiStack_b0[0] + -0xc);
  piVar9 = *(int **)((int)aiStack_b0 + iVar13 + 0x18U);
  uVar6 = 0x2cc8bf34;
  if ((*(uint *)((int)aiStack_b0 + iVar13 + 4U) & 0xb0) == 0x20) {
    iVar15 = 0;
    iVar11 = 9;
    uVar6 = 0x2cc8bf3d;
  }
  else {
    iVar15 = 9;
    iVar11 = 0;
  }
  if (*(uint *)((int)auStack_64 + iVar13) == 0xffffffff) {
    FUN_0c14bd84(puStack_d4,(int)aiStack_b0 + iVar13);
    piVar5 = (int *)FUN_0c151908(puStack_d4,0x200f7174);
    uStack_dc = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
    FUN_0c150fa0(puStack_d4);
    *(uint *)((int)auStack_64 + iVar13) = uStack_dc;
  }
  else {
    uStack_dc = *(uint *)((int)auStack_64 + iVar13) & 0xff;
  }
  if (piVar9 == (int *)0x0) {
LAB_0c7ac518:
    FUN_0c14bd94((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
  }
  else {
    iVar7 = *(int *)((int)aiStack_b0 + iVar13 + 0xcU);
    if (9 < iVar7) {
      if ((iVar11 == 0) ||
         (iVar11 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cc8bf34,9), iVar11 == 9)) {
        iVar11 = iVar7 + -9;
        if (iVar11 < 0xb) {
          uStack_bc = CONCAT31(uStack_bc._1_3_,(char)iVar11 * '\x02');
          iVar7 = (int)&uStack_bc + 1;
        }
        else {
          uVar14 = iVar7 + 7U & 0xfffffff0;
          iVar7 = FUN_0c689664(uVar14);
          uStack_bc = uVar14 | 1;
          iStack_b8 = iVar11;
          iStack_b4 = iVar7;
        }
        iVar7 = func_0x0c4c8980(iVar7,uStack_dc);
        *(undefined1 *)(iVar7 + iVar11) = 0;
        bVar16 = (int)(uStack_bc << 0x1f) < 0;
        iVar7 = 0;
        if (bVar16) {
          iVar7 = iStack_b4;
        }
        if (!bVar16) {
          iVar7 = (int)&uStack_bc + 1;
        }
        iVar7 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar7);
        if (iVar11 == iVar7) {
          if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
          }
          goto LAB_0c7ac918;
        }
        if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
          FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
        }
      }
      goto LAB_0c7ac518;
    }
    if ((iVar11 != 0) && (iVar11 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cc8bf34,9), iVar11 != 9))
    goto LAB_0c7ac518;
LAB_0c7ac918:
    if (iVar15 == 0) {
      *(undefined4 *)((int)aiStack_b0 + iVar13 + 0xcU) = 0;
    }
    else {
      iVar15 = (**(code **)(*piVar9 + 0x30))(piVar9,uVar6,9);
      if (iVar15 != 9) goto LAB_0c7ac518;
      *(undefined4 *)((int)aiStack_b0 + iVar13 + 0xcU) = 0;
    }
  }
LAB_0c7ac52e:
  Nfc_NfcID_OPEN_TAI(acStack_c4);
  iVar13 = *(int *)(iVar12 + 4);
  iVar12 = func_0x0c4c85b0(iVar13);
  FUN_0c14d9c0(acStack_c4,aiStack_b0);
  if (acStack_c4[0] == '\0') goto LAB_0c7ac5d4;
  iVar11 = *(int *)(aiStack_b0[0] + -0xc);
  iVar15 = iVar13 + iVar12;
  if ((*(uint *)((int)aiStack_b0 + iVar11 + 4U) & 0xb0) != 0x20) {
    iVar15 = iVar13;
  }
  piVar9 = *(int **)((int)aiStack_b0 + iVar11 + 0x18U);
  if (*(uint *)((int)auStack_64 + iVar11) == 0xffffffff) {
    FUN_0c14bd84(puStack_d4,(int)aiStack_b0 + iVar11);
    piVar5 = (int *)FUN_0c151908(puStack_d4,0x200f7174);
    uStack_dc = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
    FUN_0c150fa0(puStack_d4);
    *(uint *)((int)auStack_64 + iVar11) = uStack_dc;
  }
  else {
    uStack_dc = *(uint *)((int)auStack_64 + iVar11) & 0xff;
  }
  if (piVar9 != (int *)0x0) {
    iVar8 = *(int *)((int)aiStack_b0 + iVar11 + 0xcU);
    iVar7 = iVar15 - iVar13;
    if (iVar12 < iVar8) {
      if ((iVar7 < 1) || (iVar10 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar13), iVar10 == iVar7)) {
        iVar8 = iVar8 - iVar12;
        if (iVar8 < 0xb) {
          uStack_bc = CONCAT31(uStack_bc._1_3_,(char)iVar8 * '\x02');
          iVar7 = (int)&uStack_bc + 1;
        }
        else {
          uVar14 = iVar8 + 0x10U & 0xfffffff0;
          iVar7 = FUN_0c689664(uVar14);
          uStack_bc = uVar14 | 1;
          iStack_b8 = iVar8;
          iStack_b4 = iVar7;
        }
        uVar17 = func_0x0c4c8980(iVar7,uStack_dc,iVar8);
        *(undefined1 *)((int)uVar17 + iVar8) = 0;
        bVar16 = (int)(uStack_bc << 0x1f) < 0;
        iVar7 = (int)((ulonglong)uVar17 >> 0x20);
        if (bVar16) {
          iVar7 = iStack_b4;
        }
        if (!bVar16) {
          iVar7 = (int)&uStack_bc + 1;
        }
        iVar7 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar7,iVar8);
        if (iVar7 == iVar8) {
          if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
          }
          goto LAB_0c7ac792;
        }
        if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
          FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
        }
      }
    }
    else if ((iVar7 < 1) || (iVar8 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar13), iVar8 == iVar7))
    {
LAB_0c7ac792:
      iVar12 = (iVar13 + iVar12) - iVar15;
      if ((iVar12 < 1) ||
         (iVar13 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar15,iVar12), iVar12 == iVar13)) {
        *(undefined4 *)((int)aiStack_b0 + iVar11 + 0xcU) = 0;
        goto LAB_0c7ac5d4;
      }
    }
  }
  FUN_0c14bd94((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
               *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
LAB_0c7ac5d4:
  Nfc_NfcID_OPEN_TAI(acStack_c4);
  FUN_0c14e068(puStack_d4,aiStack_b0 + 1);
  uVar6 = FUN_0c7a70f0(iVar2,param_1,iVar3,puStack_d4,param_6,param_5);
  if ((int)(uStack_bc << 0x1f) < 0) {
    FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
  }
  aiStack_b0[0] = 0x2ccca628;
  aiStack_b0[0xe] = 0x2ccca63c;
  aiStack_b0[1] = 0x2ccca4bc;
  if (aiStack_b0[9] << 0x1f < 0) {
    FUN_0c688864(aiStack_b0[0xb],aiStack_b0[9] & 0xfffffffe);
  }
  clearGlobalTimeout(aiStack_b0 + 1);
  FUN_0c14d9a8(aiStack_b0,0x2ccca610);
  iIK(aiStack_b0 + 0xe);
  return uVar6;
}


