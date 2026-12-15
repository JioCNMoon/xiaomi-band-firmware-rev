// FUN_0c3280c4 @ 0xc3280c4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c31bd24) */
/* WARNING: Removing unreachable block (ram,0x0c31bd54) */

int FUN_0c3280c4(int param_1,int param_2,int *param_3,code *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar6;
  int *piVar7;
  undefined8 uVar8;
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
  char acStack_d9 [161];
  undefined4 uStack_38;
  code *pcStack_2c;
  
  if (param_1 == 0) {
    return 0;
  }
  if (((param_2 == 0) || ((int)param_4 < 1)) || (param_3 == (int *)0x0)) {
    return param_1;
  }
  uStack_38 = 0x10;
  UNRECOVERED_JUMPTABLE = param_4;
  iVar2 = FUN_0c31bfb4(param_1,*(undefined4 *)(param_2 + 0x100),*(undefined4 *)(param_2 + 0x104));
  if (iVar2 == 0) {
    pcVar5 = (char *)0x2cbf7b60;
  }
  else {
    FUN_0c31c09c(param_1,*(undefined4 *)(param_2 + 0x100));
    *(int *)(param_2 + 0x100) = iVar2;
    *(uint *)(param_2 + 0xf4) = *(uint *)(param_2 + 0xf4) | 0x20;
    piVar7 = (int *)(iVar2 + *(int *)(param_2 + 0x104) * 0x10);
    while( true ) {
      while ((*param_3 == 0 || (param_3[2] == 0))) {
        iVar2 = FUN_0c31bbb0(param_1,0x2cbf7b78);
        param_4 = param_4 + -1;
        if (param_4 == (code *)0x0) {
          return iVar2;
        }
      }
      UNRECOVERED_JUMPTABLE = (code *)(uint)*(byte *)(param_3 + 1);
      *(byte *)(piVar7 + 1) = *(byte *)(param_3 + 1);
      iVar2 = func_0x0c5975d8();
      iVar3 = FUN_0c31bf40(param_1,iVar2 + 1);
      *piVar7 = iVar3;
      if (iVar3 == 0) break;
      func_0x0c595e30(iVar3,*param_3,iVar2 + 1);
      UNRECOVERED_JUMPTABLE = (code *)FUN_0c31bf70(param_1,param_3[3],10);
      piVar7[2] = (int)UNRECOVERED_JUMPTABLE;
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        pcStack_2c = UNRECOVERED_JUMPTABLE;
        iVar3 = FUN_0c31c09c(param_1,*piVar7);
        *piVar7 = (int)pcStack_2c;
        UNRECOVERED_JUMPTABLE = pcStack_2c;
        break;
      }
      iVar2 = param_3[2];
      iVar3 = param_3[3];
      piVar7[3] = iVar3;
      iVar2 = func_0x0c595e30(UNRECOVERED_JUMPTABLE,iVar2,iVar3 * 10);
      param_4 = param_4 + -1;
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x2000;
      *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 1;
      piVar7 = piVar7 + 4;
      param_3 = param_3 + 4;
      if (param_4 == (code *)0x0) {
        return iVar2;
      }
    }
    if ((int)param_4 < 1) {
      return iVar3;
    }
    pcVar5 = (char *)0x2cbf7b94;
  }
  if (-1 < *(int *)(param_1 + 0xa0) << 0x10) {
    iVar2 = *(int *)(param_1 + 0xa4) << 9;
    if (-1 < iVar2) {
      FUN_0c31bab8(param_1,pcVar5);
      uVar8 = FUN_0c31bc90();
      iVar3 = (int)uVar8;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 0x78) = iVar2;
        *(int *)(iVar3 + 0x7c) = param_1;
        *(int *)(iVar3 + 0x80) = (int)((ulonglong)uVar8 >> 0x20);
      }
      return iVar3;
    }
    pcVar6 = pcVar5;
    if (param_1 != 0) {
      if (*pcVar5 == '#') {
        if (pcVar5[1] == ' ') {
          pcVar6 = pcVar5 + 1;
        }
        else if (pcVar5[2] == ' ') {
          pcVar6 = pcVar5 + 2;
        }
        else if (pcVar5[3] == ' ') {
          pcVar6 = pcVar5 + 3;
        }
        else if (pcVar5[4] == ' ') {
          pcVar6 = pcVar5 + 4;
        }
        else if (pcVar5[5] == ' ') {
          pcVar6 = pcVar5 + 5;
        }
        else if (pcVar5[6] == ' ') {
          pcVar6 = pcVar5 + 6;
        }
        else if (pcVar5[7] == ' ') {
          pcVar6 = pcVar5 + 7;
        }
        else if (pcVar5[8] == ' ') {
          pcVar6 = pcVar5 + 8;
        }
        else if (pcVar5[9] == ' ') {
          pcVar6 = pcVar5 + 9;
        }
        else if (pcVar5[10] == ' ') {
          pcVar6 = pcVar5 + 10;
        }
        else if (pcVar5[0xb] == ' ') {
          pcVar6 = pcVar5 + 0xb;
        }
        else if (pcVar5[0xc] == ' ') {
          pcVar6 = pcVar5 + 0xc;
        }
        else if (pcVar5[0xd] == ' ') {
          pcVar6 = pcVar5 + 0xd;
        }
        else if (pcVar5[0xe] == ' ') {
          pcVar6 = pcVar5 + 0xe;
        }
        else {
          pcVar6 = pcVar5 + 0xf;
        }
      }
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x7c);
      if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar2 = (*UNRECOVERED_JUMPTABLE)(param_1,pcVar6);
        return iVar2;
      }
    }
    uVar1 = FUN_0ca47eb0(2,pcVar5,iVar2,UNRECOVERED_JUMPTABLE);
    FUN_0ca47ba0(uVar1,0x2cbf6854,pcVar6);
    iVar2 = FUN_0ca47eb0(2);
