// FUN_0c31bad0 @ 0xc31bad0  (thumb)

undefined4 FUN_0c31bad0(int param_1,char *param_2)

{
  undefined1 **ppuVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar7;
  undefined1 *unaff_r4;
  char *pcVar8;
  undefined1 **ppuVar9;
  undefined1 *unaff_r5;
  undefined1 **unaff_r7;
  undefined1 *in_lr;
  undefined1 *puVar10;
  undefined8 uVar11;
  undefined1 *puStack_108;
  undefined1 *puStack_104;
  undefined1 *apuStack_100 [54];
  undefined1 **ppuStack_28;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  
  ppuVar9 = (undefined1 **)&stack0xfffffff0;
  iVar5 = *(int *)(param_1 + 0xa4);
  if (iVar5 << 10 < 0) {
    if (*param_2 == '#') {
      if (param_2[1] == ' ') {
        param_2 = param_2 + 1;
      }
      else if (param_2[2] == ' ') {
        param_2 = param_2 + 2;
      }
      else if (param_2[3] == ' ') {
        param_2 = param_2 + 3;
      }
      else if (param_2[4] == ' ') {
        param_2 = param_2 + 4;
      }
      else if (param_2[5] == ' ') {
        param_2 = param_2 + 5;
      }
      else if (param_2[6] == ' ') {
        param_2 = param_2 + 6;
      }
      else if (param_2[7] == ' ') {
        param_2 = param_2 + 7;
      }
      else if (param_2[8] == ' ') {
        param_2 = param_2 + 8;
      }
      else if (param_2[9] == ' ') {
        param_2 = param_2 + 9;
      }
      else if (param_2[10] == ' ') {
        param_2 = param_2 + 10;
      }
      else if (param_2[0xb] == ' ') {
        param_2 = param_2 + 0xb;
      }
      else if (param_2[0xc] == ' ') {
        param_2 = param_2 + 0xc;
      }
      else if (param_2[0xd] == ' ') {
        param_2 = param_2 + 0xd;
      }
      else if (param_2[0xe] == ' ') {
        param_2 = param_2 + 0xe;
      }
      else {
        param_2 = param_2 + 0xf;
      }
    }
    if (*(code **)(param_1 + 0x7c) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31baf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(param_1 + 0x7c))(param_1,param_2);
      return uVar3;
    }
    uVar3 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar3,0x2cbf6854,param_2);
    iVar5 = FUN_0ca47eb0(2);
    ppuVar9 = unaff_r7;
