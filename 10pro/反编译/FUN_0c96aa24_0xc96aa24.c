// FUN_0c96aa24 @ 0xc96aa24  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c96aa24(int param_1,uint param_2,int *param_3)

{
  undefined3 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  uint uStack_f4;
  uint uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  char acStack_d8 [8];
  undefined4 uStack_d0;
  uint uStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int aiStack_b0 [19];
  uint auStack_64 [13];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (uRam2013db00 != 0) {
    uVar2 = uRam2013db00 - 1;
    if ((uRam2013db00 & uVar2) == 0) {
      uVar11 = param_2 & uVar2;
    }
    else {
      uVar11 = param_2;
      if (uRam2013db00 <= param_2) {
        uVar11 = param_2 - uRam2013db00 * (param_2 / uRam2013db00);
      }
    }
    piVar9 = *(int **)(iRam2013dafc + uVar11 * 4);
    if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
      if ((uRam2013db00 & uVar2) == 0) {
        do {
          if (param_2 == piVar9[1]) {
            if (piVar9[2] == param_2) {
LAB_0c96aa88:
              (*(code *)piVar9[4])(param_1,param_3);
              return 0;
            }
          }
          else if ((uVar2 & piVar9[1]) != uVar11) break;
          piVar9 = (int *)*piVar9;
        } while (piVar9 != (int *)0x0);
      }
      else {
        uVar2 = piVar9[1];
        if (param_2 == uVar2) goto LAB_0c96aa7e;
        while( true ) {
          if (uRam2013db00 <= uVar2) {
            uVar2 = uVar2 - uRam2013db00 * (uVar2 / uRam2013db00);
          }
          if (uVar11 != uVar2) break;
          while( true ) {
            piVar9 = (int *)*piVar9;
            if (piVar9 == (int *)0x0) goto LAB_0c96aaa0;
            uVar2 = piVar9[1];
            if (param_2 != uVar2) break;
LAB_0c96aa7e:
            if (param_2 == piVar9[2]) goto LAB_0c96aa88;
          }
        }
      }
    }
  }
