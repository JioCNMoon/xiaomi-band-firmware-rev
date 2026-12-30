// FUN_0c887098 @ 0xc887098  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c887098(undefined4 *param_1,byte *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  int *piVar14;
  int unaff_r9;
  int *piVar15;
  bool bVar16;
  undefined8 uVar17;
  uint uStack_fc;
  uint uStack_f8;
  uint uStack_f4;
  undefined4 *puStack_dc;
  char acStack_d8 [8];
  undefined4 uStack_d0;
  uint uStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  uint uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int aiStack_b0 [19];
  uint auStack_64 [13];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar9 = (uint)*param_2;
  if (uRam2013d190 != 0) {
    uVar13 = uRam2013d190 - 1;
    if ((uRam2013d190 & uVar13) == 0) {
      uVar5 = uVar9 & uVar13;
    }
    else {
      uVar5 = uVar9;
      if (uRam2013d190 <= uVar9) {
        uVar5 = uVar9 - uRam2013d190 * (uVar9 / uRam2013d190);
      }
    }
    piVar7 = *(int **)(iRam2013d18c + uVar5 * 4);
    if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
      if ((uRam2013d190 & uVar13) == 0) {
        do {
          if (uVar9 == piVar7[1]) {
            if (*(byte *)(piVar7 + 2) == uVar9) goto LAB_0c887102;
          }
          else if (uVar5 != (uVar13 & piVar7[1])) break;
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)0x0);
      }
      else {
        uVar13 = piVar7[1];
        if (uVar9 == uVar13) goto LAB_0c8870fc;
        while( true ) {
          if (uRam2013d190 <= uVar13) {
            uVar13 = uVar13 - uRam2013d190 * (uVar13 / uRam2013d190);
          }
          if (uVar5 != uVar13) break;
          while( true ) {
            piVar7 = (int *)*piVar7;
            if (piVar7 == (int *)0x0) goto LAB_0c88710c;
            uVar13 = piVar7[1];
            if (uVar9 != uVar13) break;
LAB_0c8870fc:
            if (*(byte *)(piVar7 + 2) == uVar9) goto LAB_0c887102;
          }
        }
      }
    }
  }
LAB_0c88710c:
  if (uVar9 == 5) {
    piVar7 = aiStack_b0 + 1;
    aiStack_b0[0xe] = 0x2ccca53c;
    uStack_b8 = 0x2ccca528;
    uStack_b4 = 0;
    FUN_0c14bdb0();
    uStack_30 = 0;
    uStack_2c = 0xffffffff;
    aiStack_b0[0] = 0x2ccca5c8;
    aiStack_b0[0xe] = 0x2ccca5dc;
    uStack_b8 = 0x2ccca5b4;
    Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(piVar7);
    aiStack_b0[10] = 0;
    aiStack_b0[0xb] = 0;
    aiStack_b0[0xd] = 0x18;
    aiStack_b0[9] = 0;
    aiStack_b0[0xc] = 0;
    aiStack_b0[1] = 0x2ccca4bc;
    FUN_0c14d9c0(&uStack_d0,aiStack_b0);
    if ((char)uStack_d0 != '\0') {
      iVar3 = *(int *)(aiStack_b0[0] + -0xc);
      bVar16 = (*(uint *)((int)aiStack_b0 + iVar3 + 4U) & 0xb0) != 0x20;
      piVar14 = *(int **)((int)aiStack_b0 + iVar3 + 0x18U);
      uVar12 = 0x2cb39ff8;
      if (!bVar16) {
        uVar12 = 0x2cb39ff9;
      }
      if (*(uint *)((int)auStack_64 + iVar3) == 0xffffffff) {
        FUN_0c14bd84(&uStack_c4,(int)aiStack_b0 + iVar3);
        piVar1 = (int *)FUN_0c151908(&uStack_c4,0x200f7174);
        uStack_f8 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
        FUN_0c150fa0(&uStack_c4);
        *(uint *)((int)auStack_64 + iVar3) = uStack_f8;
      }
      else {
        uStack_f8 = *(uint *)((int)auStack_64 + iVar3) & 0xff;
      }
      if (piVar14 != (int *)0x0) {
        iVar10 = *(int *)((int)aiStack_b0 + iVar3 + 0xcU);
        if (iVar10 < 2) {
          if ((bVar16) || (iVar10 = (**(code **)(*piVar14 + 0x30))(piVar14,0x2cb39ff8), iVar10 == 1)
             ) {
LAB_0c887db8:
            if ((!bVar16) || (iVar10 = (**(code **)(*piVar14 + 0x30))(piVar14,uVar12), iVar10 == 1))
            {
              *(undefined4 *)((int)aiStack_b0 + iVar3 + 0xcU) = 0;
              goto LAB_0c887628;
            }
          }
        }
        else if ((bVar16) ||
                (iVar2 = (**(code **)(*piVar14 + 0x30))(piVar14,0x2cb39ff8), iVar2 == 1)) {
          uVar9 = iVar10 - 1;
          if ((int)uVar9 < 0xb) {
            uStack_c4 = CONCAT31(uStack_c4._1_3_,(char)uVar9 * '\x02');
            iVar10 = (int)&uStack_c4 + 1;
          }
          else {
            uVar13 = iVar10 + 0xfU & 0xfffffff0;
            iVar10 = FUN_0c689664(uVar13);
            uStack_c4 = uVar13 | 1;
            uStack_c0 = uVar9;
            iStack_bc = iVar10;
          }
          iVar10 = func_0x0c4c8980(iVar10,uStack_f8);
          *(undefined1 *)(iVar10 + uVar9) = 0;
          iVar2 = uStack_c4 << 0x1f;
          iVar10 = iVar2;
          if (iVar2 < 0) {
            iVar10 = iStack_bc;
          }
          if (iVar2 >= 0) {
            iVar10 = (int)&uStack_c4 + 1;
          }
          uVar13 = (**(code **)(*piVar14 + 0x30))(piVar14,iVar10);
          if (uVar9 == uVar13) {
            if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
              FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
            }
            goto LAB_0c887db8;
          }
          if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
          }
        }
      }
      FUN_0c14bd94(*(int *)(aiStack_b0[0] + -0xc) + (int)aiStack_b0,
                   *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
    }
