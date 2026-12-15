// FUN_0c320090 @ 0xc320090  (thumb)

int FUN_0c320090(int param_1,int *param_2,int param_3,code *UNRECOVERED_JUMPTABLE,undefined4 param_5
                )

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  code *pcVar8;
  char *pcVar9;
  undefined1 *unaff_r4;
  undefined1 **ppuVar10;
  undefined1 *unaff_r5;
  undefined1 **unaff_r7;
  undefined1 **ppuVar11;
  undefined1 *puVar12;
  undefined1 *in_lr;
  undefined8 uVar13;
  undefined1 auStack_109 [17];
  undefined1 *puStack_f8;
  undefined1 *puStack_f4;
  undefined1 *apuStack_f0 [54];
  undefined1 *puStack_18;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar5 = *(uint *)(param_1 + 0xa4);
  if (-1 < (int)(uVar5 << 0x19)) {
    *(uint *)(param_1 + 0xa4) = uVar5 | 0x4000;
    if (param_2 == (int *)0x0) {
      return param_1;
    }
    if (param_3 != 0) {
      *(uint *)(param_1 + 0xa4) = uVar5 & 0xffffdfff | 0x4000;
      iVar6 = param_2[1];
      iVar4 = *param_2;
      iVar1 = param_2[2];
      *(int *)(param_1 + 400) = iVar4;
      *(int *)(param_1 + 0x194) = iVar6;
      *(short *)(param_1 + 0x198) = (short)iVar1;
      *(undefined4 *)(param_1 + 0x18c) = param_5;
      *(char *)(param_1 + 0x188) = (char)param_3;
      if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
        *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) & 0xff7fffff | 0x40180;
        return iVar4;
      }
      *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) & 0xff7ffeff | 0x40080;
      return iVar4;
    }
    pcVar7 = (char *)0x2cbf70c8;
    uVar5 = 0;
FUN_0c31b824:
    *(undefined1 **)((int)register0x00000054 + -4) = in_lr;
    *(undefined1 ***)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined1 **)((int)register0x00000054 + -0xc) = unaff_r5;
    *(undefined1 **)((int)register0x00000054 + -0x10) = unaff_r4;
    pcVar9 = pcVar7;
    if (param_1 != 0) {
      if (*pcVar7 == '#') {
        if (pcVar7[1] == ' ') {
          pcVar9 = pcVar7 + 1;
        }
        else if (pcVar7[2] == ' ') {
          pcVar9 = pcVar7 + 2;
        }
        else if (pcVar7[3] == ' ') {
          pcVar9 = pcVar7 + 3;
        }
        else if (pcVar7[4] == ' ') {
          pcVar9 = pcVar7 + 4;
        }
        else if (pcVar7[5] == ' ') {
          pcVar9 = pcVar7 + 5;
        }
        else if (pcVar7[6] == ' ') {
          pcVar9 = pcVar7 + 6;
        }
        else if (pcVar7[7] == ' ') {
          pcVar9 = pcVar7 + 7;
        }
        else if (pcVar7[8] == ' ') {
          pcVar9 = pcVar7 + 8;
        }
        else if (pcVar7[9] == ' ') {
          pcVar9 = pcVar7 + 9;
        }
        else if (pcVar7[10] == ' ') {
          pcVar9 = pcVar7 + 10;
        }
        else if (pcVar7[0xb] == ' ') {
          pcVar9 = pcVar7 + 0xb;
        }
        else if (pcVar7[0xc] == ' ') {
          pcVar9 = pcVar7 + 0xc;
        }
        else if (pcVar7[0xd] == ' ') {
          pcVar9 = pcVar7 + 0xd;
        }
        else if (pcVar7[0xe] == ' ') {
          pcVar9 = pcVar7 + 0xe;
        }
        else {
          pcVar9 = pcVar7 + 0xf;
        }
      }
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x7c);
      if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar1 = (*UNRECOVERED_JUMPTABLE)(param_1,pcVar9);
        return iVar1;
      }
    }
    uVar2 = FUN_0ca47eb0(2,pcVar7,uVar5,UNRECOVERED_JUMPTABLE);
    FUN_0ca47ba0(uVar2,0x2cbf6854,pcVar9);
    iVar1 = FUN_0ca47eb0(2);
    unaff_r4 = *(undefined1 **)((int)register0x00000054 + -0x10);
    unaff_r5 = *(undefined1 **)((int)register0x00000054 + -0xc);
    unaff_r7 = *(undefined1 ***)((int)register0x00000054 + -8);
    in_lr = *(undefined1 **)((int)register0x00000054 + -4);
    ppuVar11 = (undefined1 **)register0x00000054;
