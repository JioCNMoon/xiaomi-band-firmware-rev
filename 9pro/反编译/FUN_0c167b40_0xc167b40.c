//  @ 0xc167b40  (thumb)

/* WARNING: Instruction at (ram,0x0c1e88fc) overlaps instruction at (ram,0x0c1e88fa)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c1e7dc6) */
/* WARNING: Removing unreachable block (ram,0x0c1e8970) */
/* WARNING: Removing unreachable block (ram,0x0c1e7d8e) */
/* WARNING: Removing unreachable block (ram,0x0c1e7dd8) */
/* WARNING: Removing unreachable block (ram,0x0c1e7dce) */

ulonglong FUN_0c167b40(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      byte *param_5,int param_6,uint param_7,byte *param_8,byte *param_9,
                      byte *param_10)

{
  int *piVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  ushort uVar5;
  short sVar6;
  short sVar7;
  byte bVar8;
  byte bVar9;
  ushort uVar10;
  char cVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  byte *pbVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  byte *pbVar18;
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
  int unaff_r8;
  ushort *puVar28;
  int unaff_r9;
  uint uVar29;
  int iVar30;
  int unaff_r10;
  byte *pbVar31;
  bool bVar32;
  bool bVar33;
  bool bVar34;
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
  float extraout_s14_01;
  float extraout_s14_02;
  float extraout_s14_03;
  float extraout_s14_04;
  float extraout_s14_05;
  float extraout_s14_06;
  float extraout_s14_07;
  float extraout_s14_08;
  float extraout_s14_09;
  float fVar35;
  undefined4 extraout_s14_10;
  undefined4 extraout_s14_11;
  undefined4 extraout_s14_12;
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
  float extraout_s15_09;
  float fVar36;
  undefined4 extraout_s15_10;
  undefined4 extraout_s15_11;
  undefined4 extraout_s15_12;
  float unaff_s16;
  undefined8 uVar37;
  ulonglong uVar38;
  undefined1 auStack_70 [16];
  int iStack_60;
  undefined1 auStack_5c [64];
  
code_r0x0c167b40:
  func_0x0c180da0(param_1,param_2);
  uVar13 = FUN_0c14ae6c();
  FUN_0c14abec(unaff_r7 + 0xb,uVar13);
  uVar15 = (((uint)*(byte *)(unaff_r10 + 4) << 0x1e) >> 0x1f) << 7;
  if (-1 < *(int *)(unaff_r8 + unaff_r9)) {
    uVar15 = uVar15 | 0x40;
  }
LAB_0c167bb2:
  uVar38 = func_0x0c180da0(unaff_r7 + 0xb,uVar15);
  fVar35 = extraout_s14_00;
  fVar36 = extraout_s15_00;
LAB_0c167bba:
  unaff_r6 = unaff_r6 + 1;
LAB_0c167a0c:
  if (unaff_r6 < *(int *)(unaff_r4 + 0x7a)) goto LAB_0c167b24;
  iVar30 = 0;
  unaff_r7[7] = *(int *)(unaff_r4 + 0xb8);
LAB_0c167a20:
  pbVar27 = (byte *)(uVar38 >> 0x20);
  iVar17 = (int)uVar38;
  if (iVar30 < unaff_r7[5]) {
    uVar29 = (uint)*(byte *)(unaff_r7[6] + iVar30);
    iVar20 = unaff_r7[6] + iVar30;
    uVar15 = (uint)*(byte *)(uVar29 * 4 + 0x2c662e55);
    iVar30 = uVar15 + iVar30;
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
        uVar38 = func_0x0c180d66(unaff_r7 + 0xb,iVar20,uVar15);
        if (iVar30 < unaff_r7[5]) {
          param_5 = (byte *)(unaff_r7 + 10);
          uVar38 = setting_reminder_energy_val_to_text();
          iVar30 = (int)uVar38;
          fVar35 = extraout_s14_07;
          fVar36 = extraout_s15_07;
        }
        else {
          unaff_r7[10] = unaff_r7[7] + 1;
          fVar35 = extraout_s14_06;
          fVar36 = extraout_s15_06;
        }
        if (((iVar30 <= unaff_r7[5]) && (iVar17 = unaff_r7[10], -1 < iVar17)) &&
           (unaff_r7[7] != iVar17)) {
LAB_0c16800a:
          *(int *)(unaff_r4 + 0xae) = *(int *)(unaff_r4 + 0xae) + 1;
          func_0x0c180da0(unaff_r7 + 0xb,0xc0);
          uVar38 = FUN_0c14abec(unaff_r7 + 0xb,iVar17);
          fVar35 = extraout_s14_05;
          fVar36 = extraout_s15_05;
LAB_0c168028:
          unaff_r7[7] = iVar17;
        }
        goto LAB_0c167a20;
      default:
        *(int *)(unaff_r4 + 0xa8) = *(int *)(unaff_r4 + 0xa8) + 1;
        goto LAB_0c167c04;
      case 0x6d:
        goto code_r0x0c167f7c;
      }
    }
    if (uVar29 < 0x33) {
      if (uVar29 < 0x23) {
        if (uVar29 == 0x11) {
          param_5 = (byte *)0xffffffff;
          iVar17 = 0xe;
          iVar22 = sport_status_handle(unaff_r7 + 0x11,iVar30,0x6a69);
          if (iVar22 == 0) goto LAB_0c167c04;
          iVar22 = unaff_r7[0x17];
          if ((-1 < iVar22) && (iVar17 = *(int *)(unaff_r4 + 0x96), iVar22 < iVar17)) {
            iVar17 = unaff_r7[0x14];
            unaff_r7[4] = unaff_r7[0x15];
            unaff_r7[3] = unaff_r7[0x13];
            do {
              iVar19 = 0x14;
              do {
                for (iVar16 = *(int *)(iVar22 * 0x14 + *(int *)(unaff_r4 + 0x92) + 4);
                    (cVar11 = *(char *)(*(int *)(unaff_r4 + 0x80) + iVar16), cVar11 == -0x4c ||
                    (cVar11 == -0x40)); iVar16 = iVar16 + 5) {
                }
                if (cVar11 != 'k') break;
                iVar19 = iVar19 + -1;
                iVar22 = *(int *)(*(int *)(unaff_r4 + 0x80) + iVar16 + 1);
              } while (iVar19 != 0);
              param_5 = (byte *)0xe;
              param_6 = -1;
              unaff_r7[2] = iVar16;
              iVar22 = sport_status_handle(unaff_r7 + 0x11,iVar16,0x11,unaff_r7[4]);
              if (iVar22 == 0) goto code_r0x0c168520;
              iVar22 = unaff_r7[0x17];
            } while( true );
          }
          uVar13 = 0x7bc0;
          goto LAB_0c16774e;
        }
        if (uVar29 != 0x16) goto LAB_0c167c04;
        param_5 = (byte *)0xffffffff;
        iVar17 = sport_status_handle(unaff_r7 + 0x11,iVar30,0x3d49,0xe);
        if (iVar17 == 0) goto LAB_0c167c04;
        uVar38 = func_0x0c180da0(unaff_r7 + 0xb,(char)unaff_r7[0x15]);
        iVar30 = unaff_r7[0x13];
        iVar17 = unaff_r7[0x14];
        fVar35 = extraout_s14_04;
        fVar36 = extraout_s15_04;
        if (iVar17 != -1) {
          if (iVar17 != unaff_r7[7]) goto LAB_0c16800a;
          goto LAB_0c168028;
        }
      }
      else {
        if ((1 << (uVar29 - 0x23 & 0xff) & 0x3065U) != 0) goto LAB_0c168036;
        if (uVar29 == 0x32) {
          uVar15 = (uint)*(ushort *)(iVar20 + 1);
          for (iVar17 = *(int *)(*(int *)(unaff_r4 + 0x66) + uVar15 * 8 + 4); -1 < iVar17;
              iVar17 = *(int *)(iVar17 + 8)) {
            iVar17 = *(int *)(unaff_r4 + 0x3a) + iVar17 * 0x10;
            *(byte *)(iVar17 + 0xc) = *(byte *)(iVar17 + 0xc) | 4;
          }
          func_0x0c180da0(unaff_r7 + 0xb,0x32);
        }
        else {
          if (uVar29 != 0x31) goto LAB_0c167c04;
          uVar15 = (uint)*(ushort *)(iVar20 + 3);
          uVar4 = *(undefined2 *)(iVar20 + 1);
          for (iVar17 = *(int *)(*(int *)(unaff_r4 + 0x66) + uVar15 * 8 + 4); -1 < iVar17;
              iVar17 = *(int *)(iVar17 + 8)) {
            iVar17 = *(int *)(unaff_r4 + 0x3a) + iVar17 * 0x10;
            *(byte *)(iVar17 + 0xc) = *(byte *)(iVar17 + 0xc) | 4;
          }
          func_0x0c180da0(unaff_r7 + 0xb,0x31);
          FUN_0c14abd6(unaff_r7 + 0xb,uVar4);
        }
        uVar38 = FUN_0c14abd6(unaff_r7 + 0xb,
                              *(int *)(*(int *)(unaff_r4 + 0x66) + uVar15 * 8 + 4) + 1U & 0xffff);
        fVar35 = extraout_s14_02;
        fVar36 = extraout_s15_02;
      }
    }
    else if ((uVar29 != 0x4d) || (*(int *)(iVar20 + 1) != 0)) goto LAB_0c167c04;
    goto LAB_0c167a20;
  }
  func_0x0c180db6(unaff_r4 + 0x80);
  iVar30 = unaff_r7[0xc];
  iVar17 = unaff_r7[0xd];
  iVar20 = unaff_r7[0xe];
  *(int *)(unaff_r4 + 0x80) = unaff_r7[0xb];
  *(int *)(unaff_r4 + 0x82) = iVar30;
  *(int *)(unaff_r4 + 0x84) = iVar17;
  *(int *)(unaff_r4 + 0x86) = iVar20;
  iVar30 = unaff_r7[0x10];
  *(int *)(unaff_r4 + 0x88) = unaff_r7[0xf];
  *(int *)(unaff_r4 + 0x8a) = iVar30;
  if (*(int *)(unaff_r4 + 0x86) != 0) {
    FUN_0c14da34();
    goto LAB_0c167a54;
  }
  iVar30 = sports_alipay_screen_session_active();
  if (iVar30 != 0) goto LAB_0c167a54;
  iVar20 = *(int *)(unaff_r4 + 0x80);
  iVar17 = *(int *)(unaff_r4 + 0x82);
  unaff_r7[0x11] = iVar17;
  iVar30 = FUN_0c14da68();
  unaff_r7[0x13] = iVar30;
  if (iVar30 == 0) goto LAB_0c167a54;
  for (iVar22 = 0; iVar22 < iVar17; iVar22 = iVar22 + 1) {
    *(undefined2 *)(iVar30 + iVar22 * 2) = 0xffff;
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
    iVar30 = sports_control_stop_device();
    if (iVar30 != 0) {
LAB_0c16863e:
      FUN_0c14ad84();
      FUN_0c14ad84();
LAB_0c167a54:
      on_signal();
      puVar12 = (undefined4 *)0x0;
LAB_0c168b6e:
      return ZEXT48(puVar12);
    }
    bVar33 = false;
    unaff_r7[6] = unaff_r7[0x14];
    pbVar14 = (byte *)unaff_r7[0x12];
    unaff_r7[7] = unaff_r7[0x15];
    unaff_r7[5] = unaff_r7[0x13];
    unaff_r7[3] = unaff_r7[0x11];
LAB_0c168758:
    if (unaff_r7[7] < 1) {
      if (bVar33) {
        unaff_r7[0x12] = (int)pbVar14;
      }
      FUN_0c14ad84();
      FUN_0c14ad84();
      iVar30 = *(int *)(unaff_r4 + 0x9c);
      unaff_r7[7] = unaff_r7[0x12];
      bVar33 = (unaff_r4[0x37] & 2) == 0;
      if (bVar33) {
        iVar17 = 0x60;
      }
      else {
        iVar17 = 0x48;
      }
      iVar30 = iVar17 + iVar30 * 8;
      if ((bVar33) || (iVar20 = iVar30, *(int *)(unaff_r4 + 0x22) != 0)) {
        iVar20 = iVar30 + (*(int *)(unaff_r4 + 0x44) + *(int *)(unaff_r4 + 0x3e)) * 0x10;
      }
      iVar22 = *(int *)(unaff_r4 + 0xa0);
      puVar12 = (undefined4 *)FUN_0c14e194();
      if (puVar12 != (undefined4 *)0x0) {
        *puVar12 = 1;
        iVar22 = (int)puVar12 + iVar20 + iVar22 * 8;
        puVar12[7] = iVar22;
        puVar12[8] = *(undefined4 *)(unaff_r4 + 0x82);
        func_0x0c4349f0(iVar22,*(undefined4 *)(unaff_r4 + 0x80),*(undefined4 *)(unaff_r4 + 0x82));
        FUN_0c14ad84();
        unaff_r4[0x80] = 0;
        unaff_r4[0x81] = 0;
        puVar12[9] = *(undefined4 *)(unaff_r4 + 0x38);
        if (0 < *(int *)(unaff_r4 + 0x44) + *(int *)(unaff_r4 + 0x3e)) {
          if (((int)((uint)(byte)unaff_r4[0x37] << 0x1e) < 0) && (*(int *)(unaff_r4 + 0x22) == 0)) {
            for (iVar30 = 0; iVar30 < *(int *)(unaff_r4 + 0x3e); iVar30 = iVar30 + 1) {
              FUN_0c14ae90();
            }
            for (iVar30 = 0; iVar22 = 0, iVar30 < *(int *)(unaff_r4 + 0x44); iVar30 = iVar30 + 1) {
              FUN_0c14ae90();
            }
            for (; iVar22 < *(int *)(unaff_r4 + 0xa0); iVar22 = iVar22 + 1) {
              FUN_0c14ae90();
              *(undefined4 *)(*(int *)(unaff_r4 + 0xa4) + iVar22 * 8 + 4) = 0;
            }
          }
          else {
            puVar12[10] = (int)puVar12 + iVar30;
            func_0x0c4349f0((int)puVar12 + iVar30,*(undefined4 *)(unaff_r4 + 0x40),
                            *(int *)(unaff_r4 + 0x44) << 4);
            func_0x0c4349f0(puVar12[10] + *(int *)(unaff_r4 + 0x44) * 0x10,
                            *(undefined4 *)(unaff_r4 + 0x3a),*(int *)(unaff_r4 + 0x3e) << 4);
          }
          *(short *)((int)puVar12 + 0x32) = (short)*(undefined4 *)(unaff_r4 + 0x3e);
          *(short *)(puVar12 + 0xc) = (short)*(undefined4 *)(unaff_r4 + 0x44);
          *(short *)(puVar12 + 0xd) = (short)*(undefined4 *)(unaff_r4 + 0x46);
          FUN_0c14ad84();
          FUN_0c14ad84();
        }
        iVar30 = *(int *)(unaff_r4 + 0x9c);
        puVar12[0x10] = iVar30;
        if (iVar30 != 0) {
          puVar12[0xf] = (int)puVar12 + iVar17;
          func_0x0c4349f0((int)puVar12 + iVar17,*(undefined4 *)(unaff_r4 + 0x9a),iVar30 << 3);
        }
        FUN_0c14ad84();
        unaff_r4[0x9a] = 0;
        unaff_r4[0x9b] = 0;
        *(short *)((int)puVar12 + 0x36) = (short)unaff_r7[7];
        if ((int)((uint)(byte)unaff_r4[0x37] << 0x1e) < 0) {
          FUN_0c14ae90();
          func_0x0c180db6(unaff_r4 + 0xba);
        }
        else {
          *(byte *)((int)puVar12 + 0x1a) = *(byte *)((int)puVar12 + 0x1a) | 4;
          puVar12[0x12] = *(undefined4 *)(unaff_r4 + 0xb6);
          puVar12[0x13] = *(undefined4 *)(unaff_r4 + 0xb8);
          iVar30 = FUN_0c14e1ae();
          puVar12[0x16] = iVar30;
          if (iVar30 == 0) {
            puVar12[0x16] = *(undefined4 *)(unaff_r4 + 0xba);
          }
          puVar12[0x15] = *(undefined4 *)(unaff_r4 + 0xbc);
          puVar12[0x17] = *(undefined4 *)(unaff_r4 + 0xc6);
          puVar12[0x14] = *(undefined4 *)(unaff_r4 + 200);
        }
        if (*(ushort **)(unaff_r4 + 0x66) != unaff_r4 + 0x68) {
          FUN_0c14ad84();
        }
        iVar30 = *(int *)(unaff_r4 + 0xa0);
        puVar12[0x11] = iVar30;
        if (iVar30 != 0) {
          puVar12[0xb] = (int)puVar12 + iVar20;
          func_0x0c4349f0((int)puVar12 + iVar20,*(undefined4 *)(unaff_r4 + 0xa4),iVar30 << 3);
        }
        FUN_0c14ad84();
        unaff_r4[0xa4] = 0;
        unaff_r4[0xa5] = 0;
        bVar2 = *(byte *)((int)puVar12 + 0x19);
        bVar8 = (byte)*(undefined4 *)(unaff_r4 + 0x1a) & 1;
        *(byte *)((int)puVar12 + 0x19) = bVar2 & 0xfe | bVar8;
        *(byte *)((int)puVar12 + 0x19) =
             bVar2 & 0xfc | bVar8 | (byte)((*(uint *)(unaff_r4 + 0x1c) & 1) << 1);
        *(byte *)(puVar12 + 6) = (byte)unaff_r4[0x37];
        bVar2 = *(byte *)((int)puVar12 + 0x19);
        bVar8 = (byte)((*(uint *)(unaff_r4 + 0x30) & 1) << 2);
        *(byte *)((int)puVar12 + 0x19) = bVar2 & 0xfb | bVar8;
        *(byte *)((int)puVar12 + 0x19) =
             bVar2 & 0xcb | bVar8 | (byte)(((byte)unaff_r4[0x36] & 3) << 4);
        if (*(int *)(unaff_r4 + 0x5a) < 0) {
          uVar15 = *(uint *)(unaff_r4 + 0x5c);
          if (uVar15 != 0) {
            uVar15 = 1;
          }
        }
        else {
          uVar15 = 1;
        }
        bVar2 = *(byte *)((int)puVar12 + 0x19);
        bVar9 = (byte)((uVar15 & 1) << 3);
        *(byte *)((int)puVar12 + 0x19) = bVar2 & 0xf7 | bVar9;
        bVar8 = (byte)((*(uint *)(unaff_r4 + 0x28) & 1) << 6);
        *(byte *)((int)puVar12 + 0x19) = bVar2 & 0xb7 | bVar9 | bVar8;
        *(byte *)((int)puVar12 + 0x19) =
             bVar2 & 0x37 | bVar9 | bVar8 | (byte)((*(uint *)(unaff_r4 + 0x2a) & 1) << 7);
        bVar2 = *(byte *)((int)puVar12 + 0x1a);
        bVar9 = (byte)*(undefined4 *)(unaff_r4 + 0x2c) & 1;
        *(byte *)((int)puVar12 + 0x1a) = bVar2 & 0xfe | bVar9;
        bVar8 = (byte)((*(uint *)(unaff_r4 + 0x2e) & 1) << 1);
        *(byte *)((int)puVar12 + 0x1a) = bVar2 & 0xfc | bVar9 | bVar8;
        *(byte *)((int)puVar12 + 0x1a) =
             bVar2 & 0xf4 | bVar9 | bVar8 | (byte)((*(uint *)(unaff_r4 + 0x34) & 1) << 3);
        *(int *)unaff_r5 = *(int *)unaff_r5 + 1;
        puVar12[0xe] = unaff_r5;
        iVar17 = *(int *)(unaff_r5 + 0x18);
        *(undefined1 *)(puVar12 + 1) = 1;
        piVar1 = (int *)(iVar17 + 0x50);
        iVar30 = *piVar1;
        *(undefined4 **)(iVar30 + 4) = puVar12 + 2;
        puVar12[2] = iVar30;
        puVar12[3] = piVar1;
        *(undefined4 **)(iVar17 + 0x50) = puVar12 + 2;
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
    pbVar18 = (byte *)(uint)pbVar21[iVar20];
    if ((pbVar18 == (byte *)0x0) || ((byte *)0xf3 < pbVar18)) {
LAB_0c168638:
      FUN_0c14da0e();
      goto LAB_0c16863e;
    }
    pbVar27 = pbVar18;
    if ((byte *)0xb1 < pbVar18) {
      pbVar27 = pbVar18 + 0xf;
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
      pbVar26 = pbVar18 + -0xec;
      goto LAB_0c168696;
    }
    if (unaff_r7[4] < (int)pbVar25) goto LAB_0c168638;
    uVar15 = unaff_r7[4];
    pbVar27 = (byte *)(uVar15 + ((uint)*(byte *)((int)pbVar27 * 4 + 0x2c662e57) - (int)pbVar25));
    if ((int)pbVar14 < (int)pbVar27) {
      uVar15 = 0xfffe;
      if (0xfffe < (int)pbVar27) goto LAB_0c168638;
      bVar33 = true;
      pbVar14 = pbVar27;
    }
    if (pbVar18 < (byte *)0x78) {
      if ((byte *)0x68 < pbVar18) {
        pbVar31 = pbVar18 + -0x69;
        bVar34 = (byte *)0xd < pbVar31;
        bVar32 = pbVar31 == (byte *)0xe;
        pbVar25 = pbVar21;
        pbVar26 = pbVar18;
        switch(pbVar31) {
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
      if ((0xd < ((uint)(pbVar18 + -0x23) & 0xff)) ||
         (-1 < (int)((0x3865U >> ((uint)(pbVar18 + -0x23) & 0xff)) << 0x1f))) goto LAB_0c1686e8;
      goto LAB_0c168758;
    }
    if (pbVar18 == (byte *)0xea) {
      if (bVar33) {
        unaff_r7[0x12] = (int)pbVar14;
      }
      unaff_r7[0x15] = unaff_r7[7];
      goto LAB_0c1685e8;
    }
    if (pbVar18 < (byte *)0xeb) {
      if (((uint)(pbVar18 + 0x18) & 0xff) < 2) {
        if (bVar33) {
          unaff_r7[0x12] = (int)pbVar14;
        }
        unaff_r7[0x15] = unaff_r7[7];
        param_5 = pbVar27;
        iVar30 = sports_control_stop_device();
        if (iVar30 != 0) goto LAB_0c16863e;
        goto LAB_0c1685e8;
      }
    }
    else if (pbVar18 == (byte *)0xeb) {
      if (bVar33) {
        unaff_r7[0x12] = (int)pbVar14;
      }
      unaff_r7[0x15] = unaff_r7[7];
      goto LAB_0c1685e8;
    }
LAB_0c1686e8:
    if (bVar33) {
      unaff_r7[0x12] = (int)pbVar14;
    }
    unaff_r7[0x15] = unaff_r7[7];
  } while( true );
LAB_0c167b24:
  iVar17 = 0;
  unaff_r8 = *(int *)(unaff_r4 + 0x7e);
  iVar30 = *(int *)(unaff_r4 + 0xa0);
  unaff_r9 = unaff_r6 << 4;
  unaff_r10 = unaff_r8 + unaff_r6 * 0x10;
  while( true ) {
    if (iVar30 <= iVar17) {
      param_2 = 0x3f;
      param_1 = unaff_r7 + 0xb;
      goto code_r0x0c167b40;
    }
    pbVar27 = (byte *)(*(int *)(unaff_r4 + 0xa4) + iVar17 * 8);
    iVar20 = *(int *)(pbVar27 + 4);
    if (iVar20 == *(int *)(unaff_r10 + 0xc)) break;
    uVar38 = CONCAT44(iVar20 - 0x54U,iVar30);
    if (iVar20 - 0x54U < 2) goto LAB_0c167bba;
    iVar17 = iVar17 + 1;
  }
  uVar38 = CONCAT44(iVar20,iVar30);
  if ((*(int *)(unaff_r4 + 0x12) == 2) &&
     (uVar38 = CONCAT44(iVar20,iVar30), (int)((uint)*pbVar27 << 0x1c) < 0)) {
    func_0x0c180da0(unaff_r7 + 0xb,0x30);
    uVar13 = FUN_0c14ae6c();
    FUN_0c14abec(unaff_r7 + 0xb,uVar13);
    uVar15 = 1;
    goto LAB_0c167bb2;
  }
  goto LAB_0c167bba;
code_r0x0c167caa:
  iVar22 = uVar29 - 0xb2;
  bVar34 = SBORROW4(iVar22,0xe);
  bVar33 = (int)(uVar29 - 0xc0) < 0;
  bVar32 = iVar22 == 0xe;
  puVar12 = (undefined4 *)register0x00000054;
  switch(iVar22) {
  case 1:
    iVar30 = uVar29 - 0xa3;
    *(int *)(iVar17 + 0x44) = iVar30;
    *(int *)(iVar17 + 0x48) = iVar30;
    *(int *)(iVar17 + 0x4c) = iVar30;
    *(int *)(iVar17 + 0x50) = iVar30;
    *(int *)(iVar17 + 0x54) = iVar30;
    *(int *)(iVar17 + 0x58) = iVar30;
    *(int *)(iVar17 + 0xbc) = iVar30;
    *(int *)(iVar17 + 0xc0) = iVar30;
    *(int *)(iVar17 + 0x1c) = iVar30;
    *(int *)(iVar17 + 0x20) = iVar30;
    *(int *)(iVar17 + 0x18) = iVar30;
    *(int *)(iVar17 + 8) = iVar30;
    *(int *)(iVar17 + 0x2c) = iVar30;
    *(int *)(iVar17 + 0x30) = iVar30;
    *(int *)(iVar17 + 0x5c) = iVar30;
    *(int *)(iVar17 + 0x78) = iVar30;
    *(int *)(iVar17 + 0x88) = iVar30;
    *(int *)(iVar17 + 0x90) = iVar30;
    *(int *)(iVar17 + 0xb4) = iVar30;
    *(int *)(iVar17 + 0xc4) = iVar30;
    *(int *)(iVar17 + 0xcc) = iVar30;
    *(int *)(iVar17 + 0xd0) = iVar30;
    *(int *)(iVar17 + 0xd4) = iVar30;
    *(int *)(iVar17 + 0xd8) = iVar30;
    *(int *)(iVar17 + 0xdc) = iVar30;
    *(int *)(iVar17 + 0xe0) = iVar30;
    return uVar38;
  case 2:
    puVar12 = (undefined4 *)auStack_70;
    uVar29 = *(uint *)(pbVar27 + 0x1c);
    unaff_r4 = (ushort *)&UNK_0c167cb8;
    unaff_r7 = &iStack_60;
    if (uVar29 == 0) {
      return uVar38;
    }
    if (pbVar27[0x28] < 3) {
      return uVar38;
    }
    uVar38 = func_0x0c1d7a44(auStack_5c,&UNK_0c167cb8,*(undefined4 *)(iVar17 + 0xc));
    bVar32 = (int)uVar38 == 0;
    unaff_r5 = pbVar27;
    iVar20 = iVar17;
  case 0:
    if (!bVar32) {
      iVar30 = func_0x0c1c1780(uVar29);
      if (iVar30 == 2) {
        puVar12[1] = 0x1fff;
        puVar12[2] = 0;
        uVar13 = *(undefined4 *)(unaff_r5 + 0x20);
        *puVar12 = 0;
        func_0x0c1d9f40(unaff_r7,uVar29,uVar13,0);
        iVar30 = (unaff_r4[2] + 1) - (uint)*unaff_r4;
        sVar6 = (*unaff_r4 - (short)*unaff_r7 / 2) +
                (short)((int)(short)iVar30 - (iVar30 * 0x10000 >> 0x1f) >> 1);
        *(short *)(unaff_r7 + 3) = sVar6;
        *(short *)(unaff_r7 + 4) = sVar6 + (short)*unaff_r7 + -1;
        iVar30 = (unaff_r4[3] + 1) - (uint)unaff_r4[1];
        sVar6 = (unaff_r4[1] - *(short *)((int)unaff_r7 + 2) / 2) +
                (short)((int)(short)iVar30 - (iVar30 * 0x10000 >> 0x1f) >> 1);
        *(short *)((int)unaff_r7 + 0xe) = sVar6;
        *(short *)((int)unaff_r7 + 0x12) = sVar6 + *(short *)((int)unaff_r7 + 2) + -1;
        func_0x0c1c3e1c(unaff_r7 + 5);
        unaff_r7[6] = *(int *)(unaff_r5 + 0x20);
        iVar30 = *(int *)(unaff_r5 + 0x24);
        *puVar12 = 0;
        unaff_r7[9] = iVar30;
        *(byte *)(unaff_r7 + 0xe) = unaff_r5[0x28];
        uVar38 = func_0x0c1c5d14(iVar20,unaff_r7 + 5,unaff_r7 + 3,*(undefined4 *)(unaff_r5 + 0x1c));
      }
      else {
        iVar30 = func_0x0c1c4020(uVar29,unaff_r7);
        if (iVar30 == 1) {
          uVar13 = func_0x0c1c3df4(unaff_r7 + 5);
          uVar10 = *(ushort *)((int)unaff_r7 + 2);
          *(byte *)((int)unaff_r7 + 0x22) =
               *(byte *)((int)unaff_r7 + 0x22) & 0xf0 | unaff_r5[2] & 0xf;
          unaff_r7[7] = *(int *)(unaff_r5 + 0x24);
          *(ushort *)(unaff_r7 + 8) =
               (ushort)((*(ushort *)(unaff_r5 + 0x28) & 0xff) << 8) |
               *(ushort *)(unaff_r5 + 0x28) >> 8;
          if (unaff_r5[0x2a] == 0) {
            iVar30 = (unaff_r4[2] + 1) - (uint)*unaff_r4;
            sVar6 = (*unaff_r4 - (ushort)((uint)(*unaff_r7 << 0xb) >> 0x16)) +
                    (short)((int)(short)iVar30 - (iVar30 * 0x10000 >> 0x1f) >> 1);
            iVar30 = (unaff_r4[3] + 1) - (uint)unaff_r4[1];
            sVar7 = (unaff_r4[1] - (uVar10 >> 6)) +
                    (short)((int)(short)iVar30 - (iVar30 * 0x10000 >> 0x1f) >> 1);
            *(short *)(unaff_r7 + 3) = sVar6;
            *(short *)((int)unaff_r7 + 0xe) = sVar7;
            *(ushort *)(unaff_r7 + 4) = sVar6 + ((ushort)((uint)(*unaff_r7 << 0xb) >> 0x15) - 1);
            *(ushort *)((int)unaff_r7 + 0x12) = sVar7 + ((uVar10 >> 5) - 1);
            uVar38 = func_0x0c1c6378(iVar20,unaff_r7 + 5,unaff_r7 + 3,
                                     *(undefined4 *)(unaff_r5 + 0x1c));
          }
          else {
            uVar5 = unaff_r4[1];
            iVar30 = (((uint)uVar10 << 0x10) >> 0x15) - 1;
            uVar38 = CONCAT44(iVar30,uVar13);
            *(ushort *)((int)unaff_r7 + 0xe) = uVar5;
            iVar30 = iVar30 + (short)uVar5;
            while (*(short *)((int)unaff_r7 + 0x12) = (short)iVar30,
                  *(short *)((int)unaff_r7 + 0xe) <= (short)unaff_r4[3]) {
              uVar29 = (uint)(short)*unaff_r4;
              *(ushort *)(unaff_r7 + 3) = *unaff_r4;
              uVar15 = ((uint)(*unaff_r7 << 0xb) >> 0x15) - 1;
              while (*(short *)(unaff_r7 + 4) = (short)uVar29 + (short)uVar15,
                    (short)unaff_r7[3] <= (short)unaff_r4[2]) {
                uVar38 = func_0x0c1c6378(iVar20,unaff_r7 + 5,unaff_r7 + 3,
                                         *(undefined4 *)(unaff_r5 + 0x1c));
                uVar29 = (uint)(*unaff_r7 << 0xb) >> 0x15;
                *(ushort *)(unaff_r7 + 3) =
                     (short)unaff_r7[3] + (ushort)((uint)(*unaff_r7 << 0xb) >> 0x15);
                uVar15 = (uint)*(ushort *)(unaff_r7 + 4);
              }
              *(ushort *)((int)unaff_r7 + 0xe) =
                   *(short *)((int)unaff_r7 + 0xe) + (*(ushort *)((int)unaff_r7 + 2) >> 5);
              iVar30 = (((uint)*(ushort *)((int)unaff_r7 + 2) << 0x10) >> 0x15) +
                       (uint)*(ushort *)((int)unaff_r7 + 0x12);
            }
          }
        }
        else {
          *puVar12 = 0x2c6817ed;
          uVar38 = func_0x0c1d97ec(2,0x2c68531e,0x9a,0x2c689251);
        }
      }
    }
    return uVar38;
  case 3:
  case 4:
  case 5:
  case 6:
  case 8:
  case 9:
    if (iVar22 * 0x10000000 < 0) {
      iVar30 = 0x17;
    }
    else {
      iVar30 = 0xc;
    }
    uVar15 = iVar30 + 1;
    goto code_r0x0c1e7d20;
  case 7:
    unaff_r4 = (ushort *)(int)(short)((short)uVar38 + 0xfU & 0xfff0);
    uVar38 = func_0x0c1c13f8(&UNK_0c167cb8);
    unaff_r5 = pbVar27;
  case 10:
  case 0xb:
  case 0xc:
    return (ulonglong)
           (uint)(((int)((int)unaff_r4 * (int)unaff_r5 * (uint)uVar38) >> 3) + 0xc0 +
                 (0 << ((uint)uVar38 & 0xff)) * 4);
  case 0xd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe:
    while (!bVar32 && bVar33 == bVar34) {
      unaff_s16 = unaff_s16 - fVar35;
      unaff_r5 = unaff_r5 + 1;
      bVar33 = unaff_s16 < fVar36;
      bVar34 = NAN(unaff_s16) || NAN(fVar36);
      bVar32 = unaff_s16 == fVar36;
    }
    iVar30 = func_0x0c4865bc(iVar17,pbVar27,0x40000000,0x3f847ae1);
    if (iVar30 == 0) {
      uVar15 = (*(byte *)((int)unaff_r4 + 0x11) & 4) * 4 +
               ((int)((uint)*(byte *)((int)unaff_r4 + 0x11) << 0x1d) >> 0x1f) * -6 + 0xb +
               (int)unaff_r5 * 0xe & 0xffff;
    }
    else {
      uVar15 = 0x41;
    }
code_r0x0c1e7d20:
    return (ulonglong)(uVar15 << 2) & 0xffffffff0000ffff;
  }
  goto LAB_0c167a20;
code_r0x0c167f7c:
  iVar17 = *(int *)(unaff_r4 + 0xa8) + 1;
  *(int *)(unaff_r4 + 0xa8) = iVar17;
  iVar22 = *(int *)(iVar20 + 1);
  if ((iVar22 < 0) || (iVar17 = *(int *)(unaff_r4 + 0x96), iVar17 <= iVar22)) goto code_r0x0c167f98;
  iVar22 = iVar22 * 0x14;
  iVar17 = *(int *)(unaff_r4 + 0x92);
  uVar38 = sport_status_handle(unaff_r7 + 0x11,*(undefined4 *)(iVar17 + iVar22 + 4),0x6e,0xffffffff)
  ;
  if ((int)uVar38 != 0) {
    *(int *)(iVar17 + iVar22) = *(int *)(iVar17 + iVar22) + -1;
    fVar35 = extraout_s14_03;
    fVar36 = extraout_s15_03;
    goto LAB_0c167a20;
  }
LAB_0c167c04:
  uVar38 = func_0x0c180d66(unaff_r7 + 0xb,iVar20,uVar15);
  fVar35 = extraout_s14_01;
  fVar36 = extraout_s15_01;
  goto LAB_0c167a20;
code_r0x0c167f98:
  uVar13 = 0x7b15;
LAB_0c16774e:
  do {
    func_0x0c064b8a(0x2c65dea0,uVar13,0);
    do {
      iVar22 = *(int *)(unaff_r4 + 0x66);
      iVar20 = iVar22 + iVar17 * 8;
      iVar30 = *(int *)(iVar20 + 4);
      bVar33 = iVar30 < 0;
      if (bVar33) {
        iVar30 = *(int *)(iVar22 + iVar17 * 8);
      }
      iVar17 = iVar17 + 1;
      if (bVar33) {
        iVar22 = *(int *)(iVar22 + iVar30 * 8 + 4);
      }
      if (bVar33) {
        *(int *)(iVar20 + 4) = iVar22;
      }
    } while (iVar17 < *(int *)(unaff_r4 + 100));
    for (iVar30 = 0; iVar30 < *(int *)(unaff_r4 + 0x3e); iVar30 = iVar30 + 1) {
      iVar17 = *(int *)(unaff_r4 + 0x3a) + iVar30 * 0x10;
      if ((*(int *)(iVar17 + 8) < 0) && (1 < *(int *)(iVar17 + 4))) {
        *(undefined4 *)(iVar17 + 8) =
             *(undefined4 *)
              (*(int *)(unaff_r4 + 0x66) +
               *(int *)(*(int *)(unaff_r4 + 0x66) + *(int *)(iVar17 + 4) * 8) * 8 + 4);
      }
    }
    iVar17 = *(int *)(unaff_r4 + 0x22);
    if (iVar17 == 0) {
LAB_0c1679d8:
      iVar30 = *(int *)(unaff_r4 + 0xca);
      if (iVar30 != 0) {
        for (pbVar27 = (byte *)0x0; (int)pbVar27 < *(int *)(unaff_r4 + 0x7a); pbVar27 = pbVar27 + 1)
        {
          param_9 = (byte *)0x0;
          iVar17 = *(int *)(unaff_r4 + 0x7e) + (int)pbVar27 * 0x10;
          param_8 = (byte *)(((uint)*(byte *)(iVar17 + 4) << 0x1e) >> 0x1f);
          param_7 = ((uint)*(byte *)(iVar17 + 4) << 0x1d) >> 0x1f;
          param_6 = *(int *)(iVar17 + 0xc);
          param_5 = pbVar27;
          iVar17 = handle_sport_stop();
          if (iVar17 < 0) goto LAB_0c167a54;
        }
        for (iVar20 = 0; iVar17 = *(int *)(iVar30 + 0x20), iVar20 < iVar17; iVar20 = iVar20 + 1) {
          iVar17 = *(int *)(iVar30 + 0x1c) + iVar20 * 0x14;
          if (*(char *)(iVar17 + 8) == '\0') {
            iVar22 = 0;
            while( true ) {
              if (*(int *)(unaff_r4 + 0xa0) <= iVar22) {
                FUN_0c14d1fa();
                goto LAB_0c167a54;
              }
              if (*(int *)(iVar17 + 0xc) == *(int *)(*(int *)(unaff_r4 + 0xa4) + iVar22 * 8 + 4))
              break;
              iVar22 = iVar22 + 1;
            }
            *(int *)(*(int *)(iVar30 + 0x1c) + iVar20 * 0x14) = iVar22;
          }
        }
      }
      puVar28 = *(ushort **)(unaff_r4 + 10);
      puVar24 = *(ushort **)(*(ushort **)(unaff_r4 + 10) + 2);
      while( true ) {
        if (puVar28 == unaff_r4 + 8) {
          iVar30 = *(int *)(unaff_r4 + 0x80);
          unaff_r7[6] = iVar30;
          unaff_r7[0x11] = iVar30;
          iVar30 = *(int *)(unaff_r4 + 0x82);
          unaff_r7[5] = iVar30;
          unaff_r7[0x12] = iVar30;
          unaff_r6 = 0;
          uVar38 = FUN_0c14adb0();
          fVar35 = extraout_s14;
          fVar36 = extraout_s15;
          goto LAB_0c167a0c;
        }
        iVar20 = *(int *)(puVar28 + -8);
        uVar37 = media_main_sport_on_destroy();
        iVar30 = (int)((ulonglong)uVar37 >> 0x20);
        if (iVar30 == 6) goto LAB_0c167a54;
        if (iVar20 < 0) break;
        iVar17 = *(int *)(unaff_r4 + 0x9a);
        *(int *)(iVar17 + iVar20 * 8) = (int)uVar37;
        *(int *)(iVar17 + iVar20 * 8 + 4) = iVar30;
        puVar28 = puVar24;
        puVar24 = *(ushort **)(puVar24 + 2);
      }
      uVar13 = 0x8166;
      goto LAB_0c16774e;
    }
    if ((*(int *)(unaff_r4 + 0x10) == 0) && (-1 < (int)((uint)(byte)unaff_r4[0x37] << 0x1f))) {
      uVar13 = show_main_list();
      *(undefined4 *)(unaff_r4 + 0x48) = uVar13;
      if (*(int *)(unaff_r4 + 0x1e) != 0) {
        uVar13 = show_main_list();
        *(undefined4 *)(unaff_r4 + 0x4a) = uVar13;
      }
    }
    iVar30 = *(int *)(unaff_r4 + 0x26);
    if (iVar30 != 0) {
      if (*(int *)(unaff_r4 + 0x54) < 0) {
        uVar13 = on_destroy();
        *(undefined4 *)(unaff_r4 + 0x54) = uVar13;
      }
      if (*(int *)(unaff_r4 + 0x56) < 0) {
        uVar13 = show_main_list();
        *(undefined4 *)(unaff_r4 + 0x56) = uVar13;
      }
      if ((*(int *)(unaff_r4 + 0x30) != 0) && (*(int *)(unaff_r4 + 0x58) < 0)) {
        uVar13 = show_main_list();
        *(undefined4 *)(unaff_r4 + 0x58) = uVar13;
      }
      if ((*(int *)(unaff_r4 + 0x18) != 0) && (*(int *)(unaff_r4 + 0x5a) < 0)) {
        uVar13 = show_main_list();
        *(undefined4 *)(unaff_r4 + 0x5a) = uVar13;
      }
    }
    iVar20 = *(int *)(unaff_r4 + 0x24);
    if ((((iVar20 != 0) && (on_destroy(), *(int *)(unaff_r4 + 0x1e) != 0)) &&
        (-1 < (int)((uint)(byte)unaff_r4[0x37] << 0x1f))) && (*(int *)(unaff_r4 + 0x4e) < 0)) {
      iVar17 = *(int *)(*(int *)(unaff_r4 + 0x66) + 0xc);
      while (-1 < iVar17) {
        iVar22 = *(int *)(unaff_r4 + 0x3a) + iVar17 * 0x10;
        if (*(int *)(iVar22 + 4) != 1) break;
        if (*(int *)(*(int *)(unaff_r4 + 0x3a) + iVar17 * 0x10) == 0x4f) goto LAB_0c16772c;
        iVar17 = *(int *)(iVar22 + 8);
      }
      iVar17 = show_main_list();
      if (-1 < iVar17) {
        *(undefined4 *)(*(int *)(unaff_r4 + 0x3a) + iVar17 * 0x10 + 8) =
             *(undefined4 *)(*(int *)(unaff_r4 + 0x66) + 0xc);
        *(int *)(*(int *)(unaff_r4 + 0x66) + 0xc) = iVar17;
        *(undefined4 *)(*(int *)(unaff_r4 + 0x3a) + iVar17 * 0x10 + 4) = 1;
        iVar22 = *(int *)(unaff_r4 + 0x3a) + iVar17 * 0x10;
        *(byte *)(iVar22 + 0xc) = *(byte *)(iVar22 + 0xc) | 2;
        *(int *)(unaff_r4 + 0x4e) = iVar17;
      }
    }
LAB_0c16772c:
    iVar17 = *(int *)(unaff_r4 + 0x16);
    if ((iVar17 != 0) && (*(int *)(unaff_r4 + 0x38) != 0)) {
      heartrate_measure_disable();
    }
    puVar28 = unaff_r4;
    if ((*(int *)(unaff_r4 + 0x10) != 0) || (iVar17 = *(int *)(unaff_r4 + 0xa0), iVar17 == 0)) {
      while( true ) {
        iVar22 = *(int *)(puVar28 + 6);
        puVar28 = *(ushort **)(puVar28 + 2);
        if (puVar28 == (ushort *)0x0) break;
        if ((iVar30 == 0) && (iVar30 = *(int *)(puVar28 + 0x26), iVar30 != 0)) {
          if (*(int *)(puVar28 + 0x54) < 0) {
            uVar13 = on_destroy();
            *(undefined4 *)(puVar28 + 0x54) = uVar13;
          }
          if (*(int *)(puVar28 + 0x56) < 0) {
            uVar13 = show_main_list();
            *(undefined4 *)(puVar28 + 0x56) = uVar13;
          }
          if ((*(int *)(puVar28 + 0x30) != 0) && (*(int *)(puVar28 + 0x58) < 0)) {
            uVar13 = show_main_list();
            *(undefined4 *)(puVar28 + 0x58) = uVar13;
          }
          if ((*(int *)(puVar28 + 0x18) != 0) && (*(int *)(puVar28 + 0x5a) < 0)) {
            uVar13 = show_main_list();
            *(undefined4 *)(puVar28 + 0x5a) = uVar13;
          }
          iVar30 = 1;
        }
        if ((iVar20 == 0) && (iVar20 = *(int *)(puVar28 + 0x24), iVar20 != 0)) {
          on_destroy();
          iVar20 = 1;
        }
        if ((*(int *)(puVar28 + 0x16) != 0) && (*(int *)(puVar28 + 0x38) != 0)) {
          heartrate_measure_disable();
        }
        iVar17 = *(int *)(*(int *)(puVar28 + 0x66) + iVar22 * 8 + 4);
        while (-1 < iVar17) {
          iVar22 = *(int *)(puVar28 + 0x3a);
          iVar19 = iVar22 + iVar17 * 0x10;
          uVar15 = *(byte *)(iVar19 + 0xc) | 4;
          *(char *)(iVar19 + 0xc) = (char)uVar15;
          param_10 = (byte *)((uVar15 << 0x19) >> 0x1c);
          param_9 = (byte *)(((uint)*(byte *)(iVar19 + 0xc) << 0x1e) >> 0x1f);
          param_8 = (byte *)(*(byte *)(iVar19 + 0xc) & 1);
          param_7 = *(uint *)(iVar22 + iVar17 * 0x10);
          param_5 = (byte *)0x0;
          param_6 = iVar17;
          screen_on_timer_timeout_handler();
          iVar17 = *(int *)(iVar19 + 8);
        }
        iVar22 = 0;
        if (iVar17 == -2) {
          for (; iVar22 < *(int *)(puVar28 + 0x3e); iVar22 = iVar22 + 1) {
            iVar19 = *(int *)(puVar28 + 0x3a);
            iVar17 = *(int *)(iVar19 + iVar22 * 0x10 + 4);
            unaff_r7[6] = iVar22 << 4;
            unaff_r7[7] = iVar19;
            if (iVar17 == 0) {
              uVar37 = sports_stats_start();
              pbVar27 = (byte *)((ulonglong)uVar37 >> 0x20);
              if ((int)uVar37 != 0) {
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
            uVar15 = *(uint *)(*(int *)(puVar28 + 0x40) + iVar22 * 0x10);
            if (uVar15 != 0) {
              param_8 = (byte *)0x0;
              param_9 = (byte *)0x0;
              param_10 = (byte *)0x0;
              param_5 = (byte *)0x1;
              param_6 = iVar22;
              param_7 = uVar15;
              screen_on_timer_timeout_handler();
            }
          }
          for (iVar17 = 0; iVar17 < *(int *)(puVar28 + 0x3e); iVar17 = iVar17 + 1) {
            pbVar27 = *(byte **)(*(int *)(puVar28 + 0x3a) + iVar17 * 0x10 + 4);
            if (((pbVar27 == (byte *)0x0) &&
                (uVar15 = *(uint *)(*(int *)(puVar28 + 0x3a) + iVar17 * 0x10), uVar15 != 0x53)) &&
               (uVar15 != 0)) {
              param_5 = pbVar27;
              param_6 = iVar17;
              param_7 = uVar15;
              param_8 = pbVar27;
              param_9 = pbVar27;
              param_10 = pbVar27;
              screen_on_timer_timeout_handler();
            }
          }
        }
        iVar17 = *(int *)(puVar28 + 0x10);
        if (iVar17 != 0) {
          for (iVar22 = 0; iVar17 = *(int *)(puVar28 + 0xa0), iVar22 < iVar17; iVar22 = iVar22 + 1)
          {
            iVar17 = *(int *)(puVar28 + 0xa4);
            param_10 = (byte *)(uint)(*(byte *)(iVar17 + iVar22 * 8) >> 4);
            param_9 = (byte *)(((uint)*(byte *)(iVar17 + iVar22 * 8) << 0x1c) >> 0x1f);
            param_8 = (byte *)(((uint)*(byte *)(iVar17 + iVar22 * 8) << 0x1d) >> 0x1f);
            param_7 = *(uint *)(iVar17 + iVar22 * 8 + 4);
            param_5 = (byte *)(((uint)*(byte *)(iVar17 + iVar22 * 8) << 0x1e) >> 0x1f);
            param_6 = iVar22;
            screen_on_timer_timeout_handler();
          }
        }
      }
      goto LAB_0c1679d8;
    }
    uVar13 = 0x7883;
  } while( true );
code_r0x0c168520:
  iVar22 = sport_status_handle(unaff_r7 + 0x11,unaff_r7[2],unaff_r7[4],0xffffffff);
  if (iVar22 != 0) {
    *(int *)(unaff_r4 + 0xa8) = *(int *)(unaff_r4 + 0xa8) + 1;
    bt_status_handler();
    iVar30 = unaff_r7[0x17];
    bt_status_handler();
    func_0x0c180da0(unaff_r7 + 0xb,(char)unaff_r7[4]);
    uVar38 = FUN_0c14abec(unaff_r7 + 0xb,iVar30);
    fVar35 = extraout_s14_08;
    fVar36 = extraout_s15_08;
    if ((iVar17 != -1) && (unaff_r7[7] != iVar17)) {
      *(int *)(unaff_r4 + 0xae) = *(int *)(unaff_r4 + 0xae) + 1;
      func_0x0c180da0(unaff_r7 + 0xb,0xc0);
      uVar38 = FUN_0c14abec(unaff_r7 + 0xb,iVar17);
      unaff_r7[7] = iVar17;
      fVar35 = extraout_s14_09;
      fVar36 = extraout_s15_09;
    }
    iVar30 = unaff_r7[3];
    goto LAB_0c167a20;
  }
  goto LAB_0c167c04;
code_r0x0c1e88e6:
  cVar11 = func_0x0c1e6d2c(pbVar14,uVar15,*(byte *)((int)unaff_r4 + -3));
  *(char *)unaff_r7[6] = cVar11 + *(char *)(unaff_r7[0xc] + -3);
  cVar11 = func_0x0c1e6d2c(extraout_s15_11,extraout_s13_00,extraout_s11_00);
  iVar30 = unaff_r7[6];
  *(char *)(iVar30 + 1) = cVar11 + (char)unaff_r7[0xb];
  unaff_r7[0xb] = iVar30;
  iVar30 = func_0x0c1e6d2c(extraout_s14_11,extraout_s12_00,extraout_s10_00);
  pbVar14 = (byte *)(iVar30 + unaff_r7[10]);
code_r0x0c1e8944:
  pbVar25 = (byte *)unaff_r7[0xb];
  pbVar25[2] = (byte)pbVar14;
  pbVar26 = pbVar18;
code_r0x0c1e88a8:
  pbVar18 = (byte *)unaff_r7[0xc];
code_r0x0c1e88aa:
  unaff_r7[0xc] = (int)(pbVar18 + 3);
  unaff_r4 = (ushort *)((int)unaff_r4 + 3);
  if (&UNK_0c16870f < unaff_r5 + 2) {
code_r0x0c1e878c:
    iVar30 = (int)unaff_r5 - unaff_r7[0xd];
    for (; unaff_r5 != &UNK_0c168710; unaff_r5 = unaff_r5 + 1) {
      bVar2 = *(byte *)((int)puVar28 + iVar30);
      bVar8 = *(byte *)((int)puVar28 + (int)unaff_r5);
      bVar9 = pbVar26[iVar30];
      unaff_r7[0xd] = (uint)unaff_r5[iVar20];
      cVar11 = func_0x0c1e6d2c(bVar9,bVar8,bVar2);
      iVar30 = iVar30 + 1;
      pbVar26[(int)unaff_r5] = cVar11 + (char)unaff_r7[0xd];
    }
code_r0x0c1e85ee:
    unaff_r4 = (ushort *)unaff_r7[7];
    unaff_r7[8] = unaff_r7[8] + 1;
    pbVar25 = pbVar26 + 0xc168710;
    iVar20 = iVar20 + unaff_r7[9];
    if (unaff_r7[8] == unaff_r7[3]) {
      uVar15 = 0;
code_r0x0c1e85f8:
      return (ulonglong)uVar15;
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
      for (pbVar14 = (byte *)0x0; pbVar27 != pbVar14; pbVar14 = pbVar14 + 1) {
        pbVar25[(int)pbVar14] = pbVar14[iVar20];
      }
      pbVar18 = pbVar26 + 0xc16870f;
      for (; pbVar26 = pbVar25, pbVar14 < &UNK_0c168710; pbVar14 = pbVar14 + 1) {
        pbVar18 = pbVar18 + 1;
        pbVar25[(int)pbVar14] = pbVar14[iVar20] + *pbVar18;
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
        for (pbVar14 = (byte *)0x0; pbVar27 != pbVar14; pbVar14 = pbVar14 + 1) {
          pbVar25[(int)pbVar14] = pbVar14[iVar20];
        }
        pbVar18 = pbVar26 + 0xc16870f;
        for (; pbVar26 = pbVar25, pbVar14 < &UNK_0c168710; pbVar14 = pbVar14 + 1) {
          pbVar18 = pbVar18 + 1;
          pbVar25[(int)pbVar14] = pbVar14[iVar20] + (*pbVar18 >> 1);
        }
      }
      else {
        for (pbVar21 = (byte *)0x0; pbVar27 != pbVar21; pbVar21 = pbVar21 + 1) {
          pbVar25[(int)pbVar21] = pbVar21[iVar20] + (*(byte *)((int)unaff_r4 + (int)pbVar21) >> 1);
        }
        pbVar14 = pbVar26 + 0xc16870f;
        for (; pbVar26 = pbVar25, pbVar21 < &UNK_0c168710; pbVar21 = pbVar21 + 1) {
          pbVar18 = (byte *)(uint)*(byte *)((int)unaff_r4 + (int)pbVar21);
          pbVar14 = pbVar14 + 1;
          uVar15 = (uint)*pbVar14;
          puVar28 = unaff_r4;
code_r0x0c1e86e8:
          pbVar25 = pbVar26;
          unaff_r4 = puVar28;
          pbVar25[(int)pbVar21] = pbVar21[iVar20] + (char)((uint)(pbVar18 + uVar15) >> 1);
        }
      }
      goto code_r0x0c1e85ee;
    case 4:
      goto code_r0x0c1e870a;
    default:
      uVar15 = 0x24;
      goto code_r0x0c1e85f8;
    }
  }
  uVar15 = (uint)*(byte *)unaff_r4;
  pbVar14 = (byte *)(uint)*pbVar25;
  unaff_r7[0xb] = (uint)*(byte *)(unaff_r7[0xc] + -2);
  unaff_r7[6] = (int)(pbVar25 + 3);
  unaff_r5 = unaff_r5 + 3;
  unaff_r7[10] = (uint)*(byte *)(unaff_r7[0xc] + -1);
  pbVar18 = pbVar26;
  goto code_r0x0c1e88e6;
code_r0x0c1e870a:
  if (unaff_r4 != (ushort *)0x0) goto code_r0x0c1e87ba;
  for (pbVar14 = (byte *)0x0; pbVar27 != pbVar14; pbVar14 = pbVar14 + 1) {
    pbVar25[(int)pbVar14] = pbVar14[iVar20];
  }
  pbVar18 = pbVar26 + 0xc16870f;
  for (; pbVar26 = pbVar25, pbVar14 < &UNK_0c168710; pbVar14 = pbVar14 + 1) {
    pbVar18 = pbVar18 + 1;
    pbVar25[(int)pbVar14] = pbVar14[iVar20] + *pbVar18;
  }
  goto code_r0x0c1e85ee;
code_r0x0c1e87ba:
  iVar30 = 0;
  while (unaff_r7[0xd] = iVar30, pbVar27 != (byte *)unaff_r7[0xd]) {
    iVar30 = unaff_r7[0xd];
    pbVar25[iVar30] = *(char *)(iVar20 + unaff_r7[0xd]) + *(byte *)((int)unaff_r4 + unaff_r7[0xd]);
    iVar30 = iVar30 + 1;
  }
  puVar28 = unaff_r4;
  pbVar18 = pbVar25;
  if ((byte *)0x3 < pbVar27) {
code_r0x0c1e8758:
    unaff_r7[0xb] = (int)(pbVar27 + iVar20);
    unaff_r7[0xc] = (int)((int)puVar28 + (int)pbVar27);
    unaff_r7[10] = (int)pbVar18;
    puVar24 = puVar28;
    pbVar14 = pbVar27 + (int)pbVar18;
    unaff_r5 = pbVar27;
    while( true ) {
      unaff_r7[0xb] = unaff_r7[0xb] + 4;
      unaff_r7[10] = unaff_r7[10] + 4;
      unaff_r7[0xc] = unaff_r7[0xc] + 4;
      pbVar26 = pbVar18;
      if (&UNK_0c16870f < unaff_r5 + 3) break;
      unaff_r7[1] = (int)(puVar24 + 2);
      unaff_r5 = unaff_r5 + 4;
      unaff_r7[6] = (uint)*(byte *)(unaff_r7[0xb] + -3);
      unaff_r7[5] = (uint)*(byte *)(unaff_r7[0xb] + -2);
      unaff_r7[4] = (uint)*(byte *)(unaff_r7[0xb] + -1);
      cVar11 = func_0x0c1e6d2c(*(undefined1 *)(unaff_r7[10] + -4),
                               *(undefined1 *)(unaff_r7[0xc] + -4),(byte)*puVar24);
      *pbVar14 = cVar11 + *(char *)(unaff_r7[0xb] + -4);
      cVar11 = func_0x0c1e6d2c(extraout_s15_10,extraout_s12,extraout_s9);
      pbVar14[1] = cVar11 + (char)unaff_r7[6];
      cVar11 = func_0x0c1e6d2c(extraout_s14_10,extraout_s11,extraout_s8);
      pbVar14[2] = cVar11 + (char)unaff_r7[5];
      cVar11 = func_0x0c1e6d2c(extraout_s13,extraout_s10,extraout_s7);
      pbVar14[3] = cVar11 + (char)unaff_r7[4];
      puVar24 = (ushort *)unaff_r7[1];
      pbVar14 = pbVar14 + 4;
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
        bVar34 = pbVar21 < &UNK_0c168711;
        bVar32 = pbVar21 == &UNK_0c168710;
        unaff_r5 = pbVar25 + 2;
code_r0x0c1e8960:
        unaff_r4 = unaff_r4 + 1;
        if (!bVar34 || bVar32) break;
        pbVar18 = (byte *)unaff_r7[10];
code_r0x0c1e897a:
        pbVar25 = unaff_r5;
        unaff_r7[6] = (int)pbVar21;
        uVar10 = *unaff_r4;
        unaff_r7[0xc] = (uint)pbVar18[(int)pbVar21];
        unaff_r7[0xb] = (uint)pbVar21[iVar20];
        cVar11 = func_0x0c1e6d2c(pbVar25[-2],(byte)uVar10,(byte)unaff_r4[-1],
                                 *(byte *)((int)unaff_r4 + -1));
        *pbVar25 = cVar11 + (char)unaff_r7[0xc];
        cVar11 = func_0x0c1e6d2c(extraout_s15_12,extraout_s14_12,extraout_s13_01);
        iVar30 = unaff_r7[6];
        pbVar25[1] = cVar11 + (char)unaff_r7[0xb];
        pbVar21 = (byte *)(iVar30 + 2);
      }
      unaff_r5 = (byte *)unaff_r7[2];
    }
    goto code_r0x0c1e878c;
  }
  unaff_r7[0xc] = iVar20 + 3;
  unaff_r5 = pbVar27;
  pbVar26 = pbVar25;
  goto code_r0x0c1e88a8;
}