LAB_0c887628:
    puStack_dc = &uStack_c4;
    Nfc_NfcID_OPEN_TAI(&uStack_d0);
    piVar14 = (int *)FUN_0c14de48(*(undefined4 *)(param_2 + 4),aiStack_b0);
    FUN_0c14d9c0(&uStack_d0,piVar14);
    if ((char)uStack_d0 != '\0') {
      iVar3 = (int)piVar14 + *(int *)(*piVar14 + -0xc);
      bVar16 = (*(uint *)(iVar3 + 4) & 0xb0) != 0x20;
      uVar12 = 0x2cc2b851;
      if (bVar16) {
        uVar12 = 0x2cc2b850;
      }
      piVar1 = *(int **)(iVar3 + 0x18);
      if (*(uint *)(iVar3 + 0x4c) == 0xffffffff) {
        FUN_0c14bd84(puStack_dc,iVar3);
        piVar15 = (int *)FUN_0c151908(puStack_dc,0x200f7174);
        uStack_fc = (**(code **)(*piVar15 + 0x1c))(piVar15,0x20);
        FUN_0c150fa0(puStack_dc);
        *(uint *)(iVar3 + 0x4c) = uStack_fc;
      }
      else {
        uStack_fc = *(uint *)(iVar3 + 0x4c) & 0xff;
      }
      if (piVar1 != (int *)0x0) {
        iVar10 = *(int *)(iVar3 + 0xc);
        if (iVar10 < 2) {
          if ((bVar16) || (iVar10 = (**(code **)(*piVar1 + 0x30))(piVar1,0x2cc2b850), iVar10 == 1))
          {
LAB_0c887de8:
            if ((!bVar16) || (iVar10 = (**(code **)(*piVar1 + 0x30))(piVar1,uVar12), iVar10 == 1)) {
              *(undefined4 *)(iVar3 + 0xc) = 0;
              goto LAB_0c88771e;
            }
          }
        }
        else if ((bVar16) || (iVar2 = (**(code **)(*piVar1 + 0x30))(piVar1,0x2cc2b850), iVar2 == 1))
        {
          uVar9 = iVar10 - 1;
          if ((int)uVar9 < 0xb) {
            uStack_c4 = CONCAT31(uStack_c4._1_3_,(char)uVar9 * '\x02');
            iVar10 = (int)&uStack_c4 + 1;
          }
          else {
            uVar13 = iVar10 + 0xfU & 0xfffffff0;
            iVar10 = FUN_0c689664(uVar13);
            uStack_c4 = uVar13 | 1;
            uStack_c0 = uVar9;
            iStack_bc = iVar10;
          }
          iVar10 = func_0x0c4c8980(iVar10,uStack_fc);
          *(undefined1 *)(iVar10 + uVar9) = 0;
          iVar2 = uStack_c4 << 0x1f;
          iVar10 = iVar2;
          if (iVar2 < 0) {
            iVar10 = iStack_bc;
          }
          if (iVar2 >= 0) {
            iVar10 = (int)&uStack_c4 + 1;
          }
          uVar13 = (**(code **)(*piVar1 + 0x30))(piVar1,iVar10);
          if (uVar9 == uVar13) {
            if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
              FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
            }
            goto LAB_0c887de8;
          }
          if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
          }
        }
      }
      iVar3 = *(int *)(*piVar14 + -0xc) + (int)piVar14;
      FUN_0c14bd94(iVar3,*(uint *)(iVar3 + 0x10) | 5);
    }
