// FUN_0c3252b0 @ 0xc3252b0  (thumb)

int FUN_0c3252b0(int param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  ushort uVar2;
  longlong lVar3;
  undefined4 uVar4;
  code *pcVar5;
  uint uVar6;
  int iVar7;
  code *UNRECOVERED_JUMPTABLE;
  int iVar8;
  char *pcVar9;
  undefined4 unaff_r4;
  uint uVar10;
  ushort *puVar11;
  ushort *puVar12;
  undefined1 *puVar13;
  uint unaff_r5;
  undefined4 uVar14;
  undefined1 *unaff_r7;
  char *pcVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 in_lr;
  undefined8 uVar18;
  uint *puVar19;
  uint auStack_418 [202];
  char acStack_f0 [184];
  char *pcStack_38;
  char cStack_34;
  int iStack_30;
  uint uStack_2c;
  
  iVar7 = *(int *)(param_1 + 0x2b0);
  if (iVar7 == 0) {
LAB_0c3252da:
    if (-1 < (int)(*(uint *)(param_1 + 0xa0) << 0x1f)) {
      FUN_0c31bc90(param_1,0x2cbf7420);
      goto LAB_0c3254c6;
    }
    if ((*(uint *)(param_1 + 0xa0) & 4) == 0) {
      pcVar15 = *(char **)(param_1 + 0x2d0);
      uVar10 = param_3 + 1;
      if (pcVar15 == (char *)0x0) {
LAB_0c3253fe:
        pcVar15 = (char *)FUN_0c31bf40(param_1,uVar10);
        if (pcVar15 == (char *)0x0) {
          FUN_0c3245cc(param_1,param_3);
          uVar4 = 0x2cbf6e20;
          goto code_r0x0c31bcb0;
        }
        func_0x0c596e18(pcVar15,0,uVar10);
        *(char **)(param_1 + 0x2d0) = pcVar15;
        *(uint *)(param_1 + 0x2d4) = uVar10;
      }
      else if (*(uint *)(param_1 + 0x2d4) < uVar10) {
        *(undefined4 *)(param_1 + 0x2d0) = 0;
        *(undefined4 *)(param_1 + 0x2d4) = 0;
        FUN_0c31c09c(param_1,pcVar15);
        goto LAB_0c3253fe;
      }
      FUN_0c31f788(param_1,pcVar15,param_3);
      FUN_0c318c5c(param_1,pcVar15,param_3);
      iVar7 = FUN_0c324150(param_1);
      if (iVar7 != 0) {
        return iVar7;
      }
      pcVar15[param_3] = '\0';
      cVar1 = *pcVar15;
      pcVar9 = pcVar15;
      while (cVar1 != '\0') {
        pcVar9 = pcVar9 + 1;
        cVar1 = *pcVar9;
      }
      pcVar5 = (code *)(pcVar9 + 1);
      UNRECOVERED_JUMPTABLE = (code *)0x0;
      if ((1 < param_3) &&
         (UNRECOVERED_JUMPTABLE = (code *)(pcVar15 + (param_3 - 2)), pcVar5 <= UNRECOVERED_JUMPTABLE
         )) {
        cStack_34 = pcVar9[1];
        param_3 = param_3 - ((int)(pcVar9 + 2) - (int)pcVar15);
        if (cStack_34 == '\b') {
          if (0x2aaaaaaa < (param_3 * -0x55555555 >> 1 | param_3 * -0x80000000)) goto LAB_0c3254ac;
          if (0x9999999b < param_3) {
            iVar7 = FUN_0c31b824(param_1,0x2cbf7528);
            return iVar7;
          }
          lVar3 = (ulonglong)param_3 * 0xaaaaaaab;
          uStack_2c = param_3 / 6;
        }
        else {
          if (0x19999999 < (param_3 * -0x33333333 >> 1 | param_3 * -0x80000000)) {
LAB_0c3254ac:
            iVar7 = FUN_0c31b824(param_1,0x2cbf750c);
            return iVar7;
          }
          lVar3 = CONCAT44(param_3 * -0x33333333,0x19999999);
          uStack_2c = param_3 / 10;
        }
        iStack_30 = FUN_0c31c068(param_1,uStack_2c * 10,(int)lVar3,(int)((ulonglong)lVar3 >> 0x20));
        if (iStack_30 != 0) {
          iVar7 = 0;
          iVar16 = 0;
          puVar12 = (ushort *)(pcVar9 + 2);
          if (0 < (int)uStack_2c) {
            do {
              iVar8 = iStack_30 + iVar7;
              if (cStack_34 == '\b') {
                *(ushort *)(iStack_30 + iVar7) = (ushort)(byte)*puVar12;
                *(ushort *)(iVar8 + 2) = (ushort)*(byte *)((int)puVar12 + 1);
                *(ushort *)(iVar8 + 4) = (ushort)(byte)puVar12[1];
                puVar11 = puVar12 + 3;
                *(ushort *)(iVar8 + 6) = (ushort)*(byte *)((int)puVar12 + 3);
                uVar2 = puVar12[2];
              }
              else {
                *(ushort *)(iStack_30 + iVar7) = (ushort)((*puVar12 & 0xff) << 8) | *puVar12 >> 8;
                *(ushort *)(iVar8 + 2) = (ushort)((puVar12[1] & 0xff) << 8) | puVar12[1] >> 8;
                puVar11 = puVar12 + 5;
                *(ushort *)(iVar8 + 4) = (ushort)((puVar12[2] & 0xff) << 8) | puVar12[2] >> 8;
                *(ushort *)(iVar8 + 6) = (ushort)((puVar12[3] & 0xff) << 8) | puVar12[3] >> 8;
                uVar2 = puVar12[4];
              }
              iVar16 = iVar16 + 1;
              iVar7 = iVar7 + 10;
              *(ushort *)(iVar8 + 8) = (ushort)((uVar2 & 0xff) << 8) | uVar2 >> 8;
              puVar12 = puVar11;
            } while (iVar16 < (int)uStack_2c);
          }
          pcStack_38 = pcVar15;
          FUN_0c3280c4(param_1,param_2,&pcStack_38,1);
          iVar7 = FUN_0c31c09c(param_1,iStack_30);
          return iVar7;
        }
LAB_0c3254c6:
        iVar7 = FUN_0c31b824(param_1,0x2cbf753c);
        return iVar7;
      }
      pcVar15 = (char *)0x2cbf74f4;
code_r0x0c31b824:
      *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
      *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
      *(uint *)((int)register0x00000054 + -0xc) = unaff_r5;
      *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
      pcVar9 = pcVar15;
      if (param_1 != 0) {
        if (*pcVar15 == '#') {
          if (pcVar15[1] == ' ') {
            pcVar9 = pcVar15 + 1;
          }
          else if (pcVar15[2] == ' ') {
            pcVar9 = pcVar15 + 2;
          }
          else if (pcVar15[3] == ' ') {
            pcVar9 = pcVar15 + 3;
          }
          else if (pcVar15[4] == ' ') {
            pcVar9 = pcVar15 + 4;
          }
          else if (pcVar15[5] == ' ') {
            pcVar9 = pcVar15 + 5;
          }
          else if (pcVar15[6] == ' ') {
            pcVar9 = pcVar15 + 6;
          }
          else if (pcVar15[7] == ' ') {
            pcVar9 = pcVar15 + 7;
          }
          else if (pcVar15[8] == ' ') {
            pcVar9 = pcVar15 + 8;
          }
          else if (pcVar15[9] == ' ') {
            pcVar9 = pcVar15 + 9;
          }
          else if (pcVar15[10] == ' ') {
            pcVar9 = pcVar15 + 10;
          }
          else if (pcVar15[0xb] == ' ') {
            pcVar9 = pcVar15 + 0xb;
          }
          else if (pcVar15[0xc] == ' ') {
            pcVar9 = pcVar15 + 0xc;
          }
          else if (pcVar15[0xd] == ' ') {
            pcVar9 = pcVar15 + 0xd;
          }
          else if (pcVar15[0xe] == ' ') {
            pcVar9 = pcVar15 + 0xe;
          }
          else {
            pcVar9 = pcVar15 + 0xf;
          }
        }
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x7c);
        if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar7 = (*UNRECOVERED_JUMPTABLE)(param_1,pcVar9);
          return iVar7;
        }
      }
      uVar4 = FUN_0ca47eb0(2,pcVar15,pcVar5,UNRECOVERED_JUMPTABLE);
      FUN_0ca47ba0(uVar4,0x2cbf6854,pcVar9);
      iVar7 = FUN_0ca47eb0(2);
      uVar4 = *(undefined4 *)((int)register0x00000054 + -0x10);
      uVar10 = *(uint *)((int)register0x00000054 + -0xc);
      uVar14 = *(undefined4 *)((int)register0x00000054 + -8);
      uVar17 = *(undefined4 *)((int)register0x00000054 + -4);
code_r0x0ca47a88:
      *(undefined4 *)((int)register0x00000054 + -4) = uVar17;
      *(undefined4 *)((int)register0x00000054 + -8) = uVar14;
      *(uint *)((int)register0x00000054 + -0xc) = uVar10;
      *(undefined4 *)((int)register0x00000054 + -0x10) = uVar4;
      iVar16 = 10;
      FUN_0ca47e70(iVar7);
      *(undefined1 *)((int)register0x00000054 + -0x11) = 10;
      iVar8 = FUN_0ca4773c((undefined1 *)((int)register0x00000054 + -0x11),1,iVar7);
      if ((iVar8 < 1) ||
         (((int)((uint)*(byte *)(iVar7 + 0x7e) << 0x1d) < 0 &&
          (iVar8 = FUN_0ca47954(iVar7), iVar8 < 0)))) {
        iVar16 = -1;
      }
      FUN_0ca47e80(iVar7);
      return iVar16;
    }
    FUN_0c3245cc(param_1,param_3);
    uVar4 = 0x2cbf7410;
