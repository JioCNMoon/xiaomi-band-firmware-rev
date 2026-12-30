// FUN_0c7bca2c @ 0xc7bca2c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c7bca2c(int param_1,undefined4 param_2,uint *******param_3,int param_4)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  uint ******ppppppuVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar6;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  uint ******ppppppuVar7;
  uint *******pppppppuVar8;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  int extraout_r1_07;
  undefined4 extraout_r1_08;
  uint *******pppppppuVar9;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  uint *******pppppppuVar10;
  uint ******ppppppuVar11;
  char *pcVar12;
  uint *****pppppuVar13;
  uint *******pppppppuVar14;
  byte *pbVar15;
  uint uVar16;
  uint ******ppppppuVar17;
  uint *******pppppppuVar18;
  byte *pbVar19;
  uint *******pppppppuVar20;
  uint *******pppppppuVar21;
  uint *******pppppppuVar22;
  uint *******pppppppuVar23;
  uint *******pppppppuVar24;
  uint *******pppppppuVar25;
  uint *******pppppppuVar26;
  undefined8 uVar27;
  uint ******ppppppuStack_120;
  uint ******ppppppuStack_11c;
  uint ******ppppppuStack_108;
  uint ******ppppppuStack_104;
  uint ******ppppppuStack_100;
  uint *****pppppuStack_fc;
  uint ******ppppppuStack_f8;
  uint ******ppppppuStack_f4;
  uint uStack_ec;
  uint uStack_e8;
  undefined4 uStack_e4;
  uint ******ppppppuStack_e0;
  uint ******ppppppuStack_dc;
  uint ******ppppppuStack_d8;
  uint ******ppppppuStack_d4;
  uint ******ppppppuStack_d0;
  byte *pbStack_cc;
  char cStack_c8;
  int iStack_c4;
  uint ******ppppppuStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  uint uStack_a4;
  int iStack_a0;
  undefined1 uStack_9c;
  uint *****pppppuStack_98;
  uint *****pppppuStack_94;
  uint ******ppppppuStack_90;
  undefined4 uStack_8c;
  int *piStack_88;
  int *piStack_84;
  uint ******ppppppuStack_80;
  int iStack_7c;
  int iStack_78;
  uint ******ppppppuStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  char cStack_68;
  int iStack_64;
  uint ******ppppppuStack_60;
  uint ******ppppppuStack_5c;
  uint ******ppppppuStack_58;
  ushort uStack_52;
  uint ******ppppppuStack_50;
  uint ******ppppppuStack_4c;
  uint ******ppppppuStack_48;
  int iStack_44;
  int iStack_40;
  uint ******ppppppuStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  byte bStack_30;
  int iStack_2c;
  
  if (*param_3 == (uint ******)0x0) {
    FUN_0c7b80ec(3,0x2cc8ecd0,0x2cc8ecc0,0x97);
  }
  else {
    iVar3 = FUN_0c82ca30();
    if (iVar3 == 0) {
      if ((*param_3 != (uint ******)0x0) && (iVar3 = FUN_0c13083c(*param_3,0x2cc8ed28), iVar3 != 0))
      {
        *(undefined1 *)(param_1 + 0x30) = 1;
      }
      if (param_3[1] != (uint ******)0x0) {
        FUN_0c82a86c(param_2);
        uStack_ec = 0;
        uStack_e8 = 0;
        uStack_e4 = 0;
        BLE_ENABLE_PROFILE_TIMEOUT
                  (&ppppppuStack_108,param_2,*param_3[1],param_3[1][1],_FUN_0c7bcd70);
        ppppppuVar7 = ppppppuStack_104;
        ppppppuVar4 = ppppppuStack_108;
        uVar27 = FUN_0c7a0f64(param_2,extraout_r1,ppppppuStack_108,ppppppuStack_104);
        uVar5 = (undefined4)((ulonglong)uVar27 >> 0x20);
        if ((int)uVar27 == 3) {
          uVar5 = ALA_DeInit(param_2,uVar5,ppppppuVar4,ppppppuVar7);
          FUN_0c15d974(&uStack_ec,uVar5);
          FUN_0c7a10dc(param_2,uVar5);
          uVar5 = extraout_r1_08;
        }
        BleTurningOff(param_2,uVar5,ppppppuVar4,ppppppuVar7);
        uVar6 = uStack_e8;
        if (-1 < (int)((uStack_ec & 0xff) << 0x1f)) {
          uVar6 = (uStack_ec & 0xff) >> 1;
        }
        if ((uVar6 == 9) && (iVar3 = FUN_0c15da8c(&uStack_ec,0,0xffffffff,0x2cc8ed40,9), iVar3 == 0)
           ) {
          *(undefined1 *)(param_1 + 0x30) = 1;
        }
        BLE_ENABLE_PROFILE_TIMEOUT
                  (&ppppppuStack_108,param_2,*param_3[1],param_3[1][1],_FUN_0c7bcd74);
        pppppppuVar18 = (uint *******)ppppppuStack_104;
        pppppppuVar25 = (uint *******)ppppppuStack_108;
        uVar27 = FUN_0c7a0f64(param_2,extraout_r1_00,ppppppuStack_108,ppppppuStack_104);
        iVar3 = (int)((ulonglong)uVar27 >> 0x20);
        if ((int)uVar27 == 7) {
          pppppppuVar22 = &ppppppuStack_60;
          ppppppuStack_60 = (uint ******)0x0;
          ppppppuStack_5c = (uint ******)0x0;
          ppppppuStack_58 = (uint ******)0x0;
          BLE_ENABLE_PROFILE_TIMEOUT
                    (&ppppppuStack_108,param_2,pppppppuVar25,pppppppuVar18,0x2cc8ed70);
          ppppppuVar7 = ppppppuStack_104;
          ppppppuVar4 = ppppppuStack_108;
          uVar27 = FUN_0c7a0f64(param_2,extraout_r1_03,ppppppuStack_108,ppppppuStack_104);
          uVar5 = (undefined4)((ulonglong)uVar27 >> 0x20);
          if ((int)uVar27 == 3) {
            uVar5 = ALA_DeInit(param_2,uVar5,ppppppuVar4,ppppppuVar7);
            FUN_0c15d974(pppppppuVar22);
            FUN_0c7a10dc(param_2,uVar5);
            uVar5 = extraout_r1_13;
          }
          BleTurningOff(param_2,uVar5,ppppppuVar4,ppppppuVar7);
          pppppppuVar14 = (uint *******)ppppppuStack_5c;
          if (-1 < (int)(((uint)ppppppuStack_60 & 0xff) << 0x1f)) {
            pppppppuVar14 = (uint *******)(((uint)ppppppuStack_60 & 0xff) >> 1);
          }
          if ((pppppppuVar14 == (uint *******)0x4) &&
             (iVar3 = FUN_0c15da8c(pppppppuVar22,0,0xffffffff,0x2cc2a1d8,4), iVar3 == 0)) {
            *(undefined1 *)(param_1 + 0x32) = 1;
          }
          BLE_ENABLE_PROFILE_TIMEOUT
                    (&ppppppuStack_108,param_2,pppppppuVar25,pppppppuVar18,0x2cc8ed7c);
          ppppppuVar7 = ppppppuStack_104;
          ppppppuVar4 = ppppppuStack_108;
          uVar27 = FUN_0c7a0f64(param_2,extraout_r1_04,ppppppuStack_108,ppppppuStack_104);
          uVar5 = (undefined4)((ulonglong)uVar27 >> 0x20);
          if ((int)uVar27 == 3) {
            uVar5 = ALA_DeInit(param_2,uVar5,ppppppuVar4,ppppppuVar7);
            FUN_0c15d974(pppppppuVar22);
            FUN_0c7a10dc(param_2,uVar5);
            uVar5 = extraout_r1_12;
          }
          BleTurningOff(param_2,uVar5,ppppppuVar4,ppppppuVar7);
          pppppppuVar14 = (uint *******)ppppppuStack_5c;
          if (-1 < (int)(((uint)ppppppuStack_60 & 0xff) << 0x1f)) {
            pppppppuVar14 = (uint *******)(((uint)ppppppuStack_60 & 0xff) >> 1);
          }
          if ((pppppppuVar14 == (uint *******)0x4) &&
             (iVar3 = FUN_0c15da8c(pppppppuVar22,0,0xffffffff,0x2cc2a1d8,4), iVar3 == 0)) {
            *(undefined1 *)(param_1 + 0x33) = 1;
          }
          BLE_ENABLE_PROFILE_TIMEOUT
                    (&ppppppuStack_108,param_2,pppppppuVar25,pppppppuVar18,0x2cc8ed88);
          ppppppuVar7 = ppppppuStack_104;
          ppppppuVar4 = ppppppuStack_108;
          uVar27 = FUN_0c7a0f64(param_2,extraout_r1_05,ppppppuStack_108,ppppppuStack_104);
          uVar5 = (undefined4)((ulonglong)uVar27 >> 0x20);
          if ((int)uVar27 == 3) {
            uVar5 = ALA_DeInit(param_2,uVar5,ppppppuVar4,ppppppuVar7);
            FUN_0c15d974(pppppppuVar22);
            FUN_0c7a10dc(param_2,uVar5);
            uVar5 = extraout_r1_11;
          }
          BleTurningOff(param_2,uVar5,ppppppuVar4,ppppppuVar7);
          pppppppuVar14 = (uint *******)ppppppuStack_5c;
          if (-1 < (int)(((uint)ppppppuStack_60 & 0xff) << 0x1f)) {
            pppppppuVar14 = (uint *******)(((uint)ppppppuStack_60 & 0xff) >> 1);
          }
          pppppppuVar26 = pppppppuVar22;
          if (pppppppuVar14 == (uint *******)0x4) goto LAB_0c7bd3b2;
          goto LAB_0c7bd2ce;
        }
        pppppppuVar26 = &ppppppuStack_60;
LAB_0c7bcaee:
        BleTurningOff(param_2,iVar3,pppppppuVar25,pppppppuVar18);
        piStack_88 = (int *)0x0;
        piStack_84 = (int *)0x0;
        ppppppuStack_80 = (uint ******)0x0;
        iStack_7c = 0;
        pppppuStack_94 = (uint *****)0x0;
        ppppppuStack_90 = (uint ******)0x0;
        iStack_78 = 0;
        ppppppuStack_74 = (uint ******)0x0;
        uStack_6c = 0x400;
        pppppuStack_98 = (uint *****)0x0;
        uStack_70 = 0;
        cStack_68 = 0;
        iStack_64 = 0;
        uStack_8c = (uint ******)0x0;
        pppppppuVar18 = (uint *******)&pppppuStack_98;
        piStack_88 = (int *)FUN_0c689664(0x14);
        if (piStack_88 != (int *)0x0) {
          piStack_88[2] = 0;
          piStack_88[3] = 0;
          *piStack_88 = 0;
          piStack_88[4] = 0;
          piStack_88[1] = 0x10000;
        }
        if ((int)((uint)*(byte *)(param_1 + 0x24) << 0x1f) < 0) {
          pppppppuVar25 = *(uint ********)(param_1 + 0x2c);
        }
        else {
          pppppppuVar25 = (uint *******)(param_1 + 0x25);
        }
        ppppppuStack_e0 = ppppppuStack_80;
        pbStack_cc = (byte *)0x100;
        ppppppuStack_dc = (uint ******)0x0;
        ppppppuStack_d8 = (uint ******)0x0;
        ppppppuStack_d4 = (uint ******)0x0;
        ppppppuStack_d0 = (uint ******)0x0;
        *pppppppuVar26 = (uint ******)pppppppuVar25;
        pppppppuVar26[1] = (uint ******)pppppppuVar25;
        cStack_c8 = '\0';
        iStack_c4 = 0;
        pppppppuVar22 = pppppppuVar25;
        do {
          ppppppuStack_60 = (uint ******)pppppppuVar22;
          uVar6 = *(byte *)ppppppuStack_60 - 9 & 0xff;
          if (0x17 < uVar6) break;
          pppppppuVar22 = (uint *******)((int)ppppppuStack_60 + 1);
        } while ((int)((0x800013U >> uVar6) << 0x1f) < 0);
        ppppppuStack_100 = *pppppppuVar26;
        pppppuStack_fc = (uint *****)pppppppuVar26[1];
        pppppppuVar22 = pppppppuVar26;
        piStack_84 = piStack_88;
        if (*(byte *)ppppppuStack_60 == 0) {
          iStack_64 = (int)ppppppuStack_60 - (int)pppppppuVar25;
          cStack_c8 = '\x01';
          cStack_68 = '\x01';
          ppppppuStack_d4 = (uint ******)0x0;
LAB_0c7bcc46:
          pppppppuVar25 = &ppppppuStack_e0;
          ppppppuStack_d8 = ppppppuStack_d4;
          iStack_c4 = iStack_64;
          aod_alarm_cb(iStack_78);
          uStack_70 = 0;
          iStack_78 = 0;
          ppppppuStack_74 = (uint ******)0x0;
          aod_alarm_cb(ppppppuStack_d8);
          uVar5 = extraout_r1_01;
          if ((uint *******)ppppppuStack_dc != (uint *******)0x0) {
            FUN_0c688864(ppppppuStack_dc,1);
            uVar5 = extraout_r1_02;
          }
          ppppppuStack_11c = (uint ******)ALA_DeInit(param_2,uVar5,*param_3[1],param_3[1][1]);
          pppppppuVar23 = (uint *******)0x0;
          ppppppuStack_60 = (uint ******)0x0;
          pppppppuVar26[1] = (uint ******)0x0;
          pppppppuVar26[2] = (uint ******)0x0;
          pppppppuVar26[3] = (uint ******)0x0;
          ppppppuStack_50 = (uint ******)0x0;
          ppppppuStack_4c = (uint ******)0x0;
          ppppppuStack_48 = (uint ******)0x0;
          iStack_44 = 0;
          iStack_40 = 0;
          ppppppuStack_3c = (uint ******)0x0;
          uStack_34 = 0x400;
          uStack_38 = 0;
          bStack_30 = 0;
          iStack_2c = 0;
          ppppppuStack_50 = (uint ******)FUN_0c689664(0x14);
          uVar6 = uStack_a4;
          if ((uint *******)ppppppuStack_50 != (uint *******)0x0) {
            ((uint *******)ppppppuStack_50)[2] = (uint ******)0x0;
            ((uint *******)ppppppuStack_50)[3] = (uint ******)0x0;
            *ppppppuStack_50 = (uint *****)0x0;
            ((uint *******)ppppppuStack_50)[4] = (uint ******)0x0;
            ((uint *******)ppppppuStack_50)[1] = (uint ******)0x10000;
          }
          pppppppuVar24 = (uint *******)0x0;
          ppppppuStack_4c = ppppppuStack_50;
          if ((uint *******)ppppppuStack_11c == (uint *******)0x0) goto LAB_0c7bd054;
          ppppppuStack_bc = ppppppuStack_48;
          pppppppuVar18 = &ppppppuStack_f8;
          uStack_a8 = 0x100;
          iStack_b8 = 0;
          iStack_b4 = 0;
          iStack_b0 = 0;
          uStack_ac = 0;
          uStack_a4 = uStack_a4 & 0xffffff00;
          iStack_a0 = 0;
          pppppppuVar14 = (uint *******)ppppppuStack_11c;
          do {
            ppppppuStack_f8 = (uint ******)pppppppuVar14;
            uVar16 = *(byte *)ppppppuStack_f8 - 9 & 0xff;
            if (0x17 < uVar16) break;
            pppppppuVar14 = (uint *******)((int)ppppppuStack_f8 + 1);
          } while ((int)((0x800013U >> uVar16) << 0x1f) < 0);
          param_3 = (uint *******)ppppppuStack_11c;
          ppppppuStack_f4 = ppppppuStack_11c;
          ppppppuStack_e0 = ppppppuStack_f8;
          ppppppuStack_dc = ppppppuStack_11c;
          if (*(byte *)ppppppuStack_f8 == 0) {
            iStack_a0 = (int)ppppppuStack_f8 - (int)ppppppuStack_11c;
            uStack_a4._1_3_ = SUB43(uVar6,1);
            uStack_a4 = CONCAT31(uStack_a4._1_3_,1);
            bStack_30 = 1;
            iStack_b0 = 0;
            iStack_2c = iStack_a0;
LAB_0c7bcdc8:
            iStack_b4 = iStack_b0;
            aod_alarm_cb(iStack_40);
            uStack_38 = 0;
            iStack_40 = 0;
            ppppppuStack_3c = (uint ******)0x0;
            aod_alarm_cb(iStack_b4);
            if (iStack_b8 != 0) {
              FUN_0c688864(iStack_b8,1);
            }
            pcVar1 = (char *)0x2cc8ec8c;
            do {
              pcVar12 = pcVar1;
              pcVar1 = pcVar12 + 1;
            } while (*pcVar1 != '\0');
            pppppppuVar26 = pppppppuVar22;
            if (uStack_52 == 3) {
              ppppppuStack_11c = (uint ******)((int)ppppppuStack_60 << 5);
              pppppppuVar23 = (uint *******)(ppppppuStack_58 + (int)ppppppuStack_60 * 8);
              pppppppuVar14 = (uint *******)ppppppuStack_60;
              pppppppuVar24 = (uint *******)ppppppuStack_58;
              pppppppuVar21 = (uint *******)0x3;
              if ((uint *******)ppppppuStack_58 == pppppppuVar23) goto LAB_0c7bcee2;
              pppppppuVar20 = (uint *******)(pcVar12 + -0x2cc8ec8b);
              pppppppuVar10 = (uint *******)ppppppuStack_58;
              pppppppuVar8 = (uint *******)ppppppuStack_60;
              pppppppuVar9 = (uint *******)ppppppuStack_58;
              do {
                pppppppuVar14 = pppppppuVar10;
                pppppppuVar18 = pppppppuVar9;
                pppppppuVar24 = pppppppuVar21;
                if (-1 < (int)((uint)*(ushort *)((int)pppppppuVar9 + 0xe) << 0x15))
                goto LAB_0c7bd42a;
                pppppppuVar10 = pppppppuVar14;
                if ((int)((uint)*(ushort *)((int)pppppppuVar9 + 0xe) << 0x13) < 0) {
                  pppppppuVar24 = pppppppuVar14;
                  pppppppuVar14 = pppppppuVar8;
                  if (pppppppuVar20 ==
                      (uint *******)(0xd - (uint)*(byte *)((int)pppppppuVar9 + 0xd)))
                  goto LAB_0c7bce5e;
                }
                else if (pppppppuVar20 == (uint *******)*pppppppuVar9) goto LAB_0c7bd436;
LAB_0c7bce40:
                pppppppuVar24 = pppppppuVar21;
                pppppppuVar14 = pppppppuVar8;
                pppppppuVar9 = pppppppuVar9 + 8;
                pppppppuVar26 = pppppppuVar22;
                pppppppuVar8 = pppppppuVar14;
                pppppppuVar21 = pppppppuVar24;
              } while (pppppppuVar9 != pppppppuVar23);
LAB_0c7bcee2:
              do {
                pppppppuVar23 = (uint *******)ppppppuStack_58;
                pcVar1 = (char *)0x2cc8eca4;
                do {
                  pcVar12 = pcVar1;
                  pcVar1 = pcVar12 + 1;
                } while (*pcVar1 != '\0');
                if (pppppppuVar21 != (uint *******)0x3) break;
                pppppppuVar8 = (uint *******)((int)pppppppuVar14 * 0x20);
                pppppppuVar18 = (uint *******)(ppppppuStack_58 + (int)pppppppuVar14 * 8);
                if (pppppppuVar18 == (uint *******)ppppppuStack_58) {
LAB_0c7bcf38:
                  pppppppuVar23 = (uint *******)ppppppuStack_50;
                  if ((uint *******)ppppppuStack_50 != (uint *******)0x0) {
                    if (uStack_8c._2_2_ == 3) {
                      pppppppuVar14 = (uint *******)ppppppuStack_90;
                      ppppppuStack_120 = (uint ******)pppppppuVar26;
                      ppppppuStack_11c = (uint ******)param_3;
                      if (ppppppuStack_90 != ppppppuStack_90 + (int)pppppuStack_98 * 8)
                      goto LAB_0c7bcf64;
                      goto LAB_0c7bd048;
                    }
                    FUN_0c124180(0x2cc8ead4,0x43a,0);
                  }
                  FUN_0c124180(0x2cc8ead4,0x906,pppppppuVar23);
                  goto LAB_0c7bd7ba;
                }
                pppppppuVar21 = (uint *******)(pcVar12 + -0x2cc8eca3);
                pppppppuVar22 = pppppppuVar14;
                pppppppuVar24 = (uint *******)ppppppuStack_58;
                while (ppppppuStack_11c = (uint ******)pppppppuVar26,
                      (int)((uint)*(ushort *)((int)pppppppuVar24 + 0xe) << 0x15) < 0) {
                  if ((int)((uint)*(ushort *)((int)pppppppuVar24 + 0xe) << 0x13) < 0) {
                    pppppppuVar10 = pppppppuVar24;
                    if (pppppppuVar21 ==
                        (uint *******)(0xd - (uint)*(byte *)((int)pppppppuVar24 + 0xd))) {
LAB_0c7bd588:
                      pppppppuVar22 = (uint *******)0x2cc8eca4;
                      if ((pppppppuVar10 == (uint *******)0x2cc8eca4) ||
                         (iVar3 = FUN_0c130b48(0x2cc8eca4),
                         ppppppuStack_120 = (uint ******)pppppppuVar21, iVar3 == 0)) {
                        if (pppppppuVar18 == pppppppuVar24) goto LAB_0c7bcf38;
                        if (pppppppuVar14 == (uint *******)0x0) goto LAB_0c7bd654;
                        if (pppppppuVar23 == (uint *******)0x0) goto LAB_0c7bd660;
                        if ((pppppppuVar24 < pppppppuVar23) || (pppppppuVar18 <= pppppppuVar24))
                        goto LAB_0c7bd636;
                        if ((pppppppuVar14 != (uint *******)0x1) &&
                           (pppppppuVar23 =
                                 (uint *******)((int)pppppppuVar23 + (int)(pppppppuVar8 + -8)),
                           pppppppuVar23 != pppppppuVar24)) {
                          ppppppuVar4 = pppppppuVar23[1];
                          ppppppuVar7 = pppppppuVar23[2];
                          pppppppuVar14 = (uint *******)pppppppuVar23[3];
                          pppppppuVar18 = pppppppuVar23 + 4;
                          *pppppppuVar24 = *pppppppuVar23;
                          pppppppuVar24[1] = ppppppuVar4;
                          pppppppuVar24[2] = ppppppuVar7;
                          pppppppuVar24[3] = (uint ******)pppppppuVar14;
                          ((byte *)((int)pppppppuVar23 + 0xe))[0] = 0;
                          ((byte *)((int)pppppppuVar23 + 0xe))[1] = 0;
                          pppppppuVar22 = pppppppuVar26;
                          pppppppuVar21 = (uint *******)ppppppuStack_74;
                          pppppppuVar10 = (uint *******)ppppppuStack_3c;
                          if (pppppppuVar18 == pppppppuVar24 + 4) goto LAB_0c7bd3a6;
                          ppppppuVar4 = pppppppuVar23[5];
                          ppppppuVar7 = pppppppuVar23[6];
                          ppppppuVar11 = pppppppuVar23[7];
                          pppppppuVar24[4] = *pppppppuVar18;
                          pppppppuVar24[5] = ppppppuVar4;
                          pppppppuVar24[6] = ppppppuVar7;
                          pppppppuVar24[7] = ppppppuVar11;
                          ((byte *)((int)pppppppuVar23 + 0x1e))[0] = 0;
                          ((byte *)((int)pppppppuVar23 + 0x1e))[1] = 0;
                        }
                        ppppppuStack_60 = (uint ******)((int)ppppppuStack_60 + -1);
                        goto LAB_0c7bcf38;
                      }
                    }
                  }
                  else if (pppppppuVar21 == (uint *******)*pppppppuVar24) {
                    pppppppuVar10 = (uint *******)pppppppuVar24[2];
                    goto LAB_0c7bd588;
                  }
                  pppppppuVar24 = pppppppuVar24 + 8;
                  if (pppppppuVar18 == pppppppuVar24) goto LAB_0c7bcf38;
                }
LAB_0c7bd42a:
                pppppppuVar20 = (uint *******)0x0;
                FUN_0c124180(0x2cc8ead4,0x7ca);
                pppppppuVar21 = pppppppuVar24;
LAB_0c7bd436:
                pppppppuVar9 = (uint *******)pppppppuVar18[2];
                pppppppuVar24 = pppppppuVar14;
                pppppppuVar14 = pppppppuVar8;
LAB_0c7bce5e:
                pppppppuVar8 = pppppppuVar14;
                if ((pppppppuVar9 != (uint *******)0x2cc8ec8c) &&
                   (iVar3 = FUN_0c130b48(), pppppppuVar10 = pppppppuVar24,
                   pppppppuVar9 = pppppppuVar18, ppppppuStack_120 = (uint ******)pppppppuVar20,
                   iVar3 != 0)) goto LAB_0c7bce40;
                pppppppuVar26 = pppppppuVar22;
                if (pppppppuVar23 != pppppppuVar18) {
                  if (pppppppuVar14 == (uint *******)0x0) {
LAB_0c7bd654:
                    FUN_0c124180(0x2cc8ead4,0x567,0);
                  }
                  else if (pppppppuVar24 != (uint *******)0x0) {
                    if ((pppppppuVar18 < pppppppuVar24) || (pppppppuVar23 <= pppppppuVar18)) {
LAB_0c7bd636:
                      FUN_0c124180(0x2cc8ead4,0x569,0);
                      goto LAB_0c7bd642;
                    }
                    if ((pppppppuVar14 != (uint *******)0x1) &&
                       (pppppppuVar23 =
                             (uint *******)((int)pppppppuVar24 + (int)(ppppppuStack_11c + -8)),
                       pppppppuVar23 != pppppppuVar18)) {
                      ppppppuVar4 = pppppppuVar23[1];
                      ppppppuVar7 = pppppppuVar23[2];
                      pppppppuVar14 = (uint *******)pppppppuVar23[3];
                      pppppppuVar24 = (uint *******)0x0;
                      *pppppppuVar18 = *pppppppuVar23;
                      pppppppuVar18[1] = ppppppuVar4;
                      pppppppuVar18[2] = ppppppuVar7;
                      pppppppuVar18[3] = (uint ******)pppppppuVar14;
                      ((byte *)((int)pppppppuVar23 + 0xe))[0] = 0;
                      ((byte *)((int)pppppppuVar23 + 0xe))[1] = 0;
                      pppppppuVar21 = (uint *******)ppppppuStack_74;
                      pppppppuVar10 = (uint *******)ppppppuStack_3c;
                      if (pppppppuVar23 + 4 == pppppppuVar18 + 4) goto LAB_0c7bd3a6;
                      ppppppuVar4 = pppppppuVar23[5];
                      ppppppuVar7 = pppppppuVar23[6];
                      ppppppuVar11 = pppppppuVar23[7];
                      pppppppuVar18[4] = pppppppuVar23[4];
                      pppppppuVar18[5] = ppppppuVar4;
                      pppppppuVar18[6] = ppppppuVar7;
                      pppppppuVar18[7] = ppppppuVar11;
                      ((byte *)((int)pppppppuVar23 + 0x1e))[0] = 0;
                      ((byte *)((int)pppppppuVar23 + 0x1e))[1] = 0;
                      pppppppuVar21 = (uint *******)(uint)uStack_52;
                      pppppppuVar14 = (uint *******)ppppppuStack_60;
                    }
                    pppppppuVar14 = (uint *******)((int)pppppppuVar14 + -1);
                    ppppppuStack_60 = (uint ******)pppppppuVar14;
                    goto LAB_0c7bcee2;
                  }
LAB_0c7bd660:
                  ppppppuStack_5c = (uint ******)FUN_0c124180(0x2cc8ead4,0x568,0);
                  goto LAB_0c7bd66c;
                }
              } while( true );
            }
            pppppppuVar14 = (uint *******)0x0;
            FUN_0c124180(0x2cc8ead4,0x483);
            goto LAB_0c7bd54c;
          }
          FUN_0c797140(&ppppppuStack_bc,pppppppuVar18,pppppppuVar26);
          ppppppuVar4 = ppppppuStack_3c;
          bStack_30 = (byte)uStack_a4;
          if ((byte)uStack_a4 != 0) {
            iStack_2c = iStack_a0;
            iStack_b0 = iStack_b4;
            goto LAB_0c7bcdc8;
          }
          ppppppuStack_dc = ppppppuStack_f4;
          do {
            pppppppuVar14 = (uint *******)ppppppuStack_f8;
            uVar6 = *(byte *)pppppppuVar14 - 9 & 0xff;
            if (0x17 < uVar6) break;
            ppppppuStack_f8 = (uint ******)((int)pppppppuVar14 + 1);
          } while ((int)((0x800013U >> uVar6) << 0x1f) < 0);
          bStack_30 = *(byte *)pppppppuVar14;
          ppppppuStack_f8 = (uint ******)pppppppuVar14;
          ppppppuStack_e0 = (uint ******)pppppppuVar14;
          if (bStack_30 != 0) goto LAB_0c7bd554;
          iStack_2c = iStack_a0;
          iStack_b0 = iStack_b4;
          if ((int)ppppppuStack_3c - iStack_40 != 0x10) goto LAB_0c7bd1cc;
          pppppppuVar14 = (uint *******)(ppppppuStack_3c + -4);
          pppppppuVar21 = (uint *******)ppppppuStack_74;
          pppppppuVar10 = pppppppuVar14;
          if (pppppppuVar14 != pppppppuVar26) {
            ppppppuVar7 = (uint ******)ppppppuStack_3c[-3];
            ppppppuVar11 = (uint ******)ppppppuStack_3c[-2];
            ppppppuVar17 = (uint ******)ppppppuStack_3c[-1];
            ppppppuStack_3c = (uint ******)pppppppuVar14;
            *pppppppuVar26 = *pppppppuVar14;
            pppppppuVar26[1] = ppppppuVar7;
            pppppppuVar26[2] = ppppppuVar11;
            pppppppuVar26[3] = ppppppuVar17;
            ((byte *)((int)ppppppuVar4 + -2))[0] = 0;
            ((byte *)((int)ppppppuVar4 + -2))[1] = 0;
            goto LAB_0c7bcdc8;
          }
        }
        else {
          FUN_0c797140(&ppppppuStack_e0,&ppppppuStack_100,pppppppuVar18);
          if (cStack_c8 != '\0') {
            cStack_68 = cStack_c8;
            iStack_64 = iStack_c4;
            ppppppuStack_d4 = ppppppuStack_d8;
            goto LAB_0c7bcc46;
          }
          *pppppppuVar26 = ppppppuStack_100;
          pppppppuVar26[1] = (uint ******)pppppuStack_fc;
          do {
            ppppppuStack_60 = ppppppuStack_100;
            uVar6 = *(byte *)ppppppuStack_60 - 9 & 0xff;
            if (0x17 < uVar6) break;
            ppppppuStack_100 = (uint ******)((int)ppppppuStack_60 + 1);
          } while ((int)((0x800013U >> uVar6) << 0x1f) < 0);
          ppppppuStack_100 = *pppppppuVar26;
          pppppuStack_fc = (uint *****)pppppppuVar26[1];
          if (*(byte *)ppppppuStack_60 != 0) {
            cStack_c8 = '\x02';
            iStack_64 = (int)ppppppuStack_60 - (int)pppppuStack_fc;
            ppppppuStack_d4 = ppppppuStack_d8;
            cStack_68 = '\x02';
            goto LAB_0c7bcc46;
          }
          iStack_64 = iStack_c4;
          ppppppuStack_d4 = ppppppuStack_d8;
          cStack_68 = '\0';
          if ((int)ppppppuStack_74 - iStack_78 != 0x10) goto LAB_0c7bd1cc;
          pppppppuVar14 = (uint *******)(ppppppuStack_74 + -4);
          pppppppuVar21 = pppppppuVar14;
          pppppppuVar10 = (uint *******)ppppppuStack_3c;
          if (pppppppuVar14 != pppppppuVar18) {
            pppppuStack_98 = (uint *****)*pppppppuVar14;
            pppppuStack_94 = ppppppuStack_74[-3];
            ppppppuStack_90 = (uint ******)ppppppuStack_74[-2];
            uStack_8c = (uint ******)ppppppuStack_74[-1];
            ((byte *)((int)ppppppuStack_74 + -2))[0] = 0;
            ((byte *)((int)ppppppuStack_74 + -2))[1] = 0;
            ppppppuStack_74 = (uint ******)pppppppuVar14;
            goto LAB_0c7bcc46;
          }
        }
LAB_0c7bd3a6:
        ppppppuStack_3c = (uint ******)pppppppuVar10;
        ppppppuStack_74 = (uint ******)pppppppuVar21;
        pppppppuVar25 = &ppppppuStack_e0;
        FUN_0c124180(0x2cc8ead4,0x2f5,0);
LAB_0c7bd3b2:
        iVar3 = FUN_0c15da8c(pppppppuVar22,0,0xffffffff,0x2cc2a1d8,pppppppuVar14);
        pppppppuVar26 = pppppppuVar22;
        if (iVar3 == 0) {
          *(undefined1 *)(param_1 + 0x34) = 1;
        }
LAB_0c7bd2ce:
        BLE_ENABLE_PROFILE_TIMEOUT(&ppppppuStack_108,param_2,pppppppuVar25,pppppppuVar18,0x2cc8ed94)
        ;
        pppppppuVar24 = (uint *******)ppppppuStack_104;
        pppppppuVar23 = (uint *******)ppppppuStack_108;
        uVar27 = FUN_0c7a0f64(param_2,extraout_r1_06,ppppppuStack_108,ppppppuStack_104);
        uVar5 = (undefined4)((ulonglong)uVar27 >> 0x20);
        if ((int)uVar27 == 3) goto LAB_0c7bd498;
        goto LAB_0c7bd2f6;
      }
      goto LAB_0c7bd1d8;
    }
    FUN_0c7b80ec(3,0x2cc8ecf8,0x2cc8ecc0,0x9b,*param_3);
  }
  return 0xffffffff;
