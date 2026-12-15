// FUN_0c3257f4 @ 0xc3257f4  (thumb)

undefined4 FUN_0c3257f4(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar7;
  undefined4 unaff_r4;
  undefined1 *puVar8;
  int unaff_r5;
  undefined1 *unaff_r7;
  uint unaff_r8;
  undefined4 in_lr;
  undefined8 uVar9;
  char acStack_f0 [212];
  byte abStack_1c [3];
  undefined1 uStack_19;
  
  if (*(int *)(param_1 + 0xa0) << 0x1f < 0) {
    if (param_3 < 2) {
      FUN_0c3245cc(param_1,param_3);
      uVar5 = 0x2cbbea88;
    }
    else {
      if ((param_2 != 0) && ((*(uint *)(param_2 + 8) & 0x10000) == 0)) {
        *(uint *)(param_2 + 0xf4) = *(uint *)(param_2 + 0xf4) | 0x8000;
        iVar2 = FUN_0c31c068(param_1,param_3);
        *(int *)(param_2 + 0xd4) = iVar2;
        uVar6 = 0;
        if (iVar2 != 0) {
          while( true ) {
            FUN_0c31f788(param_1,abStack_1c,1);
            FUN_0c318c5c(param_1,abStack_1c,1);
            *(byte *)(*(int *)(param_2 + 0xd4) + uVar6) = abStack_1c[0];
            if (((uVar6 == 1) && ((abStack_1c[0] & 0xfb) != 0x49)) &&
               (**(byte **)(param_2 + 0xd4) != abStack_1c[0])) break;
            uVar6 = uVar6 + 1;
            if (param_3 == uVar6) {
              iVar2 = FUN_0c324150(param_1);
              if (iVar2 == 0) {
                FUN_0c327828(param_1,param_2,param_3,*(undefined4 *)(param_2 + 0xd4));
              }
LAB_0c32589e:
              uVar5 = FUN_0c31c09c(param_1,*(undefined4 *)(param_2 + 0xd4));
              *(undefined4 *)(param_2 + 0xd4) = 0;
              return uVar5;
            }
          }
          FUN_0c3245cc(param_1,param_3 - 2);
          FUN_0c31bcb0(param_1,0x2cbf75b0);
          goto LAB_0c32589e;
        }
        goto LAB_0c3258e2;
      }
      FUN_0c3245cc(param_1,param_3);
      uVar5 = 0x2cbf61a4;
    }
  }
  else {
    FUN_0c31bc90(param_1,0x2cbf7420);
    param_1 = unaff_r5;
    param_3 = unaff_r8;
LAB_0c3258e2:
    FUN_0c3245cc(param_1,param_3);
    uVar5 = 0x2cbf6e20;
  }
  uVar9 = CONCAT44(uVar5,param_1);
  UNRECOVERED_JUMPTABLE = (code *)(*(int *)(param_1 + 0xa4) << 0xb);
  if (-1 < (int)UNRECOVERED_JUMPTABLE) {
    unaff_r7 = &stack0xfffffff8;
    in_lr = 0xc31bcc5;
    uVar9 = FUN_0c31bc90();
    pcVar4 = (char *)((ulonglong)uVar9 >> 0x20);
    iVar2 = (int)uVar9;
    uVar6 = *(uint *)(iVar2 + 0xa0) & 0x8000;
    if (*(int *)(iVar2 + 0xa4) << 0xb < 0) {
      if ((uVar6 == 0) || (uVar6 = *(uint *)(iVar2 + 0x148), uVar6 == 0)) {
        pcVar7 = pcVar4;
        if (iVar2 != 0) {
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
          UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x7c);
          if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar5 = (*UNRECOVERED_JUMPTABLE)(iVar2,pcVar7);
            return uVar5;
          }
        }
        uVar5 = FUN_0ca47eb0(2,pcVar4,uVar6,UNRECOVERED_JUMPTABLE);
        FUN_0ca47ba0(uVar5,0x2cbf6854,pcVar7);
        iVar2 = FUN_0ca47eb0(2);
        register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
        goto code_r0x0ca47a88;
      }
    }
    else {
      if ((uVar6 == 0) || (*(int *)(iVar2 + 0x148) == 0)) {
        FUN_0c31bab8(iVar2,pcVar4);
      }
      uVar9 = FUN_0c31bc90();
    }
    register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
  }
  uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
  iVar2 = (int)uVar9;
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(int *)((int)register0x00000054 + -0xc) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
  puVar8 = (undefined1 *)((int)register0x00000054 + -0xe8);
  if (iVar2 == 0) {
    uVar1 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar1,0x2cbf6854,uVar5);
    iVar2 = FUN_0ca47eb0(2);
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x10);
    unaff_r5 = *(int *)((int)register0x00000054 + -0xc);
    unaff_r7 = *(undefined1 **)((int)register0x00000054 + -8);
    in_lr = *(undefined4 *)((int)register0x00000054 + -4);
code_r0x0ca47a88:
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(int *)((int)register0x00000054 + -0xc) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    uVar5 = 10;
    FUN_0ca47e70(iVar2);
    *(undefined1 *)((int)register0x00000054 + -0x11) = 10;
    iVar3 = FUN_0ca4773c((undefined1 *)((int)register0x00000054 + -0x11),1,iVar2);
    if ((iVar3 < 1) ||
       (((int)((uint)*(byte *)(iVar2 + 0x7e) << 0x1d) < 0 &&
        (iVar3 = FUN_0ca47954(iVar2), iVar3 < 0)))) {
      uVar5 = 0xffffffff;
    }
    FUN_0ca47e80(iVar2);
    return uVar5;
  }
  FUN_0c31b4ac(*(undefined4 *)(iVar2 + 0x148),(undefined1 *)((int)register0x00000054 + -0xe8),uVar5)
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
        UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x7c);
        puVar8 = (undefined1 *)((int)register0x00000054 + -0xd9);
        goto joined_r0x0c31b98a;
      }
      puVar8 = (undefined1 *)((int)register0x00000054 + -0xda);
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x7c);
joined_r0x0c31b98a:
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    uVar5 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar5,0x2cbf6854,puVar8);
    uVar5 = FUN_0ca47eb0(2);
    uVar5 = FUN_0ca47a88(10,uVar5);
    return uVar5;
  }
  uVar5 = (*UNRECOVERED_JUMPTABLE)(iVar2,puVar8);
  return uVar5;
}


