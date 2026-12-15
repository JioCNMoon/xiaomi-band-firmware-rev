// FUN_0c320306 @ 0xc320306  (thumb)

undefined8 FUN_0c320306(uint param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 extraout_r1;
  int iVar5;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar6;
  undefined4 uVar7;
  undefined1 *unaff_r4;
  undefined1 **ppuVar8;
  undefined1 *unaff_r5;
  int unaff_r6;
  undefined1 **unaff_r7;
  undefined1 *puVar9;
  undefined1 *in_lr;
  undefined8 uVar10;
  undefined1 auStack_109 [5];
  undefined1 *puStack_f8;
  undefined1 *puStack_f4;
  undefined1 *apuStack_f0 [54];
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  *(short *)(unaff_r4 + 0x34) = (short)param_1;
  *(undefined1 **)(unaff_r5 + param_3) = unaff_r4;
  *(char *)(unaff_r6 + 4) = (char)unaff_r4;
  unaff_r4[4] = (char)param_1;
  uVar4 = param_1;
  if (param_1 == 0) {
LAB_0c32033a:
    return CONCAT44(uVar4,param_1);
  }
  if (-1 < (int)(*(uint *)(param_1 + 0xa4) << 0x19)) {
    uVar4 = *(uint *)(param_1 + 0xa4) | 0x4000;
    *(uint *)(param_1 + 0xa4) = uVar4;
    *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) | 0x2001000;
    goto LAB_0c32033a;
  }
  iVar5 = *(int *)(param_1 + 0xa4);
  if (iVar5 << 9 < 0) {
    uVar7 = 0x2cbf708c;
    if (cRam2cbf708c == '#') {
      if (cRam2cbf708d == ' ') {
        uVar7 = 0x2cbf708d;
      }
      else if (cRam2cbf708e == ' ') {
        uVar7 = 0x2cbf708e;
      }
      else if (cRam2cbf708f == ' ') {
        uVar7 = 0x2cbf708f;
      }
      else if (cRam2cbf7090 == ' ') {
        uVar7 = 0x2cbf7090;
      }
      else if (cRam2cbf7091 == ' ') {
        uVar7 = 0x2cbf7091;
      }
      else if (cRam2cbf7092 == ' ') {
        uVar7 = 0x2cbf7092;
      }
      else if (cRam2cbf7093 == ' ') {
        uVar7 = 0x2cbf7093;
      }
      else if (cRam2cbf7094 == ' ') {
        uVar7 = 0x2cbf7094;
      }
      else if (cRam2cbf7095 == ' ') {
        uVar7 = 0x2cbf7095;
      }
      else if (cRam2cbf7096 == ' ') {
        uVar7 = 0x2cbf7096;
      }
      else if (cRam2cbf7097 == ' ') {
        uVar7 = 0x2cbf7097;
      }
      else if (cRam2cbf7098 == ' ') {
        uVar7 = 0x2cbf7098;
      }
      else if (cRam2cbf7099 == ' ') {
        uVar7 = 0x2cbf7099;
      }
      else if (cRam2cbf709a == ' ') {
        uVar7 = 0x2cbf709a;
      }
      else {
        uVar7 = 0x2cbf709b;
      }
    }
    if (*(code **)(param_1 + 0x7c) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31bbd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar10 = (**(code **)(param_1 + 0x7c))(param_1,uVar7);
      return uVar10;
    }
    uVar1 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar1,0x2cbf6854,uVar7);
    iVar5 = FUN_0ca47eb0(2);
