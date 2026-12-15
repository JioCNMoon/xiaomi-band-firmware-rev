// FUN_0c320190 @ 0xc320190  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c320190(int param_1,undefined4 param_2,int param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined1 *unaff_r4;
  undefined1 **ppuVar9;
  undefined1 *unaff_r5;
  undefined1 **unaff_r7;
  undefined1 *puVar10;
  undefined1 *in_lr;
  undefined8 uVar11;
  undefined1 auStack_109 [17];
  undefined1 *puStack_f8;
  undefined1 *puStack_f4;
  undefined1 *apuStack_f0 [54];
  undefined1 *puStack_18;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar5 = *(uint *)(param_1 + 0xa4);
  puStack_18 = param_4;
  if ((int)(uVar5 << 0x19) < 0) {
FUN_0c31bbb0:
    iVar4 = *(int *)(param_1 + 0xa4);
    if (iVar4 << 9 < 0) {
      uVar8 = 0x2cbf708c;
      if (cRam2cbf708c == '#') {
        if (cRam2cbf708d == ' ') {
          uVar8 = 0x2cbf708d;
        }
        else if (cRam2cbf708e == ' ') {
          uVar8 = 0x2cbf708e;
        }
        else if (cRam2cbf708f == ' ') {
          uVar8 = 0x2cbf708f;
        }
        else if (cRam2cbf7090 == ' ') {
          uVar8 = 0x2cbf7090;
        }
        else if (cRam2cbf7091 == ' ') {
          uVar8 = 0x2cbf7091;
        }
        else if (cRam2cbf7092 == ' ') {
          uVar8 = 0x2cbf7092;
        }
        else if (cRam2cbf7093 == ' ') {
          uVar8 = 0x2cbf7093;
        }
        else if (cRam2cbf7094 == ' ') {
          uVar8 = 0x2cbf7094;
        }
        else if (cRam2cbf7095 == ' ') {
          uVar8 = 0x2cbf7095;
        }
        else if (cRam2cbf7096 == ' ') {
          uVar8 = 0x2cbf7096;
        }
        else if (cRam2cbf7097 == ' ') {
          uVar8 = 0x2cbf7097;
        }
        else if (cRam2cbf7098 == ' ') {
          uVar8 = 0x2cbf7098;
        }
        else if (cRam2cbf7099 == ' ') {
          uVar8 = 0x2cbf7099;
        }
        else if (cRam2cbf709a == ' ') {
          uVar8 = 0x2cbf709a;
        }
        else {
          uVar8 = 0x2cbf709b;
        }
      }
      if (*(code **)(param_1 + 0x7c) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31bbd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar8 = (**(code **)(param_1 + 0x7c))(param_1,uVar8);
        return uVar8;
      }
      uVar1 = FUN_0ca47eb0(2);
      FUN_0ca47ba0(uVar1,0x2cbf6854,uVar8);
      iVar4 = FUN_0ca47eb0(2);
code_r0x0ca47a88:
      *(undefined1 **)((int)register0x00000054 + -4) = in_lr;
      *(undefined1 ***)((int)register0x00000054 + -8) = unaff_r7;
      *(undefined1 **)((int)register0x00000054 + -0xc) = unaff_r5;
      *(undefined1 **)((int)register0x00000054 + -0x10) = unaff_r4;
      uVar8 = 10;
      FUN_0ca47e70(iVar4);
      *(undefined1 *)((int)register0x00000054 + -0x11) = 10;
      iVar2 = FUN_0ca4773c((undefined1 *)((int)register0x00000054 + -0x11),1,iVar4);
      if ((iVar2 < 1) ||
         (((int)((uint)*(byte *)(iVar4 + 0x7e) << 0x1d) < 0 &&
          (iVar2 = FUN_0ca47954(iVar4), iVar2 < 0)))) {
        uVar8 = 0xffffffff;
      }
      FUN_0ca47e80(iVar4);
      return uVar8;
    }
    uVar11 = FUN_0c31bab8();
    puVar10 = (undefined1 *)uVar11;
    unaff_r7 = apuStack_f0;
    unaff_r4 = *(undefined1 **)(iVar4 + 4);
    puStack_18 = &stack0xfffffff0;
    if (puVar10 != (undefined1 *)0x0) {
      FUN_0c31b4ac(*(undefined4 *)(puVar10 + 0x148),apuStack_f0,(int)((ulonglong)uVar11 >> 0x20));
      FUN_0c31bab8(puVar10);
      unaff_r4 = puVar10;
    }
    puVar10 = (undefined1 *)0xc31bcb1;
    uVar11 = FUN_0c31ba7c();
    UNRECOVERED_JUMPTABLE = (code *)(*(int *)((int)uVar11 + 0xa4) << 0xb);
    ppuVar9 = apuStack_f0;
    if (-1 < (int)UNRECOVERED_JUMPTABLE) {
      unaff_r7 = &puStack_f8;
      in_lr = (undefined1 *)0xc31bcc5;
      puStack_f8 = (undefined1 *)apuStack_f0;
      puStack_f4 = puVar10;
      uVar11 = FUN_0c31bc90();
      pcVar3 = (char *)((ulonglong)uVar11 >> 0x20);
      iVar4 = (int)uVar11;
      uVar5 = *(uint *)(iVar4 + 0xa0) & 0x8000;
      if (*(int *)(iVar4 + 0xa4) << 0xb < 0) {
        if ((uVar5 == 0) || (uVar5 = *(uint *)(iVar4 + 0x148), uVar5 == 0)) {
          pcVar7 = pcVar3;
          if (iVar4 != 0) {
            if (*pcVar3 == '#') {
              if (pcVar3[1] == ' ') {
                pcVar7 = pcVar3 + 1;
              }
              else if (pcVar3[2] == ' ') {
                pcVar7 = pcVar3 + 2;
              }
              else if (pcVar3[3] == ' ') {
                pcVar7 = pcVar3 + 3;
              }
              else if (pcVar3[4] == ' ') {
                pcVar7 = pcVar3 + 4;
              }
              else if (pcVar3[5] == ' ') {
                pcVar7 = pcVar3 + 5;
              }
              else if (pcVar3[6] == ' ') {
                pcVar7 = pcVar3 + 6;
              }
              else if (pcVar3[7] == ' ') {
                pcVar7 = pcVar3 + 7;
              }
              else if (pcVar3[8] == ' ') {
                pcVar7 = pcVar3 + 8;
              }
              else if (pcVar3[9] == ' ') {
                pcVar7 = pcVar3 + 9;
              }
              else if (pcVar3[10] == ' ') {
                pcVar7 = pcVar3 + 10;
              }
              else if (pcVar3[0xb] == ' ') {
                pcVar7 = pcVar3 + 0xb;
              }
              else if (pcVar3[0xc] == ' ') {
                pcVar7 = pcVar3 + 0xc;
              }
              else if (pcVar3[0xd] == ' ') {
                pcVar7 = pcVar3 + 0xd;
              }
              else if (pcVar3[0xe] == ' ') {
                pcVar7 = pcVar3 + 0xe;
              }
              else {
                pcVar7 = pcVar3 + 0xf;
              }
            }
            UNRECOVERED_JUMPTABLE = *(code **)(iVar4 + 0x7c);
            if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar8 = (*UNRECOVERED_JUMPTABLE)(iVar4,pcVar7);
              return uVar8;
            }
          }
          uVar8 = FUN_0ca47eb0(2,pcVar3,uVar5,UNRECOVERED_JUMPTABLE);
          FUN_0ca47ba0(uVar8,0x2cbf6854,pcVar7);
          iVar4 = FUN_0ca47eb0(2);
          register0x00000054 = (BADSPACEBASE *)&puStack_f8;
          goto code_r0x0ca47a88;
        }
      }
      else {
        if ((uVar5 == 0) || (*(int *)(iVar4 + 0x148) == 0)) {
          FUN_0c31bab8(iVar4,pcVar3);
        }
        uVar11 = FUN_0c31bc90();
      }
      ppuVar9 = &puStack_f8;
      puVar10 = in_lr;
    }
    register0x00000054 = (BADSPACEBASE *)ppuVar9;
    uVar8 = (undefined4)((ulonglong)uVar11 >> 0x20);
    iVar4 = (int)uVar11;
    *(undefined1 **)((int)register0x00000054 + -4) = puVar10;
    *(undefined1 ***)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined1 **)((int)register0x00000054 + -0xc) = unaff_r5;
    *(undefined1 **)((int)register0x00000054 + -0x10) = unaff_r4;
    ppuVar9 = (undefined1 **)((int)register0x00000054 + -0xe8);
    if (iVar4 == 0) {
      uVar1 = FUN_0ca47eb0(2);
      FUN_0ca47ba0(uVar1,0x2cbf6854,uVar8);
      iVar4 = FUN_0ca47eb0(2);
      unaff_r4 = *(undefined1 **)((int)register0x00000054 + -0x10);
      unaff_r5 = *(undefined1 **)((int)register0x00000054 + -0xc);
      unaff_r7 = *(undefined1 ***)((int)register0x00000054 + -8);
      in_lr = *(undefined1 **)((int)register0x00000054 + -4);
      goto code_r0x0ca47a88;
    }
    FUN_0c31b4ac(*(undefined4 *)(iVar4 + 0x148),(undefined1 **)((int)register0x00000054 + -0xe8),
                 uVar8);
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
          UNRECOVERED_JUMPTABLE = *(code **)(iVar4 + 0x7c);
          ppuVar9 = (undefined1 **)((int)register0x00000054 + -0xd9);
          goto joined_r0x0c31b98a;
        }
        ppuVar9 = (undefined1 **)((int)register0x00000054 + -0xda);
      }
    }
    UNRECOVERED_JUMPTABLE = *(code **)(iVar4 + 0x7c);
