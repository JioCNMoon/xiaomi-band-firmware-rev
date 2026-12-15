// FUN_0c318f80 @ 0xc318f80  (thumb)

uint FUN_0c318f80(int param_1,int *param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  code *UNRECOVERED_JUMPTABLE;
  ushort uVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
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
  char acStack_d9 [185];
  
  UNRECOVERED_JUMPTABLE = (code *)0x2540be30;
  uVar6 = *(ushort *)((int)param_2 + 0x4a);
  uVar7 = (uint)uVar6;
  if (param_3 - 0x10U < 0x2540be31) {
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0xa0);
    uVar1 = (int)UNRECOVERED_JUMPTABLE << 0x10;
    if (((int)uVar1 < 0) && ((int)(uVar7 << 0x1c) < 0)) {
      pcVar5 = (char *)0x2cbf61a4;
      goto LAB_0c31903a;
    }
    if ((int)(uVar7 << 0x10) < 0) {
      return uVar1;
    }
    UNRECOVERED_JUMPTABLE = (code *)(uVar7 << 0x1f);
    if (-1 < (int)UNRECOVERED_JUMPTABLE) {
LAB_0c319028:
      *param_2 = param_3;
      *(ushort *)((int)param_2 + 0x4a) = uVar6 | 9;
      return uVar1;
    }
    if (*param_2 != 0) {
      uVar11 = FUN_0ca9d338();
      uVar11 = FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40f86a00);
      uVar10 = FUN_0ca9d338(param_3);
      uVar11 = norflash_calib_magic_word_valid_4
                         ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar10,
                          (int)((ulonglong)uVar10 >> 0x20));
      uVar2 = FUN_0ca9d0a0((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe00000);
      uVar11 = FUN_0caa4820(uVar2);
      UNRECOVERED_JUMPTABLE = (code *)0x41dfffff;
      uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar9 = (undefined4)uVar11;
      iVar3 = FUN_0ca9d904(uVar9,uVar2,0xffc00000);
      if (iVar3 != 0) {
        UNRECOVERED_JUMPTABLE = (code *)0xc1e00000;
        iVar3 = FUN_0ca9d918(uVar9,uVar2,0);
        if (iVar3 != 0) {
          iVar3 = FUN_0ca9d96c(uVar9,uVar2);
          UNRECOVERED_JUMPTABLE = (code *)0x2710;
          uVar1 = iVar3 - 95000;
          if (uVar1 < 0x2711) goto LAB_0c319028;
        }
      }
    }
    if ((uVar6 & 0x20) == 0) {
      uVar1 = FUN_0c31bd10(param_1,0x2cbf61d0);
      uVar6 = *(ushort *)((int)param_2 + 0x4a);
      goto LAB_0c319028;
    }
    uVar1 = 2;
    pcVar5 = (char *)0x2cbf61b0;
  }
  else {
    pcVar5 = (char *)0x2cbf6188;
LAB_0c31903a:
    uVar1 = 1;
    *(ushort *)((int)param_2 + 0x4a) = ~((ushort)~(ushort)((uVar7 << 0x11) >> 0x10) >> 1);
  }
  if (-1 < *(int *)(param_1 + 0xa0) << 0x10) {
    if (uVar1 == 0) {
      uVar1 = 0;
      uVar7 = *(int *)(param_1 + 0xa4) << 10;
    }
    else {
      uVar1 = *(int *)(param_1 + 0xa4) << 9;
      uVar7 = uVar1;
    }
    if ((int)uVar7 < 0) {
      pcVar8 = pcVar5;
      if (param_1 != 0) {
        if (*pcVar5 == '#') {
          if (pcVar5[1] == ' ') {
            pcVar8 = pcVar5 + 1;
          }
          else if (pcVar5[2] == ' ') {
            pcVar8 = pcVar5 + 2;
          }
          else if (pcVar5[3] == ' ') {
            pcVar8 = pcVar5 + 3;
          }
          else if (pcVar5[4] == ' ') {
            pcVar8 = pcVar5 + 4;
          }
          else if (pcVar5[5] == ' ') {
            pcVar8 = pcVar5 + 5;
          }
          else if (pcVar5[6] == ' ') {
            pcVar8 = pcVar5 + 6;
          }
          else if (pcVar5[7] == ' ') {
            pcVar8 = pcVar5 + 7;
          }
          else if (pcVar5[8] == ' ') {
            pcVar8 = pcVar5 + 8;
          }
          else if (pcVar5[9] == ' ') {
            pcVar8 = pcVar5 + 9;
          }
          else if (pcVar5[10] == ' ') {
            pcVar8 = pcVar5 + 10;
          }
          else if (pcVar5[0xb] == ' ') {
            pcVar8 = pcVar5 + 0xb;
          }
          else if (pcVar5[0xc] == ' ') {
            pcVar8 = pcVar5 + 0xc;
          }
          else if (pcVar5[0xd] == ' ') {
            pcVar8 = pcVar5 + 0xd;
          }
          else if (pcVar5[0xe] == ' ') {
            pcVar8 = pcVar5 + 0xe;
          }
          else {
            pcVar8 = pcVar5 + 0xf;
          }
        }
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x7c);
        if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar7 = (*UNRECOVERED_JUMPTABLE)(param_1,pcVar8);
          return uVar7;
        }
      }
      uVar2 = FUN_0ca47eb0(2,pcVar5,uVar1,UNRECOVERED_JUMPTABLE);
      FUN_0ca47ba0(uVar2,0x2cbf6854,pcVar8);
      iVar3 = FUN_0ca47eb0(2);