code_r0x0ca47a88:
    iVar3 = 10;
    FUN_0ca47e70(iVar2);
    iVar4 = FUN_0ca4773c(&stack0xffffffef,1,iVar2);
    if ((iVar4 < 1) ||
       (((int)((uint)*(byte *)(iVar2 + 0x7e) << 0x1d) < 0 &&
        (iVar4 = FUN_0ca47954(iVar2), iVar4 < 0)))) {
      iVar3 = -1;
    }
    FUN_0ca47e80(iVar2);
    return iVar3;
  }
  pcVar6 = &cStack_e8;
  if (param_1 == 0) {
    uVar1 = FUN_0ca47eb0(2,pcVar5,1,UNRECOVERED_JUMPTABLE);
    FUN_0ca47ba0(uVar1,0x2cbf6854,pcVar5);
    iVar2 = FUN_0ca47eb0(2);
    goto code_r0x0ca47a88;
  }
  FUN_0c31b4ac(*(undefined4 *)(param_1 + 0x148),&cStack_e8,pcVar5);
  if (cStack_e8 == '#') {
    if (cStack_e7 == ' ') {
      pcVar6 = &cStack_e7;
    }
    else if (cStack_e6 == ' ') {
      pcVar6 = &cStack_e6;
    }
    else if (cStack_e5 == ' ') {
      pcVar6 = &cStack_e5;
    }
    else if (cStack_e4 == ' ') {
      pcVar6 = &cStack_e4;
    }
    else if (cStack_e3 == ' ') {
      pcVar6 = &cStack_e3;
    }
    else if (cStack_e2 == ' ') {
      pcVar6 = &cStack_e2;
    }
    else if (cStack_e1 == ' ') {
      pcVar6 = &cStack_e1;
    }
    else if (cStack_e0 == ' ') {
      pcVar6 = &cStack_e0;
    }
    else if (cStack_df == ' ') {
      pcVar6 = &cStack_df;
    }
    else if (cStack_de == ' ') {
      pcVar6 = &cStack_de;
    }
    else if (cStack_dd == ' ') {
      pcVar6 = &cStack_dd;
    }
    else if (cStack_dc == ' ') {
      pcVar6 = &cStack_dc;
    }
    else if (cStack_db == ' ') {
      pcVar6 = &cStack_db;
    }
    else {
      if (cStack_da != ' ') {
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x7c);
        pcVar6 = acStack_d9;
        goto joined_r0x0c31b98a;
      }
      pcVar6 = &cStack_da;
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x7c);
joined_r0x0c31b98a:
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
    iVar2 = (*UNRECOVERED_JUMPTABLE)(param_1,pcVar6);
    return iVar2;
  }
  uVar1 = FUN_0ca47eb0(2);
  FUN_0ca47ba0(uVar1,0x2cbf6854,pcVar6);
  uVar1 = FUN_0ca47eb0(2);
  iVar2 = FUN_0ca47a88(10,uVar1);
  return iVar2;
}


