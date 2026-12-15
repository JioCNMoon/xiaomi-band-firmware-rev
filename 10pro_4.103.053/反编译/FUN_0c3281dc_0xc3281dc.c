// FUN_0c3281dc @ 0xc3281dc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c31bd24) */
/* WARNING: Removing unreachable block (ram,0x0c31bd54) */

int FUN_0c3281dc(int param_1,int param_2,undefined4 *param_3,code *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  byte bVar6;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar7;
  char *pcVar8;
  undefined4 *puVar9;
  uint uVar10;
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
  char acStack_d9 [169];
  undefined4 uStack_30;
  
  if (param_1 == 0) {
    return 0;
  }
  if (((param_2 == 0) || ((int)param_4 < 1)) || (param_3 == (undefined4 *)0x0)) {
    return param_1;
  }
  uStack_30 = 0x14;
  UNRECOVERED_JUMPTABLE = param_4;
  iVar2 = FUN_0c31bfb4(param_1,*(undefined4 *)(param_2 + 0xf8));
  if (iVar2 != 0) {
    iVar3 = FUN_0c31c09c(param_1,*(undefined4 *)(param_2 + 0xf8));
    *(uint *)(param_2 + 0xf4) = *(uint *)(param_2 + 0xf4) | 0x200;
    *(int *)(param_2 + 0xf8) = iVar2;
    puVar9 = (undefined4 *)(iVar2 + *(int *)(param_2 + 0xfc) * 0x14);
    do {
      bVar6 = *(byte *)(param_3 + 4);
      uVar10 = bVar6 & 0xb;
      *puVar9 = *param_3;
      *(undefined1 *)(puVar9 + 1) = 0;
      if ((bVar6 & 0xb) == 0) {
        if (-1 < *(int *)(param_1 + 0xa0) << 0x10) goto LAB_0c328260;
        do {
          FUN_0c31bab8(param_1,0x2cbf7bf4);
LAB_0c328260:
          iVar3 = FUN_0c31bad0(param_1,0x2cbf7bc0);
          uVar10 = *(uint *)(param_1 + 0xa0) & 0xb;
        } while (uVar10 == 0);
      }
      bVar6 = (byte)uVar10;
      uVar7 = uVar10 & ~-uVar10;
      while (uVar7 != 0) {
        uVar10 = uVar10 & uVar10 - 1;
        bVar6 = (byte)-uVar10 & (byte)uVar10;
        uVar7 = uVar10 & ~-uVar10;
      }
      iVar2 = param_3[3];
      *(byte *)(puVar9 + 4) = bVar6;
      if (iVar2 == 0) {
        puVar9[2] = 0;
        uVar5 = 0;
LAB_0c3282a2:
        iVar2 = *(int *)(param_2 + 0xfc);
        puVar9[3] = uVar5;
        puVar9 = puVar9 + 5;
        *(int *)(param_2 + 0xfc) = iVar2 + 1;
      }
      else {
        iVar2 = FUN_0c31bf40(param_1);
        puVar9[2] = iVar2;
        if (iVar2 != 0) {
          iVar3 = func_0x0c595e30(iVar2,param_3[2]);
          uVar5 = param_3[3];
          goto LAB_0c3282a2;
        }
        iVar3 = FUN_0c31bd10(param_1,0x2cbf7c20);
      }
      param_4 = param_4 + -1;
      param_3 = param_3 + 5;
      if (param_4 == (code *)0x0) {
        return iVar3;
      }
    } while( true );
  }
  uVar5 = 0x2cbf7ba8;
  if (-1 < *(int *)(param_1 + 0xa0) << 0x10) {
    iVar2 = *(int *)(param_1 + 0xa4) << 9;
    if (-1 < iVar2) {
      FUN_0c31bab8(param_1,0x2cbf7ba8);
      uVar11 = FUN_0c31bc90();
      iVar3 = (int)uVar11;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 0x78) = iVar2;
        *(int *)(iVar3 + 0x7c) = param_1;
        *(int *)(iVar3 + 0x80) = (int)((ulonglong)uVar11 >> 0x20);
      }
      return iVar3;
    }
    if (param_1 != 0) {
      if (cRam2cbf7ba8 == '#') {
        if (cRam2cbf7ba9 == ' ') {
          uVar5 = 0x2cbf7ba9;
        }
        else if (cRam2cbf7baa == ' ') {
          uVar5 = 0x2cbf7baa;
        }
        else if (cRam2cbf7bab == ' ') {
          uVar5 = 0x2cbf7bab;
        }
        else if (cRam2cbf7bac == ' ') {
          uVar5 = 0x2cbf7bac;
        }
        else if (cRam2cbf7bad == ' ') {
          uVar5 = 0x2cbf7bad;
        }
        else if (cRam2cbf7bae == ' ') {
          uVar5 = 0x2cbf7bae;
        }
        else if (cRam2cbf7baf == ' ') {
          uVar5 = 0x2cbf7baf;
        }
        else if (cRam2cbf7bb0 == ' ') {
          uVar5 = 0x2cbf7bb0;
        }
        else if (cRam2cbf7bb1 == ' ') {
          uVar5 = 0x2cbf7bb1;
        }
        else if (cRam2cbf7bb2 == ' ') {
          uVar5 = 0x2cbf7bb2;
        }
        else if (cRam2cbf7bb3 == ' ') {
          uVar5 = 0x2cbf7bb3;
        }
        else if (cRam2cbf7bb4 == ' ') {
          uVar5 = 0x2cbf7bb4;
        }
        else if (cRam2cbf7bb5 == ' ') {
          uVar5 = 0x2cbf7bb5;
        }
        else if (cRam2cbf7bb6 == ' ') {
          uVar5 = 0x2cbf7bb6;
        }
        else {
          uVar5 = 0x2cbf7bb7;
        }
      }
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x7c);
      if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar2 = (*UNRECOVERED_JUMPTABLE)(param_1,uVar5);
        return iVar2;
      }
    }
    uVar1 = FUN_0ca47eb0(2,0x2cbf7ba8,iVar2,UNRECOVERED_JUMPTABLE);
    FUN_0ca47ba0(uVar1,0x2cbf6854,uVar5);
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
  pcVar8 = &cStack_e8;
  if (param_1 == 0) {
    uVar5 = FUN_0ca47eb0(2,0x2cbf7ba8,1,UNRECOVERED_JUMPTABLE);
    FUN_0ca47ba0(uVar5,0x2cbf6854,0x2cbf7ba8);
    iVar2 = FUN_0ca47eb0(2);
    goto code_r0x0ca47a88;
  }
  FUN_0c31b4ac(*(undefined4 *)(param_1 + 0x148),&cStack_e8,0x2cbf7ba8);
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
    uVar5 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar5,0x2cbf6854,pcVar8);
    uVar5 = FUN_0ca47eb0(2);
    iVar2 = FUN_0ca47a88(10,uVar5);
    return iVar2;
  }
  iVar2 = (*UNRECOVERED_JUMPTABLE)(param_1,pcVar8);
  return iVar2;
}


