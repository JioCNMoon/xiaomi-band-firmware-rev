// FUN_0c3279f4 @ 0xc3279f4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c31bd54) */
/* WARNING: Removing unreachable block (ram,0x0c31bd24) */

int FUN_0c3279f4(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                uint param_6,uint param_7,int param_8,uint param_9)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  code *pcVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  undefined4 *puVar11;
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
  char acStack_d9 [149];
  int iStack_44;
  int iStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uStack_38 = param_5;
  uStack_2c = param_9;
  uStack_30 = param_6;
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    return param_1;
  }
  if (param_3 == 0) {
    return param_1;
  }
  if (param_8 == 0) {
    return param_1;
  }
  uStack_34 = param_4;
  if ((int)param_7 < 1) {
    iVar2 = func_0x0c5975d8(param_3);
    if (3 < uStack_30) goto LAB_0c327b88;
    if (0xff < param_7) goto LAB_0c327aa8;
    uVar6 = 0;
    uStack_3c = 0;
LAB_0c327ac6:
    iVar8 = FUN_0c31c068(param_1,iVar2 + 1);
    *(int *)(param_2 + 0xdc) = iVar8;
    if (iVar8 == 0) {
      pcVar4 = (char *)0x2cbf79e0;
      goto FUN_0c31bd10;
    }
    func_0x0c595e30(iVar8,param_3,iVar2 + 1);
    *(undefined4 *)(param_2 + 0xe0) = uStack_34;
    *(char *)(param_2 + 0xf1) = (char)param_7;
    *(undefined4 *)(param_2 + 0xe4) = uStack_38;
    *(char *)(param_2 + 0xf0) = (char)uStack_30;
    iVar2 = func_0x0c5975d8(param_8);
    iVar8 = FUN_0c31c068(param_1,iVar2 + 1);
    *(int *)(param_2 + 0xe8) = iVar8;
    if (iVar8 == 0) {
      pcVar4 = (char *)0x2cbf7a08;
    }
    else {
      func_0x0c595e30(iVar8,param_8,iVar2 + 1);
      iVar8 = (uStack_3c + 1) * 4;
      iVar2 = FUN_0c31c068(param_1,iVar8);
      *(int *)(param_2 + 0xec) = iVar2;
      if (iVar2 != 0) {
        iVar2 = func_0x0c596e18(iVar2,0,iVar8);
        if (param_7 != 0) {
          uVar6 = 0;
          puVar11 = (undefined4 *)(uStack_2c - 4);
          do {
            puVar11 = puVar11 + 1;
            iVar2 = func_0x0c5975d8(*puVar11);
            iVar3 = *(int *)(param_2 + 0xec);
            uVar1 = FUN_0c31c068(param_1,iVar2 + 1);
            iVar8 = *(int *)(param_2 + 0xec);
            *(undefined4 *)(iVar3 + uVar6 * 4) = uVar1;
            iVar8 = *(int *)(iVar8 + uVar6 * 4);
            if (iVar8 == 0) {
              pcVar4 = (char *)0x2cbf7a50;
              goto FUN_0c31b824;
            }
            uVar6 = uVar6 + 1;
            iVar2 = func_0x0c595e30(iVar8,*puVar11,iVar2 + 1);
          } while (param_7 != uVar6);
        }
        *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x400;
        *(uint *)(param_2 + 0xf4) = *(uint *)(param_2 + 0xf4) | 0x80;
        return iVar2;
      }
      pcVar4 = (char *)0x2cbf7a2c;
    }
  }
  else {
    if (param_9 == 0) {
      return param_1;
    }
    iVar2 = func_0x0c5975d8(param_3);
    if (uStack_30 < 4) {
      uStack_3c = param_7;
      if (param_7 < 0x100) {
        piVar10 = (int *)(uStack_2c - 4);
        iStack_44 = param_8;
        uVar9 = 0;
        uVar6 = uStack_2c;
        iStack_40 = param_2;
        do {
          piVar10 = piVar10 + 1;
          iVar8 = *piVar10;
          if (iVar8 == 0) {
LAB_0c327a7a:
            pcVar4 = (char *)0x2cbf79bc;
            goto FUN_0c31bd10;
          }
          uVar1 = func_0x0c5975d8(iVar8);
          iVar8 = FUN_0c319e04(iVar8,uVar1);
          uVar9 = uVar9 + 1;
          if (iVar8 == 0) goto LAB_0c327a7a;
          param_8 = iStack_44;
          param_2 = iStack_40;
        } while (param_7 != uVar9);
        goto LAB_0c327ac6;
      }
LAB_0c327aa8:
      pcVar4 = (char *)0x2cbf799c;
      uVar6 = uStack_30;
    }
    else {
LAB_0c327b88:
      pcVar4 = (char *)0x2cbf7980;
      uVar6 = uStack_30;
    }
FUN_0c31bd10:
    if (*(int *)(param_1 + 0xa0) << 0x10 < 0) {
      pcVar7 = &cStack_e8;
      if (param_1 != 0) {
        FUN_0c31b4ac(*(undefined4 *)(param_1 + 0x148),&cStack_e8,pcVar4);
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
              pcVar5 = *(code **)(param_1 + 0x7c);
              pcVar7 = acStack_d9;
              goto joined_r0x0c31b98a;
            }
            pcVar7 = &cStack_da;
          }
        }
        pcVar5 = *(code **)(param_1 + 0x7c);
