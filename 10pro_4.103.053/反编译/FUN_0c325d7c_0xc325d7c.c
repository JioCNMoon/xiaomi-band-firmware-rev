// FUN_0c325d7c @ 0xc325d7c  (thumb)

/* WARNING: Type propagation algorithm not settling */

byte * FUN_0c325d7c(byte **param_1,int param_2,byte *param_3)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  char *pcVar11;
  byte *extraout_r1;
  uint uVar12;
  byte *pbVar13;
  byte *pbVar14;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar15;
  byte *pbVar16;
  char *pcVar17;
  byte **unaff_r4;
  byte **ppbVar18;
  byte *unaff_r5;
  uint uVar19;
  byte *unaff_r6;
  byte *pbVar20;
  byte **ppbVar21;
  byte **unaff_r7;
  byte *unaff_r8;
  byte *pbVar22;
  byte *pbVar23;
  byte *pbVar24;
  uint uVar25;
  byte *in_r12;
  uint uVar26;
  byte **ppbVar27;
  byte **ppbVar29;
  byte **ppbVar34;
  byte *pbVar36;
  byte *in_lr;
  bool bVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  byte **in_stack_00000038;
  byte *pbStack_140;
  byte **ppbStack_13c;
  byte *pbStack_138;
  undefined1 *puStack_134;
  byte *pbStack_130;
  undefined4 uStack_12c;
  int iStack_128;
  undefined4 uStack_124;
  byte *pbStack_120;
  byte *pbStack_11c;
  undefined4 uStack_118;
  int iStack_114;
  undefined4 uStack_110;
  byte *pbStack_10c;
  byte **ppbStack_104;
  byte *pbStack_100;
  byte *pbStack_fc;
  byte **ppbStack_f8;
  byte *pbStack_f4;
  byte *pbStack_e0;
  int iStack_dc;
  uint uStack_d8;
  byte *pbStack_d4;
  byte *pbStack_d0;
  int iStack_cc;
  uint uStack_c8;
  uint uStack_c4;
  uint uStack_c0;
  byte **ppbStack_b4;
  byte *pbStack_98;
  byte *pbStack_94;
  byte *pbStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  byte **ppbStack_74;
  undefined1 auStack_58 [6];
  undefined1 uStack_52;
  ushort uStack_50;
  undefined4 uStack_4e;
  undefined1 uStack_4a;
  undefined1 uStack_48;
  byte **ppbStack_44;
  byte *apbStack_30 [2];
  byte *pbStack_28;
  byte *apbStack_24 [2];
  byte **ppbVar28;
  byte **ppbVar30;
  byte **ppbVar31;
  byte **ppbVar32;
  byte **ppbVar33;
  byte **ppbVar35;
  
  ppbVar18 = &pbStack_28;
  if ((int)param_1[0x28] << 0x1f < 0) {
    if ((int)param_1[0x28] << 0x1d < 0) {
      FUN_0c3245cc(param_1,param_3);
      pbVar20 = (byte *)0x2cbf7410;
    }
    else if ((param_2 == 0) || (-1 < *(int *)(param_2 + 8) << 0x11)) {
      if (param_3 < (byte *)0x4) {
        FUN_0c3245cc(param_1,param_3);
        pbVar20 = (byte *)0x2cd01e3c;
      }
      else {
        pbVar20 = param_1[0xb4];
        pbVar23 = param_3 + 1;
        if (pbVar20 == (byte *)0x0) {
LAB_0c325e66:
          pbVar20 = (byte *)FUN_0c31bf40(param_1,pbVar23);
          if (pbVar20 == (byte *)0x0) {
            FUN_0c31bcb0(param_1,0x2cbf6e20);
            ppbVar18 = param_1;
            pbVar20 = param_3;
            ppbVar21 = unaff_r7;
            goto code_r0x0c3245cc;
          }
          func_0x0c596e18(pbVar20,0,pbVar23);
          param_1[0xb4] = pbVar20;
          param_1[0xb5] = pbVar23;
        }
        else if (param_1[0xb5] < pbVar23) {
          param_1[0xb4] = (byte *)0x0;
          param_1[0xb5] = (byte *)0x0;
          FUN_0c31c09c(param_1,pbVar20);
          goto LAB_0c325e66;
        }
        FUN_0c31f788(param_1,pbVar20,param_3);
        FUN_0c318c5c(param_1,pbVar20,param_3);
        pbVar20[(int)param_3] = 0;
        apbStack_24[0] = (byte *)FUN_0c324150(param_1);
        if (apbStack_24[0] != (byte *)0x0) {
          return apbStack_24[0];
        }
        if (*pbVar20 - 1 < 2) {
          pbStack_28 = (byte *)0x1;
          iVar8 = FUN_0c319c7c(pbVar20,param_3,apbStack_24,ppbVar18);
          if ((iVar8 != 0) && (pbStack_28 < param_3)) {
            pbVar24 = pbStack_28 + 1;
            pbVar23 = pbVar20 + (int)pbStack_28;
            pbStack_28 = pbVar24;
            if ((byte *)(uint)*pbVar23 == (byte *)0x0) {
              if (((uint)apbStack_24[0] & 0x188) != 0x108) {
                pbVar20 = (byte *)FUN_0c31bcb0(param_1,0x2cbf7628);
                return pbVar20;
              }
              apbStack_24[0] = (byte *)(uint)*pbVar23;
              iVar8 = FUN_0c319c7c(pbVar20,param_3,apbStack_24,ppbVar18);
              if ((iVar8 != 0) && (pbStack_28 == param_3)) {
                if (((uint)apbStack_24[0] & 0x188) != 0x108) {
                  pbVar20 = (byte *)FUN_0c31bcb0(param_1,0x2cbf7650);
                  return pbVar20;
                }
                apbStack_30[0] = pbVar20 + (int)pbVar24;
                pbVar20 = (byte *)FUN_0c327bc8(param_1,param_2,*pbVar20,pbVar20 + 1);
                return pbVar20;
              }
              pbVar20 = (byte *)FUN_0c31bcb0(param_1,0x2cbf763c);
              return pbVar20;
            }
          }
          pbVar20 = (byte *)FUN_0c31bcb0(param_1,0x2cbf7614);
          return pbVar20;
        }
        pbVar20 = (byte *)0x2cbf7604;
      }
    }
    else {
      FUN_0c3245cc(param_1,param_3);
      pbVar20 = (byte *)0x2cbf61a4;
    }
code_r0x0c31bcb0:
    uVar38 = CONCAT44(pbVar20,param_1);
    pbVar20 = (byte *)((int)param_1[0x29] << 0xb);
    if (-1 < (int)pbVar20) {
      *(byte **)((int)register0x00000054 + -4) = in_lr;
      *(byte **)((int)register0x00000054 + -8) = (byte *)unaff_r7;
      pbVar23 = (byte *)0xc31bcc5;
      uVar38 = FUN_0c31bc90();
      pcVar11 = (char *)((ulonglong)uVar38 >> 0x20);
      iVar8 = (int)uVar38;
      *(byte **)((int)register0x00000054 + -0xc) = pbVar23;
      *(byte ***)((int)register0x00000054 + -0x10) = (byte **)((int)register0x00000054 + -8);
      ppbVar18 = (byte **)((int)register0x00000054 + -0x14);
      *ppbVar18 = (byte *)unaff_r4;
      *(byte **)((int)register0x00000054 + -0x18) = pbVar20;
      uVar12 = *(uint *)(iVar8 + 0xa0) & 0x8000;
      if (*(int *)(iVar8 + 0xa4) << 0xb < 0) {
        if ((uVar12 == 0) || (uVar12 = *(uint *)(iVar8 + 0x148), uVar12 == 0)) {
          UNRECOVERED_JUMPTABLE = *(code **)((int)register0x00000054 + -0x18);
          pbVar20 = *ppbVar18;
          *(byte **)((int)register0x00000054 + -0xc) = *(byte **)((int)register0x00000054 + -0xc);
          *(byte **)((int)register0x00000054 + -0x10) = *(byte **)((int)register0x00000054 + -0x10);
          *ppbVar18 = unaff_r5;
          *(byte **)((int)register0x00000054 + -0x18) = pbVar20;
          pcVar17 = pcVar11;
          if (iVar8 != 0) {
            if (*pcVar11 == '#') {
              if (pcVar11[1] == ' ') {
                pcVar17 = pcVar11 + 1;
              }
              else if (pcVar11[2] == ' ') {
                pcVar17 = pcVar11 + 2;
              }
              else if (pcVar11[3] == ' ') {
                pcVar17 = pcVar11 + 3;
              }
              else if (pcVar11[4] == ' ') {
                pcVar17 = pcVar11 + 4;
              }
              else if (pcVar11[5] == ' ') {
                pcVar17 = pcVar11 + 5;
              }
              else if (pcVar11[6] == ' ') {
                pcVar17 = pcVar11 + 6;
              }
              else if (pcVar11[7] == ' ') {
                pcVar17 = pcVar11 + 7;
              }
              else if (pcVar11[8] == ' ') {
                pcVar17 = pcVar11 + 8;
              }
              else if (pcVar11[9] == ' ') {
                pcVar17 = pcVar11 + 9;
              }
              else if (pcVar11[10] == ' ') {
                pcVar17 = pcVar11 + 10;
              }
              else if (pcVar11[0xb] == ' ') {
                pcVar17 = pcVar11 + 0xb;
              }
              else if (pcVar11[0xc] == ' ') {
                pcVar17 = pcVar11 + 0xc;
              }
              else if (pcVar11[0xd] == ' ') {
                pcVar17 = pcVar11 + 0xd;
              }
              else if (pcVar11[0xe] == ' ') {
                pcVar17 = pcVar11 + 0xe;
              }
              else {
                pcVar17 = pcVar11 + 0xf;
              }
            }
            UNRECOVERED_JUMPTABLE = *(code **)(iVar8 + 0x7c);
            if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              pbVar20 = (byte *)(*UNRECOVERED_JUMPTABLE)(iVar8,pcVar17);
              return pbVar20;
            }
          }
          uVar6 = FUN_0ca47eb0(2,pcVar11,uVar12,UNRECOVERED_JUMPTABLE);
          FUN_0ca47ba0(uVar6,0x2cbf6854,pcVar17);
          iVar8 = FUN_0ca47eb0(2);
          pbVar20 = *(byte **)((int)register0x00000054 + -0x18);
          pbVar23 = *ppbVar18;
          pbVar24 = *(byte **)((int)register0x00000054 + -0x10);
          pbVar36 = *(byte **)((int)register0x00000054 + -0xc);
          register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -8);
          goto code_r0x0ca47a88;
        }
      }
      else {
        if ((uVar12 == 0) || (*(int *)(iVar8 + 0x148) == 0)) {
          FUN_0c31bab8(iVar8,pcVar11);
        }
        uVar38 = FUN_0c31bc90();
      }
      unaff_r4 = (byte **)*ppbVar18;
      unaff_r7 = *(byte ***)((int)register0x00000054 + -0x10);
      in_lr = *(byte **)((int)register0x00000054 + -0xc);
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -8);
    }
    uVar6 = (undefined4)((ulonglong)uVar38 >> 0x20);
    iVar8 = (int)uVar38;
    *(byte **)((int)register0x00000054 + -4) = in_lr;
    *(byte ***)((int)register0x00000054 + -8) = unaff_r7;
    *(byte **)((int)register0x00000054 + -0xc) = unaff_r5;
    *(byte **)((int)register0x00000054 + -0x10) = (byte *)unaff_r4;
    ppbVar18 = (byte **)((int)register0x00000054 + -0xe8);
    if (iVar8 == 0) {
      uVar7 = FUN_0ca47eb0(2);
      FUN_0ca47ba0(uVar7,0x2cbf6854,uVar6);
      iVar8 = FUN_0ca47eb0(2);
      pbVar20 = *(byte **)((int)register0x00000054 + -0x10);
      pbVar23 = *(byte **)((int)register0x00000054 + -0xc);
      pbVar24 = *(byte **)((int)register0x00000054 + -8);
      pbVar36 = *(byte **)((int)register0x00000054 + -4);
code_r0x0ca47a88:
      *(byte **)((int)register0x00000054 + -4) = pbVar36;
      *(byte **)((int)register0x00000054 + -8) = pbVar24;
      *(byte **)((int)register0x00000054 + -0xc) = pbVar23;
      *(byte **)((int)register0x00000054 + -0x10) = pbVar20;
      pbVar20 = (byte *)0xa;
      FUN_0ca47e70(iVar8);
      *(undefined1 *)((int)register0x00000054 + -0x11) = 10;
      iVar10 = FUN_0ca4773c((undefined1 *)((int)register0x00000054 + -0x11),1,iVar8);
      if ((iVar10 < 1) ||
         (((int)((uint)*(byte *)(iVar8 + 0x7e) << 0x1d) < 0 &&
          (iVar10 = FUN_0ca47954(iVar8), iVar10 < 0)))) {
        pbVar20 = (byte *)0xffffffff;
      }
      FUN_0ca47e80(iVar8);
      return pbVar20;
    }
    FUN_0c31b4ac(*(undefined4 *)(iVar8 + 0x148),(byte **)((int)register0x00000054 + -0xe8),uVar6);
    if (*(char *)((int)register0x00000054 + -0xe8) == '#') {
      if (*(char *)((int)register0x00000054 + -0xe7) == ' ') {
        ppbVar18 = (byte **)((int)register0x00000054 + -0xe7);
      }
      else if (*(char *)((int)register0x00000054 + -0xe6) == ' ') {
        ppbVar18 = (byte **)((int)register0x00000054 + -0xe6);
      }
      else if (*(char *)((int)register0x00000054 + -0xe5) == ' ') {
        ppbVar18 = (byte **)((int)register0x00000054 + -0xe5);
      }
      else if (*(char *)((int)register0x00000054 + -0xe4) == ' ') {
        ppbVar18 = (byte **)((int)register0x00000054 + -0xe4);
      }
      else if (*(char *)((int)register0x00000054 + -0xe3) == ' ') {
        ppbVar18 = (byte **)((int)register0x00000054 + -0xe3);
      }
      else if (*(char *)((int)register0x00000054 + -0xe2) == ' ') {
        ppbVar18 = (byte **)((int)register0x00000054 + -0xe2);
      }
      else if (*(char *)((int)register0x00000054 + -0xe1) == ' ') {
        ppbVar18 = (byte **)((int)register0x00000054 + -0xe1);
      }
      else if (*(char *)((int)register0x00000054 + -0xe0) == ' ') {
        ppbVar18 = (byte **)((int)register0x00000054 + -0xe0);
      }
      else if (*(char *)((int)register0x00000054 + -0xdf) == ' ') {
        ppbVar18 = (byte **)((int)register0x00000054 + -0xdf);
      }
      else if (*(char *)((int)register0x00000054 + -0xde) == ' ') {
        ppbVar18 = (byte **)((int)register0x00000054 + -0xde);
      }
      else if (*(char *)((int)register0x00000054 + -0xdd) == ' ') {
        ppbVar18 = (byte **)((int)register0x00000054 + -0xdd);
      }
      else if (*(char *)((int)register0x00000054 + -0xdc) == ' ') {
        ppbVar18 = (byte **)((int)register0x00000054 + -0xdc);
      }
      else if (*(char *)((int)register0x00000054 + -0xdb) == ' ') {
        ppbVar18 = (byte **)((int)register0x00000054 + -0xdb);
      }
      else {
        if (*(char *)((int)register0x00000054 + -0xda) != ' ') {
          UNRECOVERED_JUMPTABLE = *(code **)(iVar8 + 0x7c);
          ppbVar18 = (byte **)((int)register0x00000054 + -0xd9);
          goto joined_r0x0c31b98a;
        }
        ppbVar18 = (byte **)((int)register0x00000054 + -0xda);
      }
    }
    UNRECOVERED_JUMPTABLE = *(code **)(iVar8 + 0x7c);
