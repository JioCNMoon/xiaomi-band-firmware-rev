// FUN_0c7a97fc @ 0xc7a97fc  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_0c7a97fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  int iVar14;
  uint uVar15;
  int iVar16;
  bool bVar17;
  undefined8 uVar18;
  uint uStack_d8;
  uint uStack_d4;
  undefined4 *puStack_cc;
  char acStack_c4 [8];
  undefined4 uStack_bc;
  int iStack_b8;
  int iStack_b4;
  int aiStack_b0 [19];
  uint auStack_64 [13];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar3 = param_7;
  if ((iRam2013ce38 == 0) || (iVar2 = FUN_0c1bdb50(param_3,param_4,iRam2013ce38), iVar2 == 0)) {
    FUN_0c7a64a4(3,0x2cc88208,0x2cc8ae84,0x10a,0x2cc8aefc,0x2cc8ae90,0x2cb343d8,0x2cc89a7c);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc7a9fd6);
    (*pcVar1)();
  }
  iVar13 = *(int *)(*(int *)(iVar2 + 0x1c) + 8);
  iVar12 = *(int *)(iVar13 + 0x18) + iVar3 * 0xc;
  iVar3 = FUN_0c7a94d0(iVar2,param_1,iVar12,&param_5);
  if (iVar3 == 0) {
    return 0;
  }
  aiStack_b0[0] = 0x2ccca5f0;
  iVar14 = 0;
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
  if (acStack_c4[0] == '\0') goto LAB_0c7a98b8;
  iVar16 = *(int *)(aiStack_b0[0] + -0xc);
  iVar14 = (int)aiStack_b0 + iVar16;
  piVar9 = *(int **)((int)aiStack_b0 + iVar16 + 0x18U);
  uVar6 = 0x2cc8ae6c;
  if ((*(uint *)((int)aiStack_b0 + iVar16 + 4U) & 0xb0) == 0x20) {
    iVar11 = 0;
    iVar7 = 9;
    uVar6 = 0x2cc8ae75;
  }
  else {
    iVar11 = 9;
    iVar7 = 0;
  }
  if (*(uint *)((int)auStack_64 + iVar16) == 0xffffffff) {
    FUN_0c14bd84(&uStack_bc,iVar14);
    piVar5 = (int *)FUN_0c151908(&uStack_bc,0x200f7174);
    uStack_d4 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
    FUN_0c150fa0(&uStack_bc);
    *(uint *)((int)auStack_64 + iVar16) = uStack_d4;
  }
  else {
    uStack_d4 = *(uint *)((int)auStack_64 + iVar16) & 0xff;
  }
  if (piVar9 == (int *)0x0) {
LAB_0c7a9c54:
    FUN_0c14bd94((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
  }
  else {
    iVar8 = *(int *)((int)aiStack_b0 + iVar16 + 0xcU);
    if (9 < iVar8) {
      if ((iVar7 == 0) || (iVar7 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cc8ae6c,9), iVar7 == 9))
      {
        iVar7 = iVar8 + -9;
        if (iVar7 < 0xb) {
          uStack_bc = CONCAT31(uStack_bc._1_3_,(char)iVar7 * '\x02');
          iVar8 = (int)&uStack_bc + 1;
        }
        else {
          uVar15 = iVar8 + 7U & 0xfffffff0;
          iVar8 = FUN_0c689664(uVar15);
          uStack_bc = uVar15 | 1;
          iStack_b8 = iVar7;
          iStack_b4 = iVar8;
        }
        iVar8 = func_0x0c4c8980(iVar8,uStack_d4);
        *(undefined1 *)(iVar8 + iVar7) = 0;
        bVar17 = (int)(uStack_bc << 0x1f) < 0;
        iVar8 = 0;
        if (bVar17) {
          iVar8 = iStack_b4;
        }
        if (!bVar17) {
          iVar8 = (int)&uStack_bc + 1;
        }
        iVar8 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar8);
        if (iVar7 == iVar8) {
          if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
          }
          goto LAB_0c7a9d78;
        }
        if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
          FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
        }
      }
      goto LAB_0c7a9c54;
    }
    if ((iVar7 != 0) && (iVar7 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cc8ae6c,9), iVar7 != 9))
    goto LAB_0c7a9c54;
LAB_0c7a9d78:
    if (iVar11 == 0) {
      *(undefined4 *)((int)aiStack_b0 + iVar16 + 0xcU) = 0;
    }
    else {
      iVar11 = (**(code **)(*piVar9 + 0x30))(piVar9,uVar6,9);
      if (iVar11 != 9) goto LAB_0c7a9c54;
      *(undefined4 *)((int)aiStack_b0 + iVar16 + 0xcU) = 0;
    }
  }
