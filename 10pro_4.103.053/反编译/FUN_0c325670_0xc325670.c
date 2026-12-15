// FUN_0c325670 @ 0xc325670  (thumb)

int FUN_0c325670(int param_1,int param_2,uint param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  undefined1 *unaff_r4;
  undefined1 *puVar9;
  int iVar10;
  int unaff_r5;
  uint uVar11;
  undefined1 *unaff_r7;
  uint unaff_r8;
  undefined1 *puVar12;
  undefined4 in_lr;
  int *piVar14;
  undefined8 uVar15;
  char acStack_120 [212];
  byte abStack_4c [3];
  undefined1 uStack_49;
  undefined1 *puStack_48;
  undefined1 auStack_30 [4];
  undefined2 uStack_2c;
  ushort uStack_2a;
  ushort uStack_28;
  byte abStack_24 [2];
  undefined4 uStack_22;
  undefined4 uStack_1e;
  undefined1 uStack_1a;
  undefined1 *puStack_18;
  undefined1 *puVar13;
  
  puVar12 = auStack_30;
  puVar13 = auStack_30;
  uVar6 = *(uint *)(param_1 + 0xa0);
  uVar11 = uVar6 & 1;
  if (uVar11 == 0) {
    in_lr = 0xc3257d9;
    uVar15 = FUN_0c31bc90(param_1,0x2cbf7420);
    iVar5 = (int)((ulonglong)uVar15 >> 0x20);
    param_1 = (int)uVar15;
    *(char *)(iVar5 + 0x16) = (char)auStack_30;
    uStack_1a = (undefined1)uVar15;
    *(undefined1 *)(param_3 + 0x10) = uStack_1a;
    uStack_1e = CONCAT13((char)auStack_30,(undefined3)uStack_1e);
    uStack_22._0_3_ = CONCAT12(uStack_1a,(undefined2)uStack_22);
    if (*(int *)(param_1 + 0xa0) << 0x1f < 0) {
      if (param_3 < 2) {
        puStack_48 = auStack_30;
        puStack_18 = auStack_30;
        FUN_0c3245cc(param_1,param_3);
        uVar4 = 0x2cbbea88;
        register0x00000054 = (BADSPACEBASE *)auStack_30;
        unaff_r4 = puStack_48;
        unaff_r7 = puVar13;
        goto code_r0x0c31bcb0;
      }
      if ((iVar5 != 0) && ((*(uint *)(iVar5 + 8) & 0x10000) == 0)) {
        *(uint *)(iVar5 + 0xf4) = *(uint *)(iVar5 + 0xf4) | 0x8000;
        puStack_48 = auStack_30;
        puStack_18 = auStack_30;
        iVar8 = FUN_0c31c068(param_1,param_3);
        *(int *)(iVar5 + 0xd4) = iVar8;
        uVar6 = 0;
        if (iVar8 != 0) {
          while( true ) {
            FUN_0c31f788(param_1,abStack_4c,1);
            FUN_0c318c5c(param_1,abStack_4c,1);
            *(byte *)(*(int *)(iVar5 + 0xd4) + uVar6) = abStack_4c[0];
            if (((uVar6 == 1) && ((abStack_4c[0] & 0xfb) != 0x49)) &&
               (**(byte **)(iVar5 + 0xd4) != abStack_4c[0])) break;
            uVar6 = uVar6 + 1;
            if (param_3 == uVar6) {
              iVar8 = FUN_0c324150(param_1);
              if (iVar8 == 0) {
                FUN_0c327828(param_1,iVar5,param_3,*(undefined4 *)(iVar5 + 0xd4));
              }
LAB_0c32589e:
              iVar8 = FUN_0c31c09c(param_1,*(undefined4 *)(iVar5 + 0xd4));
              *(undefined4 *)(iVar5 + 0xd4) = 0;
              return iVar8;
            }
          }
          FUN_0c3245cc(param_1,param_3 - 2);
          FUN_0c31bcb0(param_1,0x2cbf75b0);
          goto LAB_0c32589e;
        }
        goto LAB_0c3258e2;
      }
      puStack_48 = auStack_30;
      puStack_18 = auStack_30;
      FUN_0c3245cc(param_1,param_3);
      uVar4 = 0x2cbf61a4;
    }
    else {
      puStack_48 = auStack_30;
      puStack_18 = auStack_30;
      FUN_0c31bc90(param_1,0x2cbf7420);
      param_1 = unaff_r5;
      param_3 = unaff_r8;
LAB_0c3258e2:
      FUN_0c3245cc(param_1,param_3);
      uVar4 = 0x2cbf6e20;
    }
    register0x00000054 = (BADSPACEBASE *)auStack_30;
    unaff_r4 = puStack_48;
    unaff_r7 = puVar12;
  }
  else if ((int)(uVar6 << 0x1d) < 0) {
LAB_0c32570c:
    FUN_0c3245cc(param_1);
    uVar4 = 0x2cbf7410;
  }
  else {
    if (*(byte *)(param_1 + 0x17b) == 3) {
      if (-1 < (int)(uVar6 << 0x1e)) goto LAB_0c32570c;
      if ((param_2 == 0) || (-1 < *(int *)(param_2 + 8) << 0x1a)) goto LAB_0c3256a6;
    }
    else if ((param_2 == 0) || (-1 < *(int *)(param_2 + 8) << 0x1a)) {
      if ((*(byte *)(param_1 + 0x17b) & 2) == 0) {
        uVar11 = 2;
      }
      else {
        uVar11 = 6;
      }
LAB_0c3256a6:
      if (uVar11 == param_3) {
        FUN_0c31f788(param_1,&uStack_2c,uVar11);
        FUN_0c318c5c(param_1,&uStack_2c,uVar11);
        iVar5 = FUN_0c324150(param_1);
        if (iVar5 != 0) {
          return iVar5;
        }
        abStack_24[0] = (byte)uStack_2c;
        uVar6 = (uint)(byte)uStack_2c;
        if (*(byte *)(param_1 + 0x17b) == 3) {
          if ((param_2 == 0) || (*(ushort *)(param_2 + 0x14) == 0)) {
            uVar1 = 0;
            uStack_22 = 0;
          }
          else {
            if (*(ushort *)(param_2 + 0x14) <= uVar6) {
              iVar5 = FUN_0c31bcb0(param_1,0x2cbf757c);
              return iVar5;
            }
            iVar5 = *(int *)(param_1 + 0x168) + uVar6 * 3;
            uStack_22 = (uint)CONCAT12(*(undefined1 *)(iVar5 + 1),
                                       (ushort)*(byte *)(*(int *)(param_1 + 0x168) + uVar6 * 3));
            uVar1 = (ushort)*(byte *)(iVar5 + 2);
          }
          uStack_1e = (uint)uVar1;
        }
        else {
          uVar11 = (uint)*(byte *)(param_1 + 0x17c);
          if ((int)((uint)*(byte *)(param_1 + 0x17b) << 0x1e) < 0) {
            if ((uVar11 < 9) &&
               ((char)uStack_28 != '\0' || ((char)uStack_2a != '\0' || (byte)uStack_2c != 0))) {
              iVar5 = FUN_0c31bcb0(param_1,0x2cbf75a0);
              return iVar5;
            }
            uStack_22 = CONCAT22((ushort)((uStack_2a & 0xff) << 8) | uStack_2a >> 8,
                                 (ushort)((uStack_2c & 0xff) << 8) | uStack_2c >> 8);
            abStack_24[0] = 0;
            uStack_1e = (uint)(ushort)((ushort)((uStack_28 & 0xff) << 8) | uStack_28 >> 8);
          }
          else {
            if ((uVar11 < 9) && ((uVar6 != 0 || (uStack_2c._1_1_ >> uVar11 != 0)))) {
              iVar5 = FUN_0c31bcb0(param_1,0x2cbf758c);
              return iVar5;
            }
            abStack_24[0] = 0;
            uStack_22 = (uStack_2c & 0xff) << 8 | (uint)(uStack_2c >> 8);
            uStack_22 = uStack_22 | uStack_22 << 0x10;
            uStack_1e = uStack_22;
          }
        }
        iVar5 = FUN_0c3277f8(param_1,param_2,abStack_24);
        return iVar5;
      }
      FUN_0c3245cc(param_1);
      uVar4 = 0x2cd01e3c;
      goto code_r0x0c31bcb0;
    }
    FUN_0c3245cc(param_1);
    uVar4 = 0x2cbf61a4;
  }
code_r0x0c31bcb0:
  uVar15 = CONCAT44(uVar4,param_1);
  iVar5 = *(int *)(param_1 + 0xa4) << 0xb;
  if (-1 < iVar5) {
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    uVar4 = 0xc31bcc5;
    uVar15 = FUN_0c31bc90();
    pcVar3 = (char *)((ulonglong)uVar15 >> 0x20);
    iVar8 = (int)uVar15;
    *(undefined4 *)((int)register0x00000054 + -0xc) = uVar4;
    *(undefined4 **)((int)register0x00000054 + -0x10) = (undefined4 *)((int)register0x00000054 + -8)
    ;
    piVar14 = (int *)((int)register0x00000054 + -0x14);
    *piVar14 = (int)unaff_r4;
    *(int *)((int)register0x00000054 + -0x18) = iVar5;
    uVar6 = *(uint *)(iVar8 + 0xa0) & 0x8000;
    if (*(int *)(iVar8 + 0xa4) << 0xb < 0) {
      if ((uVar6 == 0) || (uVar6 = *(uint *)(iVar8 + 0x148), uVar6 == 0)) {
        UNRECOVERED_JUMPTABLE = *(code **)((int)register0x00000054 + -0x18);
        iVar5 = *piVar14;
        *(undefined4 *)((int)register0x00000054 + -0xc) =
             *(undefined4 *)((int)register0x00000054 + -0xc);
        *(undefined4 *)((int)register0x00000054 + -0x10) =
             *(undefined4 *)((int)register0x00000054 + -0x10);
        *piVar14 = unaff_r5;
        *(int *)((int)register0x00000054 + -0x18) = iVar5;
        pcVar7 = pcVar3;
        if (iVar8 != 0) {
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
          UNRECOVERED_JUMPTABLE = *(code **)(iVar8 + 0x7c);
          if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            iVar5 = (*UNRECOVERED_JUMPTABLE)(iVar8,pcVar7);
            return iVar5;
          }
        }
        uVar4 = FUN_0ca47eb0(2,pcVar3,uVar6,UNRECOVERED_JUMPTABLE);
        FUN_0ca47ba0(uVar4,0x2cbf6854,pcVar7);
        iVar5 = FUN_0ca47eb0(2);
        iVar8 = *(int *)((int)register0x00000054 + -0x18);
        iVar10 = *piVar14;
        uVar4 = *(undefined4 *)((int)register0x00000054 + -0x10);
        uVar2 = *(undefined4 *)((int)register0x00000054 + -0xc);
        register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -8);
        goto code_r0x0ca47a88;
      }
    }
    else {
      if ((uVar6 == 0) || (*(int *)(iVar8 + 0x148) == 0)) {
        FUN_0c31bab8(iVar8,pcVar3);
      }
      uVar15 = FUN_0c31bc90();
    }
    unaff_r4 = (undefined1 *)*piVar14;
    unaff_r7 = *(undefined1 **)((int)register0x00000054 + -0x10);
    in_lr = *(undefined4 *)((int)register0x00000054 + -0xc);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -8);
  }
  uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
  iVar5 = (int)uVar15;
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(int *)((int)register0x00000054 + -0xc) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x10) = (int)unaff_r4;
  puVar9 = (undefined1 *)((int)register0x00000054 + -0xe8);
  if (iVar5 == 0) {
    uVar2 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar2,0x2cbf6854,uVar4);
    iVar5 = FUN_0ca47eb0(2);
    iVar8 = *(int *)((int)register0x00000054 + -0x10);
    iVar10 = *(int *)((int)register0x00000054 + -0xc);
    uVar4 = *(undefined4 *)((int)register0x00000054 + -8);
    uVar2 = *(undefined4 *)((int)register0x00000054 + -4);