code_r0x0ca47a88:
    *(undefined1 **)((int)register0x00000054 + -4) = in_lr;
    *(undefined1 ***)((int)register0x00000054 + -8) = ppuVar9;
    *(undefined1 **)((int)register0x00000054 + -0xc) = unaff_r5;
    *(undefined1 **)((int)register0x00000054 + -0x10) = unaff_r4;
    uVar3 = 10;
    FUN_0ca47e70(iVar5);
    *(undefined1 *)((int)register0x00000054 + -0x11) = 10;
    iVar4 = FUN_0ca4773c((undefined1 *)((int)register0x00000054 + -0x11),1,iVar5);
    if ((iVar4 < 1) ||
       (((int)((uint)*(byte *)(iVar5 + 0x7e) << 0x1d) < 0 &&
        (iVar4 = FUN_0ca47954(iVar5), iVar4 < 0)))) {
      uVar3 = 0xffffffff;
    }
    FUN_0ca47e80(iVar5);
    return uVar3;
  }
  in_lr = (undefined1 *)0xc31bbab;
  uVar11 = FUN_0c31bab8();
  pcVar8 = (char *)((ulonglong)uVar11 >> 0x20);
  iVar4 = (int)uVar11;
  puStack_20 = *(undefined1 **)(iVar5 + 4);
  iVar5 = *(int *)(iVar4 + 0xa4);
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
      uVar3 = (**(code **)(iVar4 + 0x7c))(iVar4,pcVar8);
      return uVar3;
    }
    uVar3 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar3,0x2cbf6854,pcVar8);
    iVar5 = FUN_0ca47eb0(2);
    register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
    unaff_r4 = puStack_20;
    goto code_r0x0ca47a88;
  }
  uVar3 = 0xc31bc8b;
  uVar11 = FUN_0c31bab8();
  puVar10 = (undefined1 *)uVar11;
  ppuVar9 = apuStack_100;
  unaff_r4 = *(undefined1 **)(iVar5 + 4);
  ppuStack_28 = &puStack_20;
  uStack_24 = uVar3;
  if (puVar10 != (undefined1 *)0x0) {
    FUN_0c31b4ac(*(undefined4 *)(puVar10 + 0x148),apuStack_100,(int)((ulonglong)uVar11 >> 0x20));
    FUN_0c31bab8(puVar10);
    unaff_r4 = puVar10;
  }
  puVar10 = (undefined1 *)0xc31bcb1;
  uVar11 = FUN_0c31ba7c();
  UNRECOVERED_JUMPTABLE = (code *)(*(int *)((int)uVar11 + 0xa4) << 0xb);
  ppuVar1 = apuStack_100;
  if (-1 < (int)UNRECOVERED_JUMPTABLE) {
    ppuVar9 = &puStack_108;
    in_lr = (undefined1 *)0xc31bcc5;
    puStack_108 = (undefined1 *)apuStack_100;
    puStack_104 = puVar10;
    uVar11 = FUN_0c31bc90();
    pcVar8 = (char *)((ulonglong)uVar11 >> 0x20);
    iVar5 = (int)uVar11;
    uVar6 = *(uint *)(iVar5 + 0xa0) & 0x8000;
    if (*(int *)(iVar5 + 0xa4) << 0xb < 0) {
      if ((uVar6 == 0) || (uVar6 = *(uint *)(iVar5 + 0x148), uVar6 == 0)) {
        pcVar7 = pcVar8;
        if (iVar5 != 0) {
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
          UNRECOVERED_JUMPTABLE = *(code **)(iVar5 + 0x7c);
          if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar3 = (*UNRECOVERED_JUMPTABLE)(iVar5,pcVar7);
            return uVar3;
          }
        }
        uVar3 = FUN_0ca47eb0(2,pcVar8,uVar6,UNRECOVERED_JUMPTABLE);
        FUN_0ca47ba0(uVar3,0x2cbf6854,pcVar7);
        iVar5 = FUN_0ca47eb0(2);
        register0x00000054 = (BADSPACEBASE *)&puStack_108;
        goto code_r0x0ca47a88;
      }
    }
    else {
      if ((uVar6 == 0) || (*(int *)(iVar5 + 0x148) == 0)) {
        FUN_0c31bab8(iVar5,pcVar8);
      }
      uVar11 = FUN_0c31bc90();
    }
    ppuVar1 = &puStack_108;
    puVar10 = in_lr;
  }
  register0x00000054 = (BADSPACEBASE *)ppuVar1;
  uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
  iVar5 = (int)uVar11;
  *(undefined1 **)((int)register0x00000054 + -4) = puVar10;
  *(undefined1 ***)((int)register0x00000054 + -8) = ppuVar9;
  *(undefined1 **)((int)register0x00000054 + -0xc) = unaff_r5;
  *(undefined1 **)((int)register0x00000054 + -0x10) = unaff_r4;
  ppuVar9 = (undefined1 **)((int)register0x00000054 + -0xe8);
  if (iVar5 == 0) {
    uVar2 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar2,0x2cbf6854,uVar3);
    iVar5 = FUN_0ca47eb0(2);
    unaff_r4 = *(undefined1 **)((int)register0x00000054 + -0x10);
    unaff_r5 = *(undefined1 **)((int)register0x00000054 + -0xc);
    ppuVar9 = *(undefined1 ***)((int)register0x00000054 + -8);
    in_lr = *(undefined1 **)((int)register0x00000054 + -4);
    goto code_r0x0ca47a88;
  }
  FUN_0c31b4ac(*(undefined4 *)(iVar5 + 0x148),(undefined1 **)((int)register0x00000054 + -0xe8),uVar3
              );
  if (*(char *)((int)register0x00000054 + -0xe8) == '#') {
    if (*(char *)((int)register0x00000054 + -0xe7) == ' ') {
      ppuVar9 = (undefined1 **)((int)register0x00000054 + -0xe7);
    }
    else if (*(char *)((int)register0x00000054 + -0xe6) == ' ') {
      ppuVar9 = (undefined1 **)((int)register0x00000054 + -0xe6);
    }
    else if (*(char *)((int)register0x00000054 + -0xe5) == ' ') {
      ppuVar9 = (undefined1 **)((int)register0x00000054 + -0xe5);
    }
    else if (*(char *)((int)register0x00000054 + -0xe4) == ' ') {
      ppuVar9 = (undefined1 **)((int)register0x00000054 + -0xe4);
    }
    else if (*(char *)((int)register0x00000054 + -0xe3) == ' ') {
      ppuVar9 = (undefined1 **)((int)register0x00000054 + -0xe3);
    }
    else if (*(char *)((int)register0x00000054 + -0xe2) == ' ') {
      ppuVar9 = (undefined1 **)((int)register0x00000054 + -0xe2);
    }
    else if (*(char *)((int)register0x00000054 + -0xe1) == ' ') {
      ppuVar9 = (undefined1 **)((int)register0x00000054 + -0xe1);
    }
    else if (*(char *)((int)register0x00000054 + -0xe0) == ' ') {
      ppuVar9 = (undefined1 **)((int)register0x00000054 + -0xe0);
    }
    else if (*(char *)((int)register0x00000054 + -0xdf) == ' ') {
      ppuVar9 = (undefined1 **)((int)register0x00000054 + -0xdf);
    }
    else if (*(char *)((int)register0x00000054 + -0xde) == ' ') {
      ppuVar9 = (undefined1 **)((int)register0x00000054 + -0xde);
    }
    else if (*(char *)((int)register0x00000054 + -0xdd) == ' ') {
      ppuVar9 = (undefined1 **)((int)register0x00000054 + -0xdd);
    }
    else if (*(char *)((int)register0x00000054 + -0xdc) == ' ') {
      ppuVar9 = (undefined1 **)((int)register0x00000054 + -0xdc);
    }
    else if (*(char *)((int)register0x00000054 + -0xdb) == ' ') {
      ppuVar9 = (undefined1 **)((int)register0x00000054 + -0xdb);
    }
    else {
      if (*(char *)((int)register0x00000054 + -0xda) != ' ') {
        UNRECOVERED_JUMPTABLE = *(code **)(iVar5 + 0x7c);
        ppuVar9 = (undefined1 **)((int)register0x00000054 + -0xd9);
        goto joined_r0x0c31b98a;
      }
      ppuVar9 = (undefined1 **)((int)register0x00000054 + -0xda);
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(iVar5 + 0x7c);
joined_r0x0c31b98a:
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    uVar3 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar3,0x2cbf6854,ppuVar9);
    uVar3 = FUN_0ca47eb0(2);
    uVar3 = FUN_0ca47a88(10,uVar3);
    return uVar3;
  }
  uVar3 = (*UNRECOVERED_JUMPTABLE)(iVar5,ppuVar9);
  return uVar3;
}


