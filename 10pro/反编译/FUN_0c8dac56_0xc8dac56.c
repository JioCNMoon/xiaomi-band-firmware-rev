// FUN_0c8dac56 @ 0xc8dac56  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c8dac56(int param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  bool bVar13;
  bool bVar14;
  uint uStack_ec;
  uint uStack_e8;
  uint uStack_e0;
  undefined4 *puStack_dc;
  char acStack_d8 [8];
  undefined4 uStack_d0;
  uint uStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int aiStack_b0 [19];
  uint auStack_64 [13];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  aiStack_b0[0xe] = 0x2ccca53c;
  uStack_b8 = 0x2ccca528;
  uStack_b4 = 0;
  FUN_0c14bdb0(aiStack_b0 + 0xe,aiStack_b0 + 1);
  uStack_30 = 0;
  uStack_2c = 0xffffffff;
  aiStack_b0[0xe] = 0x2ccca5dc;
  uStack_b8 = 0x2ccca5b4;
  aiStack_b0[0] = 0x2ccca5c8;
  Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(aiStack_b0 + 1);
  aiStack_b0[0xd] = 0x18;
  aiStack_b0[10] = 0;
  aiStack_b0[0xb] = 0;
  aiStack_b0[1] = 0x2ccca4bc;
  aiStack_b0[9] = 0;
  aiStack_b0[0xc] = 0;
  if (((*(int *)(param_1 + 0x254) == 0) ||
      (iVar7 = *(int *)(*(int *)(param_1 + 0x254) + 0x44), iVar7 == 0)) ||
     (iVar7 = *(int *)(iVar7 + 0x20), iVar7 == 0)) {
    uStack_b8 = 0x2ccca5b4;
    aiStack_b0[0xe] = 0x2ccca5dc;
    aiStack_b0[0] = 0x2ccca5c8;
    goto LAB_0c8daf36;
  }
  uVar2 = func_0x0ca01030(iVar7);
  uVar2 = FUN_0c8ac910(*(undefined4 *)(param_1 + 4),uVar2,0);
  FUN_0c9717e0(&uStack_d0,uVar2);
  if ((uStack_d0 & 1) == 0) {
    uStack_e0 = uStack_d0 >> 1 & 0x7f;
    iVar8 = (int)&uStack_d0 + 1;
  }
  else {
    uStack_e0 = uStack_cc;
    iVar8 = iStack_c8;
  }
  FUN_0c14d9c0(acStack_d8,aiStack_b0);
  if (acStack_d8[0] != '\0') {
    iVar3 = *(int *)(aiStack_b0[0] + -0xc);
    iVar9 = uStack_e0 + iVar8;
    if ((*(uint *)((int)aiStack_b0 + iVar3 + 4U) & 0xb0) != 0x20) {
      iVar9 = iVar8;
    }
    piVar12 = *(int **)((int)aiStack_b0 + iVar3 + 0x18U);
    if (*(uint *)((int)auStack_64 + iVar3) == 0xffffffff) {
      FUN_0c14bd84(&uStack_c4,(int)aiStack_b0 + iVar3);
      piVar6 = (int *)FUN_0c151908(&uStack_c4,0x200f7174);
      uStack_ec = (**(code **)(*piVar6 + 0x1c))(piVar6,0x20);
      FUN_0c150fa0(&uStack_c4);
      *(uint *)((int)auStack_64 + iVar3) = uStack_ec;
    }
    else {
      uStack_ec = *(uint *)((int)auStack_64 + iVar3) & 0xff;
    }
    puStack_dc = &uStack_c4;
    if (piVar12 != (int *)0x0) {
      iVar4 = *(int *)((int)aiStack_b0 + iVar3 + 0xcU);
      iVar10 = iVar9 - iVar8;
      if ((int)uStack_e0 < iVar4) {
        if ((iVar10 < 1) || (iVar5 = (**(code **)(*piVar12 + 0x30))(piVar12,iVar8), iVar5 == iVar10)
           ) {
          iVar4 = iVar4 - uStack_e0;
          FUN_0c15d340(puStack_dc,iVar4,uStack_ec);
          bVar14 = (int)(uStack_c4 << 0x1f) < 0;
          iVar10 = extraout_r1_01;
          if (bVar14) {
            iVar10 = iStack_bc;
          }
          if (!bVar14) {
            iVar10 = (int)&uStack_c4 + 1;
          }
          iVar10 = (**(code **)(*piVar12 + 0x30))(piVar12,iVar10,iVar4);
          if (iVar10 == iVar4) {
            if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
              FUN_0c8c76fc(puStack_dc);
            }
            goto LAB_0c8db040;
          }
          if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
          }
        }
      }
      else if ((iVar10 < 1) ||
              (iVar4 = (**(code **)(*piVar12 + 0x30))(piVar12,iVar8), iVar4 == iVar10)) {
LAB_0c8db040:
        iVar8 = (uStack_e0 + iVar8) - iVar9;
        if ((iVar8 < 1) ||
           (iVar9 = (**(code **)(*piVar12 + 0x30))(piVar12,iVar9,iVar8), iVar8 == iVar9)) {
          *(undefined4 *)((int)aiStack_b0 + iVar3 + 0xcU) = 0;
          goto LAB_0c8dad20;
        }
      }
    }
    FUN_0c14bd94((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
  }
LAB_0c8dad20:
  puStack_dc = &uStack_c4;
  Nfc_NfcID_OPEN_TAI(acStack_d8);
  FUN_0c14d9c0(acStack_d8,aiStack_b0);
  if (acStack_d8[0] != '\0') {
    iVar8 = *(int *)(aiStack_b0[0] + -0xc);
    bVar14 = (*(uint *)((int)aiStack_b0 + iVar8 + 4U) & 0xb0) != 0x20;
    piVar12 = *(int **)((int)aiStack_b0 + iVar8 + 0x18U);
    uVar2 = 0x2cc124d0;
    if (!bVar14) {
      uVar2 = 0x2cc124d1;
    }
    if (*(uint *)((int)auStack_64 + iVar8) == 0xffffffff) {
      FUN_0c14bd84(puStack_dc,(int)aiStack_b0 + iVar8);
      piVar6 = (int *)FUN_0c151908(puStack_dc,0x200f7174);
      uStack_e0 = (**(code **)(*piVar6 + 0x1c))(piVar6,0x20);
      FUN_0c150fa0(puStack_dc);
      *(uint *)((int)auStack_64 + iVar8) = uStack_e0;
    }
    else {
      uStack_e0 = *(uint *)((int)auStack_64 + iVar8) & 0xff;
    }
    if (piVar12 != (int *)0x0) {
      iVar9 = *(int *)((int)aiStack_b0 + iVar8 + 0xcU);
      if (iVar9 < 2) {
        if ((bVar14) || (iVar9 = (**(code **)(*piVar12 + 0x30))(piVar12,0x2cc124d0), iVar9 == 1)) {
LAB_0c8db0b0:
          if ((!bVar14) || (iVar9 = (**(code **)(*piVar12 + 0x30))(piVar12,uVar2), iVar9 == 1)) {
            *(undefined4 *)((int)aiStack_b0 + iVar8 + 0xcU) = 0;
            goto LAB_0c8dae00;
          }
        }
      }
      else if ((bVar14) || (iVar3 = (**(code **)(*piVar12 + 0x30))(piVar12,0x2cc124d0), iVar3 == 1))
      {
        iVar9 = iVar9 + -1;
        FUN_0c15d340(puStack_dc,iVar9,uStack_e0);
        bVar13 = (int)(uStack_c4 << 0x1f) < 0;
        iVar3 = extraout_r1;
        if (bVar13) {
          iVar3 = iStack_bc;
        }
        if (!bVar13) {
          iVar3 = (int)&uStack_c4 + 1;
        }
        iVar3 = (**(code **)(*piVar12 + 0x30))(piVar12,iVar3,iVar9);
        if (iVar9 == iVar3) {
          if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
            FUN_0c8c76fc(puStack_dc);
          }
          goto LAB_0c8db0b0;
        }
        if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
          FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
        }
      }
    }
    FUN_0c14bd94((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
  }
LAB_0c8dae00:
  Nfc_NfcID_OPEN_TAI(acStack_d8);
  if ((int)(uStack_d0 << 0x1f) < 0) {
    FUN_0c688864(iStack_c8,uStack_d0 & 0xfffffffe);
  }
  uVar2 = func_0x0ca00888(iVar7);
  uVar2 = FUN_0c8ac910(*(undefined4 *)(param_1 + 4),uVar2,0);
  FUN_0c9717e0(&uStack_d0,uVar2);
  bVar14 = (uStack_d0 & 1) == 0;
  bVar1 = (byte)uStack_d0;
  if (bVar14) {
    bVar1 = (byte)uStack_d0 >> 1;
  }
  uVar11 = uStack_cc;
  iVar7 = iStack_c8;
  if (bVar14) {
    uVar11 = (uint)bVar1;
    iVar7 = (int)&uStack_d0 + 1;
  }
  FUN_0c14d9c0(acStack_d8,aiStack_b0);
  if (acStack_d8[0] != '\0') {
    iVar9 = *(int *)(aiStack_b0[0] + -0xc);
    iVar8 = iVar7 + uVar11;
    if ((*(uint *)((int)aiStack_b0 + iVar9 + 4U) & 0xb0) != 0x20) {
      iVar8 = iVar7;
    }
    piVar12 = *(int **)((int)aiStack_b0 + iVar9 + 0x18U);
    if (*(uint *)((int)auStack_64 + iVar9) == 0xffffffff) {
      FUN_0c14bd84(puStack_dc,(int)aiStack_b0 + iVar9);
      piVar6 = (int *)FUN_0c151908(puStack_dc,0x200f7174);
      uStack_e8 = (**(code **)(*piVar6 + 0x1c))(piVar6,0x20);
      FUN_0c150fa0(puStack_dc);
      *(uint *)((int)auStack_64 + iVar9) = uStack_e8;
    }
    else {
      uStack_e8 = *(uint *)((int)auStack_64 + iVar9) & 0xff;
    }
    if (piVar12 != (int *)0x0) {
      iVar10 = *(int *)((int)aiStack_b0 + iVar9 + 0xcU);
      iVar3 = iVar8 - iVar7;
      if ((int)uVar11 < iVar10) {
        if ((iVar3 < 1) || (iVar4 = (**(code **)(*piVar12 + 0x30))(piVar12,iVar7), iVar4 == iVar3))
        {
          iVar10 = iVar10 - uVar11;
          FUN_0c15d340(puStack_dc,iVar10,uStack_e8);
          bVar14 = (int)(uStack_c4 << 0x1f) < 0;
          iVar3 = extraout_r1_00;
          if (bVar14) {
            iVar3 = iStack_bc;
          }
          if (!bVar14) {
            iVar3 = (int)&uStack_c4 + 1;
          }
          iVar3 = (**(code **)(*piVar12 + 0x30))(piVar12,iVar3,iVar10);
          if (iVar3 == iVar10) {
            if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
              FUN_0c8c76fc(puStack_dc);
            }
            goto LAB_0c8db010;
          }
          if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
          }
        }
      }
      else if ((iVar3 < 1) ||
              (iVar10 = (**(code **)(*piVar12 + 0x30))(piVar12,iVar7), iVar10 == iVar3)) {
LAB_0c8db010:
        iVar7 = (iVar7 + uVar11) - iVar8;
        if ((iVar7 < 1) ||
           (iVar8 = (**(code **)(*piVar12 + 0x30))(piVar12,iVar8,iVar7), iVar7 == iVar8)) {
          *(undefined4 *)((int)aiStack_b0 + iVar9 + 0xcU) = 0;
          goto LAB_0c8daed2;
        }
      }
    }
    FUN_0c14bd94((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
  }
LAB_0c8daed2:
  Nfc_NfcID_OPEN_TAI(acStack_d8);
  if ((int)(uStack_d0 << 0x1f) < 0) {
    FUN_0c688864(iStack_c8,uStack_d0 & 0xfffffffe);
  }
  FUN_0c14e068(puStack_dc,aiStack_b0 + 1);
  uVar2 = FUN_0c8da194(param_1,puStack_dc);
  *param_2 = uVar2;
  if ((int)(uStack_c4 << 0x1f) < 0) {
    FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
  }
  aiStack_b0[0xe] = 0x2ccca5dc;
  uStack_b8 = 0x2ccca5b4;
  aiStack_b0[0] = 0x2ccca5c8;
  aiStack_b0[1] = 0x2ccca4bc;
  if (aiStack_b0[9] << 0x1f < 0) {
    FUN_0c688864(aiStack_b0[0xb],aiStack_b0[9] & 0xfffffffe);
  }
LAB_0c8daf36:
  clearGlobalTimeout(aiStack_b0 + 1);
  FUN_0c14e034(&uStack_b8,0x2ccca584);
  iIK(aiStack_b0 + 0xe);
  return;
}