LAB_0c7a98b8:
  puStack_cc = &uStack_bc;
  Nfc_NfcID_OPEN_TAI(acStack_c4);
  iVar16 = *(int *)(iVar13 + 4);
  iVar13 = func_0x0c4c85b0(iVar16);
  FUN_0c14d9c0(acStack_c4,aiStack_b0);
  if (acStack_c4[0] != '\0') {
    iVar7 = *(int *)(aiStack_b0[0] + -0xc);
    iVar14 = (int)aiStack_b0 + iVar7;
    iVar11 = iVar16 + iVar13;
    if ((*(uint *)((int)aiStack_b0 + iVar7 + 4U) & 0xb0) != 0x20) {
      iVar11 = iVar16;
    }
    piVar9 = *(int **)((int)aiStack_b0 + iVar7 + 0x18U);
    if (*(uint *)((int)auStack_64 + iVar7) == 0xffffffff) {
      FUN_0c14bd84(puStack_cc,iVar14);
      piVar5 = (int *)FUN_0c151908(puStack_cc,0x200f7174);
      uStack_d8 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
      FUN_0c150fa0(puStack_cc);
      *(uint *)((int)auStack_64 + iVar7) = uStack_d8;
    }
    else {
      uStack_d8 = *(uint *)((int)auStack_64 + iVar7) & 0xff;
    }
    if (piVar9 != (int *)0x0) {
      iVar10 = *(int *)((int)aiStack_b0 + iVar7 + 0xcU);
      iVar8 = iVar11 - iVar16;
      if (iVar13 < iVar10) {
        if ((iVar8 < 1) || (iVar4 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar16), iVar4 == iVar8)) {
          iVar10 = iVar10 - iVar13;
          if (iVar10 < 0xb) {
            uStack_bc = CONCAT31(uStack_bc._1_3_,(char)iVar10 * '\x02');
            iVar8 = (int)&uStack_bc + 1;
          }
          else {
            uVar15 = iVar10 + 0x10U & 0xfffffff0;
            iVar8 = FUN_0c689664(uVar15);
            uStack_bc = uVar15 | 1;
            iStack_b8 = iVar10;
            iStack_b4 = iVar8;
          }
          uVar18 = func_0x0c4c8980(iVar8,uStack_d8,iVar10);
          *(undefined1 *)((int)uVar18 + iVar10) = 0;
          bVar17 = (int)(uStack_bc << 0x1f) < 0;
          iVar8 = (int)((ulonglong)uVar18 >> 0x20);
          if (bVar17) {
            iVar8 = iStack_b4;
          }
          if (!bVar17) {
            iVar8 = (int)&uStack_bc + 1;
          }
          iVar8 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar8,iVar10);
          if (iVar8 == iVar10) {
            if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
              FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
            }
            goto LAB_0c7a9c7c;
          }
          if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
          }
        }
      }
      else if ((iVar8 < 1) ||
              (iVar10 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar16), iVar10 == iVar8)) {
LAB_0c7a9c7c:
        iVar13 = (iVar16 + iVar13) - iVar11;
        if ((iVar13 < 1) ||
           (iVar16 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar11,iVar13), iVar13 == iVar16)) {
          *(undefined4 *)((int)aiStack_b0 + iVar7 + 0xcU) = 0;
          goto LAB_0c7a995c;
        }
      }
    }
    FUN_0c14bd94((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
  }
LAB_0c7a995c:
  Nfc_NfcID_OPEN_TAI(acStack_c4);
  FUN_0c14d9c0(acStack_c4,aiStack_b0);
  if (acStack_c4[0] == '\0') goto LAB_0c7a9a58;
  iVar13 = *(int *)(aiStack_b0[0] + -0xc);
  bVar17 = (*(uint *)((int)aiStack_b0 + iVar13 + 4U) & 0xb0) == 0x20;
  if (bVar17) {
    iVar14 = 0xb;
  }
  uVar6 = 0x2cc8ae78;
  if (bVar17) {
    iVar16 = 0;
    uVar6 = 0x2cc8ae83;
  }
  else {
    iVar16 = 0xb;
    iVar14 = 0;
  }
  piVar9 = *(int **)((int)aiStack_b0 + iVar13 + 0x18U);
  if (*(uint *)((int)auStack_64 + iVar13) == 0xffffffff) {
    FUN_0c14bd84(puStack_cc,(int)aiStack_b0 + iVar13);
    piVar5 = (int *)FUN_0c151908(puStack_cc,0x200f7174);
    uStack_d4 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
    FUN_0c150fa0(puStack_cc);
    *(uint *)((int)auStack_64 + iVar13) = uStack_d4;
  }
  else {
    uStack_d4 = *(uint *)((int)auStack_64 + iVar13) & 0xff;
  }
  if (piVar9 == (int *)0x0) {
LAB_0c7a9a42:
    FUN_0c14bd94((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
  }
  else {
    iVar11 = *(int *)((int)aiStack_b0 + iVar13 + 0xcU);
    if (0xb < iVar11) {
      if ((iVar14 == 0) ||
         (iVar14 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cc8ae78,0xb), iVar14 == 0xb)) {
        iVar14 = iVar11 + -0xb;
        if (iVar14 < 0xb) {
          uStack_bc = CONCAT31(uStack_bc._1_3_,(char)iVar14 * '\x02');
          iVar11 = (int)&uStack_bc + 1;
        }
        else {
          uVar15 = iVar11 + 5U & 0xfffffff0;
          iVar11 = FUN_0c689664(uVar15);
          uStack_bc = uVar15 | 1;
          iStack_b8 = iVar14;
          iStack_b4 = iVar11;
        }
        iVar11 = func_0x0c4c8980(iVar11,uStack_d4);
        *(undefined1 *)(iVar11 + iVar14) = 0;
        bVar17 = (int)(uStack_bc << 0x1f) < 0;
        iVar11 = 0;
        if (bVar17) {
          iVar11 = iStack_b4;
        }
        if (!bVar17) {
          iVar11 = (int)&uStack_bc + 1;
        }
        iVar11 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar11);
        if (iVar14 == iVar11) {
          if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
          }
          goto LAB_0c7a9db6;
        }
        if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
          FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
        }
      }
      goto LAB_0c7a9a42;
    }
    if ((iVar14 != 0) &&
       (iVar14 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cc8ae78,0xb), iVar14 != 0xb))
    goto LAB_0c7a9a42;