LAB_0c88771e:
    Nfc_NfcID_OPEN_TAI(&uStack_d0);
    piVar14 = (int *)FUN_0c14de48(*(undefined4 *)(param_2 + 8),aiStack_b0);
    FUN_0c14d9c0(&uStack_d0,piVar14);
    if ((char)uStack_d0 != '\0') {
      iVar3 = (int)piVar14 + *(int *)(*piVar14 + -0xc);
      bVar16 = (*(uint *)(iVar3 + 4) & 0xb0) != 0x20;
      uVar12 = 0x2cc2b851;
      if (bVar16) {
        uVar12 = 0x2cc2b850;
      }
      piVar1 = *(int **)(iVar3 + 0x18);
      if (*(uint *)(iVar3 + 0x4c) == 0xffffffff) {
        FUN_0c14bd84(puStack_dc,iVar3);
        piVar15 = (int *)FUN_0c151908(puStack_dc,0x200f7174);
        uStack_fc = (**(code **)(*piVar15 + 0x1c))(piVar15,0x20);
        FUN_0c150fa0(puStack_dc);
        *(uint *)(iVar3 + 0x4c) = uStack_fc;
      }
      else {
        uStack_fc = *(uint *)(iVar3 + 0x4c) & 0xff;
      }
      if (piVar1 != (int *)0x0) {
        iVar10 = *(int *)(iVar3 + 0xc);
        if (iVar10 < 2) {
          if ((bVar16) || (iVar10 = (**(code **)(*piVar1 + 0x30))(piVar1,0x2cc2b850), iVar10 == 1))
          {
LAB_0c887e5a:
            if ((!bVar16) || (iVar10 = (**(code **)(*piVar1 + 0x30))(piVar1,uVar12), iVar10 == 1)) {
              *(undefined4 *)(iVar3 + 0xc) = 0;
              goto LAB_0c887814;
            }
          }
        }
        else if ((bVar16) || (iVar2 = (**(code **)(*piVar1 + 0x30))(piVar1,0x2cc2b850), iVar2 == 1))
        {
          uVar9 = iVar10 - 1;
          if ((int)uVar9 < 0xb) {
            uStack_c4 = CONCAT31(uStack_c4._1_3_,(char)uVar9 * '\x02');
            iVar10 = (int)&uStack_c4 + 1;
          }
          else {
            uVar13 = iVar10 + 0xfU & 0xfffffff0;
            iVar10 = FUN_0c689664(uVar13);
            uStack_c4 = uVar13 | 1;
            uStack_c0 = uVar9;
            iStack_bc = iVar10;
          }
          iVar10 = func_0x0c4c8980(iVar10,uStack_fc);
          *(undefined1 *)(iVar10 + uVar9) = 0;
          iVar2 = uStack_c4 << 0x1f;
          iVar10 = iVar2;
          if (iVar2 < 0) {
            iVar10 = iStack_bc;
          }
          if (iVar2 >= 0) {
            iVar10 = (int)&uStack_c4 + 1;
          }
          uVar13 = (**(code **)(*piVar1 + 0x30))(piVar1,iVar10);
          if (uVar9 == uVar13) {
            if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
              FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
            }
            goto LAB_0c887e5a;
          }
          if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
          }
        }
      }
      iVar3 = *(int *)(*piVar14 + -0xc) + (int)piVar14;
      FUN_0c14bd94(iVar3,*(uint *)(iVar3 + 0x10) | 5);
    }
LAB_0c887814:
    Nfc_NfcID_OPEN_TAI(&uStack_d0);
    piVar14 = (int *)FUN_0c14de48(*(undefined4 *)(param_2 + 0xc),aiStack_b0);
    FUN_0c14d9c0(&uStack_d0,piVar14);
    if ((char)uStack_d0 != '\0') {
      iVar3 = (int)piVar14 + *(int *)(*piVar14 + -0xc);
      bVar16 = (*(uint *)(iVar3 + 4) & 0xb0) != 0x20;
      uVar12 = 0x2cc2b851;
      if (bVar16) {
        uVar12 = 0x2cc2b850;
      }
      piVar1 = *(int **)(iVar3 + 0x18);
      if (*(uint *)(iVar3 + 0x4c) == 0xffffffff) {
        FUN_0c14bd84(puStack_dc,iVar3);
        piVar15 = (int *)FUN_0c151908(puStack_dc,0x200f7174);
        uStack_fc = (**(code **)(*piVar15 + 0x1c))(piVar15,0x20);
        FUN_0c150fa0(puStack_dc);
        *(uint *)(iVar3 + 0x4c) = uStack_fc;
      }
      else {
        uStack_fc = *(uint *)(iVar3 + 0x4c) & 0xff;
      }
      if (piVar1 != (int *)0x0) {
        iVar10 = *(int *)(iVar3 + 0xc);
        if (iVar10 < 2) {
          if ((bVar16) || (iVar10 = (**(code **)(*piVar1 + 0x30))(piVar1,0x2cc2b850), iVar10 == 1))
          {
LAB_0c887e88:
            if ((!bVar16) || (iVar10 = (**(code **)(*piVar1 + 0x30))(piVar1,uVar12), iVar10 == 1)) {
              *(undefined4 *)(iVar3 + 0xc) = 0;
              goto LAB_0c887920;
            }
          }
        }
        else if ((bVar16) || (iVar2 = (**(code **)(*piVar1 + 0x30))(piVar1,0x2cc2b850), iVar2 == 1))
        {
          uVar9 = iVar10 - 1;
          if ((int)uVar9 < 0xb) {
            uStack_c4 = CONCAT31(uStack_c4._1_3_,(char)uVar9 * '\x02');
            iVar10 = (int)&uStack_c4 + 1;
          }
          else {
            uVar13 = iVar10 + 0xfU & 0xfffffff0;
            iVar10 = FUN_0c689664(uVar13);
            uStack_c4 = uVar13 | 1;
            uStack_c0 = uVar9;
            iStack_bc = iVar10;
          }
          iVar10 = func_0x0c4c8980(iVar10,uStack_fc);
          *(undefined1 *)(iVar10 + uVar9) = 0;
          iVar2 = uStack_c4 << 0x1f;
          iVar10 = iVar2;
          if (iVar2 < 0) {
            iVar10 = iStack_bc;
          }
          if (iVar2 >= 0) {
            iVar10 = (int)&uStack_c4 + 1;
          }
          uVar13 = (**(code **)(*piVar1 + 0x30))(piVar1,iVar10);
          if (uVar9 == uVar13) {
            if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
              FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
            }
            goto LAB_0c887e88;
          }
          if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
          }
        }
      }
      iVar3 = *(int *)(*piVar14 + -0xc) + (int)piVar14;
      FUN_0c14bd94(iVar3,*(uint *)(iVar3 + 0x10) | 5);
    }
