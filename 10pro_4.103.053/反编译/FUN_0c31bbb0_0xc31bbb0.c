// FUN_0c31bbb0 @ 0xc31bbb0  (thumb)

undefined4 FUN_0c31bbb0(int param_1,char *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar7;
  undefined1 *unaff_r4;
  undefined1 **ppuVar8;
  undefined1 *unaff_r5;
  undefined1 **unaff_r7;
  undefined1 *in_lr;
  undefined1 *puVar9;
  undefined8 uVar10;
  undefined1 auStack_109 [5];
  undefined1 *puStack_f8;
  undefined1 *puStack_f4;
  undefined1 *apuStack_f0 [54];
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  iVar5 = *(int *)(param_1 + 0xa4);
  if (iVar5 << 9 < 0) {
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
                    /* WARNING: Could not recover jumptable at 0x0c31bbd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(param_1 + 0x7c))(param_1,param_2);
      return uVar2;
    }
    uVar2 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar2,0x2cbf6854,param_2);
    iVar5 = FUN_0ca47eb0(2);
code_r0x0ca47a88:
    *(undefined1 **)((int)register0x00000054 + -4) = in_lr;
    *(undefined1 ***)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined1 **)((int)register0x00000054 + -0xc) = unaff_r5;
    *(undefined1 **)((int)register0x00000054 + -0x10) = unaff_r4;
    uVar2 = 10;
    FUN_0ca47e70(iVar5);
    *(undefined1 *)((int)register0x00000054 + -0x11) = 10;
    iVar3 = FUN_0ca4773c((undefined1 *)((int)register0x00000054 + -0x11),1,iVar5);
    if ((iVar3 < 1) ||
       (((int)((uint)*(byte *)(iVar5 + 0x7e) << 0x1d) < 0 &&
        (iVar3 = FUN_0ca47954(iVar5), iVar3 < 0)))) {
      uVar2 = 0xffffffff;
    }
    FUN_0ca47e80(iVar5);
    return uVar2;
  }
  uVar2 = 0xc31bc8b;
  uVar10 = FUN_0c31bab8();
  puVar9 = (undefined1 *)uVar10;
  unaff_r7 = apuStack_f0;
  unaff_r4 = *(undefined1 **)(iVar5 + 4);
  puStack_18 = &stack0xfffffff0;
  uStack_14 = uVar2;
  if (puVar9 != (undefined1 *)0x0) {
    FUN_0c31b4ac(*(undefined4 *)(puVar9 + 0x148),apuStack_f0,(int)((ulonglong)uVar10 >> 0x20));
    FUN_0c31bab8(puVar9);
    unaff_r4 = puVar9;
  }
  puVar9 = (undefined1 *)0xc31bcb1;
  uVar10 = FUN_0c31ba7c();
  UNRECOVERED_JUMPTABLE = (code *)(*(int *)((int)uVar10 + 0xa4) << 0xb);
  ppuVar8 = apuStack_f0;
  if (-1 < (int)UNRECOVERED_JUMPTABLE) {
    unaff_r7 = &puStack_f8;
    in_lr = (undefined1 *)0xc31bcc5;
    puStack_f8 = (undefined1 *)apuStack_f0;
    puStack_f4 = puVar9;
    uVar10 = FUN_0c31bc90();
    pcVar4 = (char *)((ulonglong)uVar10 >> 0x20);
    iVar5 = (int)uVar10;
    uVar6 = *(uint *)(iVar5 + 0xa0) & 0x8000;
    if (*(int *)(iVar5 + 0xa4) << 0xb < 0) {
      if ((uVar6 == 0) || (uVar6 = *(uint *)(iVar5 + 0x148), uVar6 == 0)) {
        pcVar7 = pcVar4;
        if (iVar5 != 0) {
          if (*pcVar4 == '#') {
            if (pcVar4[1] == ' ') {
              pcVar7 = pcVar4 + 1;
            }
            else if (pcVar4[2] == ' ') {
              pcVar7 = pcVar4 + 2;
            }
            else if (pcVar4[3] == ' ') {
              pcVar7 = pcVar4 + 3;
            }
            else if (pcVar4[4] == ' ') {
              pcVar7 = pcVar4 + 4;
            }
            else if (pcVar4[5] == ' ') {
              pcVar7 = pcVar4 + 5;
            }
            else if (pcVar4[6] == ' ') {
              pcVar7 = pcVar4 + 6;
            }
            else if (pcVar4[7] == ' ') {
              pcVar7 = pcVar4 + 7;
            }
            else if (pcVar4[8] == ' ') {
              pcVar7 = pcVar4 + 8;
            }
            else if (pcVar4[9] == ' ') {
              pcVar7 = pcVar4 + 9;
            }
            else if (pcVar4[10] == ' ') {
              pcVar7 = pcVar4 + 10;
            }
            else if (pcVar4[0xb] == ' ') {
              pcVar7 = pcVar4 + 0xb;
            }
            else if (pcVar4[0xc] == ' ') {
              pcVar7 = pcVar4 + 0xc;
            }
            else if (pcVar4[0xd] == ' ') {
              pcVar7 = pcVar4 + 0xd;
            }
            else if (pcVar4[0xe] == ' ') {
              pcVar7 = pcVar4 + 0xe;
            }
            else {
              pcVar7 = pcVar4 + 0xf;
            }
          }
          UNRECOVERED_JUMPTABLE = *(code **)(iVar5 + 0x7c);
          if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar2 = (*UNRECOVERED_JUMPTABLE)(iVar5,pcVar7);
            return uVar2;
          }
        }
        uVar2 = FUN_0ca47eb0(2,pcVar4,uVar6,UNRECOVERED_JUMPTABLE);
        FUN_0ca47ba0(uVar2,0x2cbf6854,pcVar7);
        iVar5 = FUN_0ca47eb0(2);
        register0x00000054 = (BADSPACEBASE *)&puStack_f8;
        goto code_r0x0ca47a88;
      }
    }
    else {
      if ((uVar6 == 0) || (*(int *)(iVar5 + 0x148) == 0)) {
        FUN_0c31bab8(iVar5,pcVar4);
      }
      uVar10 = FUN_0c31bc90();
    }
    ppuVar8 = &puStack_f8;
    puVar9 = in_lr;
  }
  register0x00000054 = (BADSPACEBASE *)ppuVar8;
  uVar2 = (undefined4)((ulonglong)uVar10 >> 0x20);
  iVar5 = (int)uVar10;
  *(undefined1 **)((int)register0x00000054 + -4) = puVar9;
  *(undefined1 ***)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined1 **)((int)register0x00000054 + -0xc) = unaff_r5;
  *(undefined1 **)((int)register0x00000054 + -0x10) = unaff_r4;
  ppuVar8 = (undefined1 **)((int)register0x00000054 + -0xe8);
  if (iVar5 == 0) {
    uVar1 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar1,0x2cbf6854,uVar2);
    iVar5 = FUN_0ca47eb0(2);
    unaff_r4 = *(undefined1 **)((int)register0x00000054 + -0x10);
    unaff_r5 = *(undefined1 **)((int)register0x00000054 + -0xc);
    unaff_r7 = *(undefined1 ***)((int)register0x00000054 + -8);
    in_lr = *(undefined1 **)((int)register0x00000054 + -4);
    goto code_r0x0ca47a88;
  }
  FUN_0c31b4ac(*(undefined4 *)(iVar5 + 0x148),(undefined1 **)((int)register0x00000054 + -0xe8),uVar2
              );
  if (*(char *)((int)register0x00000054 + -0xe8) == '#') {
    if (*(char *)((int)register0x00000054 + -0xe7) == ' ') {
      ppuVar8 = (undefined1 **)((int)register0x00000054 + -0xe7);
    }
    else if (*(char *)((int)register0x00000054 + -0xe6) == ' ') {
      ppuVar8 = (undefined1 **)((int)register0x00000054 + -0xe6);
    }
    else if (*(char *)((int)register0x00000054 + -0xe5) == ' ') {
      ppuVar8 = (undefined1 **)((int)register0x00000054 + -0xe5);
    }
    else if (*(char *)((int)register0x00000054 + -0xe4) == ' ') {
      ppuVar8 = (undefined1 **)((int)register0x00000054 + -0xe4);
    }
    else if (*(char *)((int)register0x00000054 + -0xe3) == ' ') {
      ppuVar8 = (undefined1 **)((int)register0x00000054 + -0xe3);
    }
    else if (*(char *)((int)register0x00000054 + -0xe2) == ' ') {
      ppuVar8 = (undefined1 **)((int)register0x00000054 + -0xe2);
    }
    else if (*(char *)((int)register0x00000054 + -0xe1) == ' ') {
      ppuVar8 = (undefined1 **)((int)register0x00000054 + -0xe1);
    }
    else if (*(char *)((int)register0x00000054 + -0xe0) == ' ') {
      ppuVar8 = (undefined1 **)((int)register0x00000054 + -0xe0);
    }
    else if (*(char *)((int)register0x00000054 + -0xdf) == ' ') {
      ppuVar8 = (undefined1 **)((int)register0x00000054 + -0xdf);
    }
    else if (*(char *)((int)register0x00000054 + -0xde) == ' ') {
      ppuVar8 = (undefined1 **)((int)register0x00000054 + -0xde);
    }
    else if (*(char *)((int)register0x00000054 + -0xdd) == ' ') {
      ppuVar8 = (undefined1 **)((int)register0x00000054 + -0xdd);
    }
    else if (*(char *)((int)register0x00000054 + -0xdc) == ' ') {
      ppuVar8 = (undefined1 **)((int)register0x00000054 + -0xdc);
    }
    else if (*(char *)((int)register0x00000054 + -0xdb) == ' ') {
      ppuVar8 = (undefined1 **)((int)register0x00000054 + -0xdb);
    }
    else {
      if (*(char *)((int)register0x00000054 + -0xda) != ' ') {
        UNRECOVERED_JUMPTABLE = *(code **)(iVar5 + 0x7c);
        ppuVar8 = (undefined1 **)((int)register0x00000054 + -0xd9);
        goto joined_r0x0c31b98a;
      }
      ppuVar8 = (undefined1 **)((int)register0x00000054 + -0xda);
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(iVar5 + 0x7c);
joined_r0x0c31b98a:
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    uVar2 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar2,0x2cbf6854,ppuVar8);
    uVar2 = FUN_0ca47eb0(2);
    uVar2 = FUN_0ca47a88(10,uVar2);
    return uVar2;
  }
  uVar2 = (*UNRECOVERED_JUMPTABLE)(iVar5,ppuVar8);
  return uVar2;
}