LAB_0c7a9db6:
    if (iVar16 == 0) {
      *(undefined4 *)((int)aiStack_b0 + iVar13 + 0xcU) = 0;
    }
    else {
      iVar14 = (**(code **)(*piVar9 + 0x30))(piVar9,uVar6,0xb);
      if (iVar14 != 0xb) goto LAB_0c7a9a42;
      *(undefined4 *)((int)aiStack_b0 + iVar13 + 0xcU) = 0;
    }
  }
LAB_0c7a9a58:
  Nfc_NfcID_OPEN_TAI(acStack_c4);
  iVar13 = *(int *)(iVar12 + 4);
  iVar12 = func_0x0c4c85b0(iVar13);
  FUN_0c14d9c0(acStack_c4,aiStack_b0);
  if (acStack_c4[0] == '\0') goto LAB_0c7a9af6;
  iVar16 = *(int *)(aiStack_b0[0] + -0xc);
  iVar14 = iVar13 + iVar12;
  if ((*(uint *)((int)aiStack_b0 + iVar16 + 4U) & 0xb0) != 0x20) {
    iVar14 = iVar13;
  }
  piVar9 = *(int **)((int)aiStack_b0 + iVar16 + 0x18U);
  if (*(uint *)((int)auStack_64 + iVar16) == 0xffffffff) {
    FUN_0c14bd84(puStack_cc,(int)aiStack_b0 + iVar16);
    piVar5 = (int *)FUN_0c151908(puStack_cc,0x200f7174);
    uStack_d4 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
    FUN_0c150fa0(puStack_cc);
    *(uint *)((int)auStack_64 + iVar16) = uStack_d4;
  }
  else {
    uStack_d4 = *(uint *)((int)auStack_64 + iVar16) & 0xff;
  }
  if (piVar9 != (int *)0x0) {
    iVar7 = *(int *)((int)aiStack_b0 + iVar16 + 0xcU);
    iVar11 = iVar14 - iVar13;
    if (iVar12 < iVar7) {
      if ((iVar11 < 1) || (iVar8 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar13), iVar8 == iVar11)) {
        iVar7 = iVar7 - iVar12;
        if (iVar7 < 0xb) {
          uStack_bc = CONCAT31(uStack_bc._1_3_,(char)iVar7 * '\x02');
          iVar11 = (int)&uStack_bc + 1;
        }
        else {
          uVar15 = iVar7 + 0x10U & 0xfffffff0;
          iVar11 = FUN_0c689664(uVar15);
          uStack_bc = uVar15 | 1;
          iStack_b8 = iVar7;
          iStack_b4 = iVar11;
        }
        uVar18 = func_0x0c4c8980(iVar11,uStack_d4,iVar7);
        *(undefined1 *)((int)uVar18 + iVar7) = 0;
        bVar17 = (int)(uStack_bc << 0x1f) < 0;
        iVar11 = (int)((ulonglong)uVar18 >> 0x20);
        if (bVar17) {
          iVar11 = iStack_b4;
        }
        if (!bVar17) {
          iVar11 = (int)&uStack_bc + 1;
        }
        iVar11 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar11,iVar7);
        if (iVar11 == iVar7) {
          if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
          }
          goto LAB_0c7a9cae;
        }
        if ((int)((uStack_bc & 0xff) << 0x1f) < 0) {
          FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
        }
      }
    }
    else if ((iVar11 < 1) || (iVar7 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar13), iVar7 == iVar11)
            ) {
LAB_0c7a9cae:
      iVar12 = (iVar13 + iVar12) - iVar14;
      if ((iVar12 < 1) ||
         (iVar13 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar14,iVar12), iVar12 == iVar13)) {
        *(undefined4 *)((int)aiStack_b0 + iVar16 + 0xcU) = 0;
        goto LAB_0c7a9af6;
      }
    }
  }
  FUN_0c14bd94((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
               *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
LAB_0c7a9af6:
  Nfc_NfcID_OPEN_TAI(acStack_c4);
  FUN_0c14e068(puStack_cc,aiStack_b0 + 1);
  uVar6 = FUN_0c7a70f0(iVar2,param_1,iVar3,puStack_cc,&param_5,1);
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