LAB_0c7bd66c:
  ppppppuVar4 = ppppppuStack_58;
  pppppppuVar22 = (uint *******)((int)ppppppuStack_5c + ((uint)((int)ppppppuStack_5c + 1) >> 1));
  pppppppuVar14 = (uint *******)((int)pppppppuVar22 * 0x20);
  if ((uint *******)ppppppuStack_58 == (uint *******)0x0) {
    if (pppppppuVar14 == (uint *******)0x0) goto LAB_0c7bd718;
    ppppppuVar4 = *pppppppuVar23;
    if ((ppppppuVar4 == (uint ******)0x0) ||
       (ppppppuStack_5c = (uint ******)pppppppuVar22,
       *ppppppuVar4 < ppppppuVar4[1] + (int)pppppppuVar22 * 8)) {
      pppppppuVar26 = (uint *******)pppppppuVar23[1];
      if (pppppppuVar23[1] < pppppppuVar14) {
        pppppppuVar26 = pppppppuVar14;
      }
      ppppppuStack_5c = (uint ******)pppppppuVar22;
      if (pppppppuVar23[3] == (uint ******)0x0) {
        ppppppuVar4 = (uint ******)FUN_0c689664(1);
        pppppppuVar23[3] = ppppppuVar4;
        pppppppuVar23[4] = ppppppuVar4;
      }
      pppppppuVar8 = (uint *******)ppppppuStack_60;
      pppppppuVar22 = (uint *******)ppppppuStack_5c;
      if ((pppppppuVar26 == (uint *******)0xfffffff4) ||
         (ppppppuVar4 = (uint ******)report_screen_on_count_power_event(),
         pppppppuVar8 = (uint *******)ppppppuStack_60, pppppppuVar22 = (uint *******)ppppppuStack_5c
         , ppppppuVar4 == (uint ******)0x0)) goto LAB_0c7bd718;
      *ppppppuVar4 = (uint *****)pppppppuVar26;
      ppppppuVar4[1] = (uint *****)0x0;
      ppppppuVar4[2] = (uint *****)*pppppppuVar23;
      *pppppppuVar23 = ppppppuVar4;
    }
    pppppuVar13 = ppppppuVar4[1];
    ppppppuVar4[1] = (uint *****)((int)pppppppuVar14 + (int)pppppuVar13);
    pppppppuVar8 = (uint *******)ppppppuStack_60;
    pppppppuVar22 = (uint *******)ppppppuStack_5c;
    pppppppuVar26 = (uint *******)((int)ppppppuVar4 + (int)(pppppuVar13 + 3));
  }
  else if (pppppppuVar14 == (uint *******)0x0) {
LAB_0c7bd718:
    ppppppuStack_5c = (uint ******)pppppppuVar22;
    pppppppuVar22 = (uint *******)ppppppuStack_5c;
    pppppppuVar26 = (uint *******)0x0;
  }
  else {
    iVar3 = (int)ppppppuStack_5c * 0x20;
    pppppppuVar26 = (uint *******)ppppppuStack_58;
    if ((uint *******)((int)ppppppuStack_5c * 0x20) <= pppppppuVar14 &&
        pppppppuVar14 + (int)ppppppuStack_5c * -8 != (uint *******)0x0) {
      ppppppuVar7 = *pppppppuVar23;
      pppppuVar13 = ppppppuVar7[1];
      if (((uint *******)ppppppuStack_58 ==
           (uint *******)((int)(pppppuVar13 + (int)ppppppuStack_5c * -8 + 3) + (int)ppppppuVar7)) &&
         (pppppuVar13 + (int)ppppppuStack_5c * -8 + (int)pppppppuVar22 * 8 <= *ppppppuVar7)) {
        ppppppuVar7[1] = pppppuVar13 + (int)ppppppuStack_5c * -8 + (int)pppppppuVar22 * 8;
        pppppppuVar8 = (uint *******)ppppppuStack_60;
      }
      else {
        ppppppuStack_5c = (uint ******)pppppppuVar22;
        if (*ppppppuVar7 < pppppuVar13 + (int)pppppppuVar22 * 8) {
          pppppppuVar18 = (uint *******)pppppppuVar23[1];
          if (pppppppuVar23[1] < pppppppuVar14) {
            pppppppuVar18 = pppppppuVar14;
          }
          if (pppppppuVar23[3] == (uint ******)0x0) {
            ppppppuVar7 = (uint ******)FUN_0c689664(1);
            pppppppuVar23[3] = ppppppuVar7;
            pppppppuVar23[4] = ppppppuVar7;
          }
          pppppppuVar8 = (uint *******)ppppppuStack_60;
          pppppppuVar22 = (uint *******)ppppppuStack_5c;
          if ((pppppppuVar18 == (uint *******)0xfffffff4) ||
             (ppppppuVar7 = (uint ******)report_screen_on_count_power_event(),
             pppppppuVar8 = (uint *******)ppppppuStack_60,
             pppppppuVar22 = (uint *******)ppppppuStack_5c, ppppppuVar7 == (uint ******)0x0))
          goto LAB_0c7bd718;
          *ppppppuVar7 = (uint *****)pppppppuVar18;
          ppppppuVar7[1] = (uint *****)0x0;
          ppppppuVar7[2] = (uint *****)*pppppppuVar23;
          *pppppppuVar23 = ppppppuVar7;
        }
        pppppuVar13 = ppppppuVar7[1];
        ppppppuVar7[1] = (uint *****)((int)pppppppuVar14 + (int)pppppuVar13);
        pppppppuVar26 = (uint *******)((int)(pppppuVar13 + 3) + (int)ppppppuVar7);
        pppppppuVar8 = (uint *******)ppppppuStack_60;
        pppppppuVar22 = (uint *******)ppppppuStack_5c;
        if (iVar3 != 0) {
          pppppppuVar26 = (uint *******)func_0x0c4c8db0(pppppppuVar26,ppppppuVar4,iVar3);
          pppppppuVar8 = (uint *******)ppppppuStack_60;
          pppppppuVar22 = (uint *******)ppppppuStack_5c;
        }
      }
    }
  }