code_r0x0ca47a88:
    *(undefined4 *)((int)register0x00000054 + -4) = uVar2;
    *(undefined4 *)((int)register0x00000054 + -8) = uVar4;
    *(int *)((int)register0x00000054 + -0xc) = iVar10;
    *(int *)((int)register0x00000054 + -0x10) = iVar8;
    iVar8 = 10;
    FUN_0ca47e70(iVar5);
    *(undefined1 *)((int)register0x00000054 + -0x11) = 10;
    iVar10 = FUN_0ca4773c((undefined1 *)((int)register0x00000054 + -0x11),1,iVar5);
    if ((iVar10 < 1) ||
       (((int)((uint)*(byte *)(iVar5 + 0x7e) << 0x1d) < 0 &&
        (iVar10 = FUN_0ca47954(iVar5), iVar10 < 0)))) {
      iVar8 = -1;
    }
    FUN_0ca47e80(iVar5);
    return iVar8;
  }
  FUN_0c31b4ac(*(undefined4 *)(iVar5 + 0x148),(undefined1 *)((int)register0x00000054 + -0xe8),uVar4)
  ;
  if (*(char *)((int)register0x00000054 + -0xe8) == '#') {
    if (*(char *)((int)register0x00000054 + -0xe7) == ' ') {
      puVar9 = (undefined1 *)((int)register0x00000054 + -0xe7);
    }
    else if (*(char *)((int)register0x00000054 + -0xe6) == ' ') {
      puVar9 = (undefined1 *)((int)register0x00000054 + -0xe6);
    }
    else if (*(char *)((int)register0x00000054 + -0xe5) == ' ') {
      puVar9 = (undefined1 *)((int)register0x00000054 + -0xe5);
    }
    else if (*(char *)((int)register0x00000054 + -0xe4) == ' ') {
      puVar9 = (undefined1 *)((int)register0x00000054 + -0xe4);
    }
    else if (*(char *)((int)register0x00000054 + -0xe3) == ' ') {
      puVar9 = (undefined1 *)((int)register0x00000054 + -0xe3);
    }
    else if (*(char *)((int)register0x00000054 + -0xe2) == ' ') {
      puVar9 = (undefined1 *)((int)register0x00000054 + -0xe2);
    }
    else if (*(char *)((int)register0x00000054 + -0xe1) == ' ') {
      puVar9 = (undefined1 *)((int)register0x00000054 + -0xe1);
    }
    else if (*(char *)((int)register0x00000054 + -0xe0) == ' ') {
      puVar9 = (undefined1 *)((int)register0x00000054 + -0xe0);
    }
    else if (*(char *)((int)register0x00000054 + -0xdf) == ' ') {
      puVar9 = (undefined1 *)((int)register0x00000054 + -0xdf);
    }
    else if (*(char *)((int)register0x00000054 + -0xde) == ' ') {
      puVar9 = (undefined1 *)((int)register0x00000054 + -0xde);
    }
    else if (*(char *)((int)register0x00000054 + -0xdd) == ' ') {
      puVar9 = (undefined1 *)((int)register0x00000054 + -0xdd);
    }
    else if (*(char *)((int)register0x00000054 + -0xdc) == ' ') {
      puVar9 = (undefined1 *)((int)register0x00000054 + -0xdc);
    }
    else if (*(char *)((int)register0x00000054 + -0xdb) == ' ') {
      puVar9 = (undefined1 *)((int)register0x00000054 + -0xdb);
    }
    else {
      if (*(char *)((int)register0x00000054 + -0xda) != ' ') {
        UNRECOVERED_JUMPTABLE = *(code **)(iVar5 + 0x7c);
        puVar9 = (undefined1 *)((int)register0x00000054 + -0xd9);
        goto joined_r0x0c31b98a;
      }
      puVar9 = (undefined1 *)((int)register0x00000054 + -0xda);
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(iVar5 + 0x7c);
joined_r0x0c31b98a:
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
    iVar5 = (*UNRECOVERED_JUMPTABLE)(iVar5,puVar9);
    return iVar5;
  }
  uVar4 = FUN_0ca47eb0(2);
  FUN_0ca47ba0(uVar4,0x2cbf6854,puVar9);
  uVar4 = FUN_0ca47eb0(2);
  iVar5 = FUN_0ca47a88(10,uVar4);
  return iVar5;
}