joined_r0x0c31b98a:
        if (pcVar5 != (code *)0x0) {
          iVar2 = (*pcVar5)(param_1,pcVar7);
          return iVar2;
        }
        uVar1 = FUN_0ca47eb0(2);
        FUN_0ca47ba0(uVar1,0x2cbf6854,pcVar7);
        uVar1 = FUN_0ca47eb0(2);
        iVar2 = FUN_0ca47a88(10,uVar1);
        return iVar2;
      }
      uVar1 = FUN_0ca47eb0(2,pcVar4,1,uVar6);
      FUN_0ca47ba0(uVar1,0x2cbf6854,pcVar4);
      iVar2 = FUN_0ca47eb0(2);
      goto code_r0x0ca47a88;
    }
    iVar2 = *(int *)(param_1 + 0xa4) << 9;
    if (-1 < iVar2) {
      FUN_0c31bab8(param_1,pcVar4);
      uVar12 = FUN_0c31bc90();
      iVar8 = (int)uVar12;
      if (iVar8 != 0) {
        *(int *)(iVar8 + 0x78) = iVar2;
        *(int *)(iVar8 + 0x7c) = param_1;
        *(int *)(iVar8 + 0x80) = (int)((ulonglong)uVar12 >> 0x20);
      }
      return iVar8;
    }
  }
FUN_0c31b824:
  if (param_1 != 0) {
    if (*pcVar4 == '#') {
      if (pcVar4[1] == ' ') {
        pcVar4 = pcVar4 + 1;
      }
      else if (pcVar4[2] == ' ') {
        pcVar4 = pcVar4 + 2;
      }
      else if (pcVar4[3] == ' ') {
        pcVar4 = pcVar4 + 3;
      }
      else if (pcVar4[4] == ' ') {
        pcVar4 = pcVar4 + 4;
      }
      else if (pcVar4[5] == ' ') {
        pcVar4 = pcVar4 + 5;
      }
      else if (pcVar4[6] == ' ') {
        pcVar4 = pcVar4 + 6;
      }
      else if (pcVar4[7] == ' ') {
        pcVar4 = pcVar4 + 7;
      }
      else if (pcVar4[8] == ' ') {
        pcVar4 = pcVar4 + 8;
      }
      else if (pcVar4[9] == ' ') {
        pcVar4 = pcVar4 + 9;
      }
      else if (pcVar4[10] == ' ') {
        pcVar4 = pcVar4 + 10;
      }
      else if (pcVar4[0xb] == ' ') {
        pcVar4 = pcVar4 + 0xb;
      }
      else if (pcVar4[0xc] == ' ') {
        pcVar4 = pcVar4 + 0xc;
      }
      else if (pcVar4[0xd] == ' ') {
        pcVar4 = pcVar4 + 0xd;
      }
      else if (pcVar4[0xe] == ' ') {
        pcVar4 = pcVar4 + 0xe;
      }
      else {
        pcVar4 = pcVar4 + 0xf;
      }
    }
    if (*(code **)(param_1 + 0x7c) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar2 = (**(code **)(param_1 + 0x7c))(param_1,pcVar4);
      return iVar2;
    }
  }
  uVar1 = FUN_0ca47eb0(2);
  FUN_0ca47ba0(uVar1,0x2cbf6854,pcVar4);
  iVar2 = FUN_0ca47eb0(2);
code_r0x0ca47a88:
  iVar8 = 10;
  FUN_0ca47e70(iVar2);
  iVar3 = FUN_0ca4773c(&stack0xffffffef,1,iVar2);
  if ((iVar3 < 1) ||
     (((int)((uint)*(byte *)(iVar2 + 0x7e) << 0x1d) < 0 && (iVar3 = FUN_0ca47954(iVar2), iVar3 < 0))
     )) {
    iVar8 = -1;
  }
  FUN_0ca47e80(iVar2);
  return iVar8;
}