code_r0x0ca47a88:
      uVar7 = 10;
      FUN_0ca47e70(iVar3);
      iVar4 = FUN_0ca4773c(&stack0xffffffef,1,iVar3);
      if ((iVar4 < 1) ||
         (((int)((uint)*(byte *)(iVar3 + 0x7e) << 0x1d) < 0 &&
          (iVar4 = FUN_0ca47954(iVar3), iVar4 < 0)))) {
        uVar7 = 0xffffffff;
      }
      FUN_0ca47e80(iVar3);
      return uVar7;
    }
    FUN_0c31bab8(param_1,pcVar5);
LAB_0c31bd60:
    uVar11 = FUN_0c31bc90();
    uVar7 = (uint)uVar11;
    if (uVar7 != 0) {
      *(uint *)(uVar7 + 0x78) = uVar1;
      *(int *)(uVar7 + 0x7c) = param_1;
      *(int *)(uVar7 + 0x80) = (int)((ulonglong)uVar11 >> 0x20);
    }
    return uVar7;
  }
  if ((1 < uVar1) && (uVar1 = *(uint *)(param_1 + 0xa4), -1 < (int)(uVar1 << 0xb)))
  goto LAB_0c31bd60;
  pcVar8 = &cStack_e8;
  if (param_1 == 0) {
    uVar2 = FUN_0ca47eb0(2,pcVar5,uVar1,UNRECOVERED_JUMPTABLE);
    FUN_0ca47ba0(uVar2,0x2cbf6854,pcVar5);
    iVar3 = FUN_0ca47eb0(2);
    goto code_r0x0ca47a88;
  }
  FUN_0c31b4ac(*(undefined4 *)(param_1 + 0x148),&cStack_e8,pcVar5);
  if (cStack_e8 == '#') {
    if (cStack_e7 == ' ') {
      pcVar8 = &cStack_e7;
    }
    else if (cStack_e6 == ' ') {
      pcVar8 = &cStack_e6;
    }
    else if (cStack_e5 == ' ') {
      pcVar8 = &cStack_e5;
    }
    else if (cStack_e4 == ' ') {
      pcVar8 = &cStack_e4;
    }
    else if (cStack_e3 == ' ') {
      pcVar8 = &cStack_e3;
    }
    else if (cStack_e2 == ' ') {
      pcVar8 = &cStack_e2;
    }
    else if (cStack_e1 == ' ') {
      pcVar8 = &cStack_e1;
    }
    else if (cStack_e0 == ' ') {
      pcVar8 = &cStack_e0;
    }
    else if (cStack_df == ' ') {
      pcVar8 = &cStack_df;
    }
    else if (cStack_de == ' ') {
      pcVar8 = &cStack_de;
    }
    else if (cStack_dd == ' ') {
      pcVar8 = &cStack_dd;
    }
    else if (cStack_dc == ' ') {
      pcVar8 = &cStack_dc;
    }
    else if (cStack_db == ' ') {
      pcVar8 = &cStack_db;
    }
    else {
      if (cStack_da != ' ') {
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x7c);
        pcVar8 = acStack_d9;
        goto joined_r0x0c31b98a;
      }
      pcVar8 = &cStack_da;
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x7c);
joined_r0x0c31b98a:
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    uVar2 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar2,0x2cbf6854,pcVar8);
    uVar2 = FUN_0ca47eb0(2);
    uVar7 = FUN_0ca47a88(10,uVar2);
    return uVar7;
  }
  uVar7 = (*UNRECOVERED_JUMPTABLE)(param_1,pcVar8);
  return uVar7;
}