LAB_0c7bcff0:
  do {
    ppppppuStack_58 = (uint ******)pppppppuVar26;
    ppppppuStack_5c = (uint ******)pppppppuVar22;
    ppppppuVar4 = pppppppuVar24[1];
    ppppppuVar7 = pppppppuVar24[2];
    ppppppuVar11 = pppppppuVar24[3];
    pppppppuVar22 = (uint *******)(ppppppuStack_58 + (int)pppppppuVar8 * 8);
    *pppppppuVar22 = *pppppppuVar24;
    pppppppuVar22[1] = ppppppuVar4;
    pppppppuVar22[2] = ppppppuVar7;
    pppppppuVar22[3] = ppppppuVar11;
    ((byte *)((int)pppppppuVar24 + 0xe))[0] = 0;
    ((byte *)((int)pppppppuVar24 + 0xe))[1] = 0;
    pppppppuVar14 = pppppppuVar24 + 8;
    pppppppuVar22 = (uint *******)(ppppppuStack_58 + (int)ppppppuStack_60 * 8 + 4);
    pppppppuVar26 = (uint *******)((int)ppppppuStack_60 + 1);
    ppppppuVar4 = pppppppuVar24[5];
    ppppppuVar7 = pppppppuVar24[6];
    ppppppuVar11 = pppppppuVar24[7];
    *pppppppuVar22 = pppppppuVar24[4];
    ppppppuStack_58[(int)ppppppuStack_60 * 8 + 5] = (uint *****)ppppppuVar4;
    ppppppuStack_58[(int)ppppppuStack_60 * 8 + 6] = (uint *****)ppppppuVar7;
    ppppppuStack_58[(int)ppppppuStack_60 * 8 + 7] = (uint *****)ppppppuVar11;
    ((byte *)((int)pppppppuVar24 + 0x1e))[0] = 0;
    ((byte *)((int)pppppppuVar24 + 0x1e))[1] = 0;
    ppppppuStack_60 = (uint ******)pppppppuVar26;
    if (uStack_8c._2_2_ != 3) {
      FUN_0c124180(0x2cc8ead4,0x43d,0);
      pppppppuVar24 = pppppppuVar14;
      goto LAB_0c7bd796;
    }
    if (pppppppuVar14 == (uint *******)(ppppppuStack_90 + (int)pppppuStack_98 * 8))
    goto LAB_0c7bd048;
LAB_0c7bcf64:
    if (uStack_52 != 3) {
LAB_0c7bd7c8:
      FUN_0c124180(0x2cc8ead4,0x4a4,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if ((*(ushort *)((int)pppppppuVar14 + 0xe) & 0x400) == 0) {
      FUN_0c124180(0x2cc8ead4,0x4a5);
      goto LAB_0c7bd7c8;
    }
    pppppppuVar8 = (uint *******)ppppppuStack_60;
    pppppppuVar24 = pppppppuVar14;
    pppppppuVar22 = (uint *******)ppppppuStack_5c;
    pppppppuVar26 = (uint *******)ppppppuStack_58;
  } while (ppppppuStack_60 < ppppppuStack_5c);
  if ((uint *******)ppppppuStack_5c == (uint *******)0x0) {
    ppppppuStack_5c = (uint ******)0x10;
    ppppppuVar4 = *pppppppuVar23;
    if ((ppppppuVar4 == (uint ******)0x0) || (*ppppppuVar4 < ppppppuVar4[1] + 0x80)) {
      pppppppuVar22 = (uint *******)pppppppuVar23[1];
      if (pppppppuVar22 < (uint *******)0x200) {
        pppppppuVar22 = (uint *******)0x200;
      }
      if (pppppppuVar23[3] == (uint ******)0x0) {
LAB_0c7bd796:
        ppppppuVar4 = (uint ******)FUN_0c689664(1);
        pppppppuVar23[3] = ppppppuVar4;
        pppppppuVar23[4] = ppppppuVar4;
      }
      if ((pppppppuVar22 == (uint *******)0xfffffff4) ||
         (ppppppuVar4 = (uint ******)report_screen_on_count_power_event(),
         ppppppuVar4 == (uint ******)0x0)) {
LAB_0c7bd7ba:
        pppppppuVar8 = (uint *******)ppppppuStack_60;
        pppppppuVar22 = (uint *******)ppppppuStack_5c;
        pppppppuVar26 = (uint *******)0x0;
        goto LAB_0c7bcff0;
      }
      *ppppppuVar4 = (uint *****)pppppppuVar22;
      ppppppuVar4[1] = (uint *****)0x0;
      ppppppuVar4[2] = (uint *****)*pppppppuVar23;
      *pppppppuVar23 = ppppppuVar4;
    }
    pppppuVar13 = ppppppuVar4[1];
    ppppppuVar4[1] = pppppuVar13 + 0x80;
    pppppppuVar8 = (uint *******)ppppppuStack_60;
    pppppppuVar22 = (uint *******)ppppppuStack_5c;
    pppppppuVar26 = (uint *******)((int)(pppppuVar13 + 3) + (int)ppppppuVar4);
    goto LAB_0c7bcff0;
  }
  goto LAB_0c7bd66c;
LAB_0c7bd048:
  FUN_0c7a10dc(param_2,ppppppuStack_11c);
  pppppppuVar22 = (uint *******)ppppppuStack_120;
  pppppppuVar24 = pppppppuVar14;
LAB_0c7bd054:
  if (param_4 != 0) {
    FUN_0c7bbee4(pppppppuVar22,param_4);
  }
  pppppppuVar26 = (uint *******)0x144;
  ppppppuStack_d0 = (uint ******)0x0;
  pbStack_cc = (byte *)0x100;
  uStack_a8 = 0;
  uStack_a4 = 0x100;
  ppppppuStack_e0 = (uint ******)0x0;
  ppppppuStack_dc = (uint ******)0x0;
  ppppppuStack_d8 = (uint ******)0x0;
  ppppppuStack_d4 = (uint ******)0x0;
  iStack_b8 = 0;
  iStack_b4 = 0;
  iStack_b0 = 0;
  uStack_ac = 0;
  iStack_a0 = 0x144;
  uStack_9c = 0;
  ppppppuStack_bc = (uint ******)pppppppuVar25;
  FUN_0c7ba20c(pppppppuVar22,&ppppppuStack_bc);
  pppppppuVar22 = (uint *******)((int)ppppppuStack_d4 + 1);
  param_3 = (uint *******)ppppppuStack_11c;
  if (pppppppuVar22 <= ppppppuStack_d0) {
LAB_0c7bd0a4:
    pppppppuVar14 = (uint *******)0x0;
    *(byte *)ppppppuStack_d4 = 0;
    ppppppuStack_d4 = (uint ******)pppppppuVar22;
    if (pppppppuVar22 != (uint *******)ppppppuStack_d8) {
      ppppppuStack_d4 = (uint ******)((int)pppppppuVar22 + -1);
      FUN_0c15d974(param_1 + 0x24);
      aod_alarm_cb(iStack_b0);
      if (iStack_b4 != 0) {
        FUN_0c688864(iStack_b4,1);
      }
      aod_alarm_cb(ppppppuStack_d8);
      if ((uint *******)ppppppuStack_dc != (uint *******)0x0) {
        FUN_0c688864(ppppppuStack_dc,1);
      }
      ppppppuVar4 = ppppppuStack_4c;
      if ((uint *******)ppppppuStack_4c == (uint *******)0x0) goto LAB_0c7bd11c;
      ppppppuVar7 = (uint ******)*ppppppuStack_4c;
      goto joined_r0x0c7bd0e8;
    }
LAB_0c7bd54c:
    FUN_0c124180(0x2cc8eb6c,0x89);
LAB_0c7bd554:
    uStack_a4 = CONCAT31(uStack_a4._1_3_,2);
    iStack_a0 = (int)pppppppuVar14 - (int)ppppppuStack_f4;
    iStack_b0 = iStack_b4;
    bStack_30 = 2;
    pppppppuVar22 = pppppppuVar26;
    iStack_2c = iStack_a0;
    goto LAB_0c7bcdc8;
  }
  if ((uint *******)ppppppuStack_d8 == (uint *******)0x0) {
    pbVar15 = pbStack_cc;
    if ((uint *******)ppppppuStack_e0 == (uint *******)0x0) {
LAB_0c7bd642:
      ppppppuStack_e0 = (uint ******)FUN_0c689664(1);
      pbVar15 = pbStack_cc;
      ppppppuStack_dc = ppppppuStack_e0;
    }
  }
  else {
    pbVar15 = (byte *)((int)ppppppuStack_d0 +
                      (((uint)((int)ppppppuStack_d0 + (1 - (int)ppppppuStack_d8)) >> 1) -
                      (int)ppppppuStack_d8));
  }
  pppppppuVar22 = (uint *******)((int)ppppppuStack_d4 - (int)ppppppuStack_d8);
  pbVar19 = (byte *)((int)pppppppuVar22 + 1);
  if ((byte *)((int)pppppppuVar22 + 1) < pbVar15) {
    pbVar19 = pbVar15;
  }
  if (pbVar19 != (byte *)0x0) {
    ppppppuStack_d8 = (uint ******)power_event_report_callback(ppppppuStack_d8,pbVar19);
    ppppppuStack_d4 = (uint ******)((int)pppppppuVar22 + (int)ppppppuStack_d8);
    pppppppuVar26 = (uint *******)(pbVar19 + (int)ppppppuStack_d8);
    pppppppuVar22 = (uint *******)((int)ppppppuStack_d4 + 1);
    ppppppuStack_d0 = (uint ******)pppppppuVar26;
    if (pppppppuVar26 < pppppppuVar22) goto LAB_0c7bd48e;
    goto LAB_0c7bd0a4;
  }
  aod_alarm_cb();
  pppppppuVar26 = (uint *******)0x0;
  ppppppuStack_d8 = (uint ******)0x0;
  ppppppuStack_d4 = (uint ******)pppppppuVar22;
LAB_0c7bd48e:
  ppppppuStack_d0 = (uint ******)pppppppuVar26;
  FUN_0c124180(0x2cc8eb6c,0x81,0);
  uVar5 = extraout_r1_09;
LAB_0c7bd498:
  uVar5 = ALA_DeInit(param_2,uVar5,pppppppuVar23,pppppppuVar24);
  FUN_0c15d974(pppppppuVar26);
  FUN_0c7a10dc(param_2,uVar5);
  uVar5 = extraout_r1_10;
LAB_0c7bd2f6:
  BleTurningOff(param_2,uVar5,pppppppuVar23,pppppppuVar24);
  iVar3 = (int)ppppppuStack_60 << 0x1f;
  if (iVar3 < 0) {
    if ((uint *******)ppppppuStack_5c != (uint *******)0x4) goto LAB_0c7bd310;
  }
  else if ((byte)ppppppuStack_60 >> 1 != 4) goto LAB_0c7bcaee;
  uVar27 = FUN_0c15da8c(pppppppuVar26,0,0xffffffff,0x2cc2a1d8,4);
  iVar3 = (int)((ulonglong)uVar27 >> 0x20);
  if ((int)uVar27 == 0) {
    *(undefined1 *)(param_1 + 0x35) = 1;
  }
  if (-1 < (int)ppppppuStack_60 << 0x1f) goto LAB_0c7bcaee;
LAB_0c7bd310:
  FUN_0c688864(ppppppuStack_58,(uint)ppppppuStack_60 & 0xfffffffe);
  iVar3 = extraout_r1_07;
  goto LAB_0c7bcaee;
joined_r0x0c7bd0e8:
  if (ppppppuVar7 == (uint ******)0x0) goto LAB_0c7bd10a;
  if ((uint ******)ppppppuVar4[2] == ppppppuVar7) {
    ppppppuVar7[1] = (uint *****)0x0;
    goto LAB_0c7bd10a;
  }
  ppppppuVar7 = (uint ******)ppppppuVar7[2];
  aod_alarm_cb();
  *ppppppuVar4 = (uint *****)ppppppuVar7;
  goto joined_r0x0c7bd0e8;
LAB_0c7bd10a:
  if ((uint ******)ppppppuVar4[4] != (uint ******)0x0) {
    FUN_0c688864(ppppppuVar4[4],1);
  }
  FUN_0c688864(ppppppuVar4,0x14);
LAB_0c7bd11c:
  aod_alarm_cb(iStack_40);
  if (iStack_44 != 0) {
    FUN_0c688864(iStack_44,1);
  }
  piVar2 = piStack_84;
  if (piStack_84 != (int *)0x0) {
    iVar3 = *piStack_84;
    while (iVar3 != 0) {
      if (piVar2[2] == iVar3) {
        *(undefined4 *)(iVar3 + 4) = 0;
        break;
      }
      iVar3 = *(int *)(iVar3 + 8);
      aod_alarm_cb();
      *piVar2 = iVar3;
    }
    if (piVar2[4] != 0) {
      FUN_0c688864(piVar2[4],1);
    }
    FUN_0c688864(piVar2,0x14);
  }
  aod_alarm_cb(iStack_78);
  if (iStack_7c != 0) {
    FUN_0c688864(iStack_7c,1);
  }
  if ((int)(uStack_ec << 0x1f) < 0) {
    FUN_0c688864(uStack_e4,uStack_ec & 0xfffffffe);
  }
  return 0;
LAB_0c7bd1cc:
  FUN_0c124180(0x2cc8ead4,0x872,0);
LAB_0c7bd1d8:
  FUN_0c7b80ec(2,0x2cc8ed4c,0x2cc8ecc0,0xa5);
  return 0;
}


