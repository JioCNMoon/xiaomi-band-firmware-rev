// FUN_0c8da444 @ 0xc8da444  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c8da444(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int extraout_r1;
  int extraout_r1_00;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  uint uStack_ec;
  uint uStack_e8;
  undefined4 *puStack_e4;
  char *pcStack_dc;
  int iStack_d4;
  int iStack_d0;
  char acStack_cc [8];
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
  uStack_b8 = 0x2ccca5b4;
  aiStack_b0[0xe] = 0x2ccca5dc;
  aiStack_b0[0] = 0x2ccca5c8;
  Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(aiStack_b0 + 1);
  aiStack_b0[0xd] = 0x18;
  aiStack_b0[10] = 0;
  aiStack_b0[0xb] = 0;
  aiStack_b0[1] = 0x2ccca4bc;
  aiStack_b0[9] = 0;
  aiStack_b0[0xc] = 0;
  if (((*(int *)(param_1 + 0x254) == 0) ||
      (iVar9 = *(int *)(*(int *)(param_1 + 0x254) + 0x44), iVar9 == 0)) ||
     (iVar9 = *(int *)(iVar9 + 0x20), iVar9 == 0)) {
    uStack_b8 = 0x2ccca5b4;
    aiStack_b0[0xe] = 0x2ccca5dc;
    aiStack_b0[0] = 0x2ccca5c8;
    goto LAB_0c8da690;
  }
  iVar1 = func_0x0ca00610(iVar9);
  iVar2 = func_0x0ca00728(iVar9);
  iStack_d4 = 0;
  iStack_d0 = 0;
  iVar9 = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x14),0,1);
  uStack_c4 = iVar9;
  uVar3 = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x14),0,2);
  iVar10 = *(int *)(param_1 + 0x254);
  uStack_c4 = uVar3;
  if ((iVar10 != 0) && (*(int *)(iVar10 + 0x44) != 0)) {
    FUN_0c863e44(*(int *)(iVar10 + 0x44),&iStack_d4,&iStack_d0);
    iVar10 = *(int *)(param_1 + 0x254);
  }
  iVar8 = *(int *)(iVar10 + 0x34);
  if (0 < iVar8) {
    iVar1 = iStack_d4 * iVar1;
    if (iVar1 < 0) {
      iVar1 = iVar1 + 0xff;
    }
    iVar9 = ((iVar1 >> 8) * 100) / iVar9;
    iVar1 = iVar9 - iVar8;
    if (iVar1 < 0) {
      iVar1 = -iVar1;
    }
    if (iVar1 < 2) {
      iVar9 = iVar8;
    }
    uVar4 = FUN_0c8ac8c8(*(undefined4 *)(param_1 + 4),iVar9);
    FUN_0c14dd80(aiStack_b0,uVar4);
    FUN_0c14d9c0(acStack_cc,aiStack_b0);
    if (acStack_cc[0] == '\0') goto LAB_0c8da5e8;
    iVar9 = *(int *)(aiStack_b0[0] + -0xc);
    bVar13 = (*(uint *)((int)aiStack_b0 + iVar9 + 4U) & 0xb0) == 0x20;
    uVar4 = 0x2cca72cc;
    if (bVar13) {
      uVar4 = 0x2cca72ce;
    }
    piVar6 = *(int **)((int)aiStack_b0 + iVar9 + 0x18U);
    if (*(uint *)((int)auStack_64 + iVar9) == 0xffffffff) {
      FUN_0c14bd84(&uStack_c4,(int)aiStack_b0 + iVar9);
      piVar5 = (int *)FUN_0c151908(&uStack_c4,0x200f7174);
      puStack_e4 = (undefined4 *)(**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
      FUN_0c150fa0(&uStack_c4);
      *(undefined4 **)((int)auStack_64 + iVar9) = puStack_e4;
    }
    else {
      puStack_e4 = (undefined4 *)(*(uint *)((int)auStack_64 + iVar9) & 0xff);
    }
    if (piVar6 != (int *)0x0) {
      iVar1 = *(int *)((int)aiStack_b0 + iVar9 + 0xcU);
      if (iVar1 < 3) {
        if ((!bVar13) || (iVar1 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cca72cc,2), iVar1 == 2)) {
LAB_0c8da8fa:
          if (bVar13) {
            *(undefined4 *)((int)aiStack_b0 + iVar9 + 0xcU) = 0;
          }
          else {
            iVar1 = (**(code **)(*piVar6 + 0x30))(piVar6,uVar4,2);
            if (iVar1 != 2) goto LAB_0c8da5d6;
            *(undefined4 *)((int)aiStack_b0 + iVar9 + 0xcU) = 0;
          }
          goto LAB_0c8da5e8;
        }
      }
      else if ((!bVar13) ||
              (iVar10 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cca72cc,2), iVar10 == 2)) {
        iVar1 = iVar1 + -2;
        FUN_0c15d340(&uStack_c4,iVar1,puStack_e4);
        iVar8 = uStack_c4 << 0x1f;
        iVar10 = iVar8;
        if (iVar8 < 0) {
          iVar10 = iStack_bc;
        }
        if (iVar8 >= 0) {
          iVar10 = (int)&uStack_c4 + 1;
        }
        iVar10 = (**(code **)(*piVar6 + 0x30))(piVar6,iVar10,iVar1);
        uVar11 = uStack_c4 & 0xff;
        if (iVar1 == iVar10) {
          if ((int)(uVar11 << 0x1f) < 0) {
            FUN_0c8c76fc(&uStack_c4);
          }
          goto LAB_0c8da8fa;
        }
LAB_0c8da7c0:
        puStack_e4 = &uStack_c4;
        if ((int)(uVar11 << 0x1f) < 0) {
          FUN_0c8c76fc(puStack_e4);
        }
      }
    }
    goto LAB_0c8da5d6;
  }
  iVar9 = *(int *)(iVar10 + 0x30);
  if (iVar9 < 1) {
LAB_0c8da89a:
    *param_2 = 0x2cb57fb0;
  }
  else {
    iVar1 = iStack_d4 * iVar1;
    if (iVar1 < 0) {
      iVar1 = iVar1 + 0xff;
    }
    iVar10 = (iVar1 >> 8) - iVar9;
    if (iVar10 < 0) {
      iVar10 = -iVar10;
    }
    iVar1 = iVar1 >> 8;
    if (iVar10 < 2) {
      iVar1 = iVar9;
    }
    uVar4 = FUN_0c8ac8c8(*(undefined4 *)(param_1 + 4),iVar1);
    FUN_0c14dd80(aiStack_b0,uVar4);
    FUN_0c14d9c0(acStack_cc,aiStack_b0);
    if (acStack_cc[0] == '\0') goto LAB_0c8da5e8;
    iVar9 = *(int *)(aiStack_b0[0] + -0xc);
    bVar13 = (*(uint *)((int)aiStack_b0 + iVar9 + 4U) & 0xb0) != 0x20;
    uVar4 = 0x2cca72d0;
    if (bVar13) {
      iVar1 = 3;
    }
    else {
      iVar1 = 0;
      uVar4 = 0x2cca72d3;
    }
    piVar6 = *(int **)((int)aiStack_b0 + iVar9 + 0x18U);
    if (bVar13) {
      iVar10 = 0;
    }
    else {
      iVar10 = 3;
    }
    if (*(uint *)((int)auStack_64 + iVar9) == 0xffffffff) {
      FUN_0c14bd84(&uStack_c4,(int)aiStack_b0 + iVar9);
      piVar5 = (int *)FUN_0c151908(&uStack_c4,0x200f7174);
      uVar11 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
      FUN_0c150fa0(&uStack_c4);
      *(uint *)((int)auStack_64 + iVar9) = uVar11;
    }
    else {
      uVar11 = *(uint *)((int)auStack_64 + iVar9) & 0xff;
    }
    if (piVar6 == (int *)0x0) {
LAB_0c8da5d6:
      FUN_0c14bd94((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                   *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
    }
    else {
      iVar8 = *(int *)((int)aiStack_b0 + iVar9 + 0xcU);
      if (iVar8 < 4) {
        if ((iVar10 == 0) ||
           (iVar10 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cca72d0,3), iVar10 == 3))
        goto LAB_0c8dab4e;
        goto LAB_0c8da5d6;
      }
      if ((iVar10 != 0) &&
         (iVar10 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cca72d0,3), iVar10 != 3))
      goto LAB_0c8da5d6;
      iVar8 = iVar8 + -3;
      FUN_0c15d340(&uStack_c4,iVar8,uVar11);
      iVar7 = uStack_c4 << 0x1f;
      iVar10 = iVar7;
      if (iVar7 < 0) {
        iVar10 = iStack_bc;
      }
      if (iVar7 >= 0) {
        iVar10 = (int)&uStack_c4 + 1;
      }
      iVar10 = (**(code **)(*piVar6 + 0x30))(piVar6,iVar10,iVar8);
      uVar11 = uStack_c4 & 0xff;
      if (iVar8 != iVar10) goto LAB_0c8da7c0;
      if ((int)(uVar11 << 0x1f) < 0) {
        FUN_0c8c76fc(&uStack_c4);
      }
LAB_0c8dab4e:
      if (iVar1 == 0) {
        *(undefined4 *)((int)aiStack_b0 + iVar9 + 0xcU) = 0;
      }
      else {
        iVar1 = (**(code **)(*piVar6 + 0x30))(piVar6,uVar4,3);
        if (iVar1 != 3) goto LAB_0c8da5d6;
        *(undefined4 *)((int)aiStack_b0 + iVar9 + 0xcU) = 0;
      }
    }
LAB_0c8da5e8:
    pcStack_dc = acStack_cc;
    Nfc_NfcID_OPEN_TAI(pcStack_dc);
    iVar9 = *(int *)(*(int *)(param_1 + 0x254) + 0x3c);
    if (iVar9 < 1) {
      iVar9 = *(int *)(*(int *)(param_1 + 0x254) + 0x38);
      if (iVar9 < 1) goto LAB_0c8da89a;
      iVar2 = iStack_d0 * iVar2;
      if (iVar2 < 0) {
        iVar2 = iVar2 + 0xff;
      }
      iVar1 = (iVar2 >> 8) - iVar9;
      if (iVar1 < 0) {
        iVar1 = -iVar1;
      }
      iVar2 = iVar2 >> 8;
      if (iVar1 < 2) {
        iVar2 = iVar9;
      }
      uVar4 = FUN_0c8ac8c8(*(undefined4 *)(param_1 + 4),iVar2);
      FUN_0c14dd80(aiStack_b0,uVar4);
      FUN_0c14d9c0(pcStack_dc,aiStack_b0);
      if (acStack_cc[0] == '\0') goto LAB_0c8da64c;
      iVar9 = *(int *)(aiStack_b0[0] + -0xc);
      iVar1 = (int)aiStack_b0 + iVar9;
      bVar13 = (*(uint *)((int)aiStack_b0 + iVar9 + 4U) & 0xb0) == 0x20;
      piVar6 = *(int **)((int)aiStack_b0 + iVar9 + 0x18U);
      uVar4 = 0x2cca72fc;
      if (bVar13) {
        uVar4 = 0x2cca72fe;
      }
      if (*(uint *)((int)auStack_64 + iVar9) == 0xffffffff) {
        FUN_0c14bd84(&uStack_c4,iVar1);
        piVar5 = (int *)FUN_0c151908(&uStack_c4,0x200f7174);
        uStack_ec = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
        FUN_0c150fa0(&uStack_c4);
        *(uint *)((int)auStack_64 + iVar9) = uStack_ec;
      }
      else {
        uStack_ec = *(uint *)((int)auStack_64 + iVar9) & 0xff;
      }
      puStack_e4 = &uStack_c4;
      if (piVar6 != (int *)0x0) {
        iVar2 = *(int *)((int)aiStack_b0 + iVar9 + 0xcU);
        if (iVar2 < 3) {
          if ((!bVar13) || (iVar2 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cca72fc,2), iVar2 == 2))
          goto LAB_0c8daa2e;
        }
        else if ((!bVar13) ||
                (iVar10 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cca72fc,2), iVar10 == 2)) {
          iVar2 = iVar2 + -2;
          FUN_0c15d340(puStack_e4,iVar2,uStack_ec);
          bVar12 = (int)(uStack_c4 << 0x1f) < 0;
          iVar10 = extraout_r1_00;
          if (bVar12) {
            iVar10 = iStack_bc;
          }
          if (!bVar12) {
            iVar10 = (int)&uStack_c4 + 1;
          }
          iVar10 = (**(code **)(*piVar6 + 0x30))(piVar6,iVar10,iVar2);
          uVar3 = uStack_c4 & 0xff;
          if (iVar2 != iVar10) goto LAB_0c8da87c;
          if ((int)(uVar3 << 0x1f) < 0) {
            FUN_0c8c76fc(puStack_e4);
          }
LAB_0c8daa2e:
          if (bVar13) {
            *(undefined4 *)((int)aiStack_b0 + iVar9 + 0xcU) = 0;
            goto LAB_0c8da64c;
          }
          iVar9 = (**(code **)(*piVar6 + 0x30))(piVar6,uVar4,2);
          if (iVar9 == 2) goto LAB_0c8daa92;
        }
      }
