// FUN_0c31ba7e @ 0xc31ba7e  (thumb)

undefined4 FUN_0c31ba7e(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *extraout_r1;
  int iVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar7;
  char *pcVar8;
  undefined1 **ppuVar9;
  undefined1 **ppuVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined8 uVar13;
  undefined1 auStack_129 [17];
  undefined1 *puStack_118;
  undefined1 *puStack_114;
  undefined1 *apuStack_110 [54];
  undefined1 **ppuStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined1 *puStack_2c;
  undefined1 **ppuStack_28;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  undefined1 **ppuStack_18;
  undefined1 *puStack_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uVar2 = FUN_0ca47eb0(2);
  FUN_0ca47ba0(uVar2,0x2cbf6868);
  uVar2 = FUN_0ca47eb0(2);
  FUN_0ca47a88(10,uVar2);
  uVar2 = 0xc31bab1;
  FUN_0c31ba68(param_1,1);
  puVar3 = *(undefined1 **)(param_1 + 4);
  puStack_10 = &stack0xfffffff8;
  uStack_c = uVar2;
  if ((puVar3 != (undefined1 *)0x0) && (*(code **)(puVar3 + 0x78) != (code *)0x0)) {
    (**(code **)(puVar3 + 0x78))();
  }
  puVar12 = (undefined1 *)0xc31bad1;
  uVar13 = FUN_0c31ba7c(puVar3,extraout_r1);
  pcVar8 = (char *)((ulonglong)uVar13 >> 0x20);
  iVar4 = (int)uVar13;
  iVar5 = *(int *)(iVar4 + 0xa4);
  puStack_20 = puVar3;
  puStack_1c = extraout_r1;
  ppuStack_18 = &puStack_10;
  puStack_14 = puVar12;
  if (iVar5 << 10 < 0) {
    if (*pcVar8 == '#') {
      if (pcVar8[1] == ' ') {
        pcVar8 = pcVar8 + 1;
      }
      else if (pcVar8[2] == ' ') {
        pcVar8 = pcVar8 + 2;
      }
      else if (pcVar8[3] == ' ') {
        pcVar8 = pcVar8 + 3;
      }
      else if (pcVar8[4] == ' ') {
        pcVar8 = pcVar8 + 4;
      }
      else if (pcVar8[5] == ' ') {
        pcVar8 = pcVar8 + 5;
      }
      else if (pcVar8[6] == ' ') {
        pcVar8 = pcVar8 + 6;
      }
      else if (pcVar8[7] == ' ') {
        pcVar8 = pcVar8 + 7;
      }
      else if (pcVar8[8] == ' ') {
        pcVar8 = pcVar8 + 8;
      }
      else if (pcVar8[9] == ' ') {
        pcVar8 = pcVar8 + 9;
      }
      else if (pcVar8[10] == ' ') {
        pcVar8 = pcVar8 + 10;
      }
      else if (pcVar8[0xb] == ' ') {
        pcVar8 = pcVar8 + 0xb;
      }
      else if (pcVar8[0xc] == ' ') {
        pcVar8 = pcVar8 + 0xc;
      }
      else if (pcVar8[0xd] == ' ') {
        pcVar8 = pcVar8 + 0xd;
      }
      else if (pcVar8[0xe] == ' ') {
        pcVar8 = pcVar8 + 0xe;
      }
      else {
        pcVar8 = pcVar8 + 0xf;
      }
    }
    if (*(code **)(iVar4 + 0x7c) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31baf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(iVar4 + 0x7c))(iVar4,pcVar8);
      return uVar2;
    }
    uVar2 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar2,0x2cbf6854,pcVar8);
    iVar4 = FUN_0ca47eb0(2);
    ppuVar10 = &puStack_10;
    puVar3 = puStack_20;
    puVar12 = puStack_1c;
    ppuVar9 = ppuStack_18;
    puVar11 = puStack_14;
