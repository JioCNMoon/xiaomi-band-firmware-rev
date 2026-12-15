// FUN_0c31bc90 @ 0xc31bc90  (thumb)

undefined4 FUN_0c31bc90(undefined1 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar7;
  undefined1 *unaff_r4;
  undefined1 **ppuVar8;
  undefined1 *unaff_r5;
  undefined1 **ppuVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined8 uVar12;
  undefined1 *puStack_e8;
  undefined1 *puStack_e4;
  undefined1 *apuStack_e0 [54];
  
  ppuVar9 = apuStack_e0;
  ppuVar8 = apuStack_e0;
  if (param_1 != (undefined1 *)0x0) {
    FUN_0c31b4ac(*(undefined4 *)(param_1 + 0x148),apuStack_e0,param_2);
    FUN_0c31bab8(param_1);
    unaff_r4 = param_1;
  }
  puVar11 = (undefined1 *)0xc31bcb1;
  uVar12 = FUN_0c31ba7c();
  UNRECOVERED_JUMPTABLE = (code *)(*(int *)((int)uVar12 + 0xa4) << 0xb);
  if (-1 < (int)UNRECOVERED_JUMPTABLE) {
    ppuVar8 = &puStack_e8;
    puVar10 = (undefined1 *)0xc31bcc5;
    puStack_e8 = (undefined1 *)apuStack_e0;
    puStack_e4 = puVar11;
    uVar12 = FUN_0c31bc90();
    pcVar5 = (char *)((ulonglong)uVar12 >> 0x20);
    iVar3 = (int)uVar12;
    uVar6 = *(uint *)(iVar3 + 0xa0) & 0x8000;
    if (*(int *)(iVar3 + 0xa4) << 0xb < 0) {
      if ((uVar6 == 0) || (uVar6 = *(uint *)(iVar3 + 0x148), uVar6 == 0)) {
        pcVar7 = pcVar5;
        if (iVar3 != 0) {
          if (*pcVar5 == '#') {
            if (pcVar5[1] == ' ') {
              pcVar7 = pcVar5 + 1;
            }
            else if (pcVar5[2] == ' ') {
              pcVar7 = pcVar5 + 2;
            }
            else if (pcVar5[3] == ' ') {
              pcVar7 = pcVar5 + 3;
            }
            else if (pcVar5[4] == ' ') {
              pcVar7 = pcVar5 + 4;
            }
            else if (pcVar5[5] == ' ') {
              pcVar7 = pcVar5 + 5;
            }
            else if (pcVar5[6] == ' ') {
              pcVar7 = pcVar5 + 6;
            }
            else if (pcVar5[7] == ' ') {
              pcVar7 = pcVar5 + 7;
            }
            else if (pcVar5[8] == ' ') {
              pcVar7 = pcVar5 + 8;
            }
            else if (pcVar5[9] == ' ') {
              pcVar7 = pcVar5 + 9;
            }
            else if (pcVar5[10] == ' ') {
              pcVar7 = pcVar5 + 10;
            }
            else if (pcVar5[0xb] == ' ') {
              pcVar7 = pcVar5 + 0xb;
            }
            else if (pcVar5[0xc] == ' ') {
              pcVar7 = pcVar5 + 0xc;
            }
            else if (pcVar5[0xd] == ' ') {
              pcVar7 = pcVar5 + 0xd;
            }
            else if (pcVar5[0xe] == ' ') {
              pcVar7 = pcVar5 + 0xe;
            }
            else {
              pcVar7 = pcVar5 + 0xf;
            }
          }
          UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x7c);
          if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar1 = (*UNRECOVERED_JUMPTABLE)(iVar3,pcVar7);
            return uVar1;
          }
        }
        uVar1 = FUN_0ca47eb0(2,pcVar5,uVar6,UNRECOVERED_JUMPTABLE);
        FUN_0ca47ba0(uVar1,0x2cbf6854,pcVar7);
        iVar3 = FUN_0ca47eb0(2);
        ppuVar9 = &puStack_e8;
        goto code_r0x0ca47a88;
      }
    }
    else {
      if ((uVar6 == 0) || (*(int *)(iVar3 + 0x148) == 0)) {
        FUN_0c31bab8(iVar3,pcVar5);
      }
      uVar12 = FUN_0c31bc90();
    }
    ppuVar9 = &puStack_e8;
    puVar11 = puVar10;
  }
  uVar1 = (undefined4)((ulonglong)uVar12 >> 0x20);
  iVar3 = (int)uVar12;
  ppuVar9[-1] = puVar11;
  ppuVar9[-2] = (undefined1 *)ppuVar8;
  ppuVar9[-3] = unaff_r5;
  ppuVar9[-4] = unaff_r4;
  ppuVar8 = ppuVar9 + -0x3a;
  if (iVar3 == 0) {
    uVar2 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar2,0x2cbf6854,uVar1);
    iVar3 = FUN_0ca47eb0(2);
    unaff_r4 = ppuVar9[-4];
    unaff_r5 = ppuVar9[-3];
    ppuVar8 = (undefined1 **)ppuVar9[-2];
    puVar10 = ppuVar9[-1];
