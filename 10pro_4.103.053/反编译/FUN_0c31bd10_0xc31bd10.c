// FUN_0c31bd10 @ 0xc31bd10  (thumb)

int FUN_0c31bd10(int param_1,char *param_2,int param_3,code *UNRECOVERED_JUMPTABLE)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  char *pcVar5;
  int iVar6;
  undefined8 uVar7;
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
  char acStack_d9 [200];
  undefined1 uStack_11;
  code *pcStack_10;
  
  pcStack_10 = UNRECOVERED_JUMPTABLE;
  if (-1 < *(int *)(param_1 + 0xa0) << 0x10) {
    if (param_3 < 1) {
      iVar1 = *(int *)(param_1 + 0xa4) << 10;
    }
    else {
      param_3 = *(int *)(param_1 + 0xa4) << 9;
      iVar1 = param_3;
    }
    if (iVar1 < 0) {
      pcVar5 = param_2;
      if (param_1 != 0) {
        if (*param_2 == '#') {
          if (param_2[1] == ' ') {
            pcVar5 = param_2 + 1;
          }
          else if (param_2[2] == ' ') {
            pcVar5 = param_2 + 2;
          }
          else if (param_2[3] == ' ') {
            pcVar5 = param_2 + 3;
          }
          else if (param_2[4] == ' ') {
            pcVar5 = param_2 + 4;
          }
          else if (param_2[5] == ' ') {
            pcVar5 = param_2 + 5;
          }
          else if (param_2[6] == ' ') {
            pcVar5 = param_2 + 6;
          }
          else if (param_2[7] == ' ') {
            pcVar5 = param_2 + 7;
          }
          else if (param_2[8] == ' ') {
            pcVar5 = param_2 + 8;
          }
          else if (param_2[9] == ' ') {
            pcVar5 = param_2 + 9;
          }
          else if (param_2[10] == ' ') {
            pcVar5 = param_2 + 10;
          }
          else if (param_2[0xb] == ' ') {
            pcVar5 = param_2 + 0xb;
          }
          else if (param_2[0xc] == ' ') {
            pcVar5 = param_2 + 0xc;
          }
          else if (param_2[0xd] == ' ') {
            pcVar5 = param_2 + 0xd;
          }
          else if (param_2[0xe] == ' ') {
            pcVar5 = param_2 + 0xe;
          }
          else {
            pcVar5 = param_2 + 0xf;
          }
        }
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x7c);
        if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar1 = (*UNRECOVERED_JUMPTABLE)(param_1,pcVar5);
          return iVar1;
        }
      }
      uVar2 = FUN_0ca47eb0(2,param_2,param_3,UNRECOVERED_JUMPTABLE);
      FUN_0ca47ba0(uVar2,0x2cbf6854,pcVar5);
      iVar1 = FUN_0ca47eb0(2);
code_r0x0ca47a88:
      iVar6 = 10;
      FUN_0ca47e70(iVar1);
      stack0xffffffec = CONCAT13(10,acStack_d9._197_3_);
      iVar3 = FUN_0ca4773c(&uStack_11,1,iVar1);
      if ((iVar3 < 1) ||
         (((int)((uint)*(byte *)(iVar1 + 0x7e) << 0x1d) < 0 &&
          (iVar3 = FUN_0ca47954(iVar1), iVar3 < 0)))) {
        iVar6 = -1;
      }
      FUN_0ca47e80(iVar1);
      return iVar6;
    }
    FUN_0c31bab8(param_1,param_2);
LAB_0c31bd60:
    uVar7 = FUN_0c31bc90();
    iVar1 = (int)uVar7;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x78) = param_3;
      *(int *)(iVar1 + 0x7c) = param_1;
      *(int *)(iVar1 + 0x80) = (int)((ulonglong)uVar7 >> 0x20);
    }
    return iVar1;
  }
  if ((1 < param_3) && (param_3 = *(int *)(param_1 + 0xa4), -1 < param_3 << 0xb)) goto LAB_0c31bd60;
  pcVar5 = &cStack_e8;
  if (param_1 == 0) {
    uVar2 = FUN_0ca47eb0(2,param_2,param_3,UNRECOVERED_JUMPTABLE);
    FUN_0ca47ba0(uVar2,0x2cbf6854,param_2);
    iVar1 = FUN_0ca47eb0(2);
    goto code_r0x0ca47a88;
  }
  FUN_0c31b4ac(*(undefined4 *)(param_1 + 0x148),&cStack_e8,param_2);
  if (cStack_e8 == '#') {
    if (cStack_e7 == ' ') {
      pcVar5 = &cStack_e7;
    }
    else if (cStack_e6 == ' ') {
      pcVar5 = &cStack_e6;
    }
    else if (cStack_e5 == ' ') {
      pcVar5 = &cStack_e5;
    }
    else if (cStack_e4 == ' ') {
      pcVar5 = &cStack_e4;
    }
    else if (cStack_e3 == ' ') {
      pcVar5 = &cStack_e3;
    }
    else if (cStack_e2 == ' ') {
      pcVar5 = &cStack_e2;
    }
    else if (cStack_e1 == ' ') {
      pcVar5 = &cStack_e1;
    }
    else if (cStack_e0 == ' ') {
      pcVar5 = &cStack_e0;
    }
    else if (cStack_df == ' ') {
      pcVar5 = &cStack_df;
    }
    else if (cStack_de == ' ') {
      pcVar5 = &cStack_de;
    }
    else if (cStack_dd == ' ') {
      pcVar5 = &cStack_dd;
    }
    else if (cStack_dc == ' ') {
      pcVar5 = &cStack_dc;
    }
    else if (cStack_db == ' ') {
      pcVar5 = &cStack_db;
    }
    else {
      if (cStack_da != ' ') {
        pcVar4 = *(code **)(param_1 + 0x7c);
        pcVar5 = acStack_d9;
        goto joined_r0x0c31b98a;
      }
      pcVar5 = &cStack_da;
    }
  }
  pcVar4 = *(code **)(param_1 + 0x7c);
joined_r0x0c31b98a:
  if (pcVar4 == (code *)0x0) {
    uVar2 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar2,0x2cbf6854,pcVar5);
    uVar2 = FUN_0ca47eb0(2);
    iVar1 = FUN_0ca47a88(10,uVar2);
    return iVar1;
  }
  iVar1 = (*pcVar4)(param_1,pcVar5);
  return iVar1;
}