code_r0x0ca47a88:
    *(undefined1 **)((int)register0x00000054 + -4) = in_lr;
    *(undefined1 ***)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined1 **)((int)register0x00000054 + -0xc) = unaff_r5;
    *(undefined1 **)((int)register0x00000054 + -0x10) = unaff_r4;
    uVar7 = 10;
    FUN_0ca47e70(iVar5);
    *(undefined1 *)((int)register0x00000054 + -0x11) = 10;
    iVar2 = FUN_0ca4773c((undefined1 *)((int)register0x00000054 + -0x11),1,iVar5);
    if ((iVar2 < 1) ||
       (((int)((uint)*(byte *)(iVar5 + 0x7e) << 0x1d) < 0 &&
        (iVar2 = FUN_0ca47954(iVar5), iVar2 < 0)))) {
      uVar7 = 0xffffffff;
    }
    FUN_0ca47e80(iVar5);
    return CONCAT44(extraout_r1,uVar7);
  }
  uVar7 = 0xc31bc8b;
  uVar10 = FUN_0c31bab8();
  puVar9 = (undefined1 *)uVar10;
  unaff_r7 = apuStack_f0;
  unaff_r4 = *(undefined1 **)(iVar5 + 4);
  puStack_18 = &stack0xfffffff0;
  uStack_14 = uVar7;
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
    pcVar3 = (char *)((ulonglong)uVar10 >> 0x20);
    iVar5 = (int)uVar10;
    uVar4 = *(uint *)(iVar5 + 0xa0) & 0x8000;
    if (*(int *)(iVar5 + 0xa4) << 0xb < 0) {
      if ((uVar4 == 0) || (uVar4 = *(uint *)(iVar5 + 0x148), uVar4 == 0)) {
        pcVar6 = pcVar3;
        if (iVar5 != 0) {
          if (*pcVar3 == '#') {
            if (pcVar3[1] == ' ') {
              pcVar6 = pcVar3 + 1;
            }
            else if (pcVar3[2] == ' ') {
              pcVar6 = pcVar3 + 2;
            }
            else if (pcVar3[3] == ' ') {
              pcVar6 = pcVar3 + 3;
            }
            else if (pcVar3[4] == ' ') {
              pcVar6 = pcVar3 + 4;
            }
            else if (pcVar3[5] == ' ') {
              pcVar6 = pcVar3 + 5;
            }
            else if (pcVar3[6] == ' ') {
              pcVar6 = pcVar3 + 6;
            }
            else if (pcVar3[7] == ' ') {
              pcVar6 = pcVar3 + 7;
            }
            else if (pcVar3[8] == ' ') {
              pcVar6 = pcVar3 + 8;
            }
            else if (pcVar3[9] == ' ') {
              pcVar6 = pcVar3 + 9;
            }
            else if (pcVar3[10] == ' ') {
              pcVar6 = pcVar3 + 10;
            }
            else if (pcVar3[0xb] == ' ') {
              pcVar6 = pcVar3 + 0xb;
            }
            else if (pcVar3[0xc] == ' ') {
              pcVar6 = pcVar3 + 0xc;
            }
            else if (pcVar3[0xd] == ' ') {
              pcVar6 = pcVar3 + 0xd;
            }
            else if (pcVar3[0xe] == ' ') {
              pcVar6 = pcVar3 + 0xe;
            }
            else {
              pcVar6 = pcVar3 + 0xf;
            }
          }
          UNRECOVERED_JUMPTABLE = *(code **)(iVar5 + 0x7c);
          if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar10 = (*UNRECOVERED_JUMPTABLE)(iVar5,pcVar6);
            return uVar10;
          }
        }
        uVar7 = FUN_0ca47eb0(2,pcVar3,uVar4,UNRECOVERED_JUMPTABLE);
        FUN_0ca47ba0(uVar7,0x2cbf6854,pcVar6);
        iVar5 = FUN_0ca47eb0(2);
        register0x00000054 = (BADSPACEBASE *)&puStack_f8;
        goto code_r0x0ca47a88;
      }
    }
    else {
      if ((uVar4 == 0) || (*(int *)(iVar5 + 0x148) == 0)) {
        FUN_0c31bab8(iVar5,pcVar3);
      }
      uVar10 = FUN_0c31bc90();
    }
    ppuVar8 = &puStack_f8;
    puVar9 = in_lr;
  }
  register0x00000054 = (BADSPACEBASE *)ppuVar8;
  uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
  iVar5 = (int)uVar10;
  *(undefined1 **)((int)register0x00000054 + -4) = puVar9;
  *(undefined1 ***)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined1 **)((int)register0x00000054 + -0xc) = unaff_r5;
  *(undefined1 **)((int)register0x00000054 + -0x10) = unaff_r4;
  ppuVar8 = (undefined1 **)((int)register0x00000054 + -0xe8);
  if (iVar5 == 0) {
    uVar1 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar1,0x2cbf6854,uVar7);
    iVar5 = FUN_0ca47eb0(2);
    unaff_r4 = *(undefined1 **)((int)register0x00000054 + -0x10);
    unaff_r5 = *(undefined1 **)((int)register0x00000054 + -0xc);
    unaff_r7 = *(undefined1 ***)((int)register0x00000054 + -8);
    in_lr = *(undefined1 **)((int)register0x00000054 + -4);
    goto code_r0x0ca47a88;
  }
  FUN_0c31b4ac(*(undefined4 *)(iVar5 + 0x148),(undefined1 **)((int)register0x00000054 + -0xe8),uVar7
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
    uVar7 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar7,0x2cbf6854,ppuVar8);
    uVar7 = FUN_0ca47eb0(2);
    uVar10 = FUN_0ca47a88(10,uVar7);
    return uVar10;
  }
  uVar10 = (*UNRECOVERED_JUMPTABLE)(iVar5,ppuVar8);
  return uVar10;
}