joined_r0x0c31b98a:
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      uVar6 = FUN_0ca47eb0(2);
      FUN_0ca47ba0(uVar6,0x2cbf6854,ppbVar18);
      uVar6 = FUN_0ca47eb0(2);
      pbVar20 = (byte *)FUN_0ca47a88(10,uVar6);
      return pbVar20;
    }
    pbVar20 = (byte *)(*UNRECOVERED_JUMPTABLE)(iVar8,ppbVar18);
    return pbVar20;
  }
  in_lr = (byte *)0xc325f21;
  uVar38 = FUN_0c31bc90(param_1,0x2cbf7420);
  param_1 = in_stack_00000038;
  iVar8 = (int)((ulonglong)uVar38 >> 0x20);
  unaff_r5[0x18] = (byte)uVar38;
  param_3[0x10] = (byte)uVar38;
  bVar3 = (byte)ppbVar18;
  *(byte *)((int)uVar38 + 0x18) = bVar3;
  param_3[0x18] = bVar3;
  param_3[0x19] = (byte)in_stack_00000038;
  ppbVar21 = (byte **)auStack_58;
  ppbVar27 = (byte **)auStack_58;
  unaff_r7 = (byte **)auStack_58;
  ppbVar28 = (byte **)auStack_58;
  unaff_r4 = (byte **)auStack_58;
  pbVar20 = in_stack_00000038[0x28];
  ppbStack_44 = ppbVar18;
  if ((int)pbVar20 << 0x1f < 0) {
    unaff_r7 = ppbVar18;
    if ((iVar8 == 0) || (-1 < *(int *)(iVar8 + 8) << 0x16)) {
      bVar37 = (int)pbVar20 << 0x1d < 0;
      if (bVar37) {
        pbVar20 = (byte *)((uint)pbVar20 | 8);
      }
      if (bVar37) {
        in_stack_00000038[0x28] = pbVar20;
      }
      if (param_3 == (byte *)0x7) {
        FUN_0c31f788(in_stack_00000038,auStack_58,7);
        FUN_0c318c5c(param_1,auStack_58,7);
        pbVar20 = (byte *)FUN_0c324150(param_1);
        if (pbVar20 == (byte *)0x0) {
          uStack_50 = (ushort)(((ushort)auStack_58._0_2_ & 0xff) << 8) |
                      (ushort)auStack_58._0_2_ >> 8;
          uStack_4a = uStack_52;
          uStack_4e = auStack_58._2_4_;
          pbVar20 = (byte *)FUN_0c327f68(param_1,iVar8,&uStack_50);
        }
        return pbVar20;
      }
      FUN_0c3245cc(in_stack_00000038,param_3);
      pbVar20 = (byte *)0x2cd01e3c;
      register0x00000054 = (BADSPACEBASE *)apbStack_30;
      unaff_r4 = ppbStack_44;
    }
    else {
      FUN_0c3245cc(in_stack_00000038,param_3);
      pbVar20 = (byte *)0x2cbf61a4;
      register0x00000054 = (BADSPACEBASE *)apbStack_30;
      unaff_r4 = ppbStack_44;
    }
    goto code_r0x0c31bcb0;
  }
  in_lr = (byte *)0xc325fed;
  uVar38 = FUN_0c31bc90(in_stack_00000038,0x2cbf7420);
  pbVar23 = (byte *)((ulonglong)uVar38 >> 0x20);
  param_1 = (byte **)uVar38;
  uVar4 = (undefined1)uVar38;
  ppbVar29 = &pbStack_98;
  ppbVar30 = &pbStack_98;
  ppbVar31 = &pbStack_98;
  ppbVar32 = &pbStack_98;
  ppbVar33 = &pbStack_98;
  pbVar20 = param_1[0xac];
  uStack_48 = uVar4;
  if (pbVar20 == (byte *)0x0) {
LAB_0c32601a:
    pbVar20 = param_1[0x28];
    if ((int)pbVar20 << 0x1f < 0) {
      bVar37 = (int)pbVar20 << 0x1d < 0;
      pbVar24 = param_1[0xb4];
      if (bVar37) {
        pbVar20 = (byte *)((uint)pbVar20 | 8);
      }
      if (bVar37) {
        param_1[0x28] = pbVar20;
      }
      pbVar20 = param_3 + 1;
      ppbStack_74 = (byte **)auStack_58;
      if (pbVar24 != (byte *)0x0) {
        ppbStack_74 = (byte **)auStack_58;
        if (pbVar20 <= param_1[0xb5]) goto LAB_0c326042;
        param_1[0xb4] = (byte *)0x0;
        param_1[0xb5] = (byte *)0x0;
        ppbStack_74 = (byte **)auStack_58;
        FUN_0c31c09c(param_1,pbVar24);
      }
      pbVar24 = (byte *)FUN_0c31bf40(param_1,pbVar20);
      if (pbVar24 != (byte *)0x0) {
        func_0x0c596e18(pbVar24,0,pbVar20);
        param_1[0xb4] = pbVar24;
        param_1[0xb5] = pbVar20;
LAB_0c326042:
        FUN_0c31f788(param_1,pbVar24,param_3);
        FUN_0c318c5c(param_1,pbVar24,param_3);
        pbVar20 = (byte *)FUN_0c324150(param_1);
        if (pbVar20 == (byte *)0x0) {
          pbVar24[(int)param_3] = 0;
          bVar3 = *pbVar24;
          pbStack_90 = pbVar24;
          while (bVar3 != 0) {
            pbStack_90 = pbStack_90 + 1;
            bVar3 = *pbStack_90;
          }
          if (pbVar24 + (int)param_3 != pbStack_90) {
            pbStack_90 = pbStack_90 + 1;
          }
          uStack_84 = 0;
          pbStack_98 = (byte *)0xffffffff;
          uStack_80 = 0;
          uStack_88 = 0;
          pbStack_94 = pbVar24;
          uStack_8c = func_0x0c5975d8();
          pbVar20 = (byte *)FUN_0c327d14(param_1,pbVar23,&pbStack_98,1);
          if (pbVar20 != (byte *)0x0) {
            pbVar20 = (byte *)FUN_0c31b824(param_1,0x2cbf76a0);
            return pbVar20;
          }
        }
        return pbVar20;
      }
      FUN_0c31b8f4(param_1,0x2cbf767c);
      pbVar20 = (byte *)0x2cbf6e20;
      register0x00000054 = (BADSPACEBASE *)auStack_58;
      unaff_r4 = ppbStack_74;
      unaff_r7 = ppbVar27;
      goto code_r0x0c31bcb0;
    }
    in_lr = (byte *)0xc326123;
    pbVar24 = param_3;
    ppbStack_74 = (byte **)auStack_58;
    uVar5 = FUN_0c31bc90(param_1,0x2cbf7420);
    *(undefined1 *)((int)param_1 + 0x1a) = uVar5;
    *(undefined1 *)((int)param_1 + 0x19) = uVar4;
    uStack_80._0_2_ = CONCAT11(uVar4,(undefined1)uStack_80);
    unaff_r4 = (byte **)param_1[0x18];
    bVar3 = (byte)unaff_r4;
    *(byte *)(param_1 + 4) = bVar3;
    ppbVar34 = &pbStack_e0;
    ppbVar35 = &pbStack_e0;
    pbVar36 = unaff_r4[0xac];
    pbVar20 = pbVar24;
    unaff_r8 = pbVar23;
    ppbStack_b4 = param_1;
    if (pbVar36 == (byte *)0x0) {
LAB_0c32615e:
      pbVar36 = unaff_r4[0x28];
      if (-1 < (int)pbVar36 << 0x1f) {
        in_lr = (byte *)0xc3262e3;
        uVar38 = FUN_0c31bc90(unaff_r4,0x2cbf7420);
        pbVar36 = (byte *)((ulonglong)uVar38 >> 0x20);
        pbVar24[0x1b] = bVar3;
        *(byte *)((int)uVar38 + 0x13) = bVar3;
        *(int *)(pbVar36 + 0x14) = (int)uVar38;
        *(byte *)((int)unaff_r4 + 0x19) = bVar3;
        bVar1 = pbVar24[7];
        param_1 = (byte **)(uint)bVar1;
        pbVar36[0x1b] = bVar3;
        *(byte *)(unaff_r4 + 4) = bVar1;
        pbVar16 = param_1[0xac];
        ppbStack_104 = unaff_r4;
        pbStack_100 = pbVar24;
        pbStack_fc = extraout_r1;
        pbStack_f4 = pbVar23;
        if (pbVar16 == (byte *)0x0) {
LAB_0c326326:
          pbVar23 = param_1[0x28];
          if (-1 < (int)pbVar23 << 0x1f) {
            uVar6 = 0xc326517;
            pbVar16 = pbVar20;
            ppbStack_f8 = &pbStack_e0;
            uVar38 = FUN_0c31bc90(param_1,0x2cbf7420);
            pbVar24 = (byte *)((ulonglong)uVar38 >> 0x20);
            pbVar24[0x1c] = (byte)uVar38;
            *(int *)(pbVar24 + 0x14) = (int)uVar38;
            bVar3 = (byte)pbVar20;
            *(byte *)((int)uVar38 + 0x13) = bVar3;
            pbVar20[0x19] = bVar3;
            uStack_110._0_2_ = CONCAT11(bVar3,(undefined1)uStack_110);
            bVar3 = *(byte *)((int)param_1 + 7);
            uVar12 = (uint)bVar3;
            pbVar20[0x10] = bVar3;
            pbStack_140 = pbVar20;
            ppbStack_13c = param_1;
            pbStack_138 = extraout_r1;
            pbStack_130 = pbVar36;
            uStack_12c = uVar6;
            if (*(int *)(uVar12 + 0x264) == 0) {
              if (pbVar23 == (byte *)0x0) {
                pbVar23 = *(byte **)(uVar12 + 0x268);
              }
              if (pbVar23 == (byte *)0x3) {
                puStack_134 = (undefined1 *)&iStack_128;
                pbVar20 = (byte *)FUN_0c3246a8(uVar12,pbVar16);
                if (pbVar20 != (byte *)0x0) {
LAB_0c3265b4:
                  iVar8 = *(int *)(uVar12 + 0x2b0);
                  if (iVar8 != 1) {
                    if (iVar8 != 2) {
                      if (iVar8 != 0) {
                        *(int *)(uVar12 + 0x2b0) = iVar8 + -1;
                      }
                      pbVar36 = (byte *)FUN_0c3281dc(uVar12,pbVar24,uVar12 + 0x2b8,1);
LAB_0c3265d6:
                      if (*(int *)(uVar12 + 0x2c0) == 0) {
                        return pbVar36;
                      }
                      pbVar20 = (byte *)FUN_0c31c09c(uVar12);
                      *(undefined4 *)(uVar12 + 0x2c0) = 0;
                      return pbVar20;
                    }
                    *(undefined4 *)(uVar12 + 0x2b0) = 1;
                    pbVar20 = (byte *)FUN_0c31bcb0(uVar12,0x2cbf7664);
                  }
                }
              }
              else if (pbVar23 == (byte *)0x2) {
                pbVar23 = (byte *)(*(int *)(uVar12 + 0x148) << 2);
                if ((int)pbVar23 < 0) {
                  puStack_134 = (undefined1 *)&iStack_128;
                  pbVar20 = (byte *)FUN_0c3246a8(uVar12,pbVar16);
                  if (pbVar20 == (byte *)0x0) goto LAB_0c3265f4;
                }
                else {
                  puStack_134 = (undefined1 *)&iStack_128;
                  pbVar20 = (byte *)FUN_0c3245cc();
                }
LAB_0c3265ac:
                pbVar16 = (byte *)(*(int *)(uVar12 + 0x148) << 2);
                if ((int)pbVar16 < 0) goto LAB_0c3265b4;
              }
              else {
                puStack_134 = (undefined1 *)&iStack_128;
                pbVar20 = (byte *)FUN_0c3245cc(uVar12);
              }
LAB_0c3265f4:
              if (*(int *)(uVar12 + 0x2c0) != 0) {
                pbVar20 = (byte *)FUN_0c31c09c(uVar12);
                *(undefined4 *)(uVar12 + 0x2c0) = 0;
              }
LAB_0c326584:
              UNRECOVERED_JUMPTABLE = (code *)(*(int *)(uVar12 + 0x148) << 2);
              if ((int)UNRECOVERED_JUMPTABLE < 0) {
                return pbVar20;
              }
              FUN_0c31bc90(uVar12,0x2cbf7798);
            }
            else {
              puStack_134 = (undefined1 *)&iStack_128;
              pbVar36 = (byte *)FUN_0c3246a8(uVar12,pbVar16);
              if (pbVar36 == (byte *)0x0) {
LAB_0c326574:
                pbVar20 = pbVar36;
                if (*(int *)(uVar12 + 0x2c0) != 0) {
                  pbVar20 = (byte *)FUN_0c31c09c(uVar12);
                  *(byte **)(uVar12 + 0x2c0) = pbVar36;
                }
                goto LAB_0c326584;
              }
              UNRECOVERED_JUMPTABLE = *(code **)(uVar12 + 0x264);
              pbVar36 = (byte *)(*UNRECOVERED_JUMPTABLE)(uVar12,uVar12 + 0x2b8);
              if (-1 < (int)pbVar36) {
                if (pbVar36 != (byte *)0x0) goto LAB_0c3265d6;
                pbVar20 = (byte *)0x0;
                if ((int)pbVar23 < 2) {
                  if (*(int *)(uVar12 + 0x268) < 2) {
                    FUN_0c31b8f4(uVar12,0x2cbf7734);
                    pbVar20 = (byte *)FUN_0c31bad0(uVar12,0x2cbf774c);
                  }
                }
                else {
                  if (pbVar23 == (byte *)0x3) goto LAB_0c3265b4;
                  if (pbVar23 != (byte *)0x2) goto LAB_0c326574;
                }
                goto LAB_0c3265ac;
              }
            }
            uVar38 = FUN_0c31bc90(uVar12,0x2cbf7720);
            pbVar13 = (byte *)((ulonglong)uVar38 >> 0x20);
            iVar8 = (int)uVar38;
            *(byte *)(uVar12 + 0x19) = bVar3;
            pbVar24[0x1c] = bVar3;
            pbVar13[0x1d] = bVar3;
            UNRECOVERED_JUMPTABLE[0x1e] = SUB81(uVar38,0);
            *(code *)(uVar12 + 0x1c) = SUB81(uVar38,0);
            bVar3 = *(byte *)(iVar8 + 0x183);
            uVar15 = (uint)bVar3;
            pbVar9 = *(byte **)(iVar8 + 300);
            bVar1 = *(byte *)(iVar8 + 0x179);
            uVar25 = (uint)bVar1;
            pbVar20 = pbVar23;
            if (uVar15 != 0) {
              pbVar14 = (byte *)(*(int *)(iVar8 + 0x150) + 1);
              if (*(byte **)(iVar8 + 0x15c) != (byte *)0x0) {
                if (uVar15 < 8) {
                  pbVar20 = (byte *)((int)pbVar9 * uVar15 + 7 >> 3);
                }
                else {
                  pbVar20 = (byte *)((int)pbVar9 * (uint)(bVar3 >> 3));
                }
                if (*(byte **)(iVar8 + 0x15c) == pbVar20) goto LAB_0c3266ac;
                uVar6 = 0xc3267e7;
                uVar39 = FUN_0c31bab8(iVar8,0x2cbf77d0,pbVar9,iVar8,UNRECOVERED_JUMPTABLE,uVar12,
                                      pbVar23,pbVar24,&pbStack_140,pbVar36);
                uVar38 = CONCAT44(uVar6,iVar8);
LAB_0c3267e6:
                pbVar23 = (byte *)uVar39;
                pbVar13 = (byte *)uVar38;
                pbVar20 = (byte *)(uVar15 << 0x1d);
                if (pbVar20 == (byte *)0x0) {
                  pbVar13 = (byte *)(uint)(bVar3 >> 3);
                  iVar8 = (int)pbVar13 * (int)in_r12;
                  pbVar20 = (byte *)((int)((ulonglong)uVar38 >> 0x20) + iVar8);
                  pbVar24 = (byte *)((int)pbVar13 * (int)pbVar9 - iVar8);
                  pbVar36 = (byte *)((int)((ulonglong)uVar39 >> 0x20) + iVar8);
                  pbVar9 = pbVar13;
                  if ((pbVar16 != (byte *)0x0) &&
                     (pbVar9 = (byte *)((int)pbVar13 << (6 - uVar25 >> 1 & 0xff)), pbVar24 <= pbVar9
                     )) {
                    pbVar9 = pbVar24;
                  }
                  pbVar13 = (byte *)((int)pbVar13 << (7 - uVar25 >> 1 & 0xff));
                  if (pbVar9 == (byte *)0x2) {
                    do {
                      *pbVar20 = *pbVar36;
                      pbVar20[1] = pbVar36[1];
                      if (pbVar24 <= pbVar13) {
                        return pbVar23;
                      }
                      pbVar24 = pbVar24 + -(int)pbVar13;
                      pbVar36 = pbVar36 + (int)pbVar13;
                      pbVar20 = pbVar20 + (int)pbVar13;
                    } while (pbVar24 != (byte *)0x1);
                    *pbVar20 = *pbVar36;
                    return pbVar23;
                  }
                  if (pbVar9 == (byte *)0x3) {
                    *pbVar20 = *pbVar36;
                    pbVar20[1] = pbVar36[1];
                    pbVar20[2] = pbVar36[2];
                    for (; pbVar13 < pbVar24; pbVar24 = pbVar24 + -(int)pbVar13) {
                      pbVar36 = pbVar36 + (int)pbVar13;
                      pbVar20 = pbVar20 + (int)pbVar13;
                      *pbVar20 = *pbVar36;
                      pbVar20[1] = pbVar36[1];
                      pbVar20[2] = pbVar36[2];
                    }
                    return pbVar23;
                  }
                  if (pbVar9 == (byte *)0x1) {
                    *pbVar20 = *pbVar36;
                    pbVar16 = pbVar13;
                    for (; pbVar13 < pbVar24; pbVar24 = pbVar24 + -(int)pbVar13) {
                      pbVar20[(int)pbVar16] = pbVar36[(int)pbVar16];
                      pbVar16 = pbVar16 + (int)pbVar13;
                    }
                    return pbVar23;
                  }
                  if ((byte *)0xf < pbVar9) {
LAB_0c3268fa:
                    while (pbVar23 = (byte *)func_0x0c595e30(pbVar20,pbVar36,pbVar9),
                          pbVar13 < pbVar24) {
                      pbVar24 = pbVar24 + -(int)pbVar13;
                      if (pbVar24 <= pbVar9) {
                        pbVar9 = pbVar24;
                      }
                      pbVar36 = pbVar36 + (int)pbVar13;
                      pbVar20 = pbVar20 + (int)pbVar13;
                    }
                    return pbVar23;
                  }
                  pbVar23 = (byte *)(((uint)pbVar20 | (uint)pbVar36) << 0x1f);
                  if (((int)pbVar23 < 0) || ((int)(((uint)pbVar9 | (uint)pbVar13) << 0x1f) < 0))
                  goto LAB_0c3268fa;
                  iVar8 = (int)pbVar13 - (int)pbVar9;
                  pbVar16 = pbVar20;
                  if ((((uint)pbVar9 | (uint)pbVar13 | (uint)pbVar20 | (uint)pbVar36) & 3) == 0) {
                    while( true ) {
                      do {
                        pbVar22 = pbVar36 + 4;
                        pbVar14 = pbVar20 + 4;
                        *(undefined4 *)pbVar20 = *(undefined4 *)pbVar36;
                        pbVar20 = pbVar14;
                        pbVar36 = pbVar22;
                      } while (pbVar16 + ((int)pbVar9 - (int)pbVar14) != (byte *)0x0);
                      if (pbVar24 <= pbVar13) break;
                      pbVar24 = pbVar24 + -(int)pbVar13;
                      pbVar20 = pbVar14 + iVar8;
                      pbVar36 = pbVar22 + iVar8;
                      pbVar16 = pbVar20;
                      if (pbVar24 < pbVar9) {
                        pbVar20 = pbVar20 + -1;
                        pbVar16 = pbVar36;
                        do {
                          pbVar9 = pbVar16 + 1;
                          pbVar20 = pbVar20 + 1;
                          *pbVar20 = *pbVar16;
                          pbVar16 = pbVar9;
                        } while (pbVar24 + (int)pbVar36 != pbVar9);
                        return pbVar23;
                      }
                    }
                    return pbVar23;
                  }
                  do {
                    do {
                      pbVar22 = pbVar36 + 2;
                      pbVar14 = pbVar20 + 2;
                      *(undefined2 *)pbVar20 = *(undefined2 *)pbVar36;
                      pbVar20 = pbVar14;
                      pbVar36 = pbVar22;
                    } while (pbVar16 + ((int)pbVar9 - (int)pbVar14) != (byte *)0x0);
                    if (pbVar24 <= pbVar13) {
                      return pbVar23;
                    }
                    pbVar24 = pbVar24 + -(int)pbVar13;
                    pbVar20 = pbVar14 + iVar8;
                    pbVar36 = pbVar22 + iVar8;
                    pbVar16 = pbVar20;
                  } while (pbVar9 <= pbVar24);
                  pbVar13 = pbVar24 + -1;
                  if ((byte *)0x5 < pbVar13) {
                    pbVar16 = pbVar36 + 1;
                    pbVar9 = (byte *)0x0;
                    if ((uint)((int)pbVar20 - (int)pbVar16) < 3) {
                      *pbVar20 = *pbVar36;
                      goto LAB_0c326996;
                    }
                    goto LAB_0c326a7c;
                  }
                }
                else {
                  pbVar23 = (byte *)FUN_0c31bab8(pbVar13,0x2cbf7810);
                }
                *pbVar20 = *pbVar36;
                if (pbVar13 == (byte *)0x0) {
                  return pbVar23;
                }
                pbVar16 = pbVar36 + 1;
LAB_0c326996:
                pbVar20[1] = *pbVar16;
                if (pbVar24 == (byte *)0x2) {
                  return pbVar23;
                }
                pbVar20[2] = pbVar36[2];
                if (pbVar24 == (byte *)0x3) {
                  return pbVar23;
                }
                pbVar20[3] = pbVar36[3];
                if (pbVar24 == (byte *)0x4) {
                  return pbVar23;
                }
                pbVar20[4] = pbVar36[4];
                if (pbVar24 == (byte *)0x5) {
                  return pbVar23;
                }
                pbVar20[5] = pbVar36[5];
                if (pbVar24 == (byte *)0x6) {
                  return pbVar23;
                }
                pbVar20[6] = pbVar36[6];
                if (pbVar24 == (byte *)0x7) {
                  return pbVar23;
                }
                pbVar20[7] = pbVar36[7];
                if (pbVar24 == (byte *)0x8) {
                  return pbVar23;
                }
                pbVar20[8] = pbVar36[8];
                if (pbVar24 == (byte *)0x9) {
                  return pbVar23;
                }
                pbVar20[9] = pbVar36[9];
                if (pbVar24 == (byte *)0xa) {
                  return pbVar23;
                }
                pbVar20[10] = pbVar36[10];
                if (pbVar24 == (byte *)0xb) {
                  return pbVar23;
                }
                pbVar20[0xb] = pbVar36[0xb];
                if (pbVar24 == (byte *)0xc) {
                  return pbVar23;
                }
                pbVar20[0xc] = pbVar36[0xc];
                if (pbVar24 == (byte *)0xd) {
                  return pbVar23;
                }
                pbVar20[0xd] = pbVar36[0xd];
                return pbVar23;
              }
LAB_0c3266ac:
              if (pbVar9 != (byte *)0x0) {
                uVar26 = (int)pbVar9 * uVar15;
                uVar12 = uVar26 & 7;
                if (uVar12 == 0) {
                  cVar2 = *(char *)(iVar8 + 0x178);
                  pbVar24 = (byte *)0x0;
                  pbVar20 = pbVar24;
                  pbVar36 = pbVar24;
                }
                else {
                  if (uVar15 < 8) {
                    uVar19 = uVar26 + 7 >> 3;
                  }
                  else {
                    uVar19 = (int)pbVar9 * (uint)(bVar3 >> 3);
                  }
                  if ((*(uint *)(iVar8 + 0xa8) & 0x10000) == 0) {
                    pbVar36 = (byte *)(0xff >> uVar12);
                  }
                  else {
                    pbVar36 = (byte *)(0xff << uVar12);
                  }
                  cVar2 = *(char *)(iVar8 + 0x178);
                  pbVar24 = (byte *)(uint)pbVar13[uVar19 - 1];
                  pbVar20 = pbVar13 + (uVar19 - 1);
                }
                if (cVar2 != '\0') {
                  pbVar23 = *(byte **)(iVar8 + 0xa8);
                  uVar39 = CONCAT44(pbVar14,pbVar23);
                  if (((((uint)pbVar23 & 2) != 0) && (uVar25 < 6)) &&
                     ((pbVar16 == (byte *)0x0 || ((pbVar16 == (byte *)0x1 && ((bVar1 & 1) != 0))))))
                  {
                    in_r12 = (byte *)((uVar25 & 1) << (3 - (uVar25 + 1 >> 1) & 0xff) & 7);
                    if (pbVar9 <= in_r12) {
                      return pbVar23;
                    }
                    if (uVar15 < 8) {
                      if (((uint)pbVar23 & 0x10000) == 0) {
                        if (pbVar16 == (byte *)0x0) {
                          iVar8 = 0;
                          if (uVar15 != 1) {
                            if (uVar15 == 2) {
                              iVar8 = 1;
                            }
                            else {
                              iVar8 = 2;
                            }
                          }
                          pbVar23 = *(byte **)((uVar25 + iVar8 * 6 + 0x12) * 4 + 0x2cd9eca8);
                        }
                        else {
                          iVar8 = 0;
                          if (uVar15 != 1) {
                            if (uVar15 == 2) {
                              iVar8 = 1;
                            }
                            else {
                              iVar8 = 2;
                            }
                          }
                          pbVar23 = *(byte **)((iVar8 * 3 + (uint)(bVar1 >> 1) + 9) * 4 + 0x2cd9ed38
                                              );
                        }
                      }
                      else if (pbVar16 == (byte *)0x0) {
                        iVar8 = 0;
                        if (uVar15 != 1) {
                          if (uVar15 == 2) {
                            iVar8 = 1;
                          }
                          else {
                            iVar8 = 2;
                          }
                        }
                        pbVar23 = *(byte **)((uVar25 + iVar8 * 6) * 4 + 0x2cd9eca8);
                      }
                      else {
                        if (uVar15 == 1) {
                          iVar8 = 0;
                        }
                        else if (uVar15 == 2) {
                          iVar8 = 1;
                        }
                        else {
                          iVar8 = 2;
                        }
                        pbVar23 = *(byte **)((iVar8 * 3 + (uint)(bVar1 >> 1)) * 4 + 0x2cd9ed38);
                      }
                      while( true ) {
                        if (((uint)pbVar23 & 0xff) != 0) {
                          if (((uint)pbVar23 & 0xff) == 0xff) {
                            *pbVar13 = *pbVar14;
                          }
                          else {
                            *pbVar13 = *pbVar13 ^ (*pbVar13 ^ *pbVar14) & (byte)pbVar23;
                          }
                        }
                        if (pbVar9 <= (byte *)(8 / uVar15)) break;
                        pbVar9 = pbVar9 + -(int)(8 / uVar15);
                        pbVar13 = pbVar13 + 1;
                        pbVar14 = pbVar14 + 1;
                        pbVar23 = (byte *)((uint)pbVar23 >> 8 | (int)pbVar23 << 0x18);
                      }
                      goto LAB_0c3267b4;
                    }
                    goto LAB_0c3267e6;
                  }
                }
                if (uVar15 < 8) {
                  uVar12 = uVar26 + 7 >> 3;
                }
                else {
                  uVar12 = (uint)(bVar3 >> 3) * (int)pbVar9;
                }
                pbVar23 = (byte *)func_0x0c595e30(pbVar13,pbVar14,uVar12);
LAB_0c3267b4:
                if (pbVar20 != (byte *)0x0) {
                  *pbVar20 = *pbVar20 ^ ((byte)pbVar24 ^ *pbVar20) & (byte)pbVar36;
                }
                return pbVar23;
              }
              iVar8 = FUN_0c31bab8(iVar8,0x2cbf77f4,0,iVar8,UNRECOVERED_JUMPTABLE,uVar12,pbVar23,
                                   pbVar24,&pbStack_140,pbVar36);
            }
            FUN_0c31bab8(iVar8,0x2cbf77b4);
LAB_0c326a7c:
            pbVar23 = (byte *)((uint)pbVar24 & 0xfffffffc);
            do {
              *(undefined4 *)(pbVar20 + (int)pbVar9) = *(undefined4 *)(pbVar36 + (int)pbVar9);
              pbVar9 = pbVar9 + 4;
            } while (pbVar23 != pbVar9);
            pbVar16 = pbVar24 + -(int)pbVar23;
            if (pbVar23 == pbVar24) {
              return pbVar16;
            }
            pbVar20[((uint)pbVar24 >> 2) * 4] = pbVar36[((uint)pbVar24 >> 2) * 4];
            if (pbVar16 == (byte *)0x1) {
              return (byte *)0x1;
            }
            (pbVar20 + (int)pbVar23)[1] = (pbVar36 + (int)pbVar23)[1];
            if (pbVar16 == (byte *)0x2) {
              return (byte *)0x2;
            }
            (pbVar20 + (int)pbVar23)[2] = (pbVar36 + (int)pbVar23)[2];
            return pbVar16;
          }
          bVar37 = (int)pbVar23 << 0x1d < 0;
          pbVar24 = param_1[0xb4];
          if (bVar37) {
            pbVar23 = (byte *)((uint)pbVar23 | 8);
          }
          if (bVar37) {
            param_1[0x28] = pbVar23;
          }
          pbVar23 = pbVar20 + 1;
          ppbStack_f8 = &pbStack_e0;
          if (pbVar24 == (byte *)0x0) {
LAB_0c3263ba:
            pbVar24 = (byte *)FUN_0c31bf40(param_1,pbVar23);
            if (pbVar24 == (byte *)0x0) {
              FUN_0c31b8f4(param_1,0x2cbf767c);
              FUN_0c3245cc(param_1,pbVar20);
              pbVar20 = (byte *)0x2cbf6e20;
              register0x00000054 = (BADSPACEBASE *)&pbStack_e0;
              unaff_r4 = ppbStack_104;
              unaff_r5 = pbStack_100;
              unaff_r7 = ppbStack_f8;
              goto code_r0x0c31bcb0;
            }
            func_0x0c596e18(pbVar24,0,pbVar23);
            param_1[0xb4] = pbVar24;
            param_1[0xb5] = pbVar23;
          }
          else {
            ppbStack_f8 = &pbStack_e0;
            if (param_1[0xb5] < pbVar23) {
              param_1[0xb4] = (byte *)0x0;
              param_1[0xb5] = (byte *)0x0;
              ppbStack_f8 = &pbStack_e0;
              FUN_0c31c09c(param_1,pbVar24);
              goto LAB_0c3263ba;
            }
          }
          FUN_0c31f788(param_1,pbVar24,pbVar20);
          FUN_0c318c5c(param_1,pbVar24,pbVar20);
          pbVar23 = (byte *)FUN_0c324150(param_1);
          if (pbVar23 != (byte *)0x0) {
            return pbVar23;
          }
          if (pbVar20 != (byte *)0x0) {
            pbVar23 = pbVar24 + -1;
            pbVar16 = (byte *)0x0;
            do {
              pbVar9 = pbVar16;
              pbVar23 = pbVar23 + 1;
              if (*pbVar23 == 0) {
                pbVar13 = pbVar9;
                pbVar9 = pbVar9 + -1;
                break;
              }
              pbVar16 = pbVar9 + 1;
              pbVar13 = pbVar20;
            } while (pbVar20 != pbVar9 + 1);
            if (pbVar9 < (byte *)0x4f) {
              if (pbVar20 < pbVar13 + 5) goto LAB_0c3263d4;
              bVar3 = pbVar13[(int)(pbVar24 + 1)];
              if ((bVar3 != 0) && ((bVar3 != 1 || (pbVar13[(int)(pbVar24 + 2)] != 0)))) {
                pbVar20 = (byte *)0x2cbf7708;
                goto LAB_0c3263d6;
              }
              pbVar16 = pbVar13 + 3;
              pbVar23 = pbVar16;
              if (pbVar16 < pbVar20) {
                pbVar13 = pbVar13 + (int)(pbVar24 + 2);
                do {
                  pbVar13 = pbVar13 + 1;
                  pbVar9 = pbVar23 + 1;
                  if (*pbVar13 == 0) break;
                  pbVar23 = pbVar9;
                } while (pbVar9 < pbVar20);
              }
              pbVar13 = pbVar23 + 1;
              pbVar9 = pbVar13;
              if (pbVar13 < pbVar20) {
                pbVar23 = pbVar23 + (int)pbVar24;
                do {
                  pbVar23 = pbVar23 + 1;
                  pbVar14 = pbVar9 + 1;
                  if (*pbVar23 == 0) break;
                  pbVar9 = pbVar14;
                } while (pbVar14 < pbVar20);
              }
              pbVar9 = pbVar9 + 1;
              if (bVar3 == 0) {
                if (pbVar20 < pbVar9) goto LAB_0c3263d4;
                pbVar20[(int)pbVar24] = 0;
                iStack_128 = (int)pbVar20 - (int)pbVar9;
                uStack_124 = 1;
              }
              else {
                if (pbVar20 <= pbVar9) {
LAB_0c3263d4:
                  pbVar20 = (byte *)0x2cbf6148;
                  goto LAB_0c3263d6;
                }
                iStack_128 = -1;
                iVar8 = FUN_0c3241d0(param_1,pbVar20,pbVar9,&iStack_128);
                if (iVar8 == 1) {
                  pbVar24 = param_1[0xb4];
                  pbVar9[(int)(pbVar24 + iStack_128)] = 0;
                }
                else {
                  pbVar20 = param_1[0x32];
                  if (pbVar20 != (byte *)0x0) goto LAB_0c3263d6;
                  pbVar9[(int)(pbVar24 + iStack_128)] = 0;
                }
                uStack_124 = 2;
              }
              uStack_110 = pbVar16 + (int)pbVar24;
              pbStack_11c = pbVar9 + (int)pbVar24;
              pbStack_10c = pbVar13 + (int)pbVar24;
              uStack_118 = 0;
              pbStack_120 = pbVar24;
              iStack_114 = iStack_128;
              iVar8 = FUN_0c327d14(param_1,pbVar36,&uStack_124,1);
              if (iVar8 == 0) {
                return (byte *)0x0;
              }
              pbVar20 = (byte *)0x2cbe79e8;
              goto LAB_0c3263d6;
            }
          }
          pbVar20 = (byte *)0x2cbf74c4;
          register0x00000054 = (BADSPACEBASE *)&pbStack_e0;
          unaff_r4 = ppbStack_104;
          unaff_r5 = pbStack_100;
          unaff_r7 = ppbStack_f8;
        }
        else {
          if (pbVar16 == (byte *)0x1) {
            register0x00000054 = (BADSPACEBASE *)&pbStack_e0;
            ppbVar18 = param_1;
            unaff_r5 = pbVar24;
            unaff_r6 = extraout_r1;
            ppbVar21 = ppbVar35;
            ppbStack_f8 = ppbVar34;
            goto code_r0x0c3245cc;
          }
          param_1[0xac] = pbVar16 + -1;
          if (pbVar16 + -1 != (byte *)0x1) goto LAB_0c326326;
          ppbStack_f8 = &pbStack_e0;
          FUN_0c3245cc(param_1,pbVar20);
          pbVar20 = (byte *)0x2cbf7664;
LAB_0c3263d6:
          register0x00000054 = (BADSPACEBASE *)&pbStack_e0;
          unaff_r4 = ppbStack_104;
          unaff_r5 = pbStack_100;
          unaff_r7 = ppbStack_f8;
        }
        goto code_r0x0c31bcb0;
      }
      bVar37 = (int)pbVar36 << 0x1d < 0;
      pbVar20 = unaff_r4[0xb4];
      if (bVar37) {
        pbVar36 = (byte *)((uint)pbVar36 | 8);
      }
      if (bVar37) {
        unaff_r4[0x28] = pbVar36;
      }
      if (pbVar20 == (byte *)0x0) {
LAB_0c326226:
        pbVar20 = (byte *)FUN_0c31bf40(unaff_r4,pbVar24);
        if (pbVar20 == (byte *)0x0) {
          FUN_0c3245cc(unaff_r4,pbVar24);
          pbVar20 = (byte *)0x2cbf6e20;
          register0x00000054 = (BADSPACEBASE *)&pbStack_98;
          param_1 = unaff_r4;
          unaff_r4 = ppbStack_b4;
          unaff_r7 = ppbVar33;
          goto code_r0x0c31bcb0;
        }
        func_0x0c596e18(pbVar20,0,pbVar24);
        unaff_r4[0xb4] = pbVar20;
        unaff_r4[0xb5] = pbVar24;
      }
      else if (unaff_r4[0xb5] < pbVar24) {
        unaff_r4[0xb4] = (byte *)0x0;
        unaff_r4[0xb5] = (byte *)0x0;
        FUN_0c31c09c(unaff_r4,pbVar20);
        goto LAB_0c326226;
      }
      FUN_0c31f788(unaff_r4,pbVar20,pbVar24);
      FUN_0c318c5c(unaff_r4,pbVar20,pbVar24);
      pbVar23 = (byte *)FUN_0c324150(unaff_r4);
      if (pbVar23 != (byte *)0x0) {
        return pbVar23;
      }
      if (pbVar24 != (byte *)0x0) {
        pbVar23 = pbVar20 + -1;
        pbVar36 = (byte *)0x0;
        do {
          pbVar16 = pbVar36;
          pbVar23 = pbVar23 + 1;
          if (*pbVar23 == 0) {
            pbVar9 = pbVar16;
            pbVar16 = pbVar16 + -1;
            break;
          }
          pbVar36 = pbVar16 + 1;
          pbVar9 = pbVar24;
        } while (pbVar24 != pbVar16 + 1);
        if (pbVar16 < (byte *)0x4f) {
          if (pbVar24 < pbVar9 + 3) {
            pbVar20 = (byte *)0x2cbf6148;
            register0x00000054 = (BADSPACEBASE *)&pbStack_98;
            param_1 = unaff_r4;
            unaff_r4 = ppbStack_b4;
            unaff_r7 = ppbVar31;
            goto code_r0x0c31bcb0;
          }
          bVar3 = pbVar9[(int)(pbVar20 + 1)];
          uVar12 = (uint)bVar3;
          if (uVar12 == 0) {
            iStack_dc = -1;
            pbVar23 = (byte *)FUN_0c3241d0(unaff_r4,pbVar24,pbVar9 + 2,&iStack_dc);
            if (pbVar23 == (byte *)0x1) {
              pbVar20 = unaff_r4[0xb4];
              if (pbVar20 == (byte *)0x0) {
                pbVar20 = (byte *)0x2cbf76cc;
              }
              else {
                pbStack_d0 = pbVar9 + 2 + (int)pbVar20;
                pbVar9[(int)(pbVar20 + iStack_dc + 2)] = bVar3;
                iStack_cc = iStack_dc;
                uStack_d8 = uVar12;
                pbStack_d4 = pbVar20;
                uStack_c8 = uVar12;
                uStack_c4 = uVar12;
                uStack_c0 = uVar12;
                iVar8 = FUN_0c327d14(unaff_r4,extraout_r1,&uStack_d8,1);
                if (iVar8 == 0) {
                  return (byte *)0x0;
                }
                pbVar20 = (byte *)0x2cbe79e8;
              }
            }
            else {
              pbVar20 = unaff_r4[0x32];
              if (pbVar20 == (byte *)0x0) {
                return pbVar23;
              }
            }
          }
          else {
            pbVar20 = (byte *)0x2cbf76ec;
          }
          goto LAB_0c3261de;
        }
      }
      pbVar20 = (byte *)0x2cbf74c4;
      register0x00000054 = (BADSPACEBASE *)&pbStack_98;
      param_1 = unaff_r4;
      unaff_r4 = ppbStack_b4;
      unaff_r7 = ppbVar32;
    }
    else {
      if (pbVar36 == (byte *)0x1) {
        register0x00000054 = (BADSPACEBASE *)&pbStack_98;
        ppbVar18 = unaff_r4;
        unaff_r4 = param_1;
        unaff_r6 = param_3;
        ppbVar21 = ppbVar29;
        goto code_r0x0c3245cc;
      }
      unaff_r4[0xac] = pbVar36 + -1;
      if (pbVar36 + -1 != (byte *)0x1) goto LAB_0c32615e;
      FUN_0c3245cc(unaff_r4,pbVar24);
      pbVar20 = (byte *)0x2cbf7664;
LAB_0c3261de:
      register0x00000054 = (BADSPACEBASE *)&pbStack_98;
      param_1 = unaff_r4;
      unaff_r4 = ppbStack_b4;
      unaff_r7 = ppbVar30;
    }
    goto code_r0x0c31bcb0;
  }
  if (pbVar20 != (byte *)0x1) {
    param_1[0xac] = pbVar20 + -1;
    if (pbVar20 + -1 == (byte *)0x1) {
      ppbStack_74 = (byte **)auStack_58;
      FUN_0c3245cc(param_1,param_3);
      pbVar20 = (byte *)0x2cbf7664;
      register0x00000054 = (BADSPACEBASE *)auStack_58;
      unaff_r4 = ppbStack_74;
      goto code_r0x0c31bcb0;
    }
    goto LAB_0c32601a;
  }
  register0x00000054 = (BADSPACEBASE *)auStack_58;
  ppbVar18 = param_1;
  pbVar20 = param_3;
  ppbStack_74 = ppbVar28;