LAB_0c887920:
    Nfc_NfcID_OPEN_TAI(&uStack_d0);
    piVar1 = (int *)FUN_0c14de48(*(undefined4 *)(param_2 + 0x10),aiStack_b0);
    FUN_0c14d9c0(&uStack_d0,piVar1);
    if ((char)uStack_d0 == '\0') goto LAB_0c887a0c;
    iVar3 = *(int *)(*piVar1 + -0xc) + (int)piVar1;
    bVar16 = (*(uint *)(iVar3 + 4) & 0xb0) == 0x20;
    uVar12 = 0x2cc8c9e1;
    if (bVar16) {
      piVar14 = (int *)0x0;
    }
    bVar16 = !bVar16;
    if (bVar16) {
      piVar14 = (int *)0x1;
      uVar12 = 0x2cc8c9e0;
    }
    piVar15 = *(int **)(iVar3 + 0x18);
    if (*(uint *)(iVar3 + 0x4c) == 0xffffffff) {
      FUN_0c14bd84(puStack_dc,iVar3);
      piVar6 = (int *)FUN_0c151908(puStack_dc,0x200f7174);
      uStack_f4 = (**(code **)(*piVar6 + 0x1c))(piVar6,0x20);
      FUN_0c150fa0(puStack_dc);
      *(uint *)(iVar3 + 0x4c) = uStack_f4;
    }
    else {
      uStack_f4 = *(uint *)(iVar3 + 0x4c) & 0xff;
    }
    if (piVar15 != (int *)0x0) {
      iVar10 = *(int *)(iVar3 + 0xc);
      if (iVar10 < 2) {
        if ((bVar16) || (iVar10 = (**(code **)(*piVar15 + 0x30))(piVar15,0x2cc8c9e0), iVar10 == 1))
        {
LAB_0c887e18:
          if ((piVar14 == (int *)0x0) ||
             (iVar10 = (**(code **)(*piVar15 + 0x30))(piVar15,uVar12,piVar14), iVar10 == 1)) {
            *(undefined4 *)(iVar3 + 0xc) = 0;
            goto LAB_0c887a0c;
          }
        }
      }
      else if ((bVar16) ||
              (iVar2 = (**(code **)(*piVar15 + 0x30))(piVar15,_FUN_0c887b80), iVar2 == 1)) {
        uVar9 = iVar10 - 1;
        if ((int)uVar9 < 0xb) {
          uStack_c4 = CONCAT31(uStack_c4._1_3_,(char)uVar9 * '\x02');
          iVar10 = (int)&uStack_c4 + 1;
        }
        else {
          uVar13 = iVar10 + 0xfU & 0xfffffff0;
          iVar10 = FUN_0c689664(uVar13);
          uStack_c4 = uVar13 | 1;
          uStack_c0 = uVar9;
          iStack_bc = iVar10;
        }
        iVar10 = func_0x0c4c8980(iVar10,uStack_f4);
        *(undefined1 *)(iVar10 + uVar9) = 0;
        iVar2 = uStack_c4 << 0x1f;
        iVar10 = iVar2;
        if (iVar2 < 0) {
          iVar10 = iStack_bc;
        }
        if (iVar2 >= 0) {
          iVar10 = (int)&uStack_c4 + 1;
        }
        uVar13 = (**(code **)(*piVar15 + 0x30))(piVar15,iVar10);
        if (uVar9 == uVar13) {
          if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
          }
          goto LAB_0c887e18;
        }
        if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
          FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
        }
      }
    }
    iVar3 = *(int *)(*piVar1 + -0xc) + (int)piVar1;
    FUN_0c14bd94(iVar3,*(uint *)(iVar3 + 0x10) | 5);
