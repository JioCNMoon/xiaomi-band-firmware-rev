// FUN_0c32830c @ 0xc32830c  (thumb)

undefined4 * FUN_0c32830c(undefined4 *param_1,uint param_2,undefined4 *param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 *puVar8;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *puVar9;
  char *pcVar10;
  undefined1 *unaff_r4;
  undefined1 **ppuVar11;
  undefined1 *unaff_r5;
  int iVar12;
  undefined1 **unaff_r7;
  undefined1 *puVar13;
  undefined1 *in_lr;
  undefined8 uVar14;
  undefined1 auStack_109 [17];
  undefined1 *puStack_f8;
  undefined1 *puStack_f4;
  undefined1 *apuStack_f0 [49];
  undefined4 *puStack_2c;
  
  if (param_1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  if (param_2 < 4) {
    if ((int)param_4 < 1) {
      param_1[0x9a] = param_2;
      if (param_4 == 0) {
        return param_1;
      }
      iVar12 = param_1[0x9b];
      puVar8 = (undefined4 *)param_1[0x9c];
      if (puVar8 == (undefined4 *)0x0) {
        if (param_2 == 0) {
LAB_0c328478:
          param_1[0x9b] = param_2;
          return param_1;
        }
        param_4 = 0x12;
        param_3 = (undefined4 *)0x2cd9ed80;
LAB_0c328488:
        puVar5 = (undefined4 *)FUN_0c31c03c(param_1,param_4 * 5);
LAB_0c328494:
        if (puVar5 != (undefined4 *)0x0) {
          iVar12 = 0;
          goto LAB_0c328356;
        }
LAB_0c328446:
        puVar9 = (undefined4 *)0x0;
        param_1[0x9b] = 0;
        puVar8 = (undefined4 *)param_1[0x9c];
        if ((undefined4 *)param_1[0x9c] == (undefined4 *)0x0) {
          return puVar5;
        }
      }
      else {
        param_4 = 0x12;
        param_3 = (undefined4 *)0x2cd9ed80;
LAB_0c32833e:
        if (0x33333333 < param_4 + iVar12) goto LAB_0c328460;
        if (param_2 == 0) {
          puVar5 = puVar8;
          if (iVar12 != 0) goto LAB_0c328356;
          param_1[0x9b] = 0;
          puVar9 = (undefined4 *)0x0;
        }
        else {
          puVar5 = (undefined4 *)FUN_0c31c03c(param_1,(param_4 + iVar12) * 5);
          if (iVar12 == 0) goto LAB_0c328494;
          func_0x0c595e30(puVar5,param_1[0x9c],iVar12 * 5);
LAB_0c328356:
          puStack_2c = (undefined4 *)((int)param_3 + param_4 * 5);
          do {
            puVar8 = puVar5;
            if (iVar12 != 0) {
              puVar8 = (undefined4 *)(iVar12 * 5 + (int)puVar5);
              puVar9 = puVar5;
              do {
                iVar3 = FUN_0ca4ed90(puVar9,param_3,4);
                if (iVar3 == 0) {
                  *(char *)(puVar9 + 1) = (char)param_2;
                  goto LAB_0c328388;
                }
                puVar9 = (undefined4 *)((int)puVar9 + 5);
              } while (puVar8 != puVar9);
            }
            if (param_2 != 0) {
              iVar12 = iVar12 + 1;
              *puVar8 = *param_3;
              *(char *)(puVar8 + 1) = (char)param_2;
            }
LAB_0c328388:
            param_3 = (undefined4 *)((int)param_3 + 5);
          } while (puStack_2c != param_3);
          if (iVar12 == 0) {
            puVar8 = (undefined4 *)param_1[0x9c];
          }
          else {
            puVar4 = (undefined4 *)0x0;
            puVar8 = puVar5;
            puVar9 = puVar5;
            do {
              if (*(char *)(puVar9 + 1) != '\0') {
                if (puVar9 != puVar8) {
                  *puVar8 = *puVar9;
                  *(undefined1 *)(puVar8 + 1) = *(undefined1 *)(puVar9 + 1);
                }
                puVar8 = (undefined4 *)((int)puVar8 + 5);
                puVar4 = (undefined4 *)((int)puVar4 + 1);
              }
              puVar9 = (undefined4 *)((int)puVar9 + 5);
            } while (puVar9 != (undefined4 *)((int)puVar5 + iVar12 * 5));
            puVar8 = (undefined4 *)param_1[0x9c];
            if (puVar4 != (undefined4 *)0x0) {
              param_1[0x9b] = puVar4;
              if (puVar8 == puVar5) {
                return puVar4;
              }
              puVar9 = puVar5;
              if (puVar8 == (undefined4 *)0x0) goto LAB_0c3283d2;
              goto LAB_0c328456;
            }
          }
          if (puVar8 != puVar5) {
            puVar5 = (undefined4 *)FUN_0c31c09c(param_1,puVar5);
            goto LAB_0c328446;
          }
          puVar9 = (undefined4 *)0x0;
          param_1[0x9b] = 0;
          puVar8 = puVar5;
        }
      }
LAB_0c328456:
      puVar4 = (undefined4 *)FUN_0c31c09c(param_1,puVar8);
LAB_0c3283d2:
      param_1[0x9c] = puVar9;
      return puVar4;
    }
    if (param_3 == (undefined4 *)0x0) {
      pcVar6 = (char *)0x2cbf7c6c;
    }
    else {
      iVar12 = param_1[0x9b];
      puVar8 = (undefined4 *)param_1[0x9c];
      if (puVar8 != (undefined4 *)0x0) goto LAB_0c32833e;
      if (param_4 < 0x33333334) {
        if (param_2 == 0) goto LAB_0c328478;
        goto LAB_0c328488;
      }
LAB_0c328460:
      pcVar6 = (char *)0x2cbf7c98;
    }
  }
  else {
    pcVar6 = (char *)0x2cbf7c40;
  }
  iVar12 = param_1[0x29];
  if (iVar12 << 9 < 0) {
    if (*pcVar6 == '#') {
      if (pcVar6[1] == ' ') {
        pcVar6 = pcVar6 + 1;
      }
      else if (pcVar6[2] == ' ') {
        pcVar6 = pcVar6 + 2;
      }
      else if (pcVar6[3] == ' ') {
        pcVar6 = pcVar6 + 3;
      }
      else if (pcVar6[4] == ' ') {
        pcVar6 = pcVar6 + 4;
      }
      else if (pcVar6[5] == ' ') {
        pcVar6 = pcVar6 + 5;
      }
      else if (pcVar6[6] == ' ') {
        pcVar6 = pcVar6 + 6;
      }
      else if (pcVar6[7] == ' ') {
        pcVar6 = pcVar6 + 7;
      }
      else if (pcVar6[8] == ' ') {
        pcVar6 = pcVar6 + 8;
      }
      else if (pcVar6[9] == ' ') {
        pcVar6 = pcVar6 + 9;
      }
      else if (pcVar6[10] == ' ') {
        pcVar6 = pcVar6 + 10;
      }
      else if (pcVar6[0xb] == ' ') {
        pcVar6 = pcVar6 + 0xb;
      }
      else if (pcVar6[0xc] == ' ') {
        pcVar6 = pcVar6 + 0xc;
      }
      else if (pcVar6[0xd] == ' ') {
        pcVar6 = pcVar6 + 0xd;
      }
      else if (pcVar6[0xe] == ' ') {
        pcVar6 = pcVar6 + 0xe;
      }
      else {
        pcVar6 = pcVar6 + 0xf;
      }
    }
    if ((code *)param_1[0x1f] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31bbd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar8 = (undefined4 *)(*(code *)param_1[0x1f])(param_1,pcVar6);
      return puVar8;
    }
    uVar2 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar2,0x2cbf6854,pcVar6);
    iVar12 = FUN_0ca47eb0(2);
code_r0x0ca47a88:
    *(undefined1 **)((int)register0x00000054 + -4) = in_lr;
    *(undefined1 ***)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined1 **)((int)register0x00000054 + -0xc) = unaff_r5;
    *(undefined1 **)((int)register0x00000054 + -0x10) = unaff_r4;
    puVar8 = (undefined4 *)0xa;
    FUN_0ca47e70(iVar12);
    *(undefined1 *)((int)register0x00000054 + -0x11) = 10;
    iVar3 = FUN_0ca4773c((undefined1 *)((int)register0x00000054 + -0x11),1,iVar12);
    if ((iVar3 < 1) ||
       (((int)((uint)*(byte *)(iVar12 + 0x7e) << 0x1d) < 0 &&
        (iVar3 = FUN_0ca47954(iVar12), iVar3 < 0)))) {
      puVar8 = (undefined4 *)0xffffffff;
    }
    FUN_0ca47e80(iVar12);
    return puVar8;
  }
  uVar14 = FUN_0c31bab8();
  puVar13 = (undefined1 *)uVar14;
  unaff_r7 = apuStack_f0;
  unaff_r4 = *(undefined1 **)(iVar12 + 4);
  if (puVar13 != (undefined1 *)0x0) {
    FUN_0c31b4ac(*(undefined4 *)(puVar13 + 0x148),apuStack_f0,(int)((ulonglong)uVar14 >> 0x20));
    FUN_0c31bab8(puVar13);
    unaff_r4 = puVar13;
  }
  puVar13 = (undefined1 *)0xc31bcb1;
  uVar14 = FUN_0c31ba7c();
  UNRECOVERED_JUMPTABLE = (code *)(*(int *)((int)uVar14 + 0xa4) << 0xb);
  ppuVar11 = apuStack_f0;
  if (-1 < (int)UNRECOVERED_JUMPTABLE) {
    unaff_r7 = &puStack_f8;
    in_lr = (undefined1 *)0xc31bcc5;
    puStack_f8 = (undefined1 *)apuStack_f0;
    puStack_f4 = puVar13;
    uVar14 = FUN_0c31bc90();
    pcVar6 = (char *)((ulonglong)uVar14 >> 0x20);
    iVar12 = (int)uVar14;
    uVar7 = *(uint *)(iVar12 + 0xa0) & 0x8000;
    if (*(int *)(iVar12 + 0xa4) << 0xb < 0) {
      if ((uVar7 == 0) || (uVar7 = *(uint *)(iVar12 + 0x148), uVar7 == 0)) {
        pcVar10 = pcVar6;
        if (iVar12 != 0) {
          if (*pcVar6 == '#') {
            if (pcVar6[1] == ' ') {
              pcVar10 = pcVar6 + 1;
            }
            else if (pcVar6[2] == ' ') {
              pcVar10 = pcVar6 + 2;
            }
            else if (pcVar6[3] == ' ') {
              pcVar10 = pcVar6 + 3;
            }
            else if (pcVar6[4] == ' ') {
              pcVar10 = pcVar6 + 4;
            }
            else if (pcVar6[5] == ' ') {
              pcVar10 = pcVar6 + 5;
            }
            else if (pcVar6[6] == ' ') {
              pcVar10 = pcVar6 + 6;
            }
            else if (pcVar6[7] == ' ') {
              pcVar10 = pcVar6 + 7;
            }
            else if (pcVar6[8] == ' ') {
              pcVar10 = pcVar6 + 8;
            }
            else if (pcVar6[9] == ' ') {
              pcVar10 = pcVar6 + 9;
            }
            else if (pcVar6[10] == ' ') {
              pcVar10 = pcVar6 + 10;
            }
            else if (pcVar6[0xb] == ' ') {
              pcVar10 = pcVar6 + 0xb;
            }
            else if (pcVar6[0xc] == ' ') {
              pcVar10 = pcVar6 + 0xc;
            }
            else if (pcVar6[0xd] == ' ') {
              pcVar10 = pcVar6 + 0xd;
            }
            else if (pcVar6[0xe] == ' ') {
              pcVar10 = pcVar6 + 0xe;
            }
            else {
              pcVar10 = pcVar6 + 0xf;
            }
          }
          UNRECOVERED_JUMPTABLE = *(code **)(iVar12 + 0x7c);
          if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            puVar8 = (undefined4 *)(*UNRECOVERED_JUMPTABLE)(iVar12,pcVar10);
            return puVar8;
          }
        }
        uVar2 = FUN_0ca47eb0(2,pcVar6,uVar7,UNRECOVERED_JUMPTABLE);
        FUN_0ca47ba0(uVar2,0x2cbf6854,pcVar10);
        iVar12 = FUN_0ca47eb0(2);
        register0x00000054 = (BADSPACEBASE *)&puStack_f8;
        goto code_r0x0ca47a88;
      }
    }
    else {
      if ((uVar7 == 0) || (*(int *)(iVar12 + 0x148) == 0)) {
        FUN_0c31bab8(iVar12,pcVar6);
      }
      uVar14 = FUN_0c31bc90();
    }
    ppuVar11 = &puStack_f8;
    puVar13 = in_lr;
  }
  register0x00000054 = (BADSPACEBASE *)ppuVar11;
  uVar2 = (undefined4)((ulonglong)uVar14 >> 0x20);
  iVar12 = (int)uVar14;
  *(undefined1 **)((int)register0x00000054 + -4) = puVar13;
  *(undefined1 ***)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined1 **)((int)register0x00000054 + -0xc) = unaff_r5;
  *(undefined1 **)((int)register0x00000054 + -0x10) = unaff_r4;
  ppuVar11 = (undefined1 **)((int)register0x00000054 + -0xe8);
  if (iVar12 == 0) {
    uVar1 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar1,0x2cbf6854,uVar2);
    iVar12 = FUN_0ca47eb0(2);
    unaff_r4 = *(undefined1 **)((int)register0x00000054 + -0x10);
    unaff_r5 = *(undefined1 **)((int)register0x00000054 + -0xc);
    unaff_r7 = *(undefined1 ***)((int)register0x00000054 + -8);
    in_lr = *(undefined1 **)((int)register0x00000054 + -4);
    goto code_r0x0ca47a88;
  }
  FUN_0c31b4ac(*(undefined4 *)(iVar12 + 0x148),(undefined1 **)((int)register0x00000054 + -0xe8),
               uVar2);
  if (*(char *)((int)register0x00000054 + -0xe8) == '#') {
    if (*(char *)((int)register0x00000054 + -0xe7) == ' ') {
      ppuVar11 = (undefined1 **)((int)register0x00000054 + -0xe7);
    }
    else if (*(char *)((int)register0x00000054 + -0xe6) == ' ') {
      ppuVar11 = (undefined1 **)((int)register0x00000054 + -0xe6);
    }
    else if (*(char *)((int)register0x00000054 + -0xe5) == ' ') {
      ppuVar11 = (undefined1 **)((int)register0x00000054 + -0xe5);
    }
    else if (*(char *)((int)register0x00000054 + -0xe4) == ' ') {
      ppuVar11 = (undefined1 **)((int)register0x00000054 + -0xe4);
    }
    else if (*(char *)((int)register0x00000054 + -0xe3) == ' ') {
      ppuVar11 = (undefined1 **)((int)register0x00000054 + -0xe3);
    }
    else if (*(char *)((int)register0x00000054 + -0xe2) == ' ') {
      ppuVar11 = (undefined1 **)((int)register0x00000054 + -0xe2);
    }
    else if (*(char *)((int)register0x00000054 + -0xe1) == ' ') {
      ppuVar11 = (undefined1 **)((int)register0x00000054 + -0xe1);
    }
    else if (*(char *)((int)register0x00000054 + -0xe0) == ' ') {
      ppuVar11 = (undefined1 **)((int)register0x00000054 + -0xe0);
    }
    else if (*(char *)((int)register0x00000054 + -0xdf) == ' ') {
      ppuVar11 = (undefined1 **)((int)register0x00000054 + -0xdf);
    }
    else if (*(char *)((int)register0x00000054 + -0xde) == ' ') {
      ppuVar11 = (undefined1 **)((int)register0x00000054 + -0xde);
    }
    else if (*(char *)((int)register0x00000054 + -0xdd) == ' ') {
      ppuVar11 = (undefined1 **)((int)register0x00000054 + -0xdd);
    }
    else if (*(char *)((int)register0x00000054 + -0xdc) == ' ') {
      ppuVar11 = (undefined1 **)((int)register0x00000054 + -0xdc);
    }
    else if (*(char *)((int)register0x00000054 + -0xdb) == ' ') {
      ppuVar11 = (undefined1 **)((int)register0x00000054 + -0xdb);
    }
    else {
      if (*(char *)((int)register0x00000054 + -0xda) != ' ') {
        UNRECOVERED_JUMPTABLE = *(code **)(iVar12 + 0x7c);
        ppuVar11 = (undefined1 **)((int)register0x00000054 + -0xd9);
        goto joined_r0x0c31b98a;
      }
      ppuVar11 = (undefined1 **)((int)register0x00000054 + -0xda);
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(iVar12 + 0x7c);
joined_r0x0c31b98a:
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
    puVar8 = (undefined4 *)(*UNRECOVERED_JUMPTABLE)(iVar12,ppuVar11);
    return puVar8;
  }
  uVar2 = FUN_0ca47eb0(2);
  FUN_0ca47ba0(uVar2,0x2cbf6854,ppuVar11);
  uVar2 = FUN_0ca47eb0(2);
  puVar8 = (undefined4 *)FUN_0ca47a88(10,uVar2);
  return puVar8;
}


