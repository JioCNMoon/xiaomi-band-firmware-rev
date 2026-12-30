// sports_wxpay_code_update @ 0xc1667fc  (thumb)

/* WARNING: Instruction at (ram,0x0c1e6ab4) overlaps instruction at (ram,0x0c1e6ab2)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c166b30) */
/* WARNING: Removing unreachable block (ram,0x0c166ce8) */
/* WARNING: Removing unreachable block (ram,0x0c166c88) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
sports_wxpay_code_update
          (int param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5,uint param_6,
          uint param_7,uint param_8,undefined4 param_9,undefined4 param_10)

{
  code *pcVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined *puVar11;
  uint uVar12;
  byte *pbVar13;
  undefined4 *puVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  short sVar18;
  undefined4 *unaff_r4;
  undefined4 *puVar19;
  uint unaff_r5;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  uint *unaff_r7;
  int unaff_r8;
  int iVar24;
  uint unaff_r10;
  byte bVar25;
  uint in_r12;
  bool bVar27;
  bool bVar28;
  undefined4 in_cr0;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  float extraout_s1_06;
  float extraout_s1_07;
  float extraout_s1_08;
  float extraout_s2;
  float extraout_s2_00;
  float fVar29;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float extraout_s3;
  float extraout_s3_00;
  float fVar30;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float extraout_s6_03;
  float extraout_s6_04;
  float extraout_s6_05;
  float extraout_s6_06;
  float extraout_s6_07;
  float extraout_s6_08;
  float fVar31;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float extraout_s7_03;
  float extraout_s7_04;
  float extraout_s7_05;
  float extraout_s7_06;
  float extraout_s7_07;
  float extraout_s7_08;
  float fVar32;
  float fVar33;
  float extraout_s10;
  float extraout_s10_00;
  float extraout_s10_01;
  float extraout_s10_02;
  float extraout_s10_03;
  float extraout_s10_04;
  float extraout_s10_05;
  float extraout_s10_06;
  float extraout_s10_07;
  float extraout_s10_08;
  float fVar34;
  float extraout_s11;
  float extraout_s11_00;
  float extraout_s11_01;
  float extraout_s11_02;
  float extraout_s11_03;
  float extraout_s11_04;
  float extraout_s11_05;
  float extraout_s11_06;
  float extraout_s11_07;
  float extraout_s11_08;
  float fVar35;
  float fVar36;
  float extraout_s12;
  float extraout_s12_00;
  float extraout_s12_01;
  float extraout_s12_02;
  float extraout_s12_03;
  float extraout_s12_04;
  float extraout_s12_05;
  float extraout_s12_06;
  float extraout_s12_07;
  float extraout_s12_08;
  float fVar37;
  float extraout_s13;
  float extraout_s13_00;
  float extraout_s13_01;
  float extraout_s13_02;
  float extraout_s13_03;
  float extraout_s13_04;
  float extraout_s13_05;
  float extraout_s13_06;
  float extraout_s13_07;
  float extraout_s13_08;
  float fVar38;
  float extraout_s14;
  float extraout_s14_00;
  float extraout_s14_01;
  float extraout_s14_02;
  float extraout_s14_03;
  float extraout_s14_04;
  float extraout_s14_05;
  float extraout_s14_06;
  float extraout_s14_07;
  float extraout_s14_08;
  float fVar39;
  float extraout_s15;
  float extraout_s15_00;
  float extraout_s15_01;
  float extraout_s15_02;
  float extraout_s15_03;
  float extraout_s15_04;
  float extraout_s15_05;
  float extraout_s15_06;
  float extraout_s15_07;
  float extraout_s15_08;
  float fVar40;
  undefined8 unaff_d8;
  ulonglong uVar41;
  undefined8 uVar42;
  undefined1 auStack_b8 [128];
  undefined8 uStack_38;
  uint uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 *puStack_18;
  undefined4 *puStack_14;
  uint uStack_10;
  undefined4 *puVar26;
  
  iVar16 = *(int *)(*(int *)(param_4 + 0x28) + 0x28);
  *(int *)(param_1 + 0x6c) = iVar16;
  *(int *)(param_1 + 0x6c) = iVar16;
  *(int *)(param_1 + 0x6c) = iVar16;
  *(int *)(param_1 + 0x6c) = iVar16;
  uVar22 = *(uint *)(*(int *)(*(int *)(iVar16 + 0x28) + 0x28) + 0x28) >> 0x10;
LAB_0c166820:
  if (uVar22 != 0x41) goto LAB_0c1666c2;
  if (*(int *)(unaff_r8 + 1) != 0x32) goto LAB_0c1666c2;
  FUN_0c14ae90();
  FUN_0c16085c();
  uVar22 = 0xe7;
LAB_0c166b9a:
  iVar16 = 0xc166ba3;
  uVar41 = load_slot_position_from_file(unaff_r7 + 5,uVar22);
  uVar12 = unaff_r5;
  fVar35 = extraout_s0_02;
  fVar33 = extraout_s1_02;
  fVar29 = extraout_s2_02;
  fVar30 = extraout_s3_02;
  fVar31 = extraout_s6_02;
  fVar32 = extraout_s7_02;
  fVar34 = extraout_s10_02;
  fVar36 = extraout_s11_02;
  fVar37 = extraout_s12_02;
  fVar38 = extraout_s13_02;
  fVar39 = extraout_s14_02;
  fVar40 = extraout_s15_02;
LAB_0c16657a:
  puVar14 = (undefined4 *)(uVar41 >> 0x20);
  puVar6 = (undefined4 *)uVar41;
  if ((int)((ulonglong)unaff_d8 >> 0x20) <= (int)uVar12) {
    iVar16 = 0;
    goto LAB_0c166590;
  }
  uVar22 = (uint)*(byte *)((int)unaff_d8 + uVar12);
  unaff_r8 = (int)unaff_d8 + uVar12;
  uVar15 = (uint)*(byte *)(uVar22 * 4 + 0x2c662e55);
  *unaff_r7 = uVar15;
  unaff_r5 = uVar15 + uVar12;
  if (uVar22 < 0x60) {
    if (uVar22 < 0x58) {
      if (0x30 < uVar22) goto LAB_0c166820;
      if (uVar22 == 0) goto LAB_0c1666c2;
      uVar15 = uVar22 - 1;
      bVar28 = 0x2e < uVar15;
      bVar27 = uVar15 == 0x2f;
      pbVar13 = (byte *)0xc166760;
      switch(uVar15) {
      case 0:
FUN_0c1e6eae:
        if (bVar28 && !bVar27) {
          return (undefined4 *)0x2;
        }
                    /* WARNING: Could not recover jumptable at 0x0c1e6eb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar6 = (undefined4 *)
                 (*(code *)(&UNK_0c1e6eb4 + (uint)*(byte *)(puVar6 + 0x3079bad) * 2))();
        return puVar6;
      case 1:
      case 2:
        **(undefined4 **)(uVar22 + 0xb) = puVar14;
        iVar16 = *(int *)(uVar22 + 0xb);
        *(undefined **)(iVar16 + 0x10) = &UNK_0c26addd;
        *(undefined4 **)(iVar16 + 0x14) = unaff_r4;
        unaff_r4[8] = &UNK_0c269515;
        unaff_r4[0xe] = &UNK_0c26b4a5;
        unaff_r4[0xf] = &UNK_0c269c65;
        unaff_r4[0x10] = &UNK_0c269dbd;
      case 3:
        unaff_r4[0x11] = &UNK_0c267bb9;
        unaff_r4[0x12] = &UNK_0c268ae9;
        unaff_r4[0x13] = 0x34;
        unaff_r4[0xd] = &UNK_0c267f0d;
        return puVar6;
      case 4:
      case 7:
      case 10:
      case 0xb:
      case 0xc:
      case 0xe:
      case 0xf:
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x15:
      case 0x16:
      case 0x17:
      case 0x18:
      case 0x19:
      case 0x1a:
      case 0x1b:
      case 0x1c:
      case 0x1d:
      case 0x1e:
      case 0x1f:
      case 0x20:
      case 0x22:
      case 0x24:
      case 0x25:
      case 0x26:
      case 0x29:
      case 0x2a:
      case 0x2b:
      case 0x2c:
FUN_0c1e66c2:
        if (!bVar27) {
          unaff_r4[5] = uVar22;
        }
        return unaff_r4;
      case 5:
FUN_0c1e6ff6:
        puVar6 = (undefined4 *)hal_gpio_pin_get_val(fVar40 * fVar38 * fVar39);
        return puVar6;
      case 6:
        goto code_r0x0c1e6dd2;
      case 8:
      case 9:
        if (puVar6 < (undefined4 *)0x68) {
          if ((undefined4 *)0x63 < puVar6) {
            puVar6 = (undefined4 *)((int)puVar6 + -0x65);
            bVar28 = (undefined4 *)0x1 < puVar6;
            bVar27 = puVar6 == (undefined4 *)0x2;
            goto FUN_0c1e6eae;
          }
          if (puVar6 == (undefined4 *)0x9) {
            return (undefined4 *)0x10;
          }
          if (puVar6 == (undefined4 *)0xa) {
            return (undefined4 *)0x100;
          }
        }
        else if ((undefined4 *)0x7b < puVar6) {
          uStack_10 = 0x2c685043;
          goto code_r0x0c1e6e90;
        }
        uStack_10 = *(undefined4 *)((int)puVar6 * 4 + 0x2c688cf0);
code_r0x0c1e6e90:
        puStack_18 = (undefined4 *)0x2c685081;
        puStack_14 = puVar6;
        FUN_0c1d97ec(2,0x2c685058,0x244,0x2c6893d1);
        return (undefined4 *)0x0;
      case 0xd:
        goto FUN_0c1e6de0;
      case 0x10:
        puVar14 = (undefined4 *)0xc1666d0;
        unaff_r4[2] = (float)(longlong)(int)fVar33;
        if (unaff_r8 != 0) {
          puVar6 = (undefined4 *)FUN_0c1e6960(unaff_r8);
        }
        break;
      case 0x14:
        *(char *)((int)puVar14 + 7) = (char)uVar15;
        *(char *)(unaff_r5 + 9) = (char)unaff_r5;
        *(char *)((int)unaff_r4 + 0xd) = (char)(uVar41 >> 0x20);
        puVar14 = unaff_r4 + 1;
        *unaff_r4 = 0;
        uVar22 = *(uint *)(unaff_r5 + 8);
        break;
      case 0x21:
      case 0x23:
        puVar6[10] = (float)(longlong)(int)uVar15;
        puVar6[7] = (float)(longlong)(int)uVar15;
        sVar3 = *(short *)((int)puVar14 + 2);
        puVar6[0xb] = (float)(longlong)(int)sVar3;
        puVar6[2] = (float)(longlong)(int)sVar3;
        fVar35 = (float)(longlong)(*(short *)((int)puVar14 + 6) + 1);
        puVar6[8] = fVar35;
        puVar6[5] = fVar35;
        return (undefined4 *)0xd;
      case 0x27:
      case 0x28:
      case 0x2d:
      case 0x2e:
      case 0x2f:
FUN_0c1e6a9a:
        fVar35 = (float)(longlong)(int)*(short *)((int)puVar14 + 2) + fVar40;
        fVar38 = (float)(longlong)(int)fVar38 + fVar40;
        fVar37 = (float)(longlong)(int)uVar15 - fVar40;
        fVar39 = (float)(longlong)(int)*(short *)((int)puVar14 + 6) - fVar40;
        fVar33 = fVar35 - fVar40;
        puVar6[2] = fVar35;
        puVar6[0x13] = fVar35;
        fVar34 = fVar38 - fVar40;
        fVar35 = fVar35 + -fVar40 * 0.55191505;
        fVar32 = fVar38 + -fVar40 * 0.55191505;
        puVar6[7] = fVar33;
        puVar6[9] = fVar33;
        uVar8 = 4;
        puVar6[0xc] = fVar33;
        fVar31 = fVar37 + fVar40 * 0.55191505;
        puVar6[0xf] = fVar33;
        fVar36 = fVar39 + fVar40 * 0.55191505;
        fVar33 = fVar40 + fVar37;
        *puVar6 = 2;
        fVar40 = fVar40 + fVar39;
        uVar15 = 8;
        puVar6[1] = fVar34;
        puVar6[3] = 8;
        puVar6[0xd] = 8;
        puVar6[0x17] = 8;
        puVar6[4] = fVar34;
        puVar6[5] = fVar35;
        puVar6[6] = fVar32;
        puVar6[8] = fVar38;
        puVar6[0xb] = fVar37;
        puVar6[0xe] = fVar31;
        puVar6[0x10] = fVar33;
        puVar6[0x11] = fVar35;
        puVar6[0x12] = fVar33;
        puVar6[0x15] = fVar33;
        puVar6[0x16] = fVar39;
        puVar6[0x18] = fVar33;
FUN_0c1e6b5c:
        puVar6[0x19] = fVar36;
        puVar6[0x1a] = fVar31;
        goto FUN_0c1e6b64;
      default:
        goto LAB_0c1666c2;
      }
      uVar12 = *(uint *)(unaff_r5 + 8);
      goto code_r0x0c1e706c;
    }
    uVar12 = 1 << (uVar22 - 0x58 & 0xff);
    if ((uVar12 & 0x92) != 0) {
      uVar21 = (uint)*(ushort *)(unaff_r8 + 1);
      param_5 = 0xffffffff;
      iVar16 = sport_status_handle(unaff_r7 + 0xb,unaff_r5,uVar22 - 1,uVar21);
      if (iVar16 == 0) goto LAB_0c1672b2;
      if (-1 < (int)unaff_r7[0xe]) {
        unaff_r7[2] = unaff_r7[0xe];
      }
      FUN_0c16085c();
      iVar16 = 0xc16730f;
      uVar41 = sports_control_algo(unaff_r7 + 5,uVar22 + 1,uVar21);
      fVar35 = extraout_s0_08;
      fVar33 = extraout_s1_08;
      fVar29 = extraout_s2_08;
      fVar30 = extraout_s3_08;
      fVar31 = extraout_s6_08;
      fVar32 = extraout_s7_08;
      fVar34 = extraout_s10_08;
      fVar36 = extraout_s11_08;
      fVar37 = extraout_s12_08;
      fVar38 = extraout_s13_08;
      fVar39 = extraout_s14_08;
      fVar40 = extraout_s15_08;
LAB_0c166f04:
      uVar12 = unaff_r7[0xd];
      goto LAB_0c16657a;
    }
    if ((uVar12 & 0x48) != 0) {
      uVar21 = (uint)*(ushort *)(unaff_r8 + 1);
LAB_0c1672b2:
      FUN_0c16085c();
      uVar15 = uVar22;
LAB_0c1672a2:
      iVar16 = 0xc1672ab;
      uVar41 = sports_control_algo(unaff_r7 + 5,uVar15,uVar21);
      uVar12 = unaff_r5;
      fVar35 = extraout_s0_07;
      fVar33 = extraout_s1_07;
      fVar29 = extraout_s2_07;
      fVar30 = extraout_s3_07;
      fVar31 = extraout_s6_07;
      fVar32 = extraout_s7_07;
      fVar34 = extraout_s10_07;
      fVar36 = extraout_s11_07;
      fVar37 = extraout_s12_07;
      fVar38 = extraout_s13_07;
      fVar39 = extraout_s14_07;
      fVar40 = extraout_s15_07;
      goto LAB_0c16657a;
    }
    if ((int)(uVar12 << 0x1f) < 0) {
      uVar2 = *(ushort *)(unaff_r8 + 1);
      uVar21 = (uint)uVar2;
      if (uVar21 < 0x100) {
        param_6 = 0xe;
        param_7 = 0xffffffff;
        param_5 = uVar21;
        iVar16 = sport_status_handle(unaff_r7 + 0xb,unaff_r5,0x9190,0x59);
        uVar12 = unaff_r10;
        if (iVar16 == 0) {
          uVar12 = 0x59;
          param_7 = 0xe;
          param_8 = 0xffffffff;
          param_5 = 0x59;
          param_6 = uVar21;
          iVar16 = sport_status_handle(unaff_r7 + 0xb,unaff_r5,0x8f8e,0x11);
          if (iVar16 != 0) goto LAB_0c166724;
          param_5 = 0x11;
          param_8 = 0xe;
          param_9 = 0xffffffff;
          param_6 = 0x59;
          param_7 = uVar21;
          iVar16 = sport_status_handle(unaff_r7 + 0xb,unaff_r5,4,0x9d);
          if (iVar16 == 0) {
            param_8 = 0xe;
            param_9 = 0xffffffff;
            param_5 = 0x11;
            param_6 = 0x59;
            param_7 = uVar21;
            iVar16 = sport_status_handle(unaff_r7 + 0xb,unaff_r5,1,0x9d);
            if (iVar16 == 0) {
              param_9 = 0xe;
              param_5 = 0x9d;
              param_6 = 0x11;
              param_7 = 0x59;
              param_10 = 0xffffffff;
              param_8 = uVar21;
              iVar16 = sport_status_handle(unaff_r7 + 0xb,unaff_r5,0x5e5b58,0xffffffff);
              if (iVar16 == 0) {
                FUN_0c16085c();
                uVar15 = 0x58;
                unaff_r10 = 0x59;
                goto LAB_0c1672a2;
              }
              if (-1 < (int)unaff_r7[0xe]) {
                unaff_r7[2] = unaff_r7[0xe];
              }
              FUN_0c16085c();
              sports_control_algo(unaff_r7 + 5,unaff_r7[0xf],unaff_r7[0x10]);
            }
            else {
              if (-1 < (int)unaff_r7[0xe]) {
                unaff_r7[2] = unaff_r7[0xe];
              }
              FUN_0c16085c();
              screen_on_timer_refresh(unaff_r7 + 5,unaff_r7[0x11]);
            }
          }
          else {
            if (-1 < (int)unaff_r7[0xe]) {
              unaff_r7[2] = unaff_r7[0xe];
            }
            FUN_0c16085c();
            uVar22 = unaff_r7[0x13];
            if (uVar22 == 0x31) {
              FUN_0c14ae90();
              load_slot_position_from_file(unaff_r7 + 5,0xbf);
            }
            else {
              load_slot_position_from_file(unaff_r7 + 5,4);
              FUN_0c14abec(unaff_r7 + 5,uVar22);
            }
          }
          uVar12 = 0x59;
          uVar8 = 0x94;
        }
        else {
LAB_0c166724:
          if (-1 < (int)unaff_r7[0xe]) {
            unaff_r7[2] = unaff_r7[0xe];
          }
          FUN_0c16085c();
          if (unaff_r7[0xf] == 0x8f) {
            uVar8 = 0x93;
          }
          else if (unaff_r7[0xf] == 0x91) {
            uVar8 = 0x93;
          }
          else {
            uVar8 = 0x92;
          }
        }
        load_slot_position_from_file(unaff_r7 + 5,uVar8);
        uVar5 = (undefined1)uVar2;
        goto LAB_0c166e26;
      }
    }
  }
  else {
    if (uVar22 < 0x78) {
      if (0x68 < uVar22) {
        uVar15 = uVar22 - 0x69;
        bVar27 = uVar15 == 0xe;
        uVar8 = 0xc166860;
        switch(uVar15) {
        case 2:
          goto FUN_0c1e6a9a;
        case 3:
FUN_0c1e6b64:
          puVar6[0x1b] = fVar40;
          puVar6[10] = uVar8;
          puVar6[0x14] = uVar8;
        case 0:
        case 1:
          puVar6[0x1c] = fVar37;
          puVar6[0x21] = uVar15;
          puVar6[0x1d] = fVar40;
          puVar6[0x1f] = fVar38;
          puVar6[0x20] = fVar40;
          puVar6[0x22] = fVar32;
          puVar6[0x23] = fVar40;
          puVar6[0x24] = fVar34;
          puVar6[0x25] = fVar36;
          puVar6[0x26] = fVar34;
          puVar6[0x27] = fVar39;
          puVar6[0x1e] = uVar8;
          puVar6[0x28] = 1;
          return (undefined4 *)0x29;
        case 4:
          goto FUN_0c1e6b5c;
        case 5:
        case 6:
          goto FUN_0c1e66c2;
        case 7:
        case 8:
          fVar39 = -(fVar29 * fVar33) + fVar35 * fVar30;
          fVar35 = (fVar33 * fVar33 + fVar35 * fVar35) * (fVar30 * fVar30 + fVar29 * fVar29);
          fVar40 = (float)(0x5f3759df - ((int)fVar35 >> 1));
          fVar38 = -fVar40 * fVar35 * 0.5 * fVar40 + 1.5;
          goto FUN_0c1e6ff6;
        case 9:
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
          if ((int)unaff_r4 < 0) {
            unaff_r4 = (undefined4 *)-(int)unaff_r4;
          }
          iVar16 = (int)puVar14 + (int)puVar6 + -0x182cd0c0;
          if ((int)unaff_r5 < 0) {
            unaff_r5 = -unaff_r5;
          }
          sVar3 = (short)unaff_r4;
          sVar4 = (short)unaff_r5;
          if (iVar16 < 0) {
            iVar16 = -iVar16;
          }
          sVar18 = sVar3;
          if (sVar4 < sVar3) {
            sVar18 = sVar4;
          }
          if (sVar4 < sVar3) {
            puVar6 = puVar14;
          }
          if ((short)iVar16 < sVar18) {
            puVar6 = (undefined4 *)0x60;
          }
          else {
            puVar6 = (undefined4 *)((uint)puVar6 & 0xff);
          }
          return puVar6;
        }
      }
      goto LAB_0c1666c2;
    }
    if (uVar22 == 0xb4) {
      iVar24 = *(int *)(unaff_r8 + 1);
      if ((iVar24 < 0) || ((int)unaff_r4[0x4b] <= iVar24)) {
        uVar8 = 0x7d46;
      }
      else {
        iVar24 = iVar24 * 0x14 + unaff_r7[1];
        if (*(int *)(iVar24 + 0xc) == -1) goto LAB_0c1669e2;
        uVar8 = 0x7d48;
      }
      goto LAB_0c1669b6;
    }
    if (0xb4 < uVar22) {
      if (uVar22 != 0xc0) goto LAB_0c1666c2;
      unaff_r7[2] = *(uint *)(unaff_r8 + 1);
      uVar12 = unaff_r5;
      goto LAB_0c16657a;
    }
    if (uVar22 < 0x92) {
      if (uVar22 < 0x90) goto LAB_0c1666c2;
      unaff_r10 = 0xe;
      uVar12 = 0xe;
      param_5 = 0xe;
      param_6 = 0xffffffff;
      iVar16 = sport_status_handle(unaff_r7 + 0xb,unaff_r5,0x5f5c59,0xffffffff);
      if (iVar16 != 0) {
        uVar15 = unaff_r7[0xf];
        uVar21 = unaff_r7[0x10];
        unaff_r5 = unaff_r7[0xd];
        if (-1 < (int)unaff_r7[0xe]) {
          unaff_r7[2] = unaff_r7[0xe];
        }
        param_5 = 0xffffffff;
        iVar16 = sport_status_handle(unaff_r7 + 0xb,unaff_r5,uVar15 - 1,uVar21);
        if (iVar16 != 0) {
          unaff_r5 = unaff_r7[0xd];
          if (-1 < (int)unaff_r7[0xe]) {
            unaff_r7[2] = unaff_r7[0xe];
          }
          uVar15 = uVar15 + 1;
        }
        FUN_0c16085c();
        load_slot_position_from_file(unaff_r7 + 5,uVar22 - 2 & 0xff);
        unaff_r10 = uVar12;
        goto LAB_0c1672a2;
      }
      param_5 = 0xe;
      param_6 = 0xffffffff;
      iVar16 = sport_status_handle(unaff_r7 + 0xb,unaff_r5,0x18,0x3b43);
      if (iVar16 != 0) {
        if (-1 < (int)unaff_r7[0xe]) {
          unaff_r7[2] = unaff_r7[0xe];
        }
        FUN_0c16085c();
        load_slot_position_from_file(unaff_r7 + 5,uVar22 - 2 & 0xff);
        load_slot_position_from_file(unaff_r7 + 5,(char)unaff_r7[0xf]);
        iVar16 = 0xc1670ed;
        uVar41 = FUN_0c14abec(unaff_r7 + 5,unaff_r7[0x13]);
        unaff_r10 = uVar12;
        fVar35 = extraout_s0_06;
        fVar33 = extraout_s1_06;
        fVar29 = extraout_s2_06;
        fVar30 = extraout_s3_06;
        fVar31 = extraout_s6_06;
        fVar32 = extraout_s7_06;
        fVar34 = extraout_s10_06;
        fVar36 = extraout_s11_06;
        fVar37 = extraout_s12_06;
        fVar38 = extraout_s13_06;
        fVar39 = extraout_s14_06;
        fVar40 = extraout_s15_06;
        goto LAB_0c166f04;
      }
      param_5 = 0xe;
      param_6 = 0xffffffff;
      iVar16 = sport_status_handle(unaff_r7 + 0xb,unaff_r5,0x19,0x49);
      if (iVar16 == 0) goto LAB_0c1666c2;
      if (-1 < (int)unaff_r7[0xe]) {
        unaff_r7[2] = unaff_r7[0xe];
      }
      FUN_0c16085c();
      load_slot_position_from_file(unaff_r7 + 5,uVar22 - 2 & 0xff);
      uVar5 = 0x49;
LAB_0c166e26:
      iVar16 = 0xc166e2f;
      uVar41 = load_slot_position_from_file(unaff_r7 + 5,uVar5);
      unaff_r10 = uVar12;
      fVar35 = extraout_s0_05;
      fVar33 = extraout_s1_05;
      fVar29 = extraout_s2_05;
      fVar30 = extraout_s3_05;
      fVar31 = extraout_s6_05;
      fVar32 = extraout_s7_05;
      fVar34 = extraout_s10_05;
      fVar36 = extraout_s11_05;
      fVar37 = extraout_s12_05;
      fVar38 = extraout_s13_05;
      fVar39 = extraout_s14_05;
      fVar40 = extraout_s15_05;
      goto LAB_0c166f04;
    }
    if (uVar22 == 0x97) {
      param_5 = 0xffffffff;
      iVar16 = sport_status_handle(unaff_r7 + 0xb,unaff_r5,4,0xaaa9acab);
      if (iVar16 == 0) goto LAB_0c1666c2;
      if (-1 < (int)unaff_r7[0xe]) {
        unaff_r7[2] = unaff_r7[0xe];
      }
      uVar22 = unaff_r7[0x13];
      if ((unaff_r7[0xf] & 0xfffffffd) == 0xa9) {
        iVar16 = 0xab;
      }
      else {
        iVar16 = 0xac;
      }
      if (uVar22 == 0x1b) {
        uVar8 = 0xf3;
      }
      else {
        if (uVar22 != 0x47) goto LAB_0c1666c2;
        uVar8 = 0xf2;
      }
      unaff_r10 = unaff_r7[0xd];
      if (iVar16 == 0xab) {
        *unaff_r7 = uVar22;
        FUN_0c16085c();
        load_slot_position_from_file(unaff_r7 + 5,uVar8);
        iVar16 = 0xc16698f;
        uVar41 = FUN_0c14ae90();
        uVar12 = unaff_r10;
        fVar35 = extraout_s0_00;
        fVar33 = extraout_s1_00;
        fVar29 = extraout_s2_00;
        fVar30 = extraout_s3_00;
        fVar31 = extraout_s6_00;
        fVar32 = extraout_s7_00;
        fVar34 = extraout_s10_00;
        fVar36 = extraout_s11_00;
        fVar37 = extraout_s12_00;
        fVar38 = extraout_s13_00;
        fVar39 = extraout_s14_00;
        fVar40 = extraout_s15_00;
        goto LAB_0c16657a;
      }
      iVar16 = sport_status_handle(unaff_r7 + 0xb,unaff_r10,0x69,0xffffffff);
      if (iVar16 == 0) goto LAB_0c1666c2;
      if (-1 < (int)unaff_r7[0xe]) {
        unaff_r7[2] = unaff_r7[0xe];
      }
      FUN_0c16085c();
      load_slot_position_from_file(unaff_r7 + 5,uVar8);
      FUN_0c14ae90();
      unaff_r5 = unaff_r7[0xd];
      uVar22 = unaff_r7[0x11];
      FUN_0c16085c();
      if (((int)uVar22 < 0) || ((int)unaff_r4[0x4b] <= (int)uVar22)) {
        uVar8 = 0x7dc8;
        goto LAB_0c1669b6;
      }
      iVar24 = unaff_r4[0x55];
      unaff_r4[0x55] = iVar24 + 1;
      iVar16 = iVar24 * 0x10;
      unaff_r10 = uVar22 * 0x14 + unaff_r7[1];
      iVar23 = unaff_r4[0x53];
      iVar24 = iVar23 + iVar24 * 0x10;
      *(undefined4 *)(iVar23 + iVar16) = 0x6a;
      *(undefined4 *)(iVar24 + 4) = 4;
      in_r12 = unaff_r7[6];
      *(uint *)(iVar24 + 8) = in_r12 + 1;
      *(uint *)(iVar24 + 0xc) = uVar22;
      if (*(int *)(unaff_r10 + 0xc) == -1) {
        if (0x7f < (int)((*(int *)(unaff_r10 + 8) - uVar12) + -1)) goto LAB_0c166d06;
        *(undefined4 *)(iVar24 + 4) = 1;
        *(undefined4 *)(iVar23 + iVar16) = 0xe9;
        load_slot_position_from_file(unaff_r7 + 5,0xe9);
        load_slot_position_from_file(unaff_r7 + 5,0);
      }
      else {
        uVar22 = (*(int *)(unaff_r10 + 0xc) - in_r12) - 1;
        if ((int)(char)uVar22 == uVar22) goto code_r0x0c166cc2;
LAB_0c166d06:
        load_slot_position_from_file(unaff_r7 + 5,0x6a);
        iVar16 = 0xc166d21;
        uVar41 = FUN_0c14abec(unaff_r7 + 5,*(int *)(unaff_r10 + 0xc) - unaff_r7[6]);
        uVar12 = unaff_r5;
        fVar35 = extraout_s0_04;
        fVar33 = extraout_s1_04;
        fVar29 = extraout_s2_04;
        fVar30 = extraout_s3_04;
        fVar31 = extraout_s6_04;
        fVar32 = extraout_s7_04;
        fVar34 = extraout_s10_04;
        fVar36 = extraout_s11_04;
        fVar37 = extraout_s12_04;
        fVar38 = extraout_s13_04;
        fVar39 = extraout_s14_04;
        fVar40 = extraout_s15_04;
        if (*(int *)(unaff_r10 + 0xc) != -1) goto LAB_0c16657a;
      }
      iVar16 = 0xc166c6f;
      uVar41 = screen_on_timer_delete();
      uVar12 = unaff_r5;
      fVar35 = extraout_s0_03;
      fVar33 = extraout_s1_03;
      fVar29 = extraout_s2_03;
      fVar30 = extraout_s3_03;
      fVar31 = extraout_s6_03;
      fVar32 = extraout_s7_03;
      fVar34 = extraout_s10_03;
      fVar36 = extraout_s11_03;
      fVar37 = extraout_s12_03;
      fVar38 = extraout_s13_03;
      fVar39 = extraout_s14_03;
      fVar40 = extraout_s15_03;
      if ((int)uVar41 == 0) {
        resource_manager_get_cur_theme_color_group_count(unaff_r7 + 5);
        goto LAB_0c16663e;
      }
      goto LAB_0c16657a;
    }
  }
LAB_0c1666c2:
  FUN_0c16085c();
  iVar16 = 0xc1666d9;
  uVar41 = FUN_0c180d66(unaff_r7 + 5,unaff_r8,*unaff_r7);
  uVar12 = unaff_r5;
  fVar35 = extraout_s0;
  fVar33 = extraout_s1;
  fVar29 = extraout_s2;
  fVar30 = extraout_s3;
  fVar31 = extraout_s6;
  fVar32 = extraout_s7;
  fVar34 = extraout_s10;
  fVar36 = extraout_s11;
  fVar37 = extraout_s12;
  fVar38 = extraout_s13;
  fVar39 = extraout_s14;
  fVar40 = extraout_s15;
  goto LAB_0c16657a;
LAB_0c166590:
  if ((int)unaff_r4[0x4b] <= iVar16) goto code_r0x0c166596;
  if (*(int *)(unaff_r7[1] + 0x10 + iVar16 * 0x14) != 0) {
    uVar8 = 0x7fe0;
LAB_0c1669b6:
    FUN_0c064b8a(0x2c65dea0,uVar8,0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xa0,0xc1669c8);
    (*pcVar1)();
  }
  iVar16 = iVar16 + 1;
  goto LAB_0c166590;
code_r0x0c166596:
  iVar16 = 0;
  iVar24 = 0;
  piVar7 = (int *)unaff_r4[0x53];
  do {
    if ((int)unaff_r4[0x55] <= iVar24) {
      if (iVar16 != 0) {
        iVar24 = unaff_r4[0x53];
        for (iVar16 = 0; iVar16 < (int)unaff_r4[0x55]; iVar16 = iVar16 + 1) {
          iVar23 = *(int *)(iVar24 + 8);
          iVar20 = *(int *)(iVar24 + 4);
          iVar17 = *(int *)(*(int *)(iVar24 + 0xc) * 0x14 + unaff_r4[0x49] + 0xc) - iVar23;
          if (iVar20 == 2) {
            *(short *)(unaff_r7[5] + iVar23) = (short)iVar17;
          }
          else if (iVar20 == 4) {
            *(int *)(unaff_r7[5] + iVar23) = iVar17;
          }
          else if (iVar20 == 1) {
            *(char *)(unaff_r7[5] + iVar23) = (char)iVar17;
          }
          iVar24 = iVar24 + 0x10;
        }
      }
      FUN_0c14ad84();
      unaff_r4[0x53] = 0;
      FUN_0c14ad84();
      unaff_r4[0x49] = 0;
      uVar22 = *(byte *)((int)unaff_r4 + 0x6e) & 2;
      if (((*(byte *)((int)unaff_r4 + 0x6e) & 2) == 0) && (unaff_r4[0x56] != 0)) {
        puVar6 = unaff_r4 + 0x5d;
        iVar16 = unaff_r4[0x5c];
        FUN_0c14adb0(*unaff_r4,puVar6);
        for (uVar12 = uVar22; (int)uVar12 < (int)unaff_r4[0x58]; uVar12 = uVar12 + 1) {
          iVar24 = *(int *)(unaff_r4[0x56] + uVar12 * 8 + 4);
          if ((-1 < iVar24) && (iVar23 = iVar24 - iVar16, iVar23 != 0)) {
            uVar15 = *(uint *)(unaff_r4[0x56] + uVar12 * 8);
            unaff_r7[1] = uVar15;
            uVar15 = uVar15 - uVar22;
            if (-1 < (int)uVar15) {
              if ((iVar23 + 1U < 5) && ((int)uVar15 < 0x33)) {
                load_slot_position_from_file(puVar6,iVar23 + 2 + uVar15 * 5 & 0xff);
              }
              else {
                *unaff_r7 = uVar15;
                load_slot_position_from_file(puVar6,0);
                FUN_0c14bbce(puVar6,*unaff_r7);
                FUN_0c14bbce(puVar6,iVar23 >> 0x1f ^ iVar23 * 2);
              }
              uVar22 = unaff_r7[1];
              iVar16 = iVar24;
            }
          }
        }
      }
      FUN_0c14ad84();
      unaff_r4[0x56] = 0;
      resource_manager_get_cur_theme_color_group_count(unaff_r4 + 0x40);
      uVar22 = unaff_r7[6];
      uVar12 = unaff_r7[7];
      uVar15 = unaff_r7[8];
      unaff_r4[0x40] = unaff_r7[5];
      unaff_r4[0x41] = uVar22;
      unaff_r4[0x42] = uVar12;
      unaff_r4[0x43] = uVar15;
      uVar22 = unaff_r7[10];
      unaff_r4[0x44] = unaff_r7[9];
      unaff_r4[0x45] = uVar22;
      puVar6 = (undefined4 *)unaff_r4[0x43];
      unaff_r4[0x48] = 1;
      if (puVar6 != (undefined4 *)0x0) {
        FUN_0c14da34();
LAB_0c16663e:
        puVar6 = (undefined4 *)0xffffffff;
      }
      return puVar6;
    }
    iVar23 = *piVar7;
    if (iVar23 < 0x6c) {
      if (0x68 < iVar23) {
        iVar17 = 3;
LAB_0c1673fc:
        uVar22 = piVar7[2];
        iVar20 = *(int *)(piVar7[3] * 0x14 + unaff_r4[0x49] + 0xc) - uVar22;
        if ((iVar20 + 0x80 < 0 == SCARRY4(iVar20,0x80)) && (iVar20 <= iVar17 + 0x7f)) {
          if (iVar23 == 0xeb) {
            iVar23 = 0xea;
          }
          else {
            iVar23 = iVar23 + 0x7f;
          }
          piVar7[1] = 1;
          *piVar7 = iVar23;
          *(char *)(unaff_r7[5] + (uVar22 - 1)) = (char)iVar23;
        }
        else {
          if (((short)iVar20 != iVar20) || (iVar23 != 0x6b)) goto LAB_0c167488;
          *piVar7 = 0xeb;
          piVar7[1] = 2;
          iVar17 = 2;
          *(undefined1 *)(unaff_r7[5] + uVar22 + -1) = 0xeb;
        }
        iVar23 = piVar7[1] + uVar22;
        unaff_r7[1] = (uint)(piVar7 + 4);
        func_0x0c434b28(iVar23 + unaff_r7[5],iVar23 + iVar17 + unaff_r7[5],
                        (unaff_r7[6] - iVar23) - iVar17);
        iVar23 = 0;
        uVar12 = unaff_r7[1];
        unaff_r7[6] = unaff_r7[6] - iVar17;
        iVar20 = unaff_r4[0x49];
        iVar16 = iVar16 + 1;
        while (iVar10 = iVar24, iVar23 < (int)unaff_r4[0x4b]) {
          iVar9 = *(int *)(iVar20 + 0xc);
          iVar23 = iVar23 + 1;
          iVar10 = iVar9;
          if ((int)uVar22 < iVar9) {
            iVar10 = iVar9 - iVar17;
          }
          if ((int)uVar22 < iVar9) {
            *(int *)(iVar20 + 0xc) = iVar10;
          }
          iVar20 = iVar20 + 0x14;
        }
        while (iVar10 + 1 < (int)unaff_r4[0x55]) {
          iVar20 = *(int *)(uVar12 + 8);
          iVar23 = iVar20;
          if ((int)uVar22 < iVar20) {
            iVar23 = iVar20 - iVar17;
          }
          if ((int)uVar22 < iVar20) {
            *(int *)(uVar12 + 8) = iVar23;
          }
          uVar12 = uVar12 + 0x10;
          iVar10 = iVar10 + 1;
        }
        for (iVar23 = 0; iVar23 < (int)unaff_r4[0x58]; iVar23 = iVar23 + 1) {
          uVar12 = *(uint *)(unaff_r4[0x56] + iVar23 * 8);
          if (uVar22 < uVar12) {
            *(uint *)(unaff_r4[0x56] + iVar23 * 8) = uVar12 - iVar17;
          }
        }
      }
    }
    else if (iVar23 == 0xeb) {
      iVar17 = 1;
      goto LAB_0c1673fc;
    }
LAB_0c167488:
    iVar24 = iVar24 + 1;
    piVar7 = piVar7 + 4;
  } while( true );
LAB_0c1669e2:
  piVar7 = *(int **)(iVar24 + 0x10);
  *(uint *)(iVar24 + 0xc) = unaff_r7[6];
  while (piVar7 != (int *)0x0) {
    iVar23 = piVar7[2];
    iVar16 = piVar7[1];
    piVar7 = (int *)*piVar7;
    uVar22 = *(int *)(iVar24 + 0xc) - iVar16;
    if (iVar23 == 2) {
      in_r12 = (uint)(short)uVar22;
      if (in_r12 != uVar22) {
        uVar8 = 0x7d53;
        goto LAB_0c1669b6;
      }
      *(short *)(unaff_r7[5] + iVar16) = (short)uVar22;
    }
    else if (iVar23 == 4) {
      *(uint *)(unaff_r7[5] + iVar16) = uVar22;
    }
    else if (iVar23 == 1) {
      in_r12 = (uint)(char)uVar22;
      if (in_r12 != uVar22) {
        uVar8 = 0x7d57;
        goto LAB_0c1669b6;
      }
      *(char *)(unaff_r7[5] + iVar16) = (char)uVar22;
    }
    iVar16 = 0xc166a25;
    puVar6 = (undefined4 *)FUN_0c14ad84();
    fVar35 = extraout_s0_01;
    fVar33 = extraout_s1_01;
    fVar29 = extraout_s2_01;
    fVar30 = extraout_s3_01;
    fVar31 = extraout_s6_01;
    fVar32 = extraout_s7_01;
    fVar34 = extraout_s10_01;
    fVar36 = extraout_s11_01;
    fVar37 = extraout_s12_01;
    fVar38 = extraout_s13_01;
    fVar39 = extraout_s14_01;
    fVar40 = extraout_s15_01;
  }
  *(undefined4 *)(iVar24 + 0x10) = 0;
  uVar41 = ZEXT48(puVar6);
  uVar12 = unaff_r5;
  goto LAB_0c16657a;
code_r0x0c166cc2:
  *(undefined4 *)(iVar24 + 4) = 1;
  *(undefined4 *)(iVar23 + iVar16) = 0xe9;
  load_slot_position_from_file(unaff_r7 + 5,0xe9);
  uVar22 = uVar22 & 0xff;
  goto LAB_0c166b9a;
  do {
    puVar11 = &UNK_0c1e7090;
    switch(*(undefined1 *)(*(int *)(unaff_r5 + 0xc) + uVar22)) {
    case 1:
      coprocessor_store(0xc,in_cr0,auStack_b8);
      register0x00000054 = (BADSPACEBASE *)&uStack_38;
      puVar11 = (undefined *)0x0;
      puStack_14 = puVar14;
      uStack_10 = unaff_r5;
FUN_0c2670c0:
      unaff_r7 = (uint *)((int)register0x00000054 + 0x10);
      bg_img_opa(_FUN_0c26714c,puVar11);
      unaff_r5 = FUN_0c2606ac(0xc);
      puVar14 = (undefined4 *)FUN_0c2606ac(1);
      uVar5 = FUN_0c2606ac(2);
      uVar42 = FUN_0c2606ac(3);
      *(undefined1 *)unaff_r7 = uVar5;
      *(undefined8 *)((int)register0x00000054 + 0x18) = uVar42;
      if (unaff_r5 == 0) {
        uVar8 = 0x2c6b2ba1;
      }
      else {
        uVar42 = FUN_0c2606ac(0);
        puVar11 = (undefined *)((ulonglong)uVar42 >> 0x20);
        uVar22 = (int)uVar42 - 7;
FUN_0c267108:
        if (puVar11 != (undefined *)0x0 || uVar22 != 0) {
          iVar16 = FUN_0c258b74();
          if (iVar16 != 0) {
            FUN_0c06b0e8(6,0x2c6b4c22,0x2c6bf31a,0x2c6b6ce6);
            *(uint *)((int)register0x00000054 + 8) = (uint)puVar14 & 0xff;
            uVar22 = unaff_r7[3];
            uVar12 = *unaff_r7;
            uVar15 = unaff_r7[1];
            *(uint *)register0x00000054 = unaff_r7[2];
            *(uint *)((int)register0x00000054 + 4) = uVar22;
            puVar6 = (undefined4 *)FUN_0c266104(0xc,unaff_r5,uVar12,uVar15);
            return puVar6;
          }
          puVar6 = (undefined4 *)FUN_0c26700c();
          return puVar6;
        }
        uVar8 = 0x2c6b4bfa;
      }
      puVar6 = (undefined4 *)FUN_0c06b0e8(4,uVar8,0x2c6bf31a,0x2c6b6ce6);
      return puVar6;
    case 2:
    case 6:
      param_6 = *(undefined4 *)(uVar22 - 4);
      param_5 = *(undefined4 *)(uVar22 - 8);
      FUN_0c266104(3,unaff_r5,*unaff_r7,unaff_r7[1]);
      FUN_0c25e768(unaff_r5,puVar14,3);
      puVar6 = (undefined4 *)FUN_0c2587a6();
      if (puVar6 != (undefined4 *)0x0) {
        _onReady();
        puVar6 = (undefined4 *)FUN_0c3c8980(_FUN_0c2670b4);
      }
      uRam200a6501 = 1;
      return puVar6;
    case 3:
      goto FUN_0c2670c0;
    case 4:
      goto FUN_0c267108;
    case 5:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 7:
      FUN_0c266104(4,unaff_r5);
      param_5 = min_label(uVar12);
      FUN_0c06b0e8(6,0x2c6b6161,0x2c6bf31a,0x2c6b6bf1);
      puVar6 = (undefined4 *)FUN_0c1da288(&UNK_0c2e0d0d,0);
      puVar6[4] = 1;
      return puVar6;
    case 8:
      puVar6 = (undefined4 *)FUN_0c25b65c();
      return puVar6;
    case 9:
      uVar15 = puVar6[2];
      uStack_38._0_4_ = uVar15;
      puStack_18 = puVar14;
      puStack_14 = (undefined4 *)unaff_r5;
      uStack_10 = uVar12;
      FUN_0c06b0e8(6,0x2c6b623a,0x2c6bf31a,0x2c6b6e5f);
      uVar8 = FUN_0c2606ac(0xc);
      uVar22 = FUN_0c2606ac(1);
      uVar5 = FUN_0c2606ac(2);
      uStack_38 = FUN_0c2606ac(3);
      uStack_30 = uVar22 & 0xff;
      uStack_28 = CONCAT31(uStack_28._1_3_,uVar5);
      uStack_20 = uStack_38;
      puVar6 = (undefined4 *)FUN_0c266104(uVar15 & 0xff,uVar8,uStack_28,uStack_24);
      return puVar6;
    default:
code_r0x0c1e706c:
      if (uVar12 <= uVar22) {
        *puVar14 = 0;
        return puVar6;
      }
    }
  } while( true );
code_r0x0c1e6dd2:
  puVar19 = unaff_r4 + 1;
  if ((int)uVar22 <= (int)puVar14) {
    puVar6 = (undefined4 *)FUN_0c1e6ba8(uVar12,uVar12,uVar22);
FUN_0c1e6de0:
    return puVar6;
  }
  if (unaff_r8 == 0) {
    *(char *)((int)unaff_r4 + 6) = (char)unaff_r7[2];
    puVar26 = puVar14;
    if (uVar22 != 0x100) {
      puVar26 = (undefined4 *)((int)puVar14 * 0x11);
    }
    bVar25 = (byte)puVar26;
    *(char *)((int)unaff_r4 + 5) = (char)unaff_r7[1];
    *(char *)puVar19 = (char)unaff_r10;
code_r0x0c1e6e48:
    *(byte *)((int)unaff_r4 + 7) = bVar25;
  }
  else {
    if (pbVar13[7] != 0) {
      uVar15 = unaff_r7[3];
      *(char *)((int)unaff_r4 + 6) = (char)((int)puVar6 * (pbVar13[6] * unaff_r5 + in_r12) >> 0x17);
      *(char *)((int)unaff_r4 + 5) = (char)((int)puVar6 * (pbVar13[5] * unaff_r5 + iVar16) >> 0x17);
      *(char *)puVar19 = (char)((int)puVar6 * (pbVar13[4] * unaff_r5 + uVar15) >> 0x17);
      bVar25 = pbVar13[7];
      goto code_r0x0c1e6e48;
    }
    *puVar19 = 0;
  }
  puVar14 = (undefined4 *)((int)puVar14 + 1);
  pbVar13 = pbVar13 + 4;
  unaff_r4 = puVar19;
  goto code_r0x0c1e6dd2;
}