LAB_0c887a0c:
    Nfc_NfcID_OPEN_TAI(&uStack_d0);
    FUN_0c14e068(puStack_dc,piVar7);
    iVar3 = iStack_bc;
    uVar9 = uStack_c0;
    if (-1 < (int)(uStack_c4 << 0x1f)) {
      iVar3 = (int)&uStack_c4 + 1;
      uVar9 = uStack_c4 >> 1 & 0x7f;
    }
    FUN_0c15d1c0(param_1,iVar3,uVar9);
    if ((int)(uStack_c4 << 0x1f) < 0) {
      FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
    }
    aiStack_b0[0xe] = 0x2ccca5dc;
    aiStack_b0[0] = 0x2ccca5c8;
    uStack_b8 = 0x2ccca5b4;
    aiStack_b0[1] = 0x2ccca4bc;
    if (aiStack_b0[9] << 0x1f < 0) {
      FUN_0c688864(aiStack_b0[0xb],aiStack_b0[9] & 0xfffffffe);
    }
    clearGlobalTimeout(piVar7);
    FUN_0c14e034(&uStack_b8,0x2ccca584);
    iIK(aiStack_b0 + 0xe);
    return param_1;
  }
  if (uVar9 != 8) {
    return param_1;
  }
  uStack_d0 = 0;
  uStack_cc = 0;
  iStack_c8 = 0;
  if (uRam2013d0f0 != 0) {
    uVar13 = uRam2013d0f0 - 1;
    uVar9 = (uint)param_2[0x1c];
    if ((uRam2013d0f0 & uVar13) == 0) {
      uVar5 = uVar9 & uVar13;
    }
    else {
      uVar5 = uVar9;
      if (uRam2013d0f0 <= uVar9) {
        uVar5 = uVar9 - uRam2013d0f0 * (uVar9 / uRam2013d0f0);
      }
    }
    piVar7 = *(int **)(iRam2013d0ec + uVar5 * 4);
    if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
      if ((uRam2013d0f0 & uVar13) == 0) {
        do {
          if (uVar9 == piVar7[1]) {
            if (*(byte *)(piVar7 + 2) == uVar9) goto LAB_0c8871aa;
          }
          else if (uVar5 != (uVar13 & piVar7[1])) break;
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)0x0);
      }
      else {
        do {
          uVar13 = piVar7[1];
          if (uVar9 == uVar13) {
            if (*(byte *)(piVar7 + 2) == uVar9) goto LAB_0c8871aa;
          }
          else {
            if (uRam2013d0f0 <= uVar13) {
              uVar13 = uVar13 - uRam2013d0f0 * (uVar13 / uRam2013d0f0);
            }
            if (uVar5 != uVar13) break;
          }
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)0x0);
      }
    }
  }