code_r0x0ca47a88:
    ppuVar10[-1] = puVar11;
    ppuVar10[-2] = (undefined1 *)ppuVar9;
    ppuVar10[-3] = puVar12;
    ppuVar10[-4] = puVar3;
    uVar2 = 10;
    FUN_0ca47e70(iVar4);
    *(undefined1 *)((int)ppuVar10 + -0x11) = 10;
    iVar5 = FUN_0ca4773c((int)ppuVar10 + -0x11,1,iVar4);
    if ((iVar5 < 1) ||
       (((int)((uint)*(byte *)(iVar4 + 0x7e) << 0x1d) < 0 &&
        (iVar5 = FUN_0ca47954(iVar4), iVar5 < 0)))) {
      uVar2 = 0xffffffff;
    }
    FUN_0ca47e80(iVar4);
    return uVar2;
  }
  puVar3 = (undefined1 *)0xc31bbab;
  uVar13 = FUN_0c31bab8();
  pcVar8 = (char *)((ulonglong)uVar13 >> 0x20);
  iVar4 = (int)uVar13;
  puStack_30 = *(undefined1 **)(iVar5 + 4);
  iVar5 = *(int *)(iVar4 + 0xa4);
  puStack_2c = extraout_r1;
  ppuStack_28 = &puStack_20;
  puStack_24 = puVar3;
  if (iVar5 << 9 < 0) {
    if (*pcVar8 == '#') {
      if (pcVar8[1] == ' ') {
        pcVar8 = pcVar8 + 1;
      }
      else if (pcVar8[2] == ' ') {
        pcVar8 = pcVar8 + 2;
      }
      else if (pcVar8[3] == ' ') {
        pcVar8 = pcVar8 + 3;
      }
      else if (pcVar8[4] == ' ') {
        pcVar8 = pcVar8 + 4;
      }
      else if (pcVar8[5] == ' ') {
        pcVar8 = pcVar8 + 5;
      }
      else if (pcVar8[6] == ' ') {
        pcVar8 = pcVar8 + 6;
      }
      else if (pcVar8[7] == ' ') {
        pcVar8 = pcVar8 + 7;
      }
      else if (pcVar8[8] == ' ') {
        pcVar8 = pcVar8 + 8;
      }
      else if (pcVar8[9] == ' ') {
        pcVar8 = pcVar8 + 9;
      }
      else if (pcVar8[10] == ' ') {
        pcVar8 = pcVar8 + 10;
      }
      else if (pcVar8[0xb] == ' ') {
        pcVar8 = pcVar8 + 0xb;
      }
      else if (pcVar8[0xc] == ' ') {
        pcVar8 = pcVar8 + 0xc;
      }
      else if (pcVar8[0xd] == ' ') {
        pcVar8 = pcVar8 + 0xd;
      }
      else if (pcVar8[0xe] == ' ') {
        pcVar8 = pcVar8 + 0xe;
      }
      else {
        pcVar8 = pcVar8 + 0xf;
      }
    }
    if (*(code **)(iVar4 + 0x7c) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31bbd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(iVar4 + 0x7c))(iVar4,pcVar8);
      return uVar2;
    }
    uVar2 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar2,0x2cbf6854,pcVar8);
    iVar4 = FUN_0ca47eb0(2);
    ppuVar10 = &puStack_20;
    puVar3 = puStack_30;
    puVar12 = puStack_2c;
    ppuVar9 = ppuStack_28;
    puVar11 = puStack_24;
    goto code_r0x0ca47a88;
  }
  uVar2 = 0xc31bc8b;
  uVar13 = FUN_0c31bab8();
  puVar12 = (undefined1 *)uVar13;
  ppuVar10 = apuStack_110;
  ppuVar9 = apuStack_110;
  puVar3 = *(undefined1 **)(iVar5 + 4);
  ppuStack_38 = &puStack_30;
  uStack_34 = uVar2;
  if (puVar12 != (undefined1 *)0x0) {
    FUN_0c31b4ac(*(undefined4 *)(puVar12 + 0x148),apuStack_110,(int)((ulonglong)uVar13 >> 0x20));
    FUN_0c31bab8(puVar12);
    puVar3 = puVar12;
  }
  puVar12 = (undefined1 *)0xc31bcb1;
  uVar13 = FUN_0c31ba7c();
  UNRECOVERED_JUMPTABLE = (code *)(*(int *)((int)uVar13 + 0xa4) << 0xb);
  if (-1 < (int)UNRECOVERED_JUMPTABLE) {
    ppuVar9 = &puStack_118;
    puVar11 = (undefined1 *)0xc31bcc5;
    puStack_118 = (undefined1 *)apuStack_110;
    puStack_114 = puVar12;
    uVar13 = FUN_0c31bc90();
    pcVar8 = (char *)((ulonglong)uVar13 >> 0x20);
    iVar4 = (int)uVar13;
    uVar6 = *(uint *)(iVar4 + 0xa0) & 0x8000;
    if (*(int *)(iVar4 + 0xa4) << 0xb < 0) {
      if ((uVar6 == 0) || (uVar6 = *(uint *)(iVar4 + 0x148), uVar6 == 0)) {
        pcVar7 = pcVar8;
        if (iVar4 != 0) {
          if (*pcVar8 == '#') {
            if (pcVar8[1] == ' ') {
              pcVar7 = pcVar8 + 1;
            }
            else if (pcVar8[2] == ' ') {
              pcVar7 = pcVar8 + 2;
            }
            else if (pcVar8[3] == ' ') {
              pcVar7 = pcVar8 + 3;
            }
            else if (pcVar8[4] == ' ') {
              pcVar7 = pcVar8 + 4;
            }
            else if (pcVar8[5] == ' ') {
              pcVar7 = pcVar8 + 5;
            }
            else if (pcVar8[6] == ' ') {
              pcVar7 = pcVar8 + 6;
            }
            else if (pcVar8[7] == ' ') {
              pcVar7 = pcVar8 + 7;
            }
            else if (pcVar8[8] == ' ') {
              pcVar7 = pcVar8 + 8;
            }
            else if (pcVar8[9] == ' ') {
              pcVar7 = pcVar8 + 9;
            }
            else if (pcVar8[10] == ' ') {
              pcVar7 = pcVar8 + 10;
            }
            else if (pcVar8[0xb] == ' ') {
              pcVar7 = pcVar8 + 0xb;
            }
            else if (pcVar8[0xc] == ' ') {
              pcVar7 = pcVar8 + 0xc;
            }
            else if (pcVar8[0xd] == ' ') {
              pcVar7 = pcVar8 + 0xd;
            }
            else if (pcVar8[0xe] == ' ') {
              pcVar7 = pcVar8 + 0xe;
            }
            else {
              pcVar7 = pcVar8 + 0xf;
            }
          }
          UNRECOVERED_JUMPTABLE = *(code **)(iVar4 + 0x7c);
          if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar2 = (*UNRECOVERED_JUMPTABLE)(iVar4,pcVar7);
            return uVar2;
          }
        }
        uVar2 = FUN_0ca47eb0(2,pcVar8,uVar6,UNRECOVERED_JUMPTABLE);
        FUN_0ca47ba0(uVar2,0x2cbf6854,pcVar7);
        iVar4 = FUN_0ca47eb0(2);
        ppuVar10 = &puStack_118;
        puVar12 = extraout_r1;
        goto code_r0x0ca47a88;
      }
    }
    else {
      if ((uVar6 == 0) || (*(int *)(iVar4 + 0x148) == 0)) {
        FUN_0c31bab8(iVar4,pcVar8);
      }
      uVar13 = FUN_0c31bc90();
    }
    ppuVar10 = &puStack_118;
    puVar12 = puVar11;
  }
  uVar2 = (undefined4)((ulonglong)uVar13 >> 0x20);
  iVar4 = (int)uVar13;
  ppuVar10[-1] = puVar12;
  ppuVar10[-2] = (undefined1 *)ppuVar9;
  ppuVar10[-3] = extraout_r1;
  ppuVar10[-4] = puVar3;
  ppuVar9 = ppuVar10 + -0x3a;
  if (iVar4 == 0) {
    uVar1 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar1,0x2cbf6854,uVar2);
    iVar4 = FUN_0ca47eb0(2);
    puVar3 = ppuVar10[-4];
    puVar12 = ppuVar10[-3];
    ppuVar9 = (undefined1 **)ppuVar10[-2];
    puVar11 = ppuVar10[-1];
    goto code_r0x0ca47a88;
  }
  FUN_0c31b4ac(*(undefined4 *)(iVar4 + 0x148),ppuVar10 + -0x3a,uVar2);
  if (*(char *)(ppuVar10 + -0x3a) == '#') {
    if (*(char *)((int)ppuVar10 + -0xe7) == ' ') {
      ppuVar9 = (undefined1 **)((int)ppuVar10 + -0xe7);
    }
    else if (*(char *)((int)ppuVar10 + -0xe6) == ' ') {
      ppuVar9 = (undefined1 **)((int)ppuVar10 + -0xe6);
    }
    else if (*(char *)((int)ppuVar10 + -0xe5) == ' ') {
      ppuVar9 = (undefined1 **)((int)ppuVar10 + -0xe5);
    }
    else if (*(char *)(ppuVar10 + -0x39) == ' ') {
      ppuVar9 = ppuVar10 + -0x39;
    }
    else if (*(char *)((int)ppuVar10 + -0xe3) == ' ') {
      ppuVar9 = (undefined1 **)((int)ppuVar10 + -0xe3);
    }
    else if (*(char *)((int)ppuVar10 + -0xe2) == ' ') {
      ppuVar9 = (undefined1 **)((int)ppuVar10 + -0xe2);
    }
    else if (*(char *)((int)ppuVar10 + -0xe1) == ' ') {
      ppuVar9 = (undefined1 **)((int)ppuVar10 + -0xe1);
    }
    else if (*(char *)(ppuVar10 + -0x38) == ' ') {
      ppuVar9 = ppuVar10 + -0x38;
    }
    else if (*(char *)((int)ppuVar10 + -0xdf) == ' ') {
      ppuVar9 = (undefined1 **)((int)ppuVar10 + -0xdf);
    }
    else if (*(char *)((int)ppuVar10 + -0xde) == ' ') {
      ppuVar9 = (undefined1 **)((int)ppuVar10 + -0xde);
    }
    else if (*(char *)((int)ppuVar10 + -0xdd) == ' ') {
      ppuVar9 = (undefined1 **)((int)ppuVar10 + -0xdd);
    }
    else if (*(char *)(ppuVar10 + -0x37) == ' ') {
      ppuVar9 = ppuVar10 + -0x37;
    }
    else if (*(char *)((int)ppuVar10 + -0xdb) == ' ') {
      ppuVar9 = (undefined1 **)((int)ppuVar10 + -0xdb);
    }
    else {
      if (*(char *)((int)ppuVar10 + -0xda) != ' ') {
        UNRECOVERED_JUMPTABLE = *(code **)(iVar4 + 0x7c);
        ppuVar9 = (undefined1 **)((int)ppuVar10 + -0xd9);
        goto joined_r0x0c31b98a;
      }
      ppuVar9 = (undefined1 **)((int)ppuVar10 + -0xda);
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(iVar4 + 0x7c);
joined_r0x0c31b98a:
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
    uVar2 = (*UNRECOVERED_JUMPTABLE)(iVar4,ppuVar9);
    return uVar2;
  }
  uVar2 = FUN_0ca47eb0(2);
  FUN_0ca47ba0(uVar2,0x2cbf6854,ppuVar9);
  uVar2 = FUN_0ca47eb0(2);
  uVar2 = FUN_0ca47a88(10,uVar2);
  return uVar2;
}