LAB_0c8da886:
      FUN_0c14bd94(*(int *)(aiStack_b0[0] + -0xc) + (int)aiStack_b0,
                   *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
    }
    else {
      iVar2 = iStack_d0 * iVar2;
      if (iVar2 < 0) {
        iVar2 = iVar2 + 0xff;
      }
      iVar2 = ((iVar2 >> 8) * 100) / (int)uVar3;
      iVar1 = iVar2 - iVar9;
      if (iVar1 < 0) {
        iVar1 = -iVar1;
      }
      if (iVar1 < 2) {
        iVar2 = iVar9;
      }
      uVar4 = FUN_0c8ac8c8(*(undefined4 *)(param_1 + 4),iVar2);
      FUN_0c14dd80(aiStack_b0,uVar4);
      FUN_0c14d9c0(pcStack_dc,aiStack_b0);
      if (acStack_cc[0] != '\0') {
        iVar9 = *(int *)(aiStack_b0[0] + -0xc);
        iVar1 = (int)aiStack_b0 + iVar9;
        bVar13 = (*(uint *)((int)aiStack_b0 + iVar9 + 4U) & 0xb0) != 0x20;
        piVar6 = *(int **)((int)aiStack_b0 + iVar9 + 0x18U);
        uVar4 = 0x2cbdfc00;
        if (!bVar13) {
          uVar4 = 0x2cbdfc01;
        }
        if (*(uint *)((int)auStack_64 + iVar9) == 0xffffffff) {
          FUN_0c14bd84(&uStack_c4,iVar1);
          piVar5 = (int *)FUN_0c151908(&uStack_c4,0x200f7174);
          uStack_e8 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
          FUN_0c150fa0(&uStack_c4);
          *(uint *)((int)auStack_64 + iVar9) = uStack_e8;
        }
        else {
          uStack_e8 = *(uint *)((int)auStack_64 + iVar9) & 0xff;
        }
        puStack_e4 = &uStack_c4;
        if (piVar6 != (int *)0x0) {
          iVar9 = *(int *)((int)aiStack_b0 + iVar9 + 0xcU);
          if (iVar9 < 2) {
            if ((bVar13) || (iVar9 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cbdfc00), iVar9 == 1))
            {
LAB_0c8daa7c:
              if ((!bVar13) || (iVar9 = (**(code **)(*piVar6 + 0x30))(piVar6,uVar4), iVar9 == 1)) {
LAB_0c8daa92:
                *(undefined4 *)(iVar1 + 0xc) = 0;
                goto LAB_0c8da64c;
              }
            }
          }
          else if ((bVar13) ||
                  (iVar2 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cbdfc00), iVar2 == 1)) {
            iVar9 = iVar9 + -1;
            FUN_0c15d340(puStack_e4,iVar9,uStack_e8);
            bVar12 = (int)(uStack_c4 << 0x1f) < 0;
            iVar2 = extraout_r1;
            if (bVar12) {
              iVar2 = iStack_bc;
            }
            if (!bVar12) {
              iVar2 = (int)&uStack_c4 + 1;
            }
            iVar2 = (**(code **)(*piVar6 + 0x30))(piVar6,iVar2,iVar9);
            uVar3 = uStack_c4 & 0xff;
            if (iVar9 == iVar2) {
              if ((int)(uVar3 << 0x1f) < 0) {
                FUN_0c8c76fc(puStack_e4);
              }
              goto LAB_0c8daa7c;
            }
LAB_0c8da87c:
            puStack_e4 = &uStack_c4;
            if ((int)(uVar3 << 0x1f) < 0) {
              FUN_0c8c76fc(puStack_e4);
            }
          }
        }
        goto LAB_0c8da886;
      }
    }
LAB_0c8da64c:
    puStack_e4 = &uStack_c4;
    Nfc_NfcID_OPEN_TAI(pcStack_dc);
    FUN_0c14e068(puStack_e4,aiStack_b0 + 1);
    uVar4 = FUN_0c8da194(param_1,puStack_e4);
    *param_2 = uVar4;
    if ((int)(uStack_c4 << 0x1f) < 0) {
      FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
    }
  }
  uStack_b8 = 0x2ccca5b4;
  aiStack_b0[0xe] = 0x2ccca5dc;
  aiStack_b0[0] = 0x2ccca5c8;
  aiStack_b0[1] = 0x2ccca4bc;
  if (aiStack_b0[9] << 0x1f < 0) {
    FUN_0c688864(aiStack_b0[0xb],aiStack_b0[9] & 0xfffffffe);
  }
LAB_0c8da690:
  clearGlobalTimeout(aiStack_b0 + 1);
  FUN_0c14e034(&uStack_b8,0x2ccca584);
  iIK(aiStack_b0 + 0xe);
  return;
}