LAB_0c8871b2:
  piVar7 = aiStack_b0 + 1;
  aiStack_b0[0xe] = 0x2ccca53c;
  uStack_b8 = 0x2ccca528;
  uStack_b4 = 0;
  FUN_0c14bdb0();
  uStack_30 = 0;
  uStack_2c = 0xffffffff;
  aiStack_b0[0] = 0x2ccca5c8;
  aiStack_b0[0xe] = 0x2ccca5dc;
  uStack_b8 = 0x2ccca5b4;
  Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(piVar7);
  aiStack_b0[10] = 0;
  aiStack_b0[0xb] = 0;
  aiStack_b0[0xd] = 0x18;
  aiStack_b0[9] = 0;
  aiStack_b0[0xc] = 0;
  aiStack_b0[1] = 0x2ccca4bc;
  FUN_0c14d9c0(acStack_d8,aiStack_b0);
  piVar14 = piVar7;
  if (acStack_d8[0] != '\0') {
    iVar3 = *(int *)(aiStack_b0[0] + -0xc);
    piVar14 = (int *)((int)aiStack_b0 + iVar3);
    bVar16 = (*(uint *)((int)aiStack_b0 + iVar3 + 4U) & 0xb0) == 0x20;
    uVar12 = 0x2cb39ff9;
    if (bVar16) {
      unaff_r9 = 0;
    }
    bVar16 = !bVar16;
    if (bVar16) {
      unaff_r9 = 1;
      uVar12 = 0x2cb39ff8;
    }
    piVar1 = *(int **)((int)aiStack_b0 + iVar3 + 0x18U);
    if (*(uint *)((int)auStack_64 + iVar3) == 0xffffffff) {
      FUN_0c14bd84(&uStack_c4,piVar14);
      piVar15 = (int *)FUN_0c151908(&uStack_c4,0x200f7174);
      uStack_f4 = (**(code **)(*piVar15 + 0x1c))(piVar15,0x20);
      FUN_0c150fa0(&uStack_c4);
      *(uint *)((int)auStack_64 + iVar3) = uStack_f4;
    }
    else {
      uStack_f4 = *(uint *)((int)auStack_64 + iVar3) & 0xff;
    }
    if (piVar1 != (int *)0x0) {
      iVar10 = *(int *)((int)aiStack_b0 + iVar3 + 0xcU);
      if (iVar10 < 2) {
        if ((bVar16) || (iVar10 = (**(code **)(*piVar1 + 0x30))(piVar1,0x2cb39ff8), iVar10 == 1)) {
LAB_0c887d48:
          if ((unaff_r9 == 0) ||
             (iVar10 = (**(code **)(*piVar1 + 0x30))(piVar1,uVar12,unaff_r9), iVar10 == 1)) {
            *(undefined4 *)((int)aiStack_b0 + iVar3 + 0xcU) = 0;
            goto LAB_0c887230;
          }
        }
      }
      else if ((bVar16) || (iVar2 = (**(code **)(*piVar1 + 0x30))(piVar1,0x2cb39ff8), iVar2 == 1)) {
        uVar9 = iVar10 - 1;
        if ((int)uVar9 < 0xb) {
          uStack_c4 = CONCAT31(uStack_c4._1_3_,(char)uVar9 * '\x02');
          iVar10 = (int)&uStack_c4 + 1;
        }
        else {
          uVar13 = iVar10 + 0xfU & 0xfffffff0;
          iVar10 = FUN_0c689664(uVar13);
          uStack_c4 = uVar13 | 1;
          uStack_c0 = uVar9;
          iStack_bc = iVar10;
        }
        iVar10 = func_0x0c4c8980(iVar10,uStack_f4);
        *(undefined1 *)(iVar10 + uVar9) = 0;
        bVar16 = (int)(uStack_c4 << 0x1f) < 0;
        iVar10 = 0;
        if (bVar16) {
          iVar10 = iStack_bc;
        }
        if (!bVar16) {
          iVar10 = (int)&uStack_c4 + 1;
        }
        uVar13 = (**(code **)(*piVar1 + 0x30))(piVar1,iVar10);
        if (uVar9 == uVar13) {
          if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
          }
          goto LAB_0c887d48;
        }
        if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
          FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
        }
      }
    }
    FUN_0c14bd94(*(int *)(aiStack_b0[0] + -0xc) + (int)aiStack_b0,
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
  }
LAB_0c887230:
  puStack_dc = &uStack_c4;
  Nfc_NfcID_OPEN_TAI(acStack_d8);
  piVar1 = (int *)FUN_0c14dd80(aiStack_b0,*(undefined4 *)(param_2 + 0x18));
  FUN_0c14d9c0(acStack_d8,piVar1);
  if (acStack_d8[0] != '\0') {
    piVar14 = (int *)((int)piVar1 + *(int *)(*piVar1 + -0xc));
    bVar16 = (piVar14[1] & 0xb0U) == 0x20;
    if (bVar16) {
      unaff_r9 = 0;
    }
    bVar16 = !bVar16;
    iVar3 = _FUN_0c8874a4;
    if (bVar16) {
      unaff_r9 = 1;
      iVar3 = _FUN_0c8874a4 + -1;
    }
    piVar15 = (int *)piVar14[6];
    if (piVar14[0x13] == 0xffffffff) {
      FUN_0c14bd84(puStack_dc,piVar14);
      piVar6 = (int *)FUN_0c151908(puStack_dc,0x200f7174);
      uStack_f4 = (**(code **)(*piVar6 + 0x1c))(piVar6,0x20);
      FUN_0c150fa0(puStack_dc);
      piVar14[0x13] = uStack_f4;
    }
    else {
      uStack_f4 = piVar14[0x13] & 0xff;
    }
    if (piVar15 != (int *)0x0) {
      iVar10 = piVar14[3];
      if (iVar10 < 2) {
        if ((bVar16) || (iVar10 = (**(code **)(*piVar15 + 0x30))(piVar15,0x2cc2b850), iVar10 == 1))
        {
LAB_0c887d80:
          if ((unaff_r9 == 0) ||
             (iVar3 = (**(code **)(*piVar15 + 0x30))(piVar15,iVar3,unaff_r9), iVar3 == 1)) {
            piVar14[3] = 0;
            goto LAB_0c887326;
          }
        }
      }
      else if ((bVar16) || (iVar2 = (**(code **)(*piVar15 + 0x30))(piVar15,0x2cc2b850), iVar2 == 1))
      {
        uVar9 = iVar10 - 1;
        if ((int)uVar9 < 0xb) {
          uStack_c4 = CONCAT31(uStack_c4._1_3_,(char)uVar9 * '\x02');
          iVar10 = (int)&uStack_c4 + 1;
        }
        else {
          uVar13 = iVar10 + 0xfU & 0xfffffff0;
          iVar10 = FUN_0c689664(uVar13);
          uStack_c4 = uVar13 | 1;
          uStack_c0 = uVar9;
          iStack_bc = iVar10;
        }
        iVar10 = func_0x0c4c8980(iVar10,uStack_f4);
        *(undefined1 *)(iVar10 + uVar9) = 0;
        bVar16 = (int)(uStack_c4 << 0x1f) < 0;
        iVar10 = 0;
        if (bVar16) {
          iVar10 = iStack_bc;
        }
        if (!bVar16) {
          iVar10 = (int)&uStack_c4 + 1;
        }
        uVar13 = (**(code **)(*piVar15 + 0x30))(piVar15,iVar10);
        if (uVar9 == uVar13) {
          if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
          }
          goto LAB_0c887d80;
        }
        if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
          FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
        }
      }
    }
    iVar3 = *(int *)(*piVar1 + -0xc) + (int)piVar1;
    FUN_0c14bd94(iVar3,*(uint *)(iVar3 + 0x10) | 5);
  }