code_r0x0ca47a88:
    ppuVar9[-1] = puVar10;
    ppuVar9[-2] = (undefined1 *)ppuVar8;
    ppuVar9[-3] = unaff_r5;
    ppuVar9[-4] = unaff_r4;
    uVar1 = 10;
    FUN_0ca47e70(iVar3);
    *(undefined1 *)((int)ppuVar9 + -0x11) = 10;
    iVar4 = FUN_0ca4773c((int)ppuVar9 + -0x11,1,iVar3);
    if ((iVar4 < 1) ||
       (((int)((uint)*(byte *)(iVar3 + 0x7e) << 0x1d) < 0 &&
        (iVar4 = FUN_0ca47954(iVar3), iVar4 < 0)))) {
      uVar1 = 0xffffffff;
    }
    FUN_0ca47e80(iVar3);
    return uVar1;
  }
  FUN_0c31b4ac(*(undefined4 *)(iVar3 + 0x148),ppuVar9 + -0x3a,uVar1);
  if (*(char *)(ppuVar9 + -0x3a) == '#') {
    if (*(char *)((int)ppuVar9 + -0xe7) == ' ') {
      ppuVar8 = (undefined1 **)((int)ppuVar9 + -0xe7);
    }
    else if (*(char *)((int)ppuVar9 + -0xe6) == ' ') {
      ppuVar8 = (undefined1 **)((int)ppuVar9 + -0xe6);
    }
    else if (*(char *)((int)ppuVar9 + -0xe5) == ' ') {
      ppuVar8 = (undefined1 **)((int)ppuVar9 + -0xe5);
    }
    else if (*(char *)(ppuVar9 + -0x39) == ' ') {
      ppuVar8 = ppuVar9 + -0x39;
    }
    else if (*(char *)((int)ppuVar9 + -0xe3) == ' ') {
      ppuVar8 = (undefined1 **)((int)ppuVar9 + -0xe3);
    }
    else if (*(char *)((int)ppuVar9 + -0xe2) == ' ') {
      ppuVar8 = (undefined1 **)((int)ppuVar9 + -0xe2);
    }
    else if (*(char *)((int)ppuVar9 + -0xe1) == ' ') {
      ppuVar8 = (undefined1 **)((int)ppuVar9 + -0xe1);
    }
    else if (*(char *)(ppuVar9 + -0x38) == ' ') {
      ppuVar8 = ppuVar9 + -0x38;
    }
    else if (*(char *)((int)ppuVar9 + -0xdf) == ' ') {
      ppuVar8 = (undefined1 **)((int)ppuVar9 + -0xdf);
    }
    else if (*(char *)((int)ppuVar9 + -0xde) == ' ') {
      ppuVar8 = (undefined1 **)((int)ppuVar9 + -0xde);
    }
    else if (*(char *)((int)ppuVar9 + -0xdd) == ' ') {
      ppuVar8 = (undefined1 **)((int)ppuVar9 + -0xdd);
    }
    else if (*(char *)(ppuVar9 + -0x37) == ' ') {
      ppuVar8 = ppuVar9 + -0x37;
    }
    else if (*(char *)((int)ppuVar9 + -0xdb) == ' ') {
      ppuVar8 = (undefined1 **)((int)ppuVar9 + -0xdb);
    }
    else {
      if (*(char *)((int)ppuVar9 + -0xda) != ' ') {
        UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x7c);
        ppuVar8 = (undefined1 **)((int)ppuVar9 + -0xd9);
        goto joined_r0x0c31b98a;
      }
      ppuVar8 = (undefined1 **)((int)ppuVar9 + -0xda);
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x7c);
joined_r0x0c31b98a:
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    uVar1 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar1,0x2cbf6854,ppuVar8);
    uVar1 = FUN_0ca47eb0(2);
    uVar1 = FUN_0ca47a88(10,uVar1);
    return uVar1;
  }
  uVar1 = (*UNRECOVERED_JUMPTABLE)(iVar3,ppuVar8);
  return uVar1;
}