joined_r0x0c31b98a:
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
      uVar8 = (*UNRECOVERED_JUMPTABLE)(iVar4,ppuVar9);
      return uVar8;
    }
    uVar8 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar8,0x2cbf6854,ppuVar9);
    uVar8 = FUN_0ca47eb0(2);
    uVar8 = FUN_0ca47a88(10,uVar8);
    return uVar8;
  }
  *(uint *)(param_1 + 0xa4) = uVar5 | 0x4000;
  if ((param_3 == -1) || (param_3 == -100000)) {
    param_3 = 220000;
    *(uint *)(param_1 + 0xa4) = uVar5 | 0x5000;
  }
  else if ((param_3 == -2) || (param_3 == -50000)) {
    param_3 = 0x250ac;
  }
  else if (0x989298 < param_3 - 1000U) {
    param_1 = FUN_0c31bab8(param_1,0x2cbf70fc);
    goto FUN_0c31bbb0;
  }
  uVar8 = FUN_0c31a040(param_3);
  switch(param_2) {
  case 0:
    *(uint *)(param_1 + 0xa4) = *(uint *)(param_1 + 0xa4) & 0xffffdfff;
    *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) & 0xff7fffff;
    if (*(int *)(param_1 + 0x318) == 0) {
      *(undefined4 *)(param_1 + 0x318) = uVar8;
      *(ushort *)(param_1 + 0x362) = *(ushort *)(param_1 + 0x362) | 1;
    }
    *(int *)(param_1 + 0x1b4) = param_3;
    return uVar8;
  case 1:
    *(uint *)(param_1 + 0xa4) = *(uint *)(param_1 + 0xa4) & 0xffffdfff;
    *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) & 0xff7fffff;
    if (*(int *)(param_1 + 0x318) == 0) {
      *(undefined4 *)(param_1 + 0x318) = uVar8;
      *(ushort *)(param_1 + 0x362) = *(ushort *)(param_1 + 0x362) | 1;
      *(undefined4 *)(param_1 + 0x1b4) = 100000;
    }
    else {
      *(undefined4 *)(param_1 + 0x1b4) = 100000;
    }
    goto code_r0x0c32022a;
  case 2:
    iVar4 = *(int *)(param_1 + 0x318);
    *(uint *)(param_1 + 0xa4) = *(uint *)(param_1 + 0xa4) | 0x2000;
    *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) & 0xff7fffff;
    break;
  case 3:
    iVar4 = *(int *)(param_1 + 0x318);
    *(uint *)(param_1 + 0xa4) = *(uint *)(param_1 + 0xa4) & 0xffffdfff;
    *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) | 0x800000;
    break;
  default:
    goto LAB_0c3202e8;
  }
  if (iVar4 == 0) {
    *(undefined4 *)(param_1 + 0x318) = uVar8;
    *(ushort *)(param_1 + 0x362) = *(ushort *)(param_1 + 0x362) | 1;
  }
  *(int *)(param_1 + 0x1b4) = param_3;
code_r0x0c32022a:
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined2 *)(param_1 + 0x198) = 0;
  uVar5 = *(uint *)(param_1 + 0xa8);
  uVar6 = uVar5 & 0xfffffeff;
  *(undefined4 *)(param_1 + 0x18c) = *(undefined4 *)(param_1 + 0x318);
  *(undefined1 *)(param_1 + 0x188) = 2;
  *(uint *)(param_1 + 0xa8) = uVar6;
  if (-1 < (int)(uVar5 << 0x18)) {
    *(uint *)(param_1 + 0xa8) = uVar6 | 0x80;
    return *(undefined4 *)(param_1 + 0x318);
  }
  FUN_0c31bab8(param_1,0x2cbf7134);
LAB_0c3202e8:
  FUN_0c31bab8(param_1,0x2cbf7120);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