LAB_0c887326:
  Nfc_NfcID_OPEN_TAI(acStack_d8);
  uVar9 = uStack_cc;
  iVar3 = iStack_c8;
  if (-1 < (int)(uStack_d0 << 0x1f)) {
    uVar9 = uStack_d0 >> 1 & 0x7f;
    iVar3 = (int)&uStack_d0 + 1;
  }
  FUN_0c14d9c0(acStack_d8,aiStack_b0);
  if (acStack_d8[0] != '\0') {
    iVar2 = *(int *)(aiStack_b0[0] + -0xc);
    piVar14 = (int *)((int)aiStack_b0 + iVar2);
    iVar10 = iVar3 + uVar9;
    if ((*(uint *)((int)aiStack_b0 + iVar2 + 4U) & 0xb0) != 0x20) {
      iVar10 = iVar3;
    }
    piVar1 = *(int **)((int)aiStack_b0 + iVar2 + 0x18U);
    if (*(uint *)((int)auStack_64 + iVar2) == 0xffffffff) {
      FUN_0c14bd84(puStack_dc,piVar14);
      piVar15 = (int *)FUN_0c151908(puStack_dc,0x200f7174);
      uStack_fc = (**(code **)(*piVar15 + 0x1c))(piVar15,0x20);
      FUN_0c150fa0(puStack_dc);
      *(uint *)((int)auStack_64 + iVar2) = uStack_fc;
    }
    else {
      uStack_fc = *(uint *)((int)auStack_64 + iVar2) & 0xff;
    }
    if (piVar1 != (int *)0x0) {
      iVar11 = *(int *)((int)aiStack_b0 + iVar2 + 0xcU);
      iVar8 = iVar10 - iVar3;
      if ((int)uVar9 < iVar11) {
        if ((iVar8 < 1) || (iVar4 = (**(code **)(*piVar1 + 0x30))(piVar1,iVar3), iVar4 == iVar8)) {
          uVar13 = iVar11 - uVar9;
          if ((int)uVar13 < 0xb) {
            uStack_c4 = CONCAT31(uStack_c4._1_3_,(char)uVar13 * '\x02');
            iVar8 = (int)&uStack_c4 + 1;
          }
          else {
            uVar5 = uVar13 + 0x10 & 0xfffffff0;
            iVar8 = FUN_0c689664(uVar5);
            uStack_c4 = uVar5 | 1;
            uStack_c0 = uVar13;
            iStack_bc = iVar8;
          }
          uVar17 = func_0x0c4c8980(iVar8,uStack_fc,uVar13);
          *(undefined1 *)((int)uVar17 + uVar13) = 0;
          bVar16 = (int)(uStack_c4 << 0x1f) < 0;
          iVar8 = (int)((ulonglong)uVar17 >> 0x20);
          if (bVar16) {
            iVar8 = iStack_bc;
          }
          if (!bVar16) {
            iVar8 = (int)&uStack_c4 + 1;
          }
          uVar5 = (**(code **)(*piVar1 + 0x30))(piVar1,iVar8,uVar13);
          if (uVar5 == uVar13) {
            if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
              FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
            }
            goto LAB_0c887d0e;
          }
          if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
          }
        }
      }
      else if ((iVar8 < 1) ||
              (iVar11 = (**(code **)(*piVar1 + 0x30))(piVar1,iVar3), iVar11 == iVar8)) {
LAB_0c887d0e:
        iVar3 = (iVar3 + uVar9) - iVar10;
        if ((iVar3 < 1) ||
           (iVar10 = (**(code **)(*piVar1 + 0x30))(piVar1,iVar10,iVar3), iVar3 == iVar10)) {
          *(undefined4 *)((int)aiStack_b0 + iVar2 + 0xcU) = 0;
          goto LAB_0c887420;
        }
      }
    }
    FUN_0c14bd94(*(int *)(aiStack_b0[0] + -0xc) + (int)aiStack_b0,
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
  }
