// FUN_0c31bcc4 @ 0xc31bcc4  (thumb)

undefined4 FUN_0c31bcc4(int param_1,char *param_2,undefined4 param_3,code *UNRECOVERED_JUMPTABLE)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  char *pcVar7;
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
  char acStack_d9 [200];
  undefined1 uStack_11;
  code *pcStack_10;
  
  uVar8 = CONCAT44(param_2,param_1);
  uVar5 = *(uint *)(param_1 + 0xa0) & 0x8000;
  if (*(int *)(param_1 + 0xa4) << 0xb < 0) {
    if ((uVar5 == 0) || (uVar5 = *(uint *)(param_1 + 0x148), uVar5 == 0)) {
      pcVar7 = param_2;
      if (param_1 != 0) {
        if (*param_2 == '#') {
          if (param_2[1] == ' ') {
            pcVar7 = param_2 + 1;
          }
          else if (param_2[2] == ' ') {
            pcVar7 = param_2 + 2;
          }
          else if (param_2[3] == ' ') {
            pcVar7 = param_2 + 3;
          }
          else if (param_2[4] == ' ') {
            pcVar7 = param_2 + 4;
          }
          else if (param_2[5] == ' ') {
            pcVar7 = param_2 + 5;
          }
          else if (param_2[6] == ' ') {
            pcVar7 = param_2 + 6;
          }
          else if (param_2[7] == ' ') {
            pcVar7 = param_2 + 7;
          }
          else if (param_2[8] == ' ') {
            pcVar7 = param_2 + 8;
          }
          else if (param_2[9] == ' ') {
            pcVar7 = param_2 + 9;
          }
          else if (param_2[10] == ' ') {
            pcVar7 = param_2 + 10;
          }
          else if (param_2[0xb] == ' ') {
            pcVar7 = param_2 + 0xb;
          }
          else if (param_2[0xc] == ' ') {
            pcVar7 = param_2 + 0xc;
          }
          else if (param_2[0xd] == ' ') {
            pcVar7 = param_2 + 0xd;
          }
          else if (param_2[0xe] == ' ') {
            pcVar7 = param_2 + 0xe;
          }
          else {
            pcVar7 = param_2 + 0xf;
          }
        }
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x7c);
        if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1,pcVar7);
          return uVar1;
        }
      }
      uVar1 = FUN_0ca47eb0(2,param_2,uVar5,UNRECOVERED_JUMPTABLE);
      FUN_0ca47ba0(uVar1,0x2cbf6854,pcVar7);
      iVar2 = FUN_0ca47eb0(2);
      goto code_r0x0ca47a88;
    }
  }
  else {
    pcStack_10 = UNRECOVERED_JUMPTABLE;
    if ((uVar5 == 0) || (*(int *)(param_1 + 0x148) == 0)) {
      FUN_0c31bab8(param_1,param_2);
    }
    uVar8 = FUN_0c31bc90();
  }
  uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
  iVar2 = (int)uVar8;
  pcVar7 = &cStack_e8;
  if (iVar2 == 0) {
    uVar3 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar3,0x2cbf6854,uVar1);
    iVar2 = FUN_0ca47eb0(2);
code_r0x0ca47a88:
    uVar1 = 10;
    FUN_0ca47e70(iVar2);
    uStack_11 = 10;
    iVar4 = FUN_0ca4773c(&uStack_11,1,iVar2);
    if ((iVar4 < 1) ||
       (((int)((uint)*(byte *)(iVar2 + 0x7e) << 0x1d) < 0 &&
        (iVar4 = FUN_0ca47954(iVar2), iVar4 < 0)))) {
      uVar1 = 0xffffffff;
    }
    FUN_0ca47e80(iVar2);
    return uVar1;
  }
  FUN_0c31b4ac(*(undefined4 *)(iVar2 + 0x148),&cStack_e8,uVar1);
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
        pcVar6 = *(code **)(iVar2 + 0x7c);
        pcVar7 = acStack_d9;
        goto joined_r0x0c31b98a;
      }
      pcVar7 = &cStack_da;
    }
  }
  pcVar6 = *(code **)(iVar2 + 0x7c);
joined_r0x0c31b98a:
  if (pcVar6 == (code *)0x0) {
    uVar1 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar1,0x2cbf6854,pcVar7);
    uVar1 = FUN_0ca47eb0(2);
    uVar1 = FUN_0ca47a88(10,uVar1);
    return uVar1;
  }
  uVar1 = (*pcVar6)(iVar2,pcVar7);
  return uVar1;
}