code_r0x0ca47a88:
    *(undefined1 **)((int)ppuVar11 + -4) = in_lr;
    *(undefined1 ***)((int)ppuVar11 + -8) = unaff_r7;
    *(undefined1 **)((int)ppuVar11 + -0xc) = unaff_r5;
    *(undefined1 **)((int)ppuVar11 + -0x10) = unaff_r4;
    iVar4 = 10;
    FUN_0ca47e70(iVar1);
    *(undefined1 *)((int)ppuVar11 + -0x11) = 10;
    iVar6 = FUN_0ca4773c((undefined1 *)((int)ppuVar11 + -0x11),1,iVar1);
    if ((iVar6 < 1) ||
       (((int)((uint)*(byte *)(iVar1 + 0x7e) << 0x1d) < 0 &&
        (iVar6 = FUN_0ca47954(iVar1), iVar6 < 0)))) {
      iVar4 = -1;
    }
    FUN_0ca47e80(iVar1);
    return iVar4;
  }
  iVar1 = *(int *)(param_1 + 0xa4);
  if (iVar1 << 9 < 0) {
    uVar2 = 0x2cbf708c;
    if (cRam2cbf708c == '#') {
      if (cRam2cbf708d == ' ') {
        uVar2 = 0x2cbf708d;
      }
      else if (cRam2cbf708e == ' ') {
        uVar2 = 0x2cbf708e;
      }
      else if (cRam2cbf708f == ' ') {
        uVar2 = 0x2cbf708f;
      }
      else if (cRam2cbf7090 == ' ') {
        uVar2 = 0x2cbf7090;
      }
      else if (cRam2cbf7091 == ' ') {
        uVar2 = 0x2cbf7091;
      }
      else if (cRam2cbf7092 == ' ') {
        uVar2 = 0x2cbf7092;
      }
      else if (cRam2cbf7093 == ' ') {
        uVar2 = 0x2cbf7093;
      }
      else if (cRam2cbf7094 == ' ') {
        uVar2 = 0x2cbf7094;
      }
      else if (cRam2cbf7095 == ' ') {
        uVar2 = 0x2cbf7095;
      }
      else if (cRam2cbf7096 == ' ') {
        uVar2 = 0x2cbf7096;
      }
      else if (cRam2cbf7097 == ' ') {
        uVar2 = 0x2cbf7097;
      }
      else if (cRam2cbf7098 == ' ') {
        uVar2 = 0x2cbf7098;
      }
      else if (cRam2cbf7099 == ' ') {
        uVar2 = 0x2cbf7099;
      }
      else if (cRam2cbf709a == ' ') {
        uVar2 = 0x2cbf709a;
      }
      else {
        uVar2 = 0x2cbf709b;
      }
    }
    if (*(code **)(param_1 + 0x7c) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31bbd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(param_1 + 0x7c))(param_1,uVar2);
      return iVar1;
    }
    uVar3 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar3,0x2cbf6854,uVar2);
    iVar1 = FUN_0ca47eb0(2);
    ppuVar11 = (undefined1 **)register0x00000054;
    goto code_r0x0ca47a88;
  }
  uVar13 = FUN_0c31bab8();
  puVar12 = (undefined1 *)uVar13;
  ppuVar11 = apuStack_f0;
  unaff_r7 = apuStack_f0;
  unaff_r4 = *(undefined1 **)(iVar1 + 4);
  puStack_18 = &stack0xfffffff0;
  if (puVar12 != (undefined1 *)0x0) {
    FUN_0c31b4ac(*(undefined4 *)(puVar12 + 0x148),apuStack_f0,(int)((ulonglong)uVar13 >> 0x20));
    FUN_0c31bab8(puVar12);
    unaff_r4 = puVar12;
  }
  puVar12 = (undefined1 *)0xc31bcb1;
  uVar13 = FUN_0c31ba7c();
  UNRECOVERED_JUMPTABLE = (code *)(*(int *)((int)uVar13 + 0xa4) << 0xb);
  if (-1 < (int)UNRECOVERED_JUMPTABLE) {
    unaff_r7 = &puStack_f8;
    in_lr = (undefined1 *)0xc31bcc5;
    puStack_f8 = (undefined1 *)apuStack_f0;
    puStack_f4 = puVar12;
    uVar13 = FUN_0c31bc90();
    pcVar7 = (char *)((ulonglong)uVar13 >> 0x20);
    param_1 = (int)uVar13;
    uVar5 = *(uint *)(param_1 + 0xa0) & 0x8000;
    if (*(int *)(param_1 + 0xa4) << 0xb < 0) {
      if ((uVar5 == 0) || (uVar5 = *(uint *)(param_1 + 0x148), uVar5 == 0)) {
        register0x00000054 = (BADSPACEBASE *)&puStack_f8;
        goto FUN_0c31b824;
      }
    }
    else {
      if ((uVar5 == 0) || (*(int *)(param_1 + 0x148) == 0)) {
        FUN_0c31bab8(param_1,pcVar7);
      }
      uVar13 = FUN_0c31bc90();
    }
    ppuVar11 = &puStack_f8;
    puVar12 = in_lr;
  }
  uVar2 = (undefined4)((ulonglong)uVar13 >> 0x20);
  iVar1 = (int)uVar13;
  ppuVar11[-1] = puVar12;
  ppuVar11[-2] = (undefined1 *)unaff_r7;
  ppuVar11[-3] = unaff_r5;
  ppuVar11[-4] = unaff_r4;
  ppuVar10 = ppuVar11 + -0x3a;
  if (iVar1 == 0) {
    uVar3 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar3,0x2cbf6854,uVar2);
    iVar1 = FUN_0ca47eb0(2);
    unaff_r4 = ppuVar11[-4];
    unaff_r5 = ppuVar11[-3];
    unaff_r7 = (undefined1 **)ppuVar11[-2];
    in_lr = ppuVar11[-1];
    goto code_r0x0ca47a88;
  }
  FUN_0c31b4ac(*(undefined4 *)(iVar1 + 0x148),ppuVar11 + -0x3a,uVar2);
  if (*(char *)(ppuVar11 + -0x3a) == '#') {
    if (*(char *)((int)ppuVar11 + -0xe7) == ' ') {
      ppuVar10 = (undefined1 **)((int)ppuVar11 + -0xe7);
    }
    else if (*(char *)((int)ppuVar11 + -0xe6) == ' ') {
      ppuVar10 = (undefined1 **)((int)ppuVar11 + -0xe6);
    }
    else if (*(char *)((int)ppuVar11 + -0xe5) == ' ') {
      ppuVar10 = (undefined1 **)((int)ppuVar11 + -0xe5);
    }
    else if (*(char *)(ppuVar11 + -0x39) == ' ') {
      ppuVar10 = ppuVar11 + -0x39;
    }
    else if (*(char *)((int)ppuVar11 + -0xe3) == ' ') {
      ppuVar10 = (undefined1 **)((int)ppuVar11 + -0xe3);
    }
    else if (*(char *)((int)ppuVar11 + -0xe2) == ' ') {
      ppuVar10 = (undefined1 **)((int)ppuVar11 + -0xe2);
    }
    else if (*(char *)((int)ppuVar11 + -0xe1) == ' ') {
      ppuVar10 = (undefined1 **)((int)ppuVar11 + -0xe1);
    }
    else if (*(char *)(ppuVar11 + -0x38) == ' ') {
      ppuVar10 = ppuVar11 + -0x38;
    }
    else if (*(char *)((int)ppuVar11 + -0xdf) == ' ') {
      ppuVar10 = (undefined1 **)((int)ppuVar11 + -0xdf);
    }
    else if (*(char *)((int)ppuVar11 + -0xde) == ' ') {
      ppuVar10 = (undefined1 **)((int)ppuVar11 + -0xde);
    }
    else if (*(char *)((int)ppuVar11 + -0xdd) == ' ') {
      ppuVar10 = (undefined1 **)((int)ppuVar11 + -0xdd);
    }
    else if (*(char *)(ppuVar11 + -0x37) == ' ') {
      ppuVar10 = ppuVar11 + -0x37;
    }
    else if (*(char *)((int)ppuVar11 + -0xdb) == ' ') {
      ppuVar10 = (undefined1 **)((int)ppuVar11 + -0xdb);
    }
    else {
      if (*(char *)((int)ppuVar11 + -0xda) != ' ') {
        pcVar8 = *(code **)(iVar1 + 0x7c);
        ppuVar10 = (undefined1 **)((int)ppuVar11 + -0xd9);
        goto joined_r0x0c31b98a;
      }
      ppuVar10 = (undefined1 **)((int)ppuVar11 + -0xda);
    }
  }
  pcVar8 = *(code **)(iVar1 + 0x7c);
joined_r0x0c31b98a:
  if (pcVar8 != (code *)0x0) {
    iVar1 = (*pcVar8)(iVar1,ppuVar10);
    return iVar1;
  }
  uVar2 = FUN_0ca47eb0(2);
  FUN_0ca47ba0(uVar2,0x2cbf6854,ppuVar10);
  uVar2 = FUN_0ca47eb0(2);
  iVar1 = FUN_0ca47a88(10,uVar2);
  return iVar1;
}