code_r0x0c3245cc:
  *(byte **)((int)register0x00000054 + -4) = in_lr;
  *(byte **)((int)register0x00000054 + -8) = unaff_r8;
  *(byte ***)((int)register0x00000054 + -0xc) = ppbVar21;
  *(byte **)((int)register0x00000054 + -0x10) = unaff_r6;
  *(byte **)((int)register0x00000054 + -0x14) = unaff_r5;
  *(byte ***)((int)register0x00000054 + -0x18) = unaff_r4;
  if (pbVar20 == (byte *)0x0) {
LAB_0c324672:
    pbVar23 = (byte *)((int)ppbVar18[0x52] << 2);
    pbVar20 = ppbVar18[0x29];
    if ((int)pbVar23 < 0) goto LAB_0c324616;
LAB_0c324680:
    if ((int)pbVar20 << 0x14 < 0) goto LAB_0c324684;
  }
  else {
    if (ppbVar18 == (byte **)0x0) {
      do {
        if (pbVar20 < (byte *)0x401) {
          pbVar20 = (byte *)0x0;
        }
        else {
          pbVar20 = pbVar20 + -0x400;
        }
      } while (pbVar20 != (byte *)0x0);
      goto LAB_0c324672;
    }
    do {
      unaff_r5 = pbVar20;
      if ((byte *)0x3ff < pbVar20) {
        unaff_r5 = (byte *)0x400;
      }
      FUN_0c31f788(ppbVar18,(byte **)((int)register0x00000054 + -0x418),unaff_r5);
      pbVar20 = pbVar20 + -(int)unaff_r5;
      FUN_0c318c5c(ppbVar18,(byte **)((int)register0x00000054 + -0x418),unaff_r5);
    } while (pbVar20 != (byte *)0x0);
    pbVar20 = ppbVar18[0x29];
    pbVar23 = (byte *)((int)ppbVar18[0x52] << 2);
    if (-1 < (int)pbVar23) goto LAB_0c324680;
LAB_0c324616:
    if (((uint)pbVar20 & 0x300) == 0x300) {
LAB_0c324684:
      ppbVar18[0xb7] = (byte *)0x81;
      FUN_0c31f788(ppbVar18,(byte **)((int)register0x00000054 + -0x418),4);
      return (byte *)0x0;
    }
  }
  ppbVar18[0xb7] = (byte *)0x81;
  FUN_0c31f788(ppbVar18,(byte **)((int)register0x00000054 + -0x418),4);
  uVar12 = *(uint *)((int)register0x00000054 + -0x418);
  if (ppbVar18[0x59] ==
      (byte *)(uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
              uVar12 >> 0x18)) {
    return (byte *)0x0;
  }
  pbVar20 = ppbVar18[0x52];
  if ((int)pbVar20 << 2 < 0) {
    if (-1 < (int)ppbVar18[0x29] << 0x16) goto LAB_0c32464e;
  }
  else {
    pbVar20 = (byte *)((int)ppbVar18[0x29] << 0x15);
    if ((int)pbVar20 < 0) {
LAB_0c32464e:
      FUN_0c31b8f4(ppbVar18,0x2cbf7340);
      return (byte *)0x1;
    }
  }
  pbVar24 = (byte *)0xc3246a5;
  uVar38 = FUN_0c31bc90(ppbVar18,0x2cbf7340);
  uVar12 = (uint)((ulonglong)uVar38 >> 0x20);
  iVar8 = (int)uVar38;
  *(char *)(iVar8 + 0xd) = (char)uVar38;
  *(byte **)((int)register0x00000054 + -0x41c) = pbVar24;
  *(byte ***)((int)register0x00000054 + -0x420) = (byte **)((int)register0x00000054 + -0x418);
  *(byte ***)((int)register0x00000054 + -0x424) = ppbVar18;
  *(byte **)((int)register0x00000054 + -0x428) = unaff_r5;
  *(byte **)((int)register0x00000054 + -0x42c) = pbVar23;
  *(byte **)((int)register0x00000054 + -0x430) = pbVar20;
  if (*(int *)(iVar8 + 0x2c0) == 0) {
    uVar15 = *(uint *)(iVar8 + 0x2b4);
  }
  else {
    FUN_0c31c09c();
    uVar15 = *(uint *)(iVar8 + 0x2b4);
    *(undefined4 *)(iVar8 + 0x2c0) = 0;
  }
  if ((uVar15 != 0) && (uVar15 < uVar12)) {
LAB_0c3246fe:
    FUN_0c3245cc(iVar8,uVar12);
    FUN_0c31bcb0(iVar8,0x2cbf73ec);
    return (byte *)0x0;
  }
  uVar15 = *(uint *)(iVar8 + 0x148);
  *(uint *)(iVar8 + 0x2b8) =
       uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 | uVar15 >> 0x18
  ;
  *(uint *)(iVar8 + 0x2c4) = uVar12;
  *(char *)(iVar8 + 0x2c8) = (char)*(undefined4 *)(iVar8 + 0xa0);
  *(undefined1 *)(iVar8 + 700) = 0;
  if (uVar12 == 0) {
    *(undefined4 *)(iVar8 + 0x2c0) = 0;
  }
  else {
    iVar10 = FUN_0c31c068(iVar8,uVar12);
    *(int *)(iVar8 + 0x2c0) = iVar10;
    if (iVar10 == 0) goto LAB_0c3246fe;
    FUN_0c31f788(iVar8,iVar10,uVar12);
    FUN_0c318c5c(iVar8,iVar10,uVar12);
  }
  FUN_0c324150(iVar8);
  return (byte *)0x1;
}


