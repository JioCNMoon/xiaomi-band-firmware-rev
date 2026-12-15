// FUN_0c31bcb0 @ 0xc31bcb0  (thumb)

undefined4 FUN_0c31bcb0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar7;
  undefined4 unaff_r4;
  undefined1 *puVar8;
  undefined4 unaff_r5;
  undefined1 *unaff_r7;
  undefined4 in_lr;
  undefined8 uVar9;
  char acStack_f0 [215];
  undefined1 auStack_19 [5];
  
  uVar9 = CONCAT44(param_2,param_1);
  UNRECOVERED_JUMPTABLE = (code *)(*(int *)(param_1 + 0xa4) << 0xb);
  if (-1 < (int)UNRECOVERED_JUMPTABLE) {
    unaff_r7 = &stack0xfffffff8;
    in_lr = 0xc31bcc5;
    uVar9 = FUN_0c31bc90();
    pcVar5 = (char *)((ulonglong)uVar9 >> 0x20);
    iVar3 = (int)uVar9;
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
        register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
        goto code_r0x0ca47a88;
      }
    }
    else {
      if ((uVar6 == 0) || (*(int *)(iVar3 + 0x148) == 0)) {
        FUN_0c31bab8(iVar3,pcVar5);
      }
      uVar9 = FUN_0c31bc90();
    }
    register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
  }
  uVar1 = (undefined4)((ulonglong)uVar9 >> 0x20);
  iVar3 = (int)uVar9;
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
  puVar8 = (undefined1 *)((int)register0x00000054 + -0xe8);
  if (iVar3 == 0) {
    uVar2 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar2,0x2cbf6854,uVar1);
    iVar3 = FUN_0ca47eb0(2);
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x10);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0xc);
    unaff_r7 = *(undefined1 **)((int)register0x00000054 + -8);
    in_lr = *(undefined4 *)((int)register0x00000054 + -4);
code_r0x0ca47a88:
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    uVar1 = 10;
    FUN_0ca47e70(iVar3);
    *(undefined1 *)((int)register0x00000054 + -0x11) = 10;
    iVar4 = FUN_0ca4773c((undefined1 *)((int)register0x00000054 + -0x11),1,iVar3);
    if ((iVar4 < 1) ||
       (((int)((uint)*(byte *)(iVar3 + 0x7e) << 0x1d) < 0 &&
        (iVar4 = FUN_0ca47954(iVar3), iVar4 < 0)))) {
      uVar1 = 0xffffffff;
    }
    FUN_0ca47e80(iVar3);
    return uVar1;
  }
  FUN_0c31b4ac(*(undefined4 *)(iVar3 + 0x148),(undefined1 *)((int)register0x00000054 + -0xe8),uVar1)
  ;
  if (*(char *)((int)register0x00000054 + -0xe8) == '#') {
    if (*(char *)((int)register0x00000054 + -0xe7) == ' ') {
      puVar8 = (undefined1 *)((int)register0x00000054 + -0xe7);
    }
    else if (*(char *)((int)register0x00000054 + -0xe6) == ' ') {
      puVar8 = (undefined1 *)((int)register0x00000054 + -0xe6);
    }
    else if (*(char *)((int)register0x00000054 + -0xe5) == ' ') {
      puVar8 = (undefined1 *)((int)register0x00000054 + -0xe5);
    }
    else if (*(char *)((int)register0x00000054 + -0xe4) == ' ') {
      puVar8 = (undefined1 *)((int)register0x00000054 + -0xe4);
    }
    else if (*(char *)((int)register0x00000054 + -0xe3) == ' ') {
      puVar8 = (undefined1 *)((int)register0x00000054 + -0xe3);
    }
    else if (*(char *)((int)register0x00000054 + -0xe2) == ' ') {
      puVar8 = (undefined1 *)((int)register0x00000054 + -0xe2);
    }
    else if (*(char *)((int)register0x00000054 + -0xe1) == ' ') {
      puVar8 = (undefined1 *)((int)register0x00000054 + -0xe1);
    }
    else if (*(char *)((int)register0x00000054 + -0xe0) == ' ') {
      puVar8 = (undefined1 *)((int)register0x00000054 + -0xe0);
    }
    else if (*(char *)((int)register0x00000054 + -0xdf) == ' ') {
      puVar8 = (undefined1 *)((int)register0x00000054 + -0xdf);
    }
    else if (*(char *)((int)register0x00000054 + -0xde) == ' ') {
      puVar8 = (undefined1 *)((int)register0x00000054 + -0xde);
    }
    else if (*(char *)((int)register0x00000054 + -0xdd) == ' ') {
      puVar8 = (undefined1 *)((int)register0x00000054 + -0xdd);
    }
    else if (*(char *)((int)register0x00000054 + -0xdc) == ' ') {
      puVar8 = (undefined1 *)((int)register0x00000054 + -0xdc);
    }
    else if (*(char *)((int)register0x00000054 + -0xdb) == ' ') {
      puVar8 = (undefined1 *)((int)register0x00000054 + -0xdb);
    }
    else {
      if (*(char *)((int)register0x00000054 + -0xda) != ' ') {
        UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x7c);
        puVar8 = (undefined1 *)((int)register0x00000054 + -0xd9);
        goto joined_r0x0c31b98a;
      }
      puVar8 = (undefined1 *)((int)register0x00000054 + -0xda);
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x7c);
joined_r0x0c31b98a:
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    uVar1 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar1,0x2cbf6854,puVar8);
    uVar1 = FUN_0ca47eb0(2);
    uVar1 = FUN_0ca47a88(10,uVar1);
    return uVar1;
  }
  uVar1 = (*UNRECOVERED_JUMPTABLE)(iVar3,puVar8);
  return uVar1;
}