LAB_0c96aaa0:
  iVar3 = (**(code **)(**(int **)(param_1 + 0x268) + 0xc))
                    (*(int **)(param_1 + 0x268),param_2,param_3);
  if ((iVar3 == 0) && (*(char *)*param_3 != '\0')) {
    return 0;
  }
  if (param_2 != 0x25) {
    uVar4 = FUN_0c8c83e8(param_1,param_2,param_3);
    return uVar4;
  }
  uStack_b8 = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x25c),0,0x58);
  uStack_e0 = CONCAT22(CONCAT11(uStack_e0._3_1_,(char)((uint)uStack_b8 >> 0x10)),(short)uStack_b8);
  uVar1 = FUN_0c9718a4(uStack_e0);
  uStack_b8 = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x25c),0,0x59);
  uStack_dc = CONCAT13((char)uStack_b8,uVar1);
  FUN_0c971258(&uStack_d0,uStack_dc);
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
  if ((int)(uStack_d0 << 0x1f) < 0) {
    iStack_e4 = iStack_c8;
    uStack_e8 = uStack_cc;
  }
  else {
    uStack_e8 = uStack_d0 >> 1 & 0x7f;
    iStack_e4 = (int)&uStack_d0 + 1;
  }
  FUN_0c14d9c0(acStack_d8,aiStack_b0);
  if (acStack_d8[0] == '\0') goto LAB_0c96abb8;
  iVar7 = *(int *)(aiStack_b0[0] + -0xc);
  iVar3 = iStack_e4 + uStack_e8;
  if ((*(uint *)((int)aiStack_b0 + iVar7 + 4U) & 0xb0) != 0x20) {
    iVar3 = iStack_e4;
  }
  piVar9 = *(int **)((int)aiStack_b0 + iVar7 + 0x18U);
  if (*(uint *)((int)auStack_64 + iVar7) == 0xffffffff) {
    FUN_0c14bd84(&uStack_c4,(int)aiStack_b0 + iVar7);
    piVar5 = (int *)FUN_0c151908(&uStack_c4,0x200f7174);
    uStack_f4 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
    FUN_0c150fa0(&uStack_c4);
    *(uint *)((int)auStack_64 + iVar7) = uStack_f4;
  }
  else {
    uStack_f4 = *(uint *)((int)auStack_64 + iVar7) & 0xff;
  }
  if (piVar9 != (int *)0x0) {
    iVar10 = *(int *)((int)aiStack_b0 + iVar7 + 0xcU);
    iVar8 = iVar3 - iStack_e4;
    if ((int)uStack_e8 < iVar10) {
      if ((iVar8 < 1) || (iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,iStack_e4), iVar6 == iVar8))
      {
        iVar10 = iVar10 - uStack_e8;
        if (iVar10 < 0xb) {
          uStack_c4 = CONCAT31(uStack_c4._1_3_,(char)iVar10 * '\x02');
          iVar8 = (int)&uStack_c4 + 1;
        }
        else {
          uVar2 = iVar10 + 0x10U & 0xfffffff0;
          iVar8 = FUN_0c689664(uVar2);
          uStack_c4 = uVar2 | 1;
          iStack_c0 = iVar10;
          iStack_bc = iVar8;
        }
        iVar8 = func_0x0ca00c08(iVar8,uStack_f4);
        *(undefined1 *)(iVar8 + iVar10) = 0;
        iVar6 = uStack_c4 << 0x1f;
        iVar8 = iVar6;
        if (iVar6 < 0) {
          iVar8 = iStack_bc;
        }
        if (iVar6 >= 0) {
          iVar8 = (int)&uStack_c4 + 1;
        }
        iVar8 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar8);
        if (iVar10 == iVar8) {
          if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
          }
          goto LAB_0c96adb4;
        }
        if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
          FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
        }
      }
    }
    else if ((iVar8 < 1) ||
            (iVar10 = (**(code **)(*piVar9 + 0x30))(piVar9,iStack_e4), iVar10 == iVar8)) {
LAB_0c96adb4:
      iVar3 = (iStack_e4 + uStack_e8) - iVar3;
      if ((iVar3 < 1) || (iVar8 = (**(code **)(*piVar9 + 0x30))(), iVar3 == iVar8)) {
        *(undefined4 *)((int)aiStack_b0 + iVar7 + 0xcU) = 0;
        goto LAB_0c96abb8;
      }
    }
  }
  FUN_0c14bd94((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
               *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
LAB_0c96abb8:
  Nfc_NfcID_OPEN_TAI(acStack_d8);
  FUN_0c14e068(&uStack_c4,aiStack_b0 + 1);
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(param_1 + 0xd8),*(uint *)(param_1 + 0xd0) & 0xfffffffe);
  }
  *(uint *)(param_1 + 0xd0) = uStack_c4;
  *(int *)(param_1 + 0xd4) = iStack_c0;
  *(int *)(param_1 + 0xd8) = iStack_bc;
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xd8);
  }
  else {
    param_1 = param_1 + 0xd1;
  }
  aiStack_b0[1] = 0x2ccca4bc;
  uStack_b8 = 0x2ccca5b4;
  aiStack_b0[0xe] = 0x2ccca5dc;
  aiStack_b0[0] = 0x2ccca5c8;
  if (aiStack_b0[9] << 0x1f < 0) {
    FUN_0c688864(aiStack_b0[0xb],aiStack_b0[9] & 0xfffffffe);
  }
  clearGlobalTimeout(aiStack_b0 + 1);
  FUN_0c14e034(&uStack_b8,0x2ccca584);
  iIK(aiStack_b0 + 0xe);
  *param_3 = param_1;
  if ((int)(uStack_d0 << 0x1f) < 0) {
    FUN_0c688864(iStack_c8,uStack_d0 & 0xfffffffe);
  }
  return 0;
}