LAB_0c887420:
  Nfc_NfcID_OPEN_TAI(acStack_d8);
  FUN_0c14d9c0(acStack_d8,aiStack_b0);
  if (acStack_d8[0] == '\0') goto LAB_0c887526;
  iVar3 = *(int *)(aiStack_b0[0] + -0xc);
  bVar16 = (*(uint *)((int)aiStack_b0 + iVar3 + 4U) & 0xb0) == 0x20;
  uVar12 = 0x2cc8c9e1;
  if (bVar16) {
    piVar14 = (int *)0x0;
  }
  bVar16 = !bVar16;
  if (bVar16) {
    piVar14 = (int *)0x1;
    uVar12 = 0x2cc8c9e0;
  }
  piVar1 = *(int **)((int)aiStack_b0 + iVar3 + 0x18U);
  if (*(uint *)((int)auStack_64 + iVar3) == 0xffffffff) {
    FUN_0c14bd84(puStack_dc,iVar3 + (int)aiStack_b0);
    piVar15 = (int *)FUN_0c151908(puStack_dc,0x200f7174);
    uStack_f4 = (**(code **)(*piVar15 + 0x1c))(piVar15,0x20);
    FUN_0c150fa0(puStack_dc);
    *(uint *)((int)auStack_64 + iVar3) = uStack_f4;
  }
  else {
    uStack_f4 = *(uint *)((int)auStack_64 + iVar3) & 0xff;
  }
  if (piVar1 != (int *)0x0) {
    iVar10 = *(int *)((int)aiStack_b0 + iVar3 + 0xcU);
    if (iVar10 < 2) {
      if ((bVar16) || (iVar10 = (**(code **)(*piVar1 + 0x30))(piVar1,0x2cc8c9e0), iVar10 == 1)) {
LAB_0c887cd4:
        if ((piVar14 == (int *)0x0) ||
           (iVar10 = (**(code **)(*piVar1 + 0x30))(piVar1,uVar12,piVar14), iVar10 == 1)) {
          *(undefined4 *)((int)aiStack_b0 + iVar3 + 0xcU) = 0;
          goto LAB_0c887526;
        }
      }
    }
    else if ((bVar16) || (iVar2 = (**(code **)(*piVar1 + 0x30))(piVar1,0x2cc8c9e0), iVar2 == 1)) {
      uVar9 = iVar10 - 1;
      if ((int)uVar9 < 0xb) {
        uStack_c4 = CONCAT31(uStack_c4._1_3_,(char)uVar9 * '\x02');
        iVar10 = (int)&uStack_c4 + 1;
      }
      else {
        uVar13 = iVar10 + 0xfU & 0xfffffff0;
        iVar10 = FUN_0c689664(uVar13);
        uStack_c4 = uVar13 | 1;
        uStack_c0 = uVar9;
        iStack_bc = iVar10;
      }
      iVar10 = func_0x0c4c8980(iVar10,uStack_f4);
      *(undefined1 *)(iVar10 + uVar9) = 0;
      iVar2 = uStack_c4 << 0x1f;
      iVar10 = iVar2;
      if (iVar2 < 0) {
        iVar10 = iStack_bc;
      }
      if (iVar2 >= 0) {
        iVar10 = (int)&uStack_c4 + 1;
      }
      uVar13 = (**(code **)(*piVar1 + 0x30))(piVar1,iVar10);
      if (uVar9 == uVar13) {
        if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
          FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
        }
        goto LAB_0c887cd4;
      }
      if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
        FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
      }
    }
  }
  FUN_0c14bd94(*(int *)(aiStack_b0[0] + -0xc) + (int)aiStack_b0,
               *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
LAB_0c887526:
  Nfc_NfcID_OPEN_TAI(acStack_d8);
  FUN_0c14e068(puStack_dc,piVar7);
  iVar3 = iStack_bc;
  uVar9 = uStack_c0;
  if (-1 < (int)(uStack_c4 << 0x1f)) {
    iVar3 = (int)&uStack_c4 + 1;
    uVar9 = uStack_c4 >> 1 & 0x7f;
  }
  FUN_0c15d1c0(param_1,iVar3,uVar9);
  if ((int)(uStack_c4 << 0x1f) < 0) {
    FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
  }
  aiStack_b0[0xe] = 0x2ccca5dc;
  aiStack_b0[0] = 0x2ccca5c8;
  uStack_b8 = 0x2ccca5b4;
  aiStack_b0[1] = 0x2ccca4bc;
  if (aiStack_b0[9] << 0x1f < 0) {
    FUN_0c688864(aiStack_b0[0xb],aiStack_b0[9] & 0xfffffffe);
  }
  clearGlobalTimeout(piVar7);
  FUN_0c14e034(&uStack_b8,0x2ccca584);
  iIK(aiStack_b0 + 0xe);
  if ((int)(uStack_d0 << 0x1f) < 0) {
    FUN_0c688864(iStack_c8,uStack_d0 & 0xfffffffe);
  }
  return param_1;
LAB_0c887102:
  FUN_0c15daf8(param_1,piVar7 + 3);
  uVar9 = (uint)*param_2;
  goto LAB_0c88710c;
LAB_0c8871aa:
  FUN_0c15daf8(&uStack_d0,piVar7 + 3);
  goto LAB_0c8871b2;
}


