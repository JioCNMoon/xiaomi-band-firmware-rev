// FUN_0c3195e8 @ 0xc3195e8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c31bd24) */
/* WARNING: Removing unreachable block (ram,0x0c31bd42) */

uint FUN_0c3195e8(int param_1,int *param_2,uint *param_3,code *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar7;
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  char cStack_e8;
  char cStack_e7;
  char cStack_e6;
  char cStack_e5;
  char cStack_e4;
  char cStack_e3;
  char cStack_e2;
  char cStack_e1;
  char cStack_e0;
  char cStack_df;
  char cStack_de;
  char cStack_dd;
  char cStack_dc;
  char cStack_db;
  char cStack_da;
  char acStack_d9 [169];
  undefined4 uStack_30;
  code *pcStack_20;
  
  uVar2 = *(uint *)(param_1 + 0x238) & 0x30;
  if (uVar2 == 0x30) {
    return 0x30;
  }
  uVar6 = param_3[0x15];
  if (uVar6 == 0xde3df829) {
    if (param_3[0x16] != 0xae55f2af) {
      return param_3[0x16];
    }
    if ((param_3[0x17] == 0xe4fa4278) && (param_3[0x18] == 0xd3983ca)) {
      uVar9 = *param_3;
      uVar10 = param_3[0x10];
      uVar2 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
              uVar10 >> 0x18;
      if (uVar9 == 0xe80b0000) {
        uVar9 = 0xbe8;
        if (uVar10 == 0) {
          iVar4 = 0;
          goto LAB_0c319654;
        }
      }
      else {
        uVar9 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                uVar9 >> 0x18;
      }
    }
    else {
LAB_0c31968c:
      uVar2 = 0x10000;
      uVar9 = 0;
    }
    if (uVar6 != 0) {
      return uVar2;
    }
    if (param_3[0x16] != 0) {
      return uVar2;
    }
    if (param_3[0x17] != 0) {
      return uVar2;
    }
    if (param_3[0x18] == 0) {
      if (uVar9 == 0) {
        uVar6 = *param_3;
        uVar2 = param_3[0x10];
        uVar9 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                uVar6 >> 0x18;
        uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                uVar2 >> 0x18;
      }
      if ((uVar9 == 0xbd0) && (uVar2 == 1)) {
        iVar4 = 4;
        uVar9 = 0xbd0;
        goto LAB_0c319654;
      }
    }
    if (param_3[0x18] == 0) {
      if (uVar9 == 0) {
        uVar6 = *param_3;
        uVar2 = param_3[0x10];
        uVar9 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                uVar6 >> 0x18;
        uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                uVar2 >> 0x18;
      }
      if ((uVar9 == 0xc48) && (uVar2 == 0)) {
        iVar4 = 5;
        uVar9 = 0xc48;
        goto LAB_0c319654;
      }
    }
    if (param_3[0x18] != 0) {
      return uVar2;
    }
    if (uVar9 == 0) {
      uVar6 = *param_3;
      uVar2 = param_3[0x10];
      uVar9 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
              uVar6 >> 0x18;
      uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
              uVar2 >> 0x18;
    }
    if (uVar9 != 0xc48) {
      return uVar2;
    }
    if (uVar2 != 1) {
      return uVar2;
    }
    iVar4 = 6;
    uVar9 = 0xc48;
  }
  else if (uVar6 == 0x37d65bc9) {
    if (param_3[0x16] != 0x3b8a5de9) {
      return uVar2;
    }
    if (param_3[0x17] != 0x998ff30d) {
      return uVar2;
    }
    if (param_3[0x18] != 0x890332c1) {
      return uVar2;
    }
    if (*param_3 != 0xec0b0000) {
      return uVar2;
    }
    if (param_3[0x10] != 0x1000000) {
      return uVar2;
    }
    iVar4 = 1;
    uVar9 = 0xbec;
  }
  else if (uVar6 == 0x783366fc) {
    if (param_3[0x16] != 0x6b88e237) {
      return uVar2;
    }
    if (param_3[0x17] != 0x83e972fd) {
      return uVar2;
    }
    if (param_3[0x18] != 0xb8f12882) {
      return uVar2;
    }
    if (*param_3 != 0x3cee0000) {
      return uVar2;
    }
    if (param_3[0x10] != 0) {
      return uVar2;
    }
    iVar4 = 2;
    uVar9 = 0xee3c;
  }
  else {
    if (uVar6 != 0xbf2a5634) goto LAB_0c31968c;
    if (param_3[0x16] != 0x6cd4c99) {
      return uVar2;
    }
    if (param_3[0x17] != 0x21572c6d) {
      return uVar2;
    }
    if (param_3[0x18] != 0x5d8cd6d0) {
      return uVar2;
    }
    if (*param_3 != 0x20ee0000) {
      return uVar2;
    }
    if (param_3[0x10] != 0) {
      return uVar2;
    }
    iVar4 = 3;
    uVar9 = 0xee20;
  }
LAB_0c319654:
  pcStack_20 = param_4;
  if (param_4 == (code *)0x0) {
    uVar11 = FUN_0c2895e0(0,0,0);
    param_4 = (code *)FUN_0c2895e0(uVar11,param_3,uVar9);
  }
  iVar5 = iVar4 * 0x20;
  if (*(code **)(iVar4 * 0x20 + 0x2cd9eb1c) == param_4) {
    uVar11 = FUN_0c289ab0(0,0);
    iVar4 = FUN_0c289ab0(uVar11,param_3,uVar9);
    if (iVar4 == *(int *)(iVar5 + 0x2cd9eb20)) {
      if (*(char *)(iVar5 + 0x2cd9eb39) == '\0') {
        if (*(char *)(iVar5 + 0x2cd9eb38) == '\0') {
          FUN_0c31bd10(param_1,0x2cbf64e0);
        }
      }
      else {
        FUN_0c31bd10(param_1,0x2cbf64c0,2);
      }
      uVar2 = param_3[0x10];
      uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
              uVar2 >> 0x18;
      uVar6 = (uint)*(ushort *)((int)param_2 + 0x4a);
      if (*(short *)((int)param_2 + 0x4a) < 0) {
        return 0;
      }
      if (uVar2 < 4) {
        if ((-1 < (int)(uVar6 << 0x1d)) || (*(ushort *)(param_2 + 0x12) == uVar2)) {
          if ((int)(uVar6 << 0x1a) < 0) {
            FUN_0c31bcc4(param_1,0x2cbf6244);
            return 0;
          }
          if (((int)(uVar6 << 0x1e) < 0) &&
             (iVar4 = FUN_0c31831c(0x2cd9ec08,param_2 + 1,100), iVar4 == 0)) {
            FUN_0c31bd10(param_1,0x2cbf6268,2);
            uVar6 = (uint)*(ushort *)((int)param_2 + 0x4a);
          }
          uVar8 = (ushort)uVar6;
          if ((int)(uVar6 << 0x1f) < 0) {
            if (*param_2 != 0) {
              uVar12 = FUN_0ca9d338();
              uVar12 = FUN_0ca9d40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x40f86a00);
              uVar12 = norflash_calib_magic_word_valid_4
                                 ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x40e631e0);
              uVar11 = FUN_0ca9d0a0((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3fe00000);
              uVar12 = FUN_0caa4820(uVar11);
              uVar11 = (undefined4)((ulonglong)uVar12 >> 0x20);
              uVar3 = (undefined4)uVar12;
              iVar4 = FUN_0ca9d904(uVar3,uVar11,0xffc00000,0x41dfffff);
              if (((iVar4 != 0) && (iVar4 = FUN_0ca9d918(uVar3,uVar11,0,0xc1e00000), iVar4 != 0)) &&
                 (iVar4 = FUN_0ca9d96c(uVar3,uVar11), iVar4 - 95000U < 0x2711)) goto LAB_0c3191c0;
            }
            FUN_0c31bd10(param_1,0x2cbf61b0,2);
            uVar8 = *(ushort *)((int)param_2 + 0x4a);
          }
LAB_0c3191c0:
          *(short *)(param_2 + 0x12) = (short)uVar2;
          iVar1 = iRam2cd9ec14;
          iVar5 = iRam2cd9ec10;
          iVar4 = iRam2cd9ec0c;
          param_2[1] = iRam2cd9ec08;
          param_2[2] = iVar4;
          param_2[3] = iVar5;
          param_2[4] = iVar1;
          iVar1 = iRam2cd9ec24;
          iVar5 = iRam2cd9ec20;
          iVar4 = iRam2cd9ec1c;
          param_2[5] = iRam2cd9ec18;
          param_2[6] = iVar4;
          param_2[7] = iVar5;
          param_2[8] = iVar1;
          iVar1 = iRam2cd9e304;
          iVar5 = iRam2cd9e300;
          iVar4 = iRam2cd9e2fc;
          param_2[9] = iRam2cd9e2f8;
          param_2[10] = iVar4;
          param_2[0xb] = iVar5;
          param_2[0xc] = iVar1;
          iVar1 = iRam2cd9e314;
          iVar5 = iRam2cd9e310;
          iVar4 = iRam2cd9e30c;
          param_2[0xd] = iRam2cd9e308;
          param_2[0xe] = iVar4;
          param_2[0xf] = iVar5;
          param_2[0x10] = iVar1;
          param_2[0x11] = iRam2cd9e318;
          *param_2 = 0xb18f;
          *(ushort *)((int)param_2 + 0x4a) = uVar8 | 0xe7;
          return 1;
        }
        uStack_30 = 0x2cbf6224;
      }
      else {
        uStack_30 = 0x2cbf6204;
      }
      uVar2 = FUN_0c3183f8(param_1,param_2,0x2cbf61fc,uVar2);
      return uVar2;
    }
  }
  uVar11 = 0x2cbf650c;
  if (-1 < *(int *)(param_1 + 0xa0) << 0x10) {
    if (-1 < *(int *)(param_1 + 0xa4) << 10) {
      uVar11 = 0;
      FUN_0c31bab8(param_1,0x2cbf650c);
      uVar12 = FUN_0c31bc90();
      uVar2 = (uint)uVar12;
      if (uVar2 != 0) {
        *(undefined4 *)(uVar2 + 0x78) = uVar11;
        *(int *)(uVar2 + 0x7c) = param_1;
        *(int *)(uVar2 + 0x80) = (int)((ulonglong)uVar12 >> 0x20);
      }
      return uVar2;
    }
    UNRECOVERED_JUMPTABLE = pcStack_20;
    if (param_1 != 0) {
      if (cRam2cbf650c == '#') {
        if (cRam2cbf650d == ' ') {
          uVar11 = 0x2cbf650d;
        }
        else if (cRam2cbf650e == ' ') {
          uVar11 = 0x2cbf650e;
        }
        else if (cRam2cbf650f == ' ') {
          uVar11 = 0x2cbf650f;
        }
        else if (cRam2cbf6510 == ' ') {
          uVar11 = 0x2cbf6510;
        }
        else if (cRam2cbf6511 == ' ') {
          uVar11 = 0x2cbf6511;
        }
        else if (cRam2cbf6512 == ' ') {
          uVar11 = 0x2cbf6512;
        }
        else if (cRam2cbf6513 == ' ') {
          uVar11 = 0x2cbf6513;
        }
        else if (cRam2cbf6514 == ' ') {
          uVar11 = 0x2cbf6514;
        }
        else if (cRam2cbf6515 == ' ') {
          uVar11 = 0x2cbf6515;
        }
        else if (cRam2cbf6516 == ' ') {
          uVar11 = 0x2cbf6516;
        }
        else if (cRam2cbf6517 == ' ') {
          uVar11 = 0x2cbf6517;
        }
        else if (cRam2cbf6518 == ' ') {
          uVar11 = 0x2cbf6518;
        }
        else if (cRam2cbf6519 == ' ') {
          uVar11 = 0x2cbf6519;
        }
        else if (cRam2cbf651a == ' ') {
          uVar11 = 0x2cbf651a;
        }
        else {
          uVar11 = 0x2cbf651b;
        }
      }
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x7c);
      if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar2 = (*UNRECOVERED_JUMPTABLE)(param_1,uVar11);
        return uVar2;
      }
    }
    uVar3 = FUN_0ca47eb0(2,0x2cbf650c,0,UNRECOVERED_JUMPTABLE);
    FUN_0ca47ba0(uVar3,0x2cbf6854,uVar11);
    iVar4 = FUN_0ca47eb0(2);