code_r0x0c31bcb0:
    UNRECOVERED_JUMPTABLE = (code *)(*(int *)(param_1 + 0xa4) << 0xb);
    if (-1 < (int)UNRECOVERED_JUMPTABLE) {
      unaff_r7 = &stack0xfffffff8;
      in_lr = 0xc31bcc5;
      uVar18 = FUN_0c31bc90();
      pcVar15 = (char *)((ulonglong)uVar18 >> 0x20);
      param_1 = (int)uVar18;
      pcVar5 = (code *)(*(uint *)(param_1 + 0xa0) & 0x8000);
      if (*(int *)(param_1 + 0xa4) << 0xb < 0) {
        if ((pcVar5 == (code *)0x0) || (pcVar5 = *(code **)(param_1 + 0x148), pcVar5 == (code *)0x0)
           ) {
          register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
          goto code_r0x0c31b824;
        }
      }
      else {
        if ((pcVar5 == (code *)0x0) || (*(int *)(param_1 + 0x148) == 0)) {
          FUN_0c31bab8(param_1,pcVar15);
        }
        uVar18 = FUN_0c31bc90();
      }
      uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
      param_1 = (int)uVar18;
      register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
    }
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    puVar13 = (undefined1 *)((int)register0x00000054 + -0xe8);
    if (param_1 == 0) {
      uVar14 = FUN_0ca47eb0(2);
      FUN_0ca47ba0(uVar14,0x2cbf6854,uVar4);
      iVar7 = FUN_0ca47eb0(2);
      uVar4 = *(undefined4 *)((int)register0x00000054 + -0x10);
      uVar10 = *(uint *)((int)register0x00000054 + -0xc);
      uVar14 = *(undefined4 *)((int)register0x00000054 + -8);
      uVar17 = *(undefined4 *)((int)register0x00000054 + -4);
      goto code_r0x0ca47a88;
    }
    FUN_0c31b4ac(*(undefined4 *)(param_1 + 0x148),(undefined1 *)((int)register0x00000054 + -0xe8),
                 uVar4);
    if (*(char *)((int)register0x00000054 + -0xe8) == '#') {
      if (*(char *)((int)register0x00000054 + -0xe7) == ' ') {
        puVar13 = (undefined1 *)((int)register0x00000054 + -0xe7);
      }
      else if (*(char *)((int)register0x00000054 + -0xe6) == ' ') {
        puVar13 = (undefined1 *)((int)register0x00000054 + -0xe6);
      }
      else if (*(char *)((int)register0x00000054 + -0xe5) == ' ') {
        puVar13 = (undefined1 *)((int)register0x00000054 + -0xe5);
      }
      else if (*(char *)((int)register0x00000054 + -0xe4) == ' ') {
        puVar13 = (undefined1 *)((int)register0x00000054 + -0xe4);
      }
      else if (*(char *)((int)register0x00000054 + -0xe3) == ' ') {
        puVar13 = (undefined1 *)((int)register0x00000054 + -0xe3);
      }
      else if (*(char *)((int)register0x00000054 + -0xe2) == ' ') {
        puVar13 = (undefined1 *)((int)register0x00000054 + -0xe2);
      }
      else if (*(char *)((int)register0x00000054 + -0xe1) == ' ') {
        puVar13 = (undefined1 *)((int)register0x00000054 + -0xe1);
      }
      else if (*(char *)((int)register0x00000054 + -0xe0) == ' ') {
        puVar13 = (undefined1 *)((int)register0x00000054 + -0xe0);
      }
      else if (*(char *)((int)register0x00000054 + -0xdf) == ' ') {
        puVar13 = (undefined1 *)((int)register0x00000054 + -0xdf);
      }
      else if (*(char *)((int)register0x00000054 + -0xde) == ' ') {
        puVar13 = (undefined1 *)((int)register0x00000054 + -0xde);
      }
      else if (*(char *)((int)register0x00000054 + -0xdd) == ' ') {
        puVar13 = (undefined1 *)((int)register0x00000054 + -0xdd);
      }
      else if (*(char *)((int)register0x00000054 + -0xdc) == ' ') {
        puVar13 = (undefined1 *)((int)register0x00000054 + -0xdc);
      }
      else if (*(char *)((int)register0x00000054 + -0xdb) == ' ') {
        puVar13 = (undefined1 *)((int)register0x00000054 + -0xdb);
      }
      else {
        if (*(char *)((int)register0x00000054 + -0xda) != ' ') {
          UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x7c);
          puVar13 = (undefined1 *)((int)register0x00000054 + -0xd9);
          goto joined_r0x0c31b98a;
        }
        puVar13 = (undefined1 *)((int)register0x00000054 + -0xda);
      }
    }
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x7c);
joined_r0x0c31b98a:
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      uVar4 = FUN_0ca47eb0(2);
      FUN_0ca47ba0(uVar4,0x2cbf6854,puVar13);
      uVar4 = FUN_0ca47eb0(2);
      iVar7 = FUN_0ca47a88(10,uVar4);
      return iVar7;
    }
    iVar7 = (*UNRECOVERED_JUMPTABLE)(param_1,puVar13);
    return iVar7;
  }
  if (iVar7 != 1) {
    *(int *)(param_1 + 0x2b0) = iVar7 + -1;
    if (iVar7 + -1 != 1) goto LAB_0c3252da;
    FUN_0c31b824(param_1,0x2cbf74d0);
  }
  puVar19 = auStack_418;
  if (param_3 == 0) {
LAB_0c324672:
    iVar7 = *(int *)(param_1 + 0x148) << 2;
    uVar10 = *(uint *)(param_1 + 0xa4);
    if (iVar7 < 0) goto LAB_0c324616;
LAB_0c324680:
    if ((int)(uVar10 << 0x14) < 0) goto LAB_0c324684;
  }
  else {
    if (param_1 == 0) {
      do {
        if (param_3 < 0x401) {
          param_3 = 0;
        }
        else {
          param_3 = param_3 - 0x400;
        }
      } while (param_3 != 0);
      goto LAB_0c324672;
    }
    do {
      unaff_r5 = param_3;
      if (0x3ff < param_3) {
        unaff_r5 = 0x400;
      }
      FUN_0c31f788(param_1,auStack_418,unaff_r5);
      param_3 = param_3 - unaff_r5;
      FUN_0c318c5c(param_1,auStack_418,unaff_r5);
    } while (param_3 != 0);
    uVar10 = *(uint *)(param_1 + 0xa4);
    iVar7 = *(int *)(param_1 + 0x148) << 2;
    if (-1 < iVar7) goto LAB_0c324680;
LAB_0c324616:
    if ((uVar10 & 0x300) == 0x300) {
LAB_0c324684:
      *(undefined4 *)(param_1 + 0x2dc) = 0x81;
      FUN_0c31f788(param_1,auStack_418,4);
      return 0;
    }
  }
  *(undefined4 *)(param_1 + 0x2dc) = 0x81;
  FUN_0c31f788(param_1,auStack_418,4);
  if (*(uint *)(param_1 + 0x164) ==
      (auStack_418[0] << 0x18 | (auStack_418[0] >> 8 & 0xff) << 0x10 |
       (auStack_418[0] >> 0x10 & 0xff) << 8 | auStack_418[0] >> 0x18)) {
    return 0;
  }
  iVar16 = *(int *)(param_1 + 0x148);
  if (iVar16 << 2 < 0) {
    if (-1 < *(int *)(param_1 + 0xa4) << 0x16) goto LAB_0c32464e;
  }
  else {
    iVar16 = *(int *)(param_1 + 0xa4) << 0x15;
    if (iVar16 < 0) {
LAB_0c32464e:
      FUN_0c31b8f4(param_1,0x2cbf7340);
      return 1;
    }
  }
  uVar4 = 0xc3246a5;
  uVar18 = FUN_0c31bc90(param_1,0x2cbf7340);
  uVar10 = (uint)((ulonglong)uVar18 >> 0x20);
  iVar8 = (int)uVar18;
  *(char *)(iVar8 + 0xd) = (char)uVar18;
  if (*(int *)(iVar8 + 0x2c0) == 0) {
    uVar6 = *(uint *)(iVar8 + 0x2b4);
    puVar19 = auStack_418;
  }
  else {
    FUN_0c31c09c();
    uVar6 = *(uint *)(iVar8 + 0x2b4);
    *(undefined4 *)(iVar8 + 0x2c0) = 0;
  }
  if ((uVar6 != 0) && (uVar6 < uVar10)) {
LAB_0c3246fe:
    FUN_0c3245cc(iVar8,uVar10);
    FUN_0c31bcb0(iVar8,0x2cbf73ec);
    return 0;
  }
  uVar6 = *(uint *)(iVar8 + 0x148);
  uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18;
  *(uint *)(iVar8 + 0x2b8) = uVar6;
  *(uint *)(iVar8 + 0x2c4) = uVar10;
  *(char *)(iVar8 + 0x2c8) = (char)*(undefined4 *)(iVar8 + 0xa0);
  *(undefined1 *)(iVar8 + 700) = 0;
  if (uVar10 == 0) {
    *(undefined4 *)(iVar8 + 0x2c0) = 0;
  }
  else {
    iVar7 = FUN_0c31c068(iVar8,uVar10,0,uVar6,iVar16,iVar7,unaff_r5,param_1,puVar19,uVar4);
    *(int *)(iVar8 + 0x2c0) = iVar7;
    if (iVar7 == 0) goto LAB_0c3246fe;
    FUN_0c31f788(iVar8,iVar7,uVar10);
    FUN_0c318c5c(iVar8,iVar7,uVar10);
  }
  FUN_0c324150(iVar8);
  return 1;
}


