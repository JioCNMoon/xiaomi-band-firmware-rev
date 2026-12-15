// FUN_0c31bab8 @ 0xc31bab8  (thumb)

undefined4 FUN_0c31bab8(undefined1 *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar6;
  char *pcVar7;
  undefined1 **ppuVar8;
  undefined1 **ppuVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined8 uVar13;
  undefined1 auStack_121 [17];
  undefined1 *puStack_110;
  undefined1 *puStack_10c;
  undefined1 *apuStack_108 [54];
  undefined1 **ppuStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  undefined1 **ppuStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  undefined1 **ppuStack_10;
  undefined1 *puStack_c;
  
  if ((param_1 != (undefined1 *)0x0) && (*(code **)(param_1 + 0x78) != (code *)0x0)) {
    (**(code **)(param_1 + 0x78))();
  }
  puVar11 = (undefined1 *)0xc31bad1;
  uVar13 = FUN_0c31ba7c(param_1,param_2);
  pcVar7 = (char *)((ulonglong)uVar13 >> 0x20);
  iVar3 = (int)uVar13;
  iVar4 = *(int *)(iVar3 + 0xa4);
  puStack_18 = param_1;
  puStack_14 = param_2;
  ppuStack_10 = (undefined1 **)&stack0xfffffff8;
  puStack_c = puVar11;
  if (iVar4 << 10 < 0) {
    if (*pcVar7 == '#') {
      if (pcVar7[1] == ' ') {
        pcVar7 = pcVar7 + 1;
      }
      else if (pcVar7[2] == ' ') {
        pcVar7 = pcVar7 + 2;
      }
      else if (pcVar7[3] == ' ') {
        pcVar7 = pcVar7 + 3;
      }
      else if (pcVar7[4] == ' ') {
        pcVar7 = pcVar7 + 4;
      }
      else if (pcVar7[5] == ' ') {
        pcVar7 = pcVar7 + 5;
      }
      else if (pcVar7[6] == ' ') {
        pcVar7 = pcVar7 + 6;
      }
      else if (pcVar7[7] == ' ') {
        pcVar7 = pcVar7 + 7;
      }
      else if (pcVar7[8] == ' ') {
        pcVar7 = pcVar7 + 8;
      }
      else if (pcVar7[9] == ' ') {
        pcVar7 = pcVar7 + 9;
      }
      else if (pcVar7[10] == ' ') {
        pcVar7 = pcVar7 + 10;
      }
      else if (pcVar7[0xb] == ' ') {
        pcVar7 = pcVar7 + 0xb;
      }
      else if (pcVar7[0xc] == ' ') {
        pcVar7 = pcVar7 + 0xc;
      }
      else if (pcVar7[0xd] == ' ') {
        pcVar7 = pcVar7 + 0xd;
      }
      else if (pcVar7[0xe] == ' ') {
        pcVar7 = pcVar7 + 0xe;
      }
      else {
        pcVar7 = pcVar7 + 0xf;
      }
    }
    if (*(code **)(iVar3 + 0x7c) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31baf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(iVar3 + 0x7c))(iVar3,pcVar7);
      return uVar2;
    }
    uVar2 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar2,0x2cbf6854,pcVar7);
    iVar3 = FUN_0ca47eb0(2);
    ppuVar9 = (undefined1 **)&stack0xfffffff8;
    puVar11 = puStack_18;
    param_2 = puStack_14;
    ppuVar8 = ppuStack_10;
    puVar10 = puStack_c;
