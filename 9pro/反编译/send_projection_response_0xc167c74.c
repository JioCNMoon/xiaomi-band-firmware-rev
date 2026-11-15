// send_projection_response @ 0xc167c74  (thumb)

/* WARNING: Instruction at (ram,0x0c1e88fc) overlaps instruction at (ram,0x0c1e88fa)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c1e8970) */
/* WARNING: Removing unreachable block (ram,0x0c1e7d8e) */
/* WARNING: Removing unreachable block (ram,0x0c1e7dd8) */
/* WARNING: Removing unreachable block (ram,0x0c1e7dc6) */
/* WARNING: Removing unreachable block (ram,0x0c1e7dce) */

ulonglong send_projection_response
                    (int *param_1,uint param_2,undefined4 param_3,undefined4 param_4,byte *param_5,
                    int param_6,uint param_7,byte *param_8,byte *param_9,byte *param_10)

{
  int *piVar1;
  byte bVar2;
  undefined1 uVar3;
  ushort uVar4;
  short sVar5;
  short sVar6;
  byte bVar7;
  byte bVar8;
  ushort uVar9;
  char cVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  byte *pbVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  byte *pbVar21;
  int iVar22;
  undefined *puVar23;
  ushort *puVar24;
  ushort *unaff_r4;
  byte *unaff_r5;
  int unaff_r6;
  byte *pbVar25;
  byte *pbVar26;
  byte *pbVar27;
  int *unaff_r7;
  ushort *puVar28;
  uint uVar29;
  int unaff_r11;
  byte *pbVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  undefined4 extraout_s10;
  undefined4 extraout_s10_00;
  undefined4 extraout_s11;
  undefined4 extraout_s11_00;
  undefined4 extraout_s12;
  undefined4 extraout_s12_00;
  undefined4 extraout_s13;
  undefined4 extraout_s13_00;
  undefined4 extraout_s13_01;
  float extraout_s14;
  float extraout_s14_00;
  float fVar34;
  float extraout_s14_01;
  float extraout_s14_02;
  float extraout_s14_03;
  float extraout_s14_04;
  float extraout_s14_05;
  float extraout_s14_06;
  float extraout_s14_07;
  float extraout_s14_08;
  float extraout_s14_09;
  undefined4 extraout_s14_10;
  undefined4 extraout_s14_11;
  undefined4 extraout_s14_12;
  float extraout_s15;
  float extraout_s15_00;
  float fVar35;
  float extraout_s15_01;
  float extraout_s15_02;
  float extraout_s15_03;
  float extraout_s15_04;
  float extraout_s15_05;
  float extraout_s15_06;
  float extraout_s15_07;
  float extraout_s15_08;
  float extraout_s15_09;
  undefined4 extraout_s15_10;
  undefined4 extraout_s15_11;
  undefined4 extraout_s15_12;
  float unaff_s16;
  undefined8 uVar36;
  ulonglong uVar37;
  undefined1 auStack_70 [16];
  int iStack_60;
  undefined1 auStack_5c [64];
  
  do {
    FUN_0c14abd6(param_1,param_2);
LAB_0c167c78:
    uVar37 = FUN_0c14abd6(unaff_r7 + 0xb,
                          *(int *)(*(int *)(unaff_r4 + 0x66) + unaff_r6 + 4) + 1U & 0xffff);
    fVar34 = extraout_s14_02;
    fVar35 = extraout_s15_02;
LAB_0c167a20:
    pbVar27 = (byte *)(uVar37 >> 0x20);
    iVar13 = (int)uVar37;
    if (unaff_r7[5] <= unaff_r11) {
      func_0x0c180db6(unaff_r4 + 0x80);
      iVar13 = unaff_r7[0xc];
      iVar16 = unaff_r7[0xd];
      iVar20 = unaff_r7[0xe];
      *(int *)(unaff_r4 + 0x80) = unaff_r7[0xb];
      *(int *)(unaff_r4 + 0x82) = iVar13;
      *(int *)(unaff_r4 + 0x84) = iVar16;
      *(int *)(unaff_r4 + 0x86) = iVar20;
      iVar13 = unaff_r7[0x10];
      *(int *)(unaff_r4 + 0x88) = unaff_r7[0xf];
      *(int *)(unaff_r4 + 0x8a) = iVar13;
      if (*(int *)(unaff_r4 + 0x86) != 0) {
        FUN_0c14da34();
        goto LAB_0c167a54;
      }
      iVar13 = sports_alipay_screen_session_active();
      if (iVar13 != 0) goto LAB_0c167a54;
      iVar20 = *(int *)(unaff_r4 + 0x80);
      iVar16 = *(int *)(unaff_r4 + 0x82);
      unaff_r7[0x11] = iVar16;
      iVar13 = FUN_0c14da68();
      unaff_r7[0x13] = iVar13;
      if (iVar13 == 0) goto LAB_0c167a54;
      for (iVar22 = 0; iVar22 < iVar16; iVar22 = iVar22 + 1) {
        *(undefined2 *)(iVar13 + iVar22 * 2) = 0xffff;
      }
      unaff_r7[0x14] = 0;
      unaff_r7[0x15] = 0;
      unaff_r7[0x12] = 0;
      unaff_r7[0x16] = 0;
      param_5 = (byte *)0x0;
      pbVar27 = param_5;
LAB_0c1685e8:
      do {
        param_5 = pbVar27;
        iVar13 = sports_control_stop_device();
        if (iVar13 != 0) {
LAB_0c16863e:
          FUN_0c14ad84();
          FUN_0c14ad84();
LAB_0c167a54:
          on_signal();
          puVar11 = (undefined4 *)0x0;
LAB_0c168b6e:
          return ZEXT48(puVar11);
        }
        bVar32 = false;
        unaff_r7[6] = unaff_r7[0x14];
        pbVar12 = (byte *)unaff_r7[0x12];
        unaff_r7[7] = unaff_r7[0x15];
        unaff_r7[5] = unaff_r7[0x13];
        unaff_r7[3] = unaff_r7[0x11];
LAB_0c168758:
        if (unaff_r7[7] < 1) {
          if (bVar32) {
            unaff_r7[0x12] = (int)pbVar12;
          }
          FUN_0c14ad84();
          FUN_0c14ad84();
          iVar13 = *(int *)(unaff_r4 + 0x9c);
          unaff_r7[7] = unaff_r7[0x12];
          bVar32 = (unaff_r4[0x37] & 2) == 0;
          if (bVar32) {
            iVar16 = 0x60;
          }
          else {
            iVar16 = 0x48;
          }
          iVar13 = iVar16 + iVar13 * 8;
          if ((bVar32) || (iVar20 = iVar13, *(int *)(unaff_r4 + 0x22) != 0)) {
            iVar20 = iVar13 + (*(int *)(unaff_r4 + 0x44) + *(int *)(unaff_r4 + 0x3e)) * 0x10;
          }
          iVar22 = *(int *)(unaff_r4 + 0xa0);
          puVar11 = (undefined4 *)FUN_0c14e194();
          if (puVar11 != (undefined4 *)0x0) {
            *puVar11 = 1;
            iVar22 = (int)puVar11 + iVar20 + iVar22 * 8;
            puVar11[7] = iVar22;
            puVar11[8] = *(undefined4 *)(unaff_r4 + 0x82);
            func_0x0c4349f0(iVar22,*(undefined4 *)(unaff_r4 + 0x80),*(undefined4 *)(unaff_r4 + 0x82)
                           );
            FUN_0c14ad84();
            unaff_r4[0x80] = 0;
            unaff_r4[0x81] = 0;
            puVar11[9] = *(undefined4 *)(unaff_r4 + 0x38);
            if (0 < *(int *)(unaff_r4 + 0x44) + *(int *)(unaff_r4 + 0x3e)) {
              if (((int)((uint)(byte)unaff_r4[0x37] << 0x1e) < 0) &&
                 (*(int *)(unaff_r4 + 0x22) == 0)) {
                for (iVar13 = 0; iVar13 < *(int *)(unaff_r4 + 0x3e); iVar13 = iVar13 + 1) {
                  FUN_0c14ae90();
                }
                for (iVar13 = 0; iVar22 = 0, iVar13 < *(int *)(unaff_r4 + 0x44); iVar13 = iVar13 + 1
                    ) {
                  FUN_0c14ae90();
                }
                for (; iVar22 < *(int *)(unaff_r4 + 0xa0); iVar22 = iVar22 + 1) {
                  FUN_0c14ae90();
                  *(undefined4 *)(*(int *)(unaff_r4 + 0xa4) + iVar22 * 8 + 4) = 0;
                }
              }
              else {
                puVar11[10] = (int)puVar11 + iVar13;
                func_0x0c4349f0((int)puVar11 + iVar13,*(undefined4 *)(unaff_r4 + 0x40),
                                *(int *)(unaff_r4 + 0x44) << 4);
                func_0x0c4349f0(puVar11[10] + *(int *)(unaff_r4 + 0x44) * 0x10,
                                *(undefined4 *)(unaff_r4 + 0x3a),*(int *)(unaff_r4 + 0x3e) << 4);
              }
              *(short *)((int)puVar11 + 0x32) = (short)*(undefined4 *)(unaff_r4 + 0x3e);
              *(short *)(puVar11 + 0xc) = (short)*(undefined4 *)(unaff_r4 + 0x44);
              *(short *)(puVar11 + 0xd) = (short)*(undefined4 *)(unaff_r4 + 0x46);
              FUN_0c14ad84();
              FUN_0c14ad84();
            }
            iVar13 = *(int *)(unaff_r4 + 0x9c);
            puVar11[0x10] = iVar13;
            if (iVar13 != 0) {
              puVar11[0xf] = (int)puVar11 + iVar16;
              func_0x0c4349f0((int)puVar11 + iVar16,*(undefined4 *)(unaff_r4 + 0x9a),iVar13 << 3);
            }
            FUN_0c14ad84();
            unaff_r4[0x9a] = 0;
            unaff_r4[0x9b] = 0;
            *(short *)((int)puVar11 + 0x36) = (short)unaff_r7[7];
            if ((int)((uint)(byte)unaff_r4[0x37] << 0x1e) < 0) {
              FUN_0c14ae90();
              func_0x0c180db6(unaff_r4 + 0xba);
            }
            else {
              *(byte *)((int)puVar11 + 0x1a) = *(byte *)((int)puVar11 + 0x1a) | 4;
              puVar11[0x12] = *(undefined4 *)(unaff_r4 + 0xb6);
              puVar11[0x13] = *(undefined4 *)(unaff_r4 + 0xb8);
              iVar13 = FUN_0c14e1ae();
              puVar11[0x16] = iVar13;
              if (iVar13 == 0) {
                puVar11[0x16] = *(undefined4 *)(unaff_r4 + 0xba);
              }
              puVar11[0x15] = *(undefined4 *)(unaff_r4 + 0xbc);
              puVar11[0x17] = *(undefined4 *)(unaff_r4 + 0xc6);
              puVar11[0x14] = *(undefined4 *)(unaff_r4 + 200);
            }
            if (*(ushort **)(unaff_r4 + 0x66) != unaff_r4 + 0x68) {
              FUN_0c14ad84();
            }
            iVar13 = *(int *)(unaff_r4 + 0xa0);
            puVar11[0x11] = iVar13;
            if (iVar13 != 0) {
              puVar11[0xb] = (int)puVar11 + iVar20;
              func_0x0c4349f0((int)puVar11 + iVar20,*(undefined4 *)(unaff_r4 + 0xa4),iVar13 << 3);
            }
            FUN_0c14ad84();
            unaff_r4[0xa4] = 0;
            unaff_r4[0xa5] = 0;
            bVar2 = *(byte *)((int)puVar11 + 0x19);
            bVar7 = (byte)*(undefined4 *)(unaff_r4 + 0x1a) & 1;
            *(byte *)((int)puVar11 + 0x19) = bVar2 & 0xfe | bVar7;
            *(byte *)((int)puVar11 + 0x19) =
                 bVar2 & 0xfc | bVar7 | (byte)((*(uint *)(unaff_r4 + 0x1c) & 1) << 1);
            *(byte *)(puVar11 + 6) = (byte)unaff_r4[0x37];
            bVar2 = *(byte *)((int)puVar11 + 0x19);
            bVar7 = (byte)((*(uint *)(unaff_r4 + 0x30) & 1) << 2);
            *(byte *)((int)puVar11 + 0x19) = bVar2 & 0xfb | bVar7;
            *(byte *)((int)puVar11 + 0x19) =
                 bVar2 & 0xcb | bVar7 | (byte)(((byte)unaff_r4[0x36] & 3) << 4);
            if (*(int *)(unaff_r4 + 0x5a) < 0) {
              uVar18 = *(uint *)(unaff_r4 + 0x5c);
              if (uVar18 != 0) {
                uVar18 = 1;
              }
            }
            else {
              uVar18 = 1;
            }
            bVar2 = *(byte *)((int)puVar11 + 0x19);
            bVar8 = (byte)((uVar18 & 1) << 3);
            *(byte *)((int)puVar11 + 0x19) = bVar2 & 0xf7 | bVar8;
            bVar7 = (byte)((*(uint *)(unaff_r4 + 0x28) & 1) << 6);
            *(byte *)((int)puVar11 + 0x19) = bVar2 & 0xb7 | bVar8 | bVar7;
            *(byte *)((int)puVar11 + 0x19) =
                 bVar2 & 0x37 | bVar8 | bVar7 | (byte)((*(uint *)(unaff_r4 + 0x2a) & 1) << 7);
            bVar2 = *(byte *)((int)puVar11 + 0x1a);
            bVar8 = (byte)*(undefined4 *)(unaff_r4 + 0x2c) & 1;
            *(byte *)((int)puVar11 + 0x1a) = bVar2 & 0xfe | bVar8;
            bVar7 = (byte)((*(uint *)(unaff_r4 + 0x2e) & 1) << 1);
            *(byte *)((int)puVar11 + 0x1a) = bVar2 & 0xfc | bVar8 | bVar7;
            *(byte *)((int)puVar11 + 0x1a) =
                 bVar2 & 0xf4 | bVar8 | bVar7 | (byte)((*(uint *)(unaff_r4 + 0x34) & 1) << 3);
            *(int *)unaff_r5 = *(int *)unaff_r5 + 1;
            puVar11[0xe] = unaff_r5;
            iVar16 = *(int *)(unaff_r5 + 0x18);
            *(undefined1 *)(puVar11 + 1) = 1;
            piVar1 = (int *)(iVar16 + 0x50);
            iVar13 = *piVar1;
            *(undefined4 **)(iVar13 + 4) = puVar11 + 2;
            puVar11[2] = iVar13;
            puVar11[3] = piVar1;
            *(undefined4 **)(iVar16 + 0x50) = puVar11 + 2;
            if (*(int *)(unaff_r4 + 2) != 0) {
              FUN_0c14ac2e(unaff_r4 + 0xc);
            }
            FUN_0c14ad84();
            goto LAB_0c168b6e;
          }
          goto LAB_0c167a54;
        }
        unaff_r7[7] = unaff_r7[7] + -1;
        pbVar21 = *(byte **)(unaff_r7[6] + unaff_r7[7] * 4);
        unaff_r7[4] = (uint)*(ushort *)(unaff_r7[5] + (int)pbVar21 * 2);
        pbVar17 = (byte *)(uint)pbVar21[iVar20];
        if ((pbVar17 == (byte *)0x0) || ((byte *)0xf3 < pbVar17)) {
LAB_0c168638:
          FUN_0c14da0e();
          goto LAB_0c16863e;
        }
        pbVar27 = pbVar17;
        if ((byte *)0xb1 < pbVar17) {
          pbVar27 = pbVar17 + 0xf;
        }
        puVar28 = (ushort *)(pbVar21 + *(byte *)((int)pbVar27 * 4 + 0x2c662e55));
        if (unaff_r7[3] < (int)puVar28) goto LAB_0c168638;
        pbVar25 = (byte *)(uint)*(byte *)((int)pbVar27 * 4 + 0x2c662e56);
        bVar2 = *(byte *)((int)pbVar27 * 4 + 0x2c662e58);
        if ((bVar2 & 0xfd) == 0xd) {
          pbVar26 = pbVar25;
          pbVar25 = (byte *)(uint)*(ushort *)(pbVar21 + iVar20 + 1);
LAB_0c168696:
          pbVar25 = pbVar25 + (int)pbVar26;
        }
        else if (bVar2 == 0xe) {
          pbVar26 = pbVar17 + -0xec;
          goto LAB_0c168696;
        }
        if (unaff_r7[4] < (int)pbVar25) goto LAB_0c168638;
        uVar18 = unaff_r7[4];
        pbVar27 = (byte *)(uVar18 + ((uint)*(byte *)((int)pbVar27 * 4 + 0x2c662e57) - (int)pbVar25))
        ;
        if ((int)pbVar12 < (int)pbVar27) {
          uVar18 = 0xfffe;
          if (0xfffe < (int)pbVar27) goto LAB_0c168638;
          bVar32 = true;
          pbVar12 = pbVar27;
        }
        if (pbVar17 < (byte *)0x78) {
          if ((byte *)0x68 < pbVar17) {
            pbVar30 = pbVar17 + -0x69;
            bVar33 = (byte *)0xd < pbVar30;
            bVar31 = pbVar30 == (byte *)0xe;
            pbVar25 = pbVar21;
            pbVar26 = pbVar17;
            switch(pbVar30) {
            case (byte *)0x0:
            case (byte *)0x1:
            case (byte *)0x3:
              break;
            case (byte *)0x2:
              goto code_r0x0c1e88aa;
            case (byte *)0x4:
              break;
            case (byte *)0x5:
              goto code_r0x0c1e8758;
            case (byte *)0x6:
            case (byte *)0x7:
            case (byte *)0x8:
              goto code_r0x0c1e86e8;
            case (byte *)0x9:
            case (byte *)0xb:
              goto code_r0x0c1e8944;
            case (byte *)0xa:
              goto code_r0x0c1e897a;
            case (byte *)0xc:
            case (byte *)0xd:
            case (byte *)0xe:
              goto code_r0x0c1e8960;
            default:
              goto LAB_0c1686e8;
            }
            goto code_r0x0c1e88e6;
          }
          if ((0xd < ((uint)(pbVar17 + -0x23) & 0xff)) ||
             (-1 < (int)((0x3865U >> ((uint)(pbVar17 + -0x23) & 0xff)) << 0x1f))) goto LAB_0c1686e8;
          goto LAB_0c168758;
        }
        if (pbVar17 == (byte *)0xea) {
          if (bVar32) {
            unaff_r7[0x12] = (int)pbVar12;
          }
          unaff_r7[0x15] = unaff_r7[7];
          goto LAB_0c1685e8;
        }
        if (pbVar17 < (byte *)0xeb) {
          if (((uint)(pbVar17 + 0x18) & 0xff) < 2) {
            if (bVar32) {
              unaff_r7[0x12] = (int)pbVar12;
            }
            unaff_r7[0x15] = unaff_r7[7];
            param_5 = pbVar27;
            iVar13 = sports_control_stop_device();
            if (iVar13 != 0) goto LAB_0c16863e;
            goto LAB_0c1685e8;
          }
        }
        else if (pbVar17 == (byte *)0xeb) {
          if (bVar32) {
            unaff_r7[0x12] = (int)pbVar12;
          }
          unaff_r7[0x15] = unaff_r7[7];
          goto LAB_0c1685e8;
        }
LAB_0c1686e8:
        if (bVar32) {
          unaff_r7[0x12] = (int)pbVar12;
        }
        unaff_r7[0x15] = unaff_r7[7];
      } while( true );
    }
    uVar29 = (uint)*(byte *)(unaff_r7[6] + unaff_r11);
    iVar16 = unaff_r7[6] + unaff_r11;
    uVar18 = (uint)*(byte *)(uVar29 * 4 + 0x2c662e55);
    unaff_r11 = uVar18 + unaff_r11;
    if (0x6e < uVar29) {
      if (0xf < (uVar29 + 0x4f & 0xff)) goto LAB_0c167c04;
      goto code_r0x0c167caa;
    }
    if (0x68 < uVar29) {
      switch(uVar29) {
      case 0x6b:
        *(int *)(unaff_r4 + 0xa8) = *(int *)(unaff_r4 + 0xa8) + 1;
      case 0x6e:
LAB_0c168036:
        unaff_r7[10] = -1;
        uVar37 = func_0x0c180d66(unaff_r7 + 0xb,iVar16,uVar18);
        if (unaff_r11 < unaff_r7[5]) {
          param_5 = (byte *)(unaff_r7 + 10);
          uVar37 = setting_reminder_energy_val_to_text();
          unaff_r11 = (int)uVar37;
          fVar34 = extraout_s14_07;
          fVar35 = extraout_s15_07;
        }
        else {
          unaff_r7[10] = unaff_r7[7] + 1;
          fVar34 = extraout_s14_06;
          fVar35 = extraout_s15_06;
        }
        if (((unaff_r11 <= unaff_r7[5]) && (iVar13 = unaff_r7[10], -1 < iVar13)) &&
           (unaff_r7[7] != iVar13)) {
LAB_0c16800a:
          *(int *)(unaff_r4 + 0xae) = *(int *)(unaff_r4 + 0xae) + 1;
          func_0x0c180da0(unaff_r7 + 0xb,0xc0);
          uVar37 = FUN_0c14abec(unaff_r7 + 0xb,iVar13);
          fVar34 = extraout_s14_05;
          fVar35 = extraout_s15_05;
LAB_0c168028:
          unaff_r7[7] = iVar13;
        }
        goto LAB_0c167a20;
      default:
        *(int *)(unaff_r4 + 0xa8) = *(int *)(unaff_r4 + 0xa8) + 1;
        goto LAB_0c167c04;
      case 0x6d:
        goto code_r0x0c167f7c;
      }
    }
    if (0x32 < uVar29) {
      if ((uVar29 != 0x4d) || (*(int *)(iVar16 + 1) != 0)) goto LAB_0c167c04;
      goto LAB_0c167a20;
    }
    if (uVar29 < 0x23) {
      if (uVar29 == 0x11) {
        param_5 = (byte *)0xffffffff;
        iVar13 = 0xe;
        iVar20 = sport_status_handle(unaff_r7 + 0x11,unaff_r11,0x6a69);
        if (iVar20 != 0) {
          iVar20 = unaff_r7[0x17];
          if ((-1 < iVar20) && (iVar13 = *(int *)(unaff_r4 + 0x96), iVar20 < iVar13)) {
            iVar13 = unaff_r7[0x14];
            unaff_r7[4] = unaff_r7[0x15];
            unaff_r7[3] = unaff_r7[0x13];
            do {
              iVar22 = 0x14;
              do {
                for (iVar19 = *(int *)(iVar20 * 0x14 + *(int *)(unaff_r4 + 0x92) + 4);
                    (cVar10 = *(char *)(*(int *)(unaff_r4 + 0x80) + iVar19), cVar10 == -0x4c ||
                    (cVar10 == -0x40)); iVar19 = iVar19 + 5) {
                }
                if (cVar10 != 'k') break;
                iVar22 = iVar22 + -1;
                iVar20 = *(int *)(*(int *)(unaff_r4 + 0x80) + iVar19 + 1);
              } while (iVar22 != 0);
              param_5 = (byte *)0xe;
              param_6 = -1;
              unaff_r7[2] = iVar19;
              iVar20 = sport_status_handle(unaff_r7 + 0x11,iVar19,0x11,unaff_r7[4]);
              if (iVar20 == 0) goto code_r0x0c168520;
              iVar20 = unaff_r7[0x17];
            } while( true );
          }
          uVar15 = 0x7bc0;
          goto LAB_0c16774e;
        }
        goto LAB_0c167c04;
      }
      if (uVar29 != 0x16) goto LAB_0c167c04;
      param_5 = (byte *)0xffffffff;
      iVar13 = sport_status_handle(unaff_r7 + 0x11,unaff_r11,0x3d49,0xe);
      if (iVar13 == 0) goto LAB_0c167c04;
      uVar37 = func_0x0c180da0(unaff_r7 + 0xb,(char)unaff_r7[0x15]);
      unaff_r11 = unaff_r7[0x13];
      iVar13 = unaff_r7[0x14];
      fVar34 = extraout_s14_04;
      fVar35 = extraout_s15_04;
      if (iVar13 != -1) {
        if (iVar13 != unaff_r7[7]) goto LAB_0c16800a;
        goto LAB_0c168028;
      }
      goto LAB_0c167a20;
    }
    if ((1 << (uVar29 - 0x23 & 0xff) & 0x3065U) != 0) goto LAB_0c168036;
    if (uVar29 == 0x32) goto LAB_0c167d18;
    if (uVar29 != 0x31) goto LAB_0c167c04;
    param_2 = (uint)*(ushort *)(iVar16 + 1);
    unaff_r6 = (uint)*(ushort *)(iVar16 + 3) << 3;
    for (iVar13 = *(int *)(*(int *)(unaff_r4 + 0x66) + (uint)*(ushort *)(iVar16 + 3) * 8 + 4);
        -1 < iVar13; iVar13 = *(int *)(iVar13 + 8)) {
      iVar13 = *(int *)(unaff_r4 + 0x3a) + iVar13 * 0x10;
      *(byte *)(iVar13 + 0xc) = *(byte *)(iVar13 + 0xc) | 4;
    }
    func_0x0c180da0(unaff_r7 + 0xb,0x31);
    param_1 = unaff_r7 + 0xb;
  } while( true );
code_r0x0c1e88e6:
  cVar10 = func_0x0c1e6d2c(pbVar12,uVar18,*(byte *)((int)unaff_r4 + -3));
  *(char *)unaff_r7[6] = cVar10 + *(char *)(unaff_r7[0xc] + -3);
  cVar10 = func_0x0c1e6d2c(extraout_s15_11,extraout_s13_00,extraout_s11_00);
  iVar13 = unaff_r7[6];
  *(char *)(iVar13 + 1) = cVar10 + (char)unaff_r7[0xb];
  unaff_r7[0xb] = iVar13;
  iVar13 = func_0x0c1e6d2c(extraout_s14_11,extraout_s12_00,extraout_s10_00);
  pbVar12 = (byte *)(iVar13 + unaff_r7[10]);
code_r0x0c1e8944:
  pbVar25 = (byte *)unaff_r7[0xb];
  pbVar25[2] = (byte)pbVar12;
  pbVar26 = pbVar17;
code_r0x0c1e88a8:
  pbVar17 = (byte *)unaff_r7[0xc];
code_r0x0c1e88aa:
  unaff_r7[0xc] = (int)(pbVar17 + 3);
  unaff_r4 = (ushort *)((int)unaff_r4 + 3);
  if (&UNK_0c16870f < unaff_r5 + 2) {
code_r0x0c1e878c:
    iVar13 = (int)unaff_r5 - unaff_r7[0xd];
    for (; unaff_r5 != &UNK_0c168710; unaff_r5 = unaff_r5 + 1) {
      bVar2 = *(byte *)((int)puVar28 + iVar13);
      bVar7 = *(byte *)((int)puVar28 + (int)unaff_r5);
      bVar8 = pbVar26[iVar13];
      unaff_r7[0xd] = (uint)unaff_r5[iVar20];
      cVar10 = func_0x0c1e6d2c(bVar8,bVar7,bVar2);
      iVar13 = iVar13 + 1;
      pbVar26[(int)unaff_r5] = cVar10 + (char)unaff_r7[0xd];
    }
code_r0x0c1e85ee:
    unaff_r4 = (ushort *)unaff_r7[7];
    unaff_r7[8] = unaff_r7[8] + 1;
    pbVar25 = pbVar26 + 0xc168710;
    iVar20 = iVar20 + unaff_r7[9];
    if (unaff_r7[8] == unaff_r7[3]) {
      uVar18 = 0;
code_r0x0c1e85f8:
      return (ulonglong)uVar18;
    }
    uVar3 = *(undefined1 *)(iVar20 + -1);
    unaff_r7[7] = (int)pbVar25;
    switch(uVar3) {
    case 0:
      for (puVar23 = (undefined *)0x0; pbVar26 = pbVar25, puVar23 != &UNK_0c168710;
          puVar23 = puVar23 + 1) {
        pbVar25[(int)puVar23] = puVar23[iVar20];
      }
      goto code_r0x0c1e85ee;
    case 1:
      for (pbVar12 = (byte *)0x0; pbVar27 != pbVar12; pbVar12 = pbVar12 + 1) {
        pbVar25[(int)pbVar12] = pbVar12[iVar20];
      }
      pbVar17 = pbVar26 + 0xc16870f;
      for (; pbVar26 = pbVar25, pbVar12 < &UNK_0c168710; pbVar12 = pbVar12 + 1) {
        pbVar17 = pbVar17 + 1;
        pbVar25[(int)pbVar12] = pbVar12[iVar20] + *pbVar17;
      }
      goto code_r0x0c1e85ee;
    case 2:
      if (unaff_r4 == (ushort *)0x0) {
        for (puVar23 = (undefined *)0x0; pbVar26 = pbVar25, puVar23 != &UNK_0c168710;
            puVar23 = puVar23 + 1) {
          pbVar25[(int)puVar23] = puVar23[iVar20];
        }
      }
      else {
        for (puVar23 = (undefined *)0x0; pbVar26 = pbVar25, puVar23 != &UNK_0c168710;
            puVar23 = puVar23 + 1) {
          pbVar25[(int)puVar23] = puVar23[iVar20] + *(byte *)((int)unaff_r4 + (int)puVar23);
        }
      }
      goto code_r0x0c1e85ee;
    case 3:
      if (unaff_r4 == (ushort *)0x0) {
        for (pbVar12 = (byte *)0x0; pbVar27 != pbVar12; pbVar12 = pbVar12 + 1) {
          pbVar25[(int)pbVar12] = pbVar12[iVar20];
        }
        pbVar17 = pbVar26 + 0xc16870f;
        for (; pbVar26 = pbVar25, pbVar12 < &UNK_0c168710; pbVar12 = pbVar12 + 1) {
          pbVar17 = pbVar17 + 1;
          pbVar25[(int)pbVar12] = pbVar12[iVar20] + (*pbVar17 >> 1);
        }
      }
      else {
        for (pbVar21 = (byte *)0x0; pbVar27 != pbVar21; pbVar21 = pbVar21 + 1) {
          pbVar25[(int)pbVar21] = pbVar21[iVar20] + (*(byte *)((int)unaff_r4 + (int)pbVar21) >> 1);
        }
        pbVar12 = pbVar26 + 0xc16870f;
        for (; pbVar26 = pbVar25, pbVar21 < &UNK_0c168710; pbVar21 = pbVar21 + 1) {
          pbVar17 = (byte *)(uint)*(byte *)((int)unaff_r4 + (int)pbVar21);
          pbVar12 = pbVar12 + 1;
          uVar18 = (uint)*pbVar12;
          puVar28 = unaff_r4;
code_r0x0c1e86e8:
          pbVar25 = pbVar26;
          unaff_r4 = puVar28;
          pbVar25[(int)pbVar21] = pbVar21[iVar20] + (char)((uint)(pbVar17 + uVar18) >> 1);
        }
      }
      goto code_r0x0c1e85ee;
    case 4:
      goto code_r0x0c1e870a;
    default:
      uVar18 = 0x24;
      goto code_r0x0c1e85f8;
    }
  }
  uVar18 = (uint)*(byte *)unaff_r4;
  pbVar12 = (byte *)(uint)*pbVar25;
  unaff_r7[0xb] = (uint)*(byte *)(unaff_r7[0xc] + -2);
  unaff_r7[6] = (int)(pbVar25 + 3);
  unaff_r5 = unaff_r5 + 3;
  unaff_r7[10] = (uint)*(byte *)(unaff_r7[0xc] + -1);
  pbVar17 = pbVar26;
  goto code_r0x0c1e88e6;
code_r0x0c1e870a:
  if (unaff_r4 != (ushort *)0x0) goto code_r0x0c1e87ba;
  for (pbVar12 = (byte *)0x0; pbVar27 != pbVar12; pbVar12 = pbVar12 + 1) {
    pbVar25[(int)pbVar12] = pbVar12[iVar20];
  }
  pbVar17 = pbVar26 + 0xc16870f;
  for (; pbVar26 = pbVar25, pbVar12 < &UNK_0c168710; pbVar12 = pbVar12 + 1) {
    pbVar17 = pbVar17 + 1;
    pbVar25[(int)pbVar12] = pbVar12[iVar20] + *pbVar17;
  }
  goto code_r0x0c1e85ee;
code_r0x0c1e87ba:
  iVar13 = 0;
  while (unaff_r7[0xd] = iVar13, pbVar27 != (byte *)unaff_r7[0xd]) {
    iVar13 = unaff_r7[0xd];
    pbVar25[iVar13] = *(char *)(iVar20 + unaff_r7[0xd]) + *(byte *)((int)unaff_r4 + unaff_r7[0xd]);
    iVar13 = iVar13 + 1;
  }
  puVar28 = unaff_r4;
  pbVar17 = pbVar25;
  if ((byte *)0x3 < pbVar27) {
code_r0x0c1e8758:
    unaff_r7[0xb] = (int)(pbVar27 + iVar20);
    unaff_r7[0xc] = (int)((int)puVar28 + (int)pbVar27);
    unaff_r7[10] = (int)pbVar17;
    puVar24 = puVar28;
    pbVar12 = pbVar27 + (int)pbVar17;
    unaff_r5 = pbVar27;
    while( true ) {
      unaff_r7[0xb] = unaff_r7[0xb] + 4;
      unaff_r7[10] = unaff_r7[10] + 4;
      unaff_r7[0xc] = unaff_r7[0xc] + 4;
      pbVar26 = pbVar17;
      if (&UNK_0c16870f < unaff_r5 + 3) break;
      unaff_r7[1] = (int)(puVar24 + 2);
      unaff_r5 = unaff_r5 + 4;
      unaff_r7[6] = (uint)*(byte *)(unaff_r7[0xb] + -3);
      unaff_r7[5] = (uint)*(byte *)(unaff_r7[0xb] + -2);
      unaff_r7[4] = (uint)*(byte *)(unaff_r7[0xb] + -1);
      cVar10 = func_0x0c1e6d2c(*(undefined1 *)(unaff_r7[10] + -4),
                               *(undefined1 *)(unaff_r7[0xc] + -4),(byte)*puVar24);
      *pbVar12 = cVar10 + *(char *)(unaff_r7[0xb] + -4);
      cVar10 = func_0x0c1e6d2c(extraout_s15_10,extraout_s12,extraout_s9);
      pbVar12[1] = cVar10 + (char)unaff_r7[6];
      cVar10 = func_0x0c1e6d2c(extraout_s14_10,extraout_s11,extraout_s8);
      pbVar12[2] = cVar10 + (char)unaff_r7[5];
      cVar10 = func_0x0c1e6d2c(extraout_s13,extraout_s10,extraout_s7);
      pbVar12[3] = cVar10 + (char)unaff_r7[4];
      puVar24 = (ushort *)unaff_r7[1];
      pbVar12 = pbVar12 + 4;
    }
    goto code_r0x0c1e878c;
  }
  if (pbVar27 != (byte *)0x3) {
    unaff_r5 = pbVar27;
    pbVar26 = pbVar25;
    if (pbVar27 == (byte *)0x2) {
      pbVar21 = (byte *)0x3;
      unaff_r7[10] = iVar20 + -1;
      while( true ) {
        bVar33 = pbVar21 < &UNK_0c168711;
        bVar31 = pbVar21 == &UNK_0c168710;
        unaff_r5 = pbVar25 + 2;
code_r0x0c1e8960:
        unaff_r4 = unaff_r4 + 1;
        if (!bVar33 || bVar31) break;
        pbVar17 = (byte *)unaff_r7[10];
code_r0x0c1e897a:
        pbVar25 = unaff_r5;
        unaff_r7[6] = (int)pbVar21;
        uVar9 = *unaff_r4;
        unaff_r7[0xc] = (uint)pbVar17[(int)pbVar21];
        unaff_r7[0xb] = (uint)pbVar21[iVar20];
        cVar10 = func_0x0c1e6d2c(pbVar25[-2],(byte)uVar9,(byte)unaff_r4[-1],
                                 *(byte *)((int)unaff_r4 + -1));
        *pbVar25 = cVar10 + (char)unaff_r7[0xc];
        cVar10 = func_0x0c1e6d2c(extraout_s15_12,extraout_s14_12,extraout_s13_01);
        iVar13 = unaff_r7[6];
        pbVar25[1] = cVar10 + (char)unaff_r7[0xb];
        pbVar21 = (byte *)(iVar13 + 2);
      }
      unaff_r5 = (byte *)unaff_r7[2];
    }
    goto code_r0x0c1e878c;
  }
  unaff_r7[0xc] = iVar20 + 3;
  unaff_r5 = pbVar27;
  pbVar26 = pbVar25;
  goto code_r0x0c1e88a8;
code_r0x0c167caa:
  iVar20 = uVar29 - 0xb2;
  bVar33 = SBORROW4(iVar20,0xe);
  bVar32 = (int)(uVar29 - 0xc0) < 0;
  bVar31 = iVar20 == 0xe;
  puVar11 = (undefined4 *)register0x00000054;
  switch(iVar20) {
  case 1:
    iVar16 = uVar29 - 0xa3;
    *(int *)(iVar13 + 0x44) = iVar16;
    *(int *)(iVar13 + 0x48) = iVar16;
    *(int *)(iVar13 + 0x4c) = iVar16;
    *(int *)(iVar13 + 0x50) = iVar16;
    *(int *)(iVar13 + 0x54) = iVar16;
    *(int *)(iVar13 + 0x58) = iVar16;
    *(int *)(iVar13 + 0xbc) = iVar16;
    *(int *)(iVar13 + 0xc0) = iVar16;
    *(int *)(iVar13 + 0x1c) = iVar16;
    *(int *)(iVar13 + 0x20) = iVar16;
    *(int *)(iVar13 + 0x18) = iVar16;
    *(int *)(iVar13 + 8) = iVar16;
    *(int *)(iVar13 + 0x2c) = iVar16;
    *(int *)(iVar13 + 0x30) = iVar16;
    *(int *)(iVar13 + 0x5c) = iVar16;
    *(int *)(iVar13 + 0x78) = iVar16;
    *(int *)(iVar13 + 0x88) = iVar16;
    *(int *)(iVar13 + 0x90) = iVar16;
    *(int *)(iVar13 + 0xb4) = iVar16;
    *(int *)(iVar13 + 0xc4) = iVar16;
    *(int *)(iVar13 + 0xcc) = iVar16;
    *(int *)(iVar13 + 0xd0) = iVar16;
    *(int *)(iVar13 + 0xd4) = iVar16;
    *(int *)(iVar13 + 0xd8) = iVar16;
    *(int *)(iVar13 + 0xdc) = iVar16;
    *(int *)(iVar13 + 0xe0) = iVar16;
    return uVar37;
  case 2:
    puVar11 = (undefined4 *)auStack_70;
    uVar29 = *(uint *)(pbVar27 + 0x1c);
    unaff_r4 = (ushort *)&UNK_0c167cb8;
    unaff_r7 = &iStack_60;
    if (uVar29 == 0) {
      return uVar37;
    }
    if (pbVar27[0x28] < 3) {
      return uVar37;
    }
    uVar37 = func_0x0c1d7a44(auStack_5c,&UNK_0c167cb8,*(undefined4 *)(iVar13 + 0xc));
    bVar31 = (int)uVar37 == 0;
    unaff_r5 = pbVar27;
    iVar16 = iVar13;
  case 0:
    if (!bVar31) {
      iVar13 = func_0x0c1c1780(uVar29);
      if (iVar13 == 2) {
        puVar11[1] = 0x1fff;
        puVar11[2] = 0;
        uVar15 = *(undefined4 *)(unaff_r5 + 0x20);
        *puVar11 = 0;
        func_0x0c1d9f40(unaff_r7,uVar29,uVar15,0);
        iVar13 = (unaff_r4[2] + 1) - (uint)*unaff_r4;
        sVar5 = (*unaff_r4 - (short)*unaff_r7 / 2) +
                (short)((int)(short)iVar13 - (iVar13 * 0x10000 >> 0x1f) >> 1);
        *(short *)(unaff_r7 + 3) = sVar5;
        *(short *)(unaff_r7 + 4) = sVar5 + (short)*unaff_r7 + -1;
        iVar13 = (unaff_r4[3] + 1) - (uint)unaff_r4[1];
        sVar5 = (unaff_r4[1] - *(short *)((int)unaff_r7 + 2) / 2) +
                (short)((int)(short)iVar13 - (iVar13 * 0x10000 >> 0x1f) >> 1);
        *(short *)((int)unaff_r7 + 0xe) = sVar5;
        *(short *)((int)unaff_r7 + 0x12) = sVar5 + *(short *)((int)unaff_r7 + 2) + -1;
        func_0x0c1c3e1c(unaff_r7 + 5);
        unaff_r7[6] = *(int *)(unaff_r5 + 0x20);
        iVar13 = *(int *)(unaff_r5 + 0x24);
        *puVar11 = 0;
        unaff_r7[9] = iVar13;
        *(byte *)(unaff_r7 + 0xe) = unaff_r5[0x28];
        uVar37 = func_0x0c1c5d14(iVar16,unaff_r7 + 5,unaff_r7 + 3,*(undefined4 *)(unaff_r5 + 0x1c));
      }
      else {
        iVar13 = func_0x0c1c4020(uVar29,unaff_r7);
        if (iVar13 == 1) {
          uVar15 = func_0x0c1c3df4(unaff_r7 + 5);
          uVar9 = *(ushort *)((int)unaff_r7 + 2);
          *(byte *)((int)unaff_r7 + 0x22) =
               *(byte *)((int)unaff_r7 + 0x22) & 0xf0 | unaff_r5[2] & 0xf;
          unaff_r7[7] = *(int *)(unaff_r5 + 0x24);
          *(ushort *)(unaff_r7 + 8) =
               (ushort)((*(ushort *)(unaff_r5 + 0x28) & 0xff) << 8) |
               *(ushort *)(unaff_r5 + 0x28) >> 8;
          if (unaff_r5[0x2a] == 0) {
            iVar13 = (unaff_r4[2] + 1) - (uint)*unaff_r4;
            sVar5 = (*unaff_r4 - (ushort)((uint)(*unaff_r7 << 0xb) >> 0x16)) +
                    (short)((int)(short)iVar13 - (iVar13 * 0x10000 >> 0x1f) >> 1);
            iVar13 = (unaff_r4[3] + 1) - (uint)unaff_r4[1];
            sVar6 = (unaff_r4[1] - (uVar9 >> 6)) +
                    (short)((int)(short)iVar13 - (iVar13 * 0x10000 >> 0x1f) >> 1);
            *(short *)(unaff_r7 + 3) = sVar5;
            *(short *)((int)unaff_r7 + 0xe) = sVar6;
            *(ushort *)(unaff_r7 + 4) = sVar5 + ((ushort)((uint)(*unaff_r7 << 0xb) >> 0x15) - 1);
            *(ushort *)((int)unaff_r7 + 0x12) = sVar6 + ((uVar9 >> 5) - 1);
            uVar37 = func_0x0c1c6378(iVar16,unaff_r7 + 5,unaff_r7 + 3,
                                     *(undefined4 *)(unaff_r5 + 0x1c));
          }
          else {
            uVar4 = unaff_r4[1];
            iVar13 = (((uint)uVar9 << 0x10) >> 0x15) - 1;
            uVar37 = CONCAT44(iVar13,uVar15);
            *(ushort *)((int)unaff_r7 + 0xe) = uVar4;
            iVar13 = iVar13 + (short)uVar4;
            while (*(short *)((int)unaff_r7 + 0x12) = (short)iVar13,
                  *(short *)((int)unaff_r7 + 0xe) <= (short)unaff_r4[3]) {
              uVar29 = (uint)(short)*unaff_r4;
              *(ushort *)(unaff_r7 + 3) = *unaff_r4;
              uVar18 = ((uint)(*unaff_r7 << 0xb) >> 0x15) - 1;
              while (*(short *)(unaff_r7 + 4) = (short)uVar29 + (short)uVar18,
                    (short)unaff_r7[3] <= (short)unaff_r4[2]) {
                uVar37 = func_0x0c1c6378(iVar16,unaff_r7 + 5,unaff_r7 + 3,
                                         *(undefined4 *)(unaff_r5 + 0x1c));
                uVar29 = (uint)(*unaff_r7 << 0xb) >> 0x15;
                *(ushort *)(unaff_r7 + 3) =
                     (short)unaff_r7[3] + (ushort)((uint)(*unaff_r7 << 0xb) >> 0x15);
                uVar18 = (uint)*(ushort *)(unaff_r7 + 4);
              }
              *(ushort *)((int)unaff_r7 + 0xe) =
                   *(short *)((int)unaff_r7 + 0xe) + (*(ushort *)((int)unaff_r7 + 2) >> 5);
              iVar13 = (((uint)*(ushort *)((int)unaff_r7 + 2) << 0x10) >> 0x15) +
                       (uint)*(ushort *)((int)unaff_r7 + 0x12);
            }
          }
        }
        else {
          *puVar11 = 0x2c6817ed;
          uVar37 = func_0x0c1d97ec(2,0x2c68531e,0x9a,0x2c689251);
        }
      }
    }
    return uVar37;
  case 3:
  case 4:
  case 5:
  case 6:
  case 8:
  case 9:
    if (iVar20 * 0x10000000 < 0) {
      iVar13 = 0x17;
    }
    else {
      iVar13 = 0xc;
    }
    uVar18 = iVar13 + 1;
    goto code_r0x0c1e7d20;
  case 7:
    unaff_r4 = (ushort *)(int)(short)((short)uVar37 + 0xfU & 0xfff0);
    uVar37 = func_0x0c1c13f8(&UNK_0c167cb8);
    unaff_r5 = pbVar27;
  case 10:
  case 0xb:
  case 0xc:
    return (ulonglong)
           (uint)(((int)((int)unaff_r4 * (int)unaff_r5 * (uint)uVar37) >> 3) + 0xc0 +
                 (0 << ((uint)uVar37 & 0xff)) * 4);
  case 0xd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe:
    while (!bVar31 && bVar32 == bVar33) {
      unaff_s16 = unaff_s16 - fVar34;
      unaff_r5 = unaff_r5 + 1;
      bVar32 = unaff_s16 < fVar35;
      bVar33 = NAN(unaff_s16) || NAN(fVar35);
      bVar31 = unaff_s16 == fVar35;
    }
    iVar13 = func_0x0c4865bc(iVar13,pbVar27,0x40000000,0x3f847ae1);
    if (iVar13 == 0) {
      uVar18 = (*(byte *)((int)unaff_r4 + 0x11) & 4) * 4 +
               ((int)((uint)*(byte *)((int)unaff_r4 + 0x11) << 0x1d) >> 0x1f) * -6 + 0xb +
               (int)unaff_r5 * 0xe & 0xffff;
    }
    else {
      uVar18 = 0x41;
    }
code_r0x0c1e7d20:
    return (ulonglong)(uVar18 << 2) & 0xffffffff0000ffff;
  }
  goto LAB_0c167a20;
code_r0x0c167f7c:
  iVar13 = *(int *)(unaff_r4 + 0xa8) + 1;
  *(int *)(unaff_r4 + 0xa8) = iVar13;
  iVar20 = *(int *)(iVar16 + 1);
  if ((iVar20 < 0) || (iVar13 = *(int *)(unaff_r4 + 0x96), iVar13 <= iVar20)) {
    uVar15 = 0x7b15;
LAB_0c16774e:
    do {
      while( true ) {
        func_0x0c064b8a(0x2c65dea0,uVar15,0);
        do {
          iVar22 = *(int *)(unaff_r4 + 0x66);
          iVar20 = iVar22 + iVar13 * 8;
          iVar16 = *(int *)(iVar20 + 4);
          bVar32 = iVar16 < 0;
          if (bVar32) {
            iVar16 = *(int *)(iVar22 + iVar13 * 8);
          }
          iVar13 = iVar13 + 1;
          if (bVar32) {
            iVar22 = *(int *)(iVar22 + iVar16 * 8 + 4);
          }
          if (bVar32) {
            *(int *)(iVar20 + 4) = iVar22;
          }
        } while (iVar13 < *(int *)(unaff_r4 + 100));
        for (iVar13 = 0; iVar13 < *(int *)(unaff_r4 + 0x3e); iVar13 = iVar13 + 1) {
          iVar16 = *(int *)(unaff_r4 + 0x3a) + iVar13 * 0x10;
          if ((*(int *)(iVar16 + 8) < 0) && (1 < *(int *)(iVar16 + 4))) {
            *(undefined4 *)(iVar16 + 8) =
                 *(undefined4 *)
                  (*(int *)(unaff_r4 + 0x66) +
                   *(int *)(*(int *)(unaff_r4 + 0x66) + *(int *)(iVar16 + 4) * 8) * 8 + 4);
          }
        }
        iVar13 = *(int *)(unaff_r4 + 0x22);
        if (iVar13 != 0) break;
LAB_0c1679d8:
        iVar16 = *(int *)(unaff_r4 + 0xca);
        if (iVar16 != 0) {
          for (pbVar27 = (byte *)0x0; (int)pbVar27 < *(int *)(unaff_r4 + 0x7a);
              pbVar27 = pbVar27 + 1) {
            param_9 = (byte *)0x0;
            iVar13 = *(int *)(unaff_r4 + 0x7e) + (int)pbVar27 * 0x10;
            param_8 = (byte *)(((uint)*(byte *)(iVar13 + 4) << 0x1e) >> 0x1f);
            param_7 = ((uint)*(byte *)(iVar13 + 4) << 0x1d) >> 0x1f;
            param_6 = *(int *)(iVar13 + 0xc);
            param_5 = pbVar27;
            iVar13 = handle_sport_stop();
            if (iVar13 < 0) goto LAB_0c167a54;
          }
          for (iVar20 = 0; iVar13 = *(int *)(iVar16 + 0x20), iVar20 < iVar13; iVar20 = iVar20 + 1) {
            iVar13 = *(int *)(iVar16 + 0x1c) + iVar20 * 0x14;
            if (*(char *)(iVar13 + 8) == '\0') {
              iVar22 = 0;
              while( true ) {
                if (*(int *)(unaff_r4 + 0xa0) <= iVar22) {
                  FUN_0c14d1fa();
                  goto LAB_0c167a54;
                }
                if (*(int *)(iVar13 + 0xc) == *(int *)(*(int *)(unaff_r4 + 0xa4) + iVar22 * 8 + 4))
                break;
                iVar22 = iVar22 + 1;
              }
              *(int *)(*(int *)(iVar16 + 0x1c) + iVar20 * 0x14) = iVar22;
            }
          }
        }
        puVar28 = *(ushort **)(unaff_r4 + 10);
        puVar24 = *(ushort **)(*(ushort **)(unaff_r4 + 10) + 2);
        while( true ) {
          if (puVar28 == unaff_r4 + 8) {
            iVar13 = *(int *)(unaff_r4 + 0x80);
            unaff_r7[6] = iVar13;
            unaff_r7[0x11] = iVar13;
            iVar13 = *(int *)(unaff_r4 + 0x82);
            unaff_r7[5] = iVar13;
            unaff_r7[0x12] = iVar13;
            iVar13 = 0;
            uVar37 = FUN_0c14adb0();
            fVar34 = extraout_s14;
            fVar35 = extraout_s15;
            goto LAB_0c167a0c;
          }
          iVar20 = *(int *)(puVar28 + -8);
          uVar36 = media_main_sport_on_destroy();
          iVar16 = (int)((ulonglong)uVar36 >> 0x20);
          if (iVar16 == 6) goto LAB_0c167a54;
          if (iVar20 < 0) break;
          iVar13 = *(int *)(unaff_r4 + 0x9a);
          *(int *)(iVar13 + iVar20 * 8) = (int)uVar36;
          *(int *)(iVar13 + iVar20 * 8 + 4) = iVar16;
          puVar28 = puVar24;
          puVar24 = *(ushort **)(puVar24 + 2);
        }
        uVar15 = 0x8166;
      }
      if ((*(int *)(unaff_r4 + 0x10) == 0) && (-1 < (int)((uint)(byte)unaff_r4[0x37] << 0x1f))) {
        uVar15 = show_main_list();
        *(undefined4 *)(unaff_r4 + 0x48) = uVar15;
        if (*(int *)(unaff_r4 + 0x1e) != 0) {
          uVar15 = show_main_list();
          *(undefined4 *)(unaff_r4 + 0x4a) = uVar15;
        }
      }
      iVar16 = *(int *)(unaff_r4 + 0x26);
      if (iVar16 != 0) {
        if (*(int *)(unaff_r4 + 0x54) < 0) {
          uVar15 = on_destroy();
          *(undefined4 *)(unaff_r4 + 0x54) = uVar15;
        }
        if (*(int *)(unaff_r4 + 0x56) < 0) {
          uVar15 = show_main_list();
          *(undefined4 *)(unaff_r4 + 0x56) = uVar15;
        }
        if ((*(int *)(unaff_r4 + 0x30) != 0) && (*(int *)(unaff_r4 + 0x58) < 0)) {
          uVar15 = show_main_list();
          *(undefined4 *)(unaff_r4 + 0x58) = uVar15;
        }
        if ((*(int *)(unaff_r4 + 0x18) != 0) && (*(int *)(unaff_r4 + 0x5a) < 0)) {
          uVar15 = show_main_list();
          *(undefined4 *)(unaff_r4 + 0x5a) = uVar15;
        }
      }
      iVar20 = *(int *)(unaff_r4 + 0x24);
      if ((((iVar20 != 0) && (on_destroy(), *(int *)(unaff_r4 + 0x1e) != 0)) &&
          (-1 < (int)((uint)(byte)unaff_r4[0x37] << 0x1f))) && (*(int *)(unaff_r4 + 0x4e) < 0)) {
        iVar13 = *(int *)(*(int *)(unaff_r4 + 0x66) + 0xc);
        while (-1 < iVar13) {
          iVar22 = *(int *)(unaff_r4 + 0x3a) + iVar13 * 0x10;
          if (*(int *)(iVar22 + 4) != 1) break;
          if (*(int *)(*(int *)(unaff_r4 + 0x3a) + iVar13 * 0x10) == 0x4f) goto LAB_0c16772c;
          iVar13 = *(int *)(iVar22 + 8);
        }
        iVar13 = show_main_list();
        if (-1 < iVar13) {
          *(undefined4 *)(*(int *)(unaff_r4 + 0x3a) + iVar13 * 0x10 + 8) =
               *(undefined4 *)(*(int *)(unaff_r4 + 0x66) + 0xc);
          *(int *)(*(int *)(unaff_r4 + 0x66) + 0xc) = iVar13;
          *(undefined4 *)(*(int *)(unaff_r4 + 0x3a) + iVar13 * 0x10 + 4) = 1;
          iVar22 = *(int *)(unaff_r4 + 0x3a) + iVar13 * 0x10;
          *(byte *)(iVar22 + 0xc) = *(byte *)(iVar22 + 0xc) | 2;
          *(int *)(unaff_r4 + 0x4e) = iVar13;
        }
      }
LAB_0c16772c:
      iVar13 = *(int *)(unaff_r4 + 0x16);
      if ((iVar13 != 0) && (*(int *)(unaff_r4 + 0x38) != 0)) {
        heartrate_measure_disable();
      }
      puVar28 = unaff_r4;
      if ((*(int *)(unaff_r4 + 0x10) != 0) || (iVar13 = *(int *)(unaff_r4 + 0xa0), iVar13 == 0)) {
        while( true ) {
          iVar22 = *(int *)(puVar28 + 6);
          puVar28 = *(ushort **)(puVar28 + 2);
          if (puVar28 == (ushort *)0x0) break;
          if ((iVar16 == 0) && (iVar16 = *(int *)(puVar28 + 0x26), iVar16 != 0)) {
            if (*(int *)(puVar28 + 0x54) < 0) {
              uVar15 = on_destroy();
              *(undefined4 *)(puVar28 + 0x54) = uVar15;
            }
            if (*(int *)(puVar28 + 0x56) < 0) {
              uVar15 = show_main_list();
              *(undefined4 *)(puVar28 + 0x56) = uVar15;
            }
            if ((*(int *)(puVar28 + 0x30) != 0) && (*(int *)(puVar28 + 0x58) < 0)) {
              uVar15 = show_main_list();
              *(undefined4 *)(puVar28 + 0x58) = uVar15;
            }
            if ((*(int *)(puVar28 + 0x18) != 0) && (*(int *)(puVar28 + 0x5a) < 0)) {
              uVar15 = show_main_list();
              *(undefined4 *)(puVar28 + 0x5a) = uVar15;
            }
            iVar16 = 1;
          }
          if ((iVar20 == 0) && (iVar20 = *(int *)(puVar28 + 0x24), iVar20 != 0)) {
            on_destroy();
            iVar20 = 1;
          }
          if ((*(int *)(puVar28 + 0x16) != 0) && (*(int *)(puVar28 + 0x38) != 0)) {
            heartrate_measure_disable();
          }
          iVar13 = *(int *)(*(int *)(puVar28 + 0x66) + iVar22 * 8 + 4);
          while (-1 < iVar13) {
            iVar22 = *(int *)(puVar28 + 0x3a);
            iVar19 = iVar22 + iVar13 * 0x10;
            uVar18 = *(byte *)(iVar19 + 0xc) | 4;
            *(char *)(iVar19 + 0xc) = (char)uVar18;
            param_10 = (byte *)((uVar18 << 0x19) >> 0x1c);
            param_9 = (byte *)(((uint)*(byte *)(iVar19 + 0xc) << 0x1e) >> 0x1f);
            param_8 = (byte *)(*(byte *)(iVar19 + 0xc) & 1);
            param_7 = *(uint *)(iVar22 + iVar13 * 0x10);
            param_5 = (byte *)0x0;
            param_6 = iVar13;
            screen_on_timer_timeout_handler();
            iVar13 = *(int *)(iVar19 + 8);
          }
          iVar22 = 0;
          if (iVar13 == -2) {
            for (; iVar22 < *(int *)(puVar28 + 0x3e); iVar22 = iVar22 + 1) {
              iVar19 = *(int *)(puVar28 + 0x3a);
              iVar13 = *(int *)(iVar19 + iVar22 * 0x10 + 4);
              unaff_r7[6] = iVar22 << 4;
              unaff_r7[7] = iVar19;
              if (iVar13 == 0) {
                uVar36 = sports_stats_start();
                pbVar27 = (byte *)((ulonglong)uVar36 >> 0x20);
                if ((int)uVar36 != 0) {
                  param_7 = *(uint *)(unaff_r7[7] + unaff_r7[6]);
                  param_5 = pbVar27;
                  param_6 = iVar22;
                  param_8 = pbVar27;
                  param_9 = pbVar27;
                  param_10 = pbVar27;
                  screen_on_timer_timeout_handler();
                }
              }
            }
          }
          else {
            for (; iVar22 < *(int *)(puVar28 + 0x44); iVar22 = iVar22 + 1) {
              uVar18 = *(uint *)(*(int *)(puVar28 + 0x40) + iVar22 * 0x10);
              if (uVar18 != 0) {
                param_8 = (byte *)0x0;
                param_9 = (byte *)0x0;
                param_10 = (byte *)0x0;
                param_5 = (byte *)0x1;
                param_6 = iVar22;
                param_7 = uVar18;
                screen_on_timer_timeout_handler();
              }
            }
            for (iVar13 = 0; iVar13 < *(int *)(puVar28 + 0x3e); iVar13 = iVar13 + 1) {
              pbVar27 = *(byte **)(*(int *)(puVar28 + 0x3a) + iVar13 * 0x10 + 4);
              if (((pbVar27 == (byte *)0x0) &&
                  (uVar18 = *(uint *)(*(int *)(puVar28 + 0x3a) + iVar13 * 0x10), uVar18 != 0x53)) &&
                 (uVar18 != 0)) {
                param_5 = pbVar27;
                param_6 = iVar13;
                param_7 = uVar18;
                param_8 = pbVar27;
                param_9 = pbVar27;
                param_10 = pbVar27;
                screen_on_timer_timeout_handler();
              }
            }
          }
          iVar13 = *(int *)(puVar28 + 0x10);
          if (iVar13 != 0) {
            for (iVar22 = 0; iVar13 = *(int *)(puVar28 + 0xa0), iVar22 < iVar13; iVar22 = iVar22 + 1
                ) {
              iVar13 = *(int *)(puVar28 + 0xa4);
              param_10 = (byte *)(uint)(*(byte *)(iVar13 + iVar22 * 8) >> 4);
              param_9 = (byte *)(((uint)*(byte *)(iVar13 + iVar22 * 8) << 0x1c) >> 0x1f);
              param_8 = (byte *)(((uint)*(byte *)(iVar13 + iVar22 * 8) << 0x1d) >> 0x1f);
              param_7 = *(uint *)(iVar13 + iVar22 * 8 + 4);
              param_5 = (byte *)(((uint)*(byte *)(iVar13 + iVar22 * 8) << 0x1e) >> 0x1f);
              param_6 = iVar22;
              screen_on_timer_timeout_handler();
            }
          }
        }
        goto LAB_0c1679d8;
      }
      uVar15 = 0x7883;
    } while( true );
  }
  iVar20 = iVar20 * 0x14;
  iVar13 = *(int *)(unaff_r4 + 0x92);
  uVar37 = sport_status_handle(unaff_r7 + 0x11,*(undefined4 *)(iVar13 + iVar20 + 4),0x6e,0xffffffff)
  ;
  if ((int)uVar37 != 0) {
    *(int *)(iVar13 + iVar20) = *(int *)(iVar13 + iVar20) + -1;
    fVar34 = extraout_s14_03;
    fVar35 = extraout_s15_03;
    goto LAB_0c167a20;
  }
LAB_0c167c04:
  uVar37 = func_0x0c180d66(unaff_r7 + 0xb,iVar16,uVar18);
  fVar34 = extraout_s14_01;
  fVar35 = extraout_s15_01;
  goto LAB_0c167a20;
code_r0x0c168520:
  iVar20 = sport_status_handle(unaff_r7 + 0x11,unaff_r7[2],unaff_r7[4],0xffffffff);
  if (iVar20 != 0) {
    *(int *)(unaff_r4 + 0xa8) = *(int *)(unaff_r4 + 0xa8) + 1;
    bt_status_handler();
    iVar16 = unaff_r7[0x17];
    bt_status_handler();
    func_0x0c180da0(unaff_r7 + 0xb,(char)unaff_r7[4]);
    uVar37 = FUN_0c14abec(unaff_r7 + 0xb,iVar16);
    fVar34 = extraout_s14_08;
    fVar35 = extraout_s15_08;
    if ((iVar13 != -1) && (unaff_r7[7] != iVar13)) {
      *(int *)(unaff_r4 + 0xae) = *(int *)(unaff_r4 + 0xae) + 1;
      func_0x0c180da0(unaff_r7 + 0xb,0xc0);
      uVar37 = FUN_0c14abec(unaff_r7 + 0xb,iVar13);
      unaff_r7[7] = iVar13;
      fVar34 = extraout_s14_09;
      fVar35 = extraout_s15_09;
    }
    unaff_r11 = unaff_r7[3];
    goto LAB_0c167a20;
  }
  goto LAB_0c167c04;
LAB_0c167a0c:
  if (*(int *)(unaff_r4 + 0x7a) <= iVar13) goto code_r0x0c167a16;
  iVar22 = *(int *)(unaff_r4 + 0x7e);
  iVar16 = *(int *)(unaff_r4 + 0xa0);
  iVar19 = iVar22 + iVar13 * 0x10;
  for (iVar20 = 0; iVar20 < iVar16; iVar20 = iVar20 + 1) {
    pbVar27 = (byte *)(*(int *)(unaff_r4 + 0xa4) + iVar20 * 8);
    iVar14 = *(int *)(pbVar27 + 4);
    if (iVar14 == *(int *)(iVar19 + 0xc)) {
      uVar37 = CONCAT44(iVar14,iVar16);
      if ((*(int *)(unaff_r4 + 0x12) != 2) ||
         (uVar37 = CONCAT44(iVar14,iVar16), -1 < (int)((uint)*pbVar27 << 0x1c))) goto LAB_0c167bba;
      func_0x0c180da0(unaff_r7 + 0xb,0x30);
      uVar15 = FUN_0c14ae6c();
      FUN_0c14abec(unaff_r7 + 0xb,uVar15);
      uVar18 = 1;
      goto LAB_0c167bb2;
    }
    uVar37 = CONCAT44(iVar14 - 0x54U,iVar16);
    if (iVar14 - 0x54U < 2) goto LAB_0c167bba;
  }
  func_0x0c180da0(unaff_r7 + 0xb,0x3f);
  uVar15 = FUN_0c14ae6c();
  FUN_0c14abec(unaff_r7 + 0xb,uVar15);
  uVar18 = (((uint)*(byte *)(iVar19 + 4) << 0x1e) >> 0x1f) << 7;
  if (-1 < *(int *)(iVar22 + iVar13 * 0x10)) {
    uVar18 = uVar18 | 0x40;
  }
LAB_0c167bb2:
  uVar37 = func_0x0c180da0(unaff_r7 + 0xb,uVar18);
  fVar34 = extraout_s14_00;
  fVar35 = extraout_s15_00;
LAB_0c167bba:
  iVar13 = iVar13 + 1;
  goto LAB_0c167a0c;
code_r0x0c167a16:
  unaff_r11 = 0;
  unaff_r7[7] = *(int *)(unaff_r4 + 0xb8);
  goto LAB_0c167a20;
LAB_0c167d18:
  unaff_r6 = (uint)*(ushort *)(iVar16 + 1) << 3;
  for (iVar13 = *(int *)(*(int *)(unaff_r4 + 0x66) + (uint)*(ushort *)(iVar16 + 1) * 8 + 4);
      -1 < iVar13; iVar13 = *(int *)(iVar13 + 8)) {
    iVar13 = *(int *)(unaff_r4 + 0x3a) + iVar13 * 0x10;
    *(byte *)(iVar13 + 0xc) = *(byte *)(iVar13 + 0xc) | 4;
  }
  func_0x0c180da0(unaff_r7 + 0xb,0x32);
  goto LAB_0c167c78;
}


