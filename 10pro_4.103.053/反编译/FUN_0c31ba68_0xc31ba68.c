// FUN_0c31ba68 @ 0xc31ba68  (thumb)

undefined4 FUN_0c31ba68(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 **ppuVar3;
  undefined1 **extraout_r1;
  int iVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar6;
  char *pcVar7;
  undefined1 ***pppuVar8;
  undefined1 ***pppuVar9;
  undefined1 **ppuVar10;
  undefined4 uVar11;
  undefined1 **ppuVar12;
  undefined8 uVar13;
  undefined1 auStack_131 [17];
  undefined1 **ppuStack_120;
  undefined1 **ppuStack_11c;
  undefined1 **appuStack_118 [54];
  undefined1 ***pppuStack_40;
  undefined4 uStack_3c;
  undefined1 **ppuStack_38;
  undefined1 **ppuStack_34;
  undefined1 ***pppuStack_30;
  undefined1 **ppuStack_2c;
  undefined1 **ppuStack_28;
  undefined1 **ppuStack_24;
  undefined1 ***pppuStack_20;
  undefined1 **ppuStack_1c;
  undefined1 **ppuStack_18;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  if (((param_1 != 0) && (*(code **)(param_1 + 0x6c) != (code *)0x0)) &&
     (*(int *)(param_1 + 0x70) != 0)) {
    (**(code **)(param_1 + 0x6c))();
  }
  uVar11 = 0xc31ba7d;
  iVar2 = FUN_0ca47fd4();
  puStack_10 = &stack0xfffffff8;
  uStack_c = uVar11;
  uVar11 = FUN_0ca47eb0(2);
  FUN_0ca47ba0(uVar11,0x2cbf6868);
  uVar11 = FUN_0ca47eb0(2);
  FUN_0ca47a88(10,uVar11);
  uVar11 = 0xc31bab1;
  FUN_0c31ba68(iVar2,1);
  ppuVar3 = *(undefined1 ***)(iVar2 + 4);
  ppuStack_18 = &puStack_10;
  uStack_14 = uVar11;
  if ((ppuVar3 != (undefined1 **)0x0) && ((code *)ppuVar3[0x1e] != (code *)0x0)) {
    (*(code *)ppuVar3[0x1e])();
  }
  ppuVar12 = (undefined1 **)0xc31bad1;
  uVar13 = FUN_0c31ba7c(ppuVar3,extraout_r1);
  pcVar7 = (char *)((ulonglong)uVar13 >> 0x20);
  iVar2 = (int)uVar13;
  iVar4 = *(int *)(iVar2 + 0xa4);
  ppuStack_28 = ppuVar3;
  ppuStack_24 = extraout_r1;
  pppuStack_20 = &ppuStack_18;
  ppuStack_1c = ppuVar12;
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
    if (*(code **)(iVar2 + 0x7c) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31baf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar11 = (**(code **)(iVar2 + 0x7c))(iVar2,pcVar7);
      return uVar11;
    }
    uVar11 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar11,0x2cbf6854,pcVar7);
    iVar2 = FUN_0ca47eb0(2);
    pppuVar9 = &ppuStack_18;
    ppuVar3 = ppuStack_28;
    ppuVar12 = ppuStack_24;
    pppuVar8 = pppuStack_20;
    ppuVar10 = ppuStack_1c;