code_r0x0ca47a88:
    uVar2 = 10;
    FUN_0ca47e70(iVar4);
    iVar5 = FUN_0ca4773c(&stack0xffffffef,1,iVar4);
    if ((iVar5 < 1) ||
       (((int)((uint)*(byte *)(iVar4 + 0x7e) << 0x1d) < 0 &&
        (iVar5 = FUN_0ca47954(iVar4), iVar5 < 0)))) {
      uVar2 = 0xffffffff;
    }
    FUN_0ca47e80(iVar4);
    return uVar2;
  }
  pcVar7 = &cStack_e8;
  if (param_1 == 0) {
    uVar11 = FUN_0ca47eb0(2,0x2cbf650c,0,pcStack_20);
    FUN_0ca47ba0(uVar11,0x2cbf6854,0x2cbf650c);
    iVar4 = FUN_0ca47eb0(2);
    goto code_r0x0ca47a88;
  }
  FUN_0c31b4ac(*(undefined4 *)(param_1 + 0x148),&cStack_e8,0x2cbf650c);
  if (cStack_e8 == '#') {
    if (cStack_e7 == ' ') {
      pcVar7 = &cStack_e7;
    }
    else if (cStack_e6 == ' ') {
      pcVar7 = &cStack_e6;
    }
    else if (cStack_e5 == ' ') {
      pcVar7 = &cStack_e5;
    }
    else if (cStack_e4 == ' ') {
      pcVar7 = &cStack_e4;
    }
    else if (cStack_e3 == ' ') {
      pcVar7 = &cStack_e3;
    }
    else if (cStack_e2 == ' ') {
      pcVar7 = &cStack_e2;
    }
    else if (cStack_e1 == ' ') {
      pcVar7 = &cStack_e1;
    }
    else if (cStack_e0 == ' ') {
      pcVar7 = &cStack_e0;
    }
    else if (cStack_df == ' ') {
      pcVar7 = &cStack_df;
    }
    else if (cStack_de == ' ') {
      pcVar7 = &cStack_de;
    }
    else if (cStack_dd == ' ') {
      pcVar7 = &cStack_dd;
    }
    else if (cStack_dc == ' ') {
      pcVar7 = &cStack_dc;
    }
    else if (cStack_db == ' ') {
      pcVar7 = &cStack_db;
    }
    else {
      if (cStack_da != ' ') {
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x7c);
        pcVar7 = acStack_d9;
        goto joined_r0x0c31b98a;
      }
      pcVar7 = &cStack_da;
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x7c);
joined_r0x0c31b98a:
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    uVar11 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar11,0x2cbf6854,pcVar7);
    uVar11 = FUN_0ca47eb0(2);
    uVar2 = FUN_0ca47a88(10,uVar11);
    return uVar2;
  }
  uVar2 = (*UNRECOVERED_JUMPTABLE)(param_1,pcVar7);
  return uVar2;
}