code_r0x0ca47a88:
    ppuVar9[-1] = puVar10;
    ppuVar9[-2] = (undefined1 *)ppuVar8;
    ppuVar9[-3] = param_2;
    ppuVar9[-4] = puVar11;
    uVar2 = 10;
    FUN_0ca47e70(iVar3);
    *(undefined1 *)((int)ppuVar9 + -0x11) = 10;
    iVar4 = FUN_0ca4773c((int)ppuVar9 + -0x11,1,iVar3);
    if ((iVar4 < 1) ||
       (((int)((uint)*(byte *)(iVar3 + 0x7e) << 0x1d) < 0 &&
        (iVar4 = FUN_0ca47954(iVar3), iVar4 < 0)))) {
      uVar2 = 0xffffffff;
    }
    FUN_0ca47e80(iVar3);
    return uVar2;
  }
  puVar11 = (undefined1 *)0xc31bbab;
  uVar13 = FUN_0c31bab8();
  pcVar7 = (char *)((ulonglong)uVar13 >> 0x20);
  iVar3 = (int)uVar13;
  puStack_28 = *(undefined1 **)(iVar4 + 4);
  iVar4 = *(int *)(iVar3 + 0xa4);
  puStack_24 = param_2;
  ppuStack_20 = &puStack_18;
  puStack_1c = puVar11;
  if (iVar4 << 9 < 0) {
    if (*pcVar7 == '#') {
      if (pcVar7[1] == ' ') {
        pcVar7 = pcVar7 + 1;
      }
      else if (pcVar7[2] == ' ') {
        pcVar7 = pcVar7 + 2;
      }
      else if (pcVar7[3] == ' ') {
        pcVar7 = pcVar7 + 3;
      }
      else if (pcVar7[4] == ' ') {
        pcVar7 = pcVar7 + 4;
      }
      else if (pcVar7[5] == ' ') {
        pcVar7 = pcVar7 + 5;
      }
      else if (pcVar7[6] == ' ') {
        pcVar7 = pcVar7 + 6;
      }
      else if (pcVar7[7] == ' ') {
        pcVar7 = pcVar7 + 7;
      }
      else if (pcVar7[8] == ' ') {
        pcVar7 = pcVar7 + 8;
      }
      else if (pcVar7[9] == ' ') {
        pcVar7 = pcVar7 + 9;
      }
      else if (pcVar7[10] == ' ') {
        pcVar7 = pcVar7 + 10;
      }
      else if (pcVar7[0xb] == ' ') {
        pcVar7 = pcVar7 + 0xb;
      }
      else if (pcVar7[0xc] == ' ') {
        pcVar7 = pcVar7 + 0xc;
      }
      else if (pcVar7[0xd] == ' ') {
        pcVar7 = pcVar7 + 0xd;
      }
      else if (pcVar7[0xe] == ' ') {
        pcVar7 = pcVar7 + 0xe;
      }
      else {
        pcVar7 = pcVar7 + 0xf;
      }
    }
    if (*(code **)(iVar3 + 0x7c) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31bbd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(iVar3 + 0x7c))(iVar3,pcVar7);
      return uVar2;
    }
    uVar2 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar2,0x2cbf6854,pcVar7);
    iVar3 = FUN_0ca47eb0(2);
    ppuVar9 = &puStack_18;
    puVar11 = puStack_28;
    param_2 = puStack_24;
    ppuVar8 = ppuStack_20;
    puVar10 = puStack_1c;
    goto code_r0x0ca47a88;
  }
  uVar2 = 0xc31bc8b;
  uVar13 = FUN_0c31bab8();
  puVar10 = (undefined1 *)uVar13;
  ppuVar9 = apuStack_108;
  ppuVar8 = apuStack_108;
  puVar11 = *(undefined1 **)(iVar4 + 4);
  ppuStack_30 = &puStack_28;
  uStack_2c = uVar2;
  if (puVar10 != (undefined1 *)0x0) {
    FUN_0c31b4ac(*(undefined4 *)(puVar10 + 0x148),apuStack_108,(int)((ulonglong)uVar13 >> 0x20));
    FUN_0c31bab8(puVar10);
    puVar11 = puVar10;
  }
  puVar12 = (undefined1 *)0xc31bcb1;
  uVar13 = FUN_0c31ba7c();
  UNRECOVERED_JUMPTABLE = (code *)(*(int *)((int)uVar13 + 0xa4) << 0xb);
  if (-1 < (int)UNRECOVERED_JUMPTABLE) {
    ppuVar8 = &puStack_110;
    puVar10 = (undefined1 *)0xc31bcc5;
    puStack_110 = (undefined1 *)apuStack_108;
    puStack_10c = puVar12;
    uVar13 = FUN_0c31bc90();
    pcVar7 = (char *)((ulonglong)uVar13 >> 0x20);
    iVar3 = (int)uVar13;
    uVar5 = *(uint *)(iVar3 + 0xa0) & 0x8000;
    if (*(int *)(iVar3 + 0xa4) << 0xb < 0) {
      if ((uVar5 == 0) || (uVar5 = *(uint *)(iVar3 + 0x148), uVar5 == 0)) {
        pcVar6 = pcVar7;
        if (iVar3 != 0) {
          if (*pcVar7 == '#') {
            if (pcVar7[1] == ' ') {
              pcVar6 = pcVar7 + 1;
            }
            else if (pcVar7[2] == ' ') {
              pcVar6 = pcVar7 + 2;
            }
            else if (pcVar7[3] == ' ') {
              pcVar6 = pcVar7 + 3;
            }
            else if (pcVar7[4] == ' ') {
              pcVar6 = pcVar7 + 4;
            }
            else if (pcVar7[5] == ' ') {
              pcVar6 = pcVar7 + 5;
            }
            else if (pcVar7[6] == ' ') {
              pcVar6 = pcVar7 + 6;
            }
            else if (pcVar7[7] == ' ') {
              pcVar6 = pcVar7 + 7;
            }
            else if (pcVar7[8] == ' ') {
              pcVar6 = pcVar7 + 8;
            }
            else if (pcVar7[9] == ' ') {
              pcVar6 = pcVar7 + 9;
            }
            else if (pcVar7[10] == ' ') {
              pcVar6 = pcVar7 + 10;
            }
            else if (pcVar7[0xb] == ' ') {
              pcVar6 = pcVar7 + 0xb;
            }
            else if (pcVar7[0xc] == ' ') {
              pcVar6 = pcVar7 + 0xc;
            }
            else if (pcVar7[0xd] == ' ') {
              pcVar6 = pcVar7 + 0xd;
            }
            else if (pcVar7[0xe] == ' ') {
              pcVar6 = pcVar7 + 0xe;
            }
            else {
              pcVar6 = pcVar7 + 0xf;
            }
          }
          UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x7c);
          if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar2 = (*UNRECOVERED_JUMPTABLE)(iVar3,pcVar6);
            return uVar2;
          }
        }
        uVar2 = FUN_0ca47eb0(2,pcVar7,uVar5,UNRECOVERED_JUMPTABLE);
        FUN_0ca47ba0(uVar2,0x2cbf6854,pcVar6);
        iVar3 = FUN_0ca47eb0(2);
        ppuVar9 = &puStack_110;
        goto code_r0x0ca47a88;
      }
    }
    else {
      if ((uVar5 == 0) || (*(int *)(iVar3 + 0x148) == 0)) {
        FUN_0c31bab8(iVar3,pcVar7);
      }
      uVar13 = FUN_0c31bc90();
    }
    ppuVar9 = &puStack_110;
    puVar12 = puVar10;
  }
  uVar2 = (undefined4)((ulonglong)uVar13 >> 0x20);
  iVar3 = (int)uVar13;
  ppuVar9[-1] = puVar12;
  ppuVar9[-2] = (undefined1 *)ppuVar8;
  ppuVar9[-3] = param_2;
  ppuVar9[-4] = puVar11;
  ppuVar8 = ppuVar9 + -0x3a;
  if (iVar3 == 0) {
    uVar1 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar1,0x2cbf6854,uVar2);
    iVar3 = FUN_0ca47eb0(2);
    puVar11 = ppuVar9[-4];
    param_2 = ppuVar9[-3];
    ppuVar8 = (undefined1 **)ppuVar9[-2];
    puVar10 = ppuVar9[-1];
    goto code_r0x0ca47a88;
  }
  FUN_0c31b4ac(*(undefined4 *)(iVar3 + 0x148),ppuVar9 + -0x3a,uVar2);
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
    uVar2 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar2,0x2cbf6854,ppuVar8);
    uVar2 = FUN_0ca47eb0(2);
    uVar2 = FUN_0ca47a88(10,uVar2);
    return uVar2;
  }
  uVar2 = (*UNRECOVERED_JUMPTABLE)(iVar3,ppuVar8);
  return uVar2;
}