code_r0x0ca47a88:
    pppuVar9[-1] = ppuVar10;
    pppuVar9[-2] = (undefined1 **)pppuVar8;
    pppuVar9[-3] = ppuVar12;
    pppuVar9[-4] = ppuVar3;
    uVar11 = 10;
    FUN_0ca47e70(iVar2);
    *(undefined1 *)((int)pppuVar9 + -0x11) = 10;
    iVar4 = FUN_0ca4773c((int)pppuVar9 + -0x11,1,iVar2);
    if ((iVar4 < 1) ||
       (((int)((uint)*(byte *)(iVar2 + 0x7e) << 0x1d) < 0 &&
        (iVar4 = FUN_0ca47954(iVar2), iVar4 < 0)))) {
      uVar11 = 0xffffffff;
    }
    FUN_0ca47e80(iVar2);
    return uVar11;
  }
  ppuVar3 = (undefined1 **)0xc31bbab;
  uVar13 = FUN_0c31bab8();
  pcVar7 = (char *)((ulonglong)uVar13 >> 0x20);
  iVar2 = (int)uVar13;
  ppuStack_38 = *(undefined1 ***)(iVar4 + 4);
  iVar4 = *(int *)(iVar2 + 0xa4);
  ppuStack_34 = extraout_r1;
  pppuStack_30 = &ppuStack_28;
  ppuStack_2c = ppuVar3;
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
    if (*(code **)(iVar2 + 0x7c) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31bbd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar11 = (**(code **)(iVar2 + 0x7c))(iVar2,pcVar7);
      return uVar11;
    }
    uVar11 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar11,0x2cbf6854,pcVar7);
    iVar2 = FUN_0ca47eb0(2);
    pppuVar9 = &ppuStack_28;
    ppuVar3 = ppuStack_38;
    ppuVar12 = ppuStack_34;
    pppuVar8 = pppuStack_30;
    ppuVar10 = ppuStack_2c;
    goto code_r0x0ca47a88;
  }
  uVar11 = 0xc31bc8b;
  uVar13 = FUN_0c31bab8();
  ppuVar12 = (undefined1 **)uVar13;
  pppuVar9 = appuStack_118;
  pppuVar8 = appuStack_118;
  ppuVar3 = *(undefined1 ***)(iVar4 + 4);
  pppuStack_40 = &ppuStack_38;
  uStack_3c = uVar11;
  if (ppuVar12 != (undefined1 **)0x0) {
    FUN_0c31b4ac(ppuVar12[0x52],appuStack_118,(int)((ulonglong)uVar13 >> 0x20));
    FUN_0c31bab8(ppuVar12);
    ppuVar3 = ppuVar12;
  }
  ppuVar12 = (undefined1 **)0xc31bcb1;
  uVar13 = FUN_0c31ba7c();
  UNRECOVERED_JUMPTABLE = (code *)(*(int *)((int)uVar13 + 0xa4) << 0xb);
  if (-1 < (int)UNRECOVERED_JUMPTABLE) {
    pppuVar8 = &ppuStack_120;
    ppuVar10 = (undefined1 **)0xc31bcc5;
    ppuStack_120 = (undefined1 **)appuStack_118;
    ppuStack_11c = ppuVar12;
    uVar13 = FUN_0c31bc90();
    pcVar7 = (char *)((ulonglong)uVar13 >> 0x20);
    iVar2 = (int)uVar13;
    uVar5 = *(uint *)(iVar2 + 0xa0) & 0x8000;
    if (*(int *)(iVar2 + 0xa4) << 0xb < 0) {
      if ((uVar5 == 0) || (uVar5 = *(uint *)(iVar2 + 0x148), uVar5 == 0)) {
        pcVar6 = pcVar7;
        if (iVar2 != 0) {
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
          UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x7c);
          if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar11 = (*UNRECOVERED_JUMPTABLE)(iVar2,pcVar6);
            return uVar11;
          }
        }
        uVar11 = FUN_0ca47eb0(2,pcVar7,uVar5,UNRECOVERED_JUMPTABLE);
        FUN_0ca47ba0(uVar11,0x2cbf6854,pcVar6);
        iVar2 = FUN_0ca47eb0(2);
        pppuVar9 = &ppuStack_120;
        ppuVar12 = extraout_r1;
        goto code_r0x0ca47a88;
      }
    }
    else {
      if ((uVar5 == 0) || (*(int *)(iVar2 + 0x148) == 0)) {
        FUN_0c31bab8(iVar2,pcVar7);
      }
      uVar13 = FUN_0c31bc90();
    }
    pppuVar9 = &ppuStack_120;
    ppuVar12 = ppuVar10;
  }
  uVar11 = (undefined4)((ulonglong)uVar13 >> 0x20);
  iVar2 = (int)uVar13;
  pppuVar9[-1] = ppuVar12;
  pppuVar9[-2] = (undefined1 **)pppuVar8;
  pppuVar9[-3] = extraout_r1;
  pppuVar9[-4] = ppuVar3;
  pppuVar8 = pppuVar9 + -0x3a;
  if (iVar2 == 0) {
    uVar1 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar1,0x2cbf6854,uVar11);
    iVar2 = FUN_0ca47eb0(2);
    ppuVar3 = pppuVar9[-4];
    ppuVar12 = pppuVar9[-3];
    pppuVar8 = (undefined1 ***)pppuVar9[-2];
    ppuVar10 = pppuVar9[-1];
    goto code_r0x0ca47a88;
  }
  FUN_0c31b4ac(*(undefined4 *)(iVar2 + 0x148),pppuVar9 + -0x3a,uVar11);
  if (*(char *)(pppuVar9 + -0x3a) == '#') {
    if (*(char *)((int)pppuVar9 + -0xe7) == ' ') {
      pppuVar8 = (undefined1 ***)((int)pppuVar9 + -0xe7);
    }
    else if (*(char *)((int)pppuVar9 + -0xe6) == ' ') {
      pppuVar8 = (undefined1 ***)((int)pppuVar9 + -0xe6);
    }
    else if (*(char *)((int)pppuVar9 + -0xe5) == ' ') {
      pppuVar8 = (undefined1 ***)((int)pppuVar9 + -0xe5);
    }
    else if (*(char *)(pppuVar9 + -0x39) == ' ') {
      pppuVar8 = pppuVar9 + -0x39;
    }
    else if (*(char *)((int)pppuVar9 + -0xe3) == ' ') {
      pppuVar8 = (undefined1 ***)((int)pppuVar9 + -0xe3);
    }
    else if (*(char *)((int)pppuVar9 + -0xe2) == ' ') {
      pppuVar8 = (undefined1 ***)((int)pppuVar9 + -0xe2);
    }
    else if (*(char *)((int)pppuVar9 + -0xe1) == ' ') {
      pppuVar8 = (undefined1 ***)((int)pppuVar9 + -0xe1);
    }
    else if (*(char *)(pppuVar9 + -0x38) == ' ') {
      pppuVar8 = pppuVar9 + -0x38;
    }
    else if (*(char *)((int)pppuVar9 + -0xdf) == ' ') {
      pppuVar8 = (undefined1 ***)((int)pppuVar9 + -0xdf);
    }
    else if (*(char *)((int)pppuVar9 + -0xde) == ' ') {
      pppuVar8 = (undefined1 ***)((int)pppuVar9 + -0xde);
    }
    else if (*(char *)((int)pppuVar9 + -0xdd) == ' ') {
      pppuVar8 = (undefined1 ***)((int)pppuVar9 + -0xdd);
    }
    else if (*(char *)(pppuVar9 + -0x37) == ' ') {
      pppuVar8 = pppuVar9 + -0x37;
    }
    else if (*(char *)((int)pppuVar9 + -0xdb) == ' ') {
      pppuVar8 = (undefined1 ***)((int)pppuVar9 + -0xdb);
    }
    else {
      if (*(char *)((int)pppuVar9 + -0xda) != ' ') {
        UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x7c);
        pppuVar8 = (undefined1 ***)((int)pppuVar9 + -0xd9);
        goto joined_r0x0c31b98a;
      }
      pppuVar8 = (undefined1 ***)((int)pppuVar9 + -0xda);
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x7c);
joined_r0x0c31b98a:
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
    uVar11 = (*UNRECOVERED_JUMPTABLE)(iVar2,pppuVar8);
    return uVar11;
  }
  uVar11 = FUN_0ca47eb0(2);
  FUN_0ca47ba0(uVar11,0x2cbf6854,pppuVar8);
  uVar11 = FUN_0ca47eb0(2);
  uVar11 = FUN_0ca47a88(10,uVar11);
  return uVar11;
}


