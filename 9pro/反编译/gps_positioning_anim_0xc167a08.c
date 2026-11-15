// gps_positioning_anim @ 0xc167a08  (thumb)

/* WARNING: Instruction at (ram,0x0c1e88fc) overlaps instruction at (ram,0x0c1e88fa)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c1e7dc6) */
/* WARNING: Removing unreachable block (ram,0x0c1e8970) */
/* WARNING: Removing unreachable block (ram,0x0c1e7d8e) */
/* WARNING: Removing unreachable block (ram,0x0c1e7dd8) */
/* WARNING: Removing unreachable block (ram,0x0c1e7dce) */

ulonglong gps_positioning_anim(void)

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
  byte *pbVar13;
  undefined4 uVar14;
  int iVar15;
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
  int iVar30;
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
  byte *in_stack_00000000;
  int in_stack_00000004;
  uint in_stack_00000008;
  byte *in_stack_0000000c;
  byte *in_stack_00000010;
  byte *in_stack_00000014;
  undefined1 auStack_70 [16];
  int iStack_60;
  undefined1 auStack_5c [64];
  
code_r0x0c167a08:
  uVar38 = FUN_0c14adb0();
  fVar35 = extraout_s14;
  fVar36 = extraout_s15;
  for (; unaff_r6 < *(int *)(unaff_r4 + 0x7a); unaff_r6 = unaff_r6 + 1) {
    iVar20 = *(int *)(unaff_r4 + 0x7e);
    iVar30 = *(int *)(unaff_r4 + 0xa0);
    iVar22 = iVar20 + unaff_r6 * 0x10;
    for (iVar16 = 0; iVar16 < iVar30; iVar16 = iVar16 + 1) {
      pbVar27 = (byte *)(*(int *)(unaff_r4 + 0xa4) + iVar16 * 8);
      iVar19 = *(int *)(pbVar27 + 4);
      if (iVar19 == *(int *)(iVar22 + 0xc)) {
        uVar38 = CONCAT44(iVar19,iVar30);
        if ((*(int *)(unaff_r4 + 0x12) != 2) ||
           (uVar38 = CONCAT44(iVar19,iVar30), -1 < (int)((uint)*pbVar27 << 0x1c)))
        goto LAB_0c167bba;
        func_0x0c180da0(unaff_r7 + 0xb,0x30);
        uVar14 = FUN_0c14ae6c();
        FUN_0c14abec(unaff_r7 + 0xb,uVar14);
        uVar18 = 1;
        goto LAB_0c167bb2;
      }
      uVar38 = CONCAT44(iVar19 - 0x54U,iVar30);
      if (iVar19 - 0x54U < 2) goto LAB_0c167bba;
    }
    func_0x0c180da0(unaff_r7 + 0xb,0x3f);
    uVar14 = FUN_0c14ae6c();
    FUN_0c14abec(unaff_r7 + 0xb,uVar14);
    uVar18 = (((uint)*(byte *)(iVar22 + 4) << 0x1e) >> 0x1f) << 7;
    if (-1 < *(int *)(iVar20 + unaff_r6 * 0x10)) {
      uVar18 = uVar18 | 0x40;
    }
LAB_0c167bb2:
    uVar38 = func_0x0c180da0(unaff_r7 + 0xb,uVar18);
    fVar35 = extraout_s14_00;
    fVar36 = extraout_s15_00;
LAB_0c167bba:
  }
  iVar30 = 0;
  unaff_r7[7] = *(int *)(unaff_r4 + 0xb8);
LAB_0c167a20:
  pbVar27 = (byte *)(uVar38 >> 0x20);
  iVar16 = (int)uVar38;
  if (iVar30 < unaff_r7[5]) {
    uVar29 = (uint)*(byte *)(unaff_r7[6] + iVar30);
    iVar20 = unaff_r7[6] + iVar30;
    uVar18 = (uint)*(byte *)(uVar29 * 4 + 0x2c662e55);
    iVar30 = uVar18 + iVar30;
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
        uVar38 = func_0x0c180d66(unaff_r7 + 0xb,iVar20,uVar18);
        if (iVar30 < unaff_r7[5]) {
          in_stack_00000000 = (byte *)(unaff_r7 + 10);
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
        if (((iVar30 <= unaff_r7[5]) && (iVar16 = unaff_r7[10], -1 < iVar16)) &&
           (unaff_r7[7] != iVar16)) {
LAB_0c16800a:
          *(int *)(unaff_r4 + 0xae) = *(int *)(unaff_r4 + 0xae) + 1;
          func_0x0c180da0(unaff_r7 + 0xb,0xc0);
          uVar38 = FUN_0c14abec(unaff_r7 + 0xb,iVar16);
          fVar35 = extraout_s14_05;
          fVar36 = extraout_s15_05;
LAB_0c168028:
          unaff_r7[7] = iVar16;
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
          in_stack_00000000 = (byte *)0xffffffff;
          iVar16 = 0xe;
          iVar22 = sport_status_handle(unaff_r7 + 0x11,iVar30,0x6a69);
          if (iVar22 == 0) goto LAB_0c167c04;
          iVar22 = unaff_r7[0x17];
          if ((-1 < iVar22) && (iVar16 = *(int *)(unaff_r4 + 0x96), iVar22 < iVar16)) {
            iVar16 = unaff_r7[0x14];
            unaff_r7[4] = unaff_r7[0x15];
            unaff_r7[3] = unaff_r7[0x13];
            do {
              iVar19 = 0x14;
              do {
                for (iVar15 = *(int *)(iVar22 * 0x14 + *(int *)(unaff_r4 + 0x92) + 4);
                    (cVar11 = *(char *)(*(int *)(unaff_r4 + 0x80) + iVar15), cVar11 == -0x4c ||
                    (cVar11 == -0x40)); iVar15 = iVar15 + 5) {
                }
                if (cVar11 != 'k') break;
                iVar19 = iVar19 + -1;
                iVar22 = *(int *)(*(int *)(unaff_r4 + 0x80) + iVar15 + 1);
              } while (iVar19 != 0);
              in_stack_00000000 = (byte *)0xe;
              in_stack_00000004 = -1;
              unaff_r7[2] = iVar15;
              iVar22 = sport_status_handle(unaff_r7 + 0x11,iVar15,0x11,unaff_r7[4]);
              if (iVar22 == 0) goto code_r0x0c168520;
              iVar22 = unaff_r7[0x17];
            } while( true );
          }
          uVar14 = 0x7bc0;
          goto LAB_0c16774e;
        }
        if (uVar29 != 0x16) goto LAB_0c167c04;
        in_stack_00000000 = (byte *)0xffffffff;
        iVar16 = sport_status_handle(unaff_r7 + 0x11,iVar30,0x3d49,0xe);
        if (iVar16 == 0) goto LAB_0c167c04;
        uVar38 = func_0x0c180da0(unaff_r7 + 0xb,(char)unaff_r7[0x15]);
        iVar30 = unaff_r7[0x13];
        iVar16 = unaff_r7[0x14];
        fVar35 = extraout_s14_04;
        fVar36 = extraout_s15_04;
        if (iVar16 != -1) {
          if (iVar16 != unaff_r7[7]) goto LAB_0c16800a;
          goto LAB_0c168028;
        }
      }
      else {
        if ((1 << (uVar29 - 0x23 & 0xff) & 0x3065U) != 0) goto LAB_0c168036;
        if (uVar29 == 0x32) {
          uVar18 = (uint)*(ushort *)(iVar20 + 1);
          for (iVar16 = *(int *)(*(int *)(unaff_r4 + 0x66) + uVar18 * 8 + 4); -1 < iVar16;
              iVar16 = *(int *)(iVar16 + 8)) {
            iVar16 = *(int *)(unaff_r4 + 0x3a) + iVar16 * 0x10;
            *(byte *)(iVar16 + 0xc) = *(byte *)(iVar16 + 0xc) | 4;
          }
          func_0x0c180da0(unaff_r7 + 0xb,0x32);
        }
        else {
          if (uVar29 != 0x31) goto LAB_0c167c04;
          uVar18 = (uint)*(ushort *)(iVar20 + 3);
          uVar4 = *(undefined2 *)(iVar20 + 1);
          for (iVar16 = *(int *)(*(int *)(unaff_r4 + 0x66) + uVar18 * 8 + 4); -1 < iVar16;
              iVar16 = *(int *)(iVar16 + 8)) {
            iVar16 = *(int *)(unaff_r4 + 0x3a) + iVar16 * 0x10;
            *(byte *)(iVar16 + 0xc) = *(byte *)(iVar16 + 0xc) | 4;
          }
          func_0x0c180da0(unaff_r7 + 0xb,0x31);
          FUN_0c14abd6(unaff_r7 + 0xb,uVar4);
        }
        uVar38 = FUN_0c14abd6(unaff_r7 + 0xb,
                              *(int *)(*(int *)(unaff_r4 + 0x66) + uVar18 * 8 + 4) + 1U & 0xffff);
        fVar35 = extraout_s14_02;
        fVar36 = extraout_s15_02;
      }
    }
    else if ((uVar29 != 0x4d) || (*(int *)(iVar20 + 1) != 0)) goto LAB_0c167c04;
    goto LAB_0c167a20;
  }
  func_0x0c180db6(unaff_r4 + 0x80);
  iVar30 = unaff_r7[0xc];
  iVar16 = unaff_r7[0xd];
  iVar20 = unaff_r7[0xe];
  *(int *)(unaff_r4 + 0x80) = unaff_r7[0xb];
  *(int *)(unaff_r4 + 0x82) = iVar30;
  *(int *)(unaff_r4 + 0x84) = iVar16;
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
  iVar16 = *(int *)(unaff_r4 + 0x82);
  unaff_r7[0x11] = iVar16;
  iVar30 = FUN_0c14da68();
  unaff_r7[0x13] = iVar30;
  if (iVar30 == 0) goto LAB_0c167a54;
  for (iVar22 = 0; iVar22 < iVar16; iVar22 = iVar22 + 1) {
    *(undefined2 *)(iVar30 + iVar22 * 2) = 0xffff;
  }
  unaff_r7[0x14] = 0;
  unaff_r7[0x15] = 0;
  unaff_r7[0x12] = 0;
  unaff_r7[0x16] = 0;
  in_stack_00000000 = (byte *)0x0;
  pbVar27 = in_stack_00000000;
LAB_0c1685e8:
  do {
    in_stack_00000000 = pbVar27;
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
    pbVar13 = (byte *)unaff_r7[0x12];
    unaff_r7[7] = unaff_r7[0x15];
    unaff_r7[5] = unaff_r7[0x13];
    unaff_r7[3] = unaff_r7[0x11];
LAB_0c168758:
    if (unaff_r7[7] < 1) {
      if (bVar33) {
        unaff_r7[0x12] = (int)pbVar13;
      }
      FUN_0c14ad84();
      FUN_0c14ad84();
      iVar30 = *(int *)(unaff_r4 + 0x9c);
      unaff_r7[7] = unaff_r7[0x12];
      bVar33 = (unaff_r4[0x37] & 2) == 0;
      if (bVar33) {
        iVar16 = 0x60;
      }
      else {
        iVar16 = 0x48;
      }
      iVar30 = iVar16 + iVar30 * 8;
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
          puVar12[0xf] = (int)puVar12 + iVar16;
          func_0x0c4349f0((int)puVar12 + iVar16,*(undefined4 *)(unaff_r4 + 0x9a),iVar30 << 3);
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
          uVar18 = *(uint *)(unaff_r4 + 0x5c);
          if (uVar18 != 0) {
            uVar18 = 1;
          }
        }
        else {
          uVar18 = 1;
        }
        bVar2 = *(byte *)((int)puVar12 + 0x19);
        bVar9 = (byte)((uVar18 & 1) << 3);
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
        iVar16 = *(int *)(unaff_r5 + 0x18);
        *(undefined1 *)(puVar12 + 1) = 1;
        piVar1 = (int *)(iVar16 + 0x50);
        iVar30 = *piVar1;
        *(undefined4 **)(iVar30 + 4) = puVar12 + 2;
        puVar12[2] = iVar30;
        puVar12[3] = piVar1;
        *(undefined4 **)(iVar16 + 0x50) = puVar12 + 2;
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
    pbVar27 = (byte *)(uVar18 + ((uint)*(byte *)((int)pbVar27 * 4 + 0x2c662e57) - (int)pbVar25));
    if ((int)pbVar13 < (int)pbVar27) {
      uVar18 = 0xfffe;
      if (0xfffe < (int)pbVar27) goto LAB_0c168638;
      bVar33 = true;
      pbVar13 = pbVar27;
    }
    if (pbVar17 < (byte *)0x78) {
      if ((byte *)0x68 < pbVar17) {
        pbVar31 = pbVar17 + -0x69;
        bVar34 = (byte *)0xd < pbVar31;
        bVar32 = pbVar31 == (byte *)0xe;
        pbVar25 = pbVar21;
        pbVar26 = pbVar17;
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
      if ((0xd < ((uint)(pbVar17 + -0x23) & 0xff)) ||
         (-1 < (int)((0x3865U >> ((uint)(pbVar17 + -0x23) & 0xff)) << 0x1f))) goto LAB_0c1686e8;
      goto LAB_0c168758;
    }
    if (pbVar17 == (byte *)0xea) {
      if (bVar33) {
        unaff_r7[0x12] = (int)pbVar13;
      }
      unaff_r7[0x15] = unaff_r7[7];
      goto LAB_0c1685e8;
    }
    if (pbVar17 < (byte *)0xeb) {
      if (((uint)(pbVar17 + 0x18) & 0xff) < 2) {
        if (bVar33) {
          unaff_r7[0x12] = (int)pbVar13;
        }
        unaff_r7[0x15] = unaff_r7[7];
        in_stack_00000000 = pbVar27;
        iVar30 = sports_control_stop_device();
        if (iVar30 != 0) goto LAB_0c16863e;
        goto LAB_0c1685e8;
      }
    }
    else if (pbVar17 == (byte *)0xeb) {
      if (bVar33) {
        unaff_r7[0x12] = (int)pbVar13;
      }
      unaff_r7[0x15] = unaff_r7[7];
      goto LAB_0c1685e8;
    }
LAB_0c1686e8:
    if (bVar33) {
      unaff_r7[0x12] = (int)pbVar13;
    }
    unaff_r7[0x15] = unaff_r7[7];
  } while( true );
code_r0x0c167caa:
  iVar22 = uVar29 - 0xb2;
  bVar34 = SBORROW4(iVar22,0xe);
  bVar33 = (int)(uVar29 - 0xc0) < 0;
  bVar32 = iVar22 == 0xe;
  puVar12 = (undefined4 *)register0x00000054;
  switch(iVar22) {
  case 1:
    iVar30 = uVar29 - 0xa3;
    *(int *)(iVar16 + 0x44) = iVar30;
    *(int *)(iVar16 + 0x48) = iVar30;
    *(int *)(iVar16 + 0x4c) = iVar30;
    *(int *)(iVar16 + 0x50) = iVar30;
    *(int *)(iVar16 + 0x54) = iVar30;
    *(int *)(iVar16 + 0x58) = iVar30;
    *(int *)(iVar16 + 0xbc) = iVar30;
    *(int *)(iVar16 + 0xc0) = iVar30;
    *(int *)(iVar16 + 0x1c) = iVar30;
    *(int *)(iVar16 + 0x20) = iVar30;
    *(int *)(iVar16 + 0x18) = iVar30;
    *(int *)(iVar16 + 8) = iVar30;
    *(int *)(iVar16 + 0x2c) = iVar30;
    *(int *)(iVar16 + 0x30) = iVar30;
    *(int *)(iVar16 + 0x5c) = iVar30;
    *(int *)(iVar16 + 0x78) = iVar30;
    *(int *)(iVar16 + 0x88) = iVar30;
    *(int *)(iVar16 + 0x90) = iVar30;
    *(int *)(iVar16 + 0xb4) = iVar30;
    *(int *)(iVar16 + 0xc4) = iVar30;
    *(int *)(iVar16 + 0xcc) = iVar30;
    *(int *)(iVar16 + 0xd0) = iVar30;
    *(int *)(iVar16 + 0xd4) = iVar30;
    *(int *)(iVar16 + 0xd8) = iVar30;
    *(int *)(iVar16 + 0xdc) = iVar30;
    *(int *)(iVar16 + 0xe0) = iVar30;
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
    uVar38 = func_0x0c1d7a44(auStack_5c,&UNK_0c167cb8,*(undefined4 *)(iVar16 + 0xc));
    bVar32 = (int)uVar38 == 0;
    unaff_r5 = pbVar27;
    iVar20 = iVar16;
  case 0:
    if (!bVar32) {
      iVar30 = func_0x0c1c1780(uVar29);
      if (iVar30 == 2) {
        puVar12[1] = 0x1fff;
        puVar12[2] = 0;
        uVar14 = *(undefined4 *)(unaff_r5 + 0x20);
        *puVar12 = 0;
        func_0x0c1d9f40(unaff_r7,uVar29,uVar14,0);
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
          uVar14 = func_0x0c1c3df4(unaff_r7 + 5);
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
            uVar38 = CONCAT44(iVar30,uVar14);
            *(ushort *)((int)unaff_r7 + 0xe) = uVar5;
            iVar30 = iVar30 + (short)uVar5;
            while (*(short *)((int)unaff_r7 + 0x12) = (short)iVar30,
                  *(short *)((int)unaff_r7 + 0xe) <= (short)unaff_r4[3]) {
              uVar29 = (uint)(short)*unaff_r4;
              *(ushort *)(unaff_r7 + 3) = *unaff_r4;
              uVar18 = ((uint)(*unaff_r7 << 0xb) >> 0x15) - 1;
              while (*(short *)(unaff_r7 + 4) = (short)uVar29 + (short)uVar18,
                    (short)unaff_r7[3] <= (short)unaff_r4[2]) {
                uVar38 = func_0x0c1c6378(iVar20,unaff_r7 + 5,unaff_r7 + 3,
                                         *(undefined4 *)(unaff_r5 + 0x1c));
                uVar29 = (uint)(*unaff_r7 << 0xb) >> 0x15;
                *(ushort *)(unaff_r7 + 3) =
                     (short)unaff_r7[3] + (ushort)((uint)(*unaff_r7 << 0xb) >> 0x15);
                uVar18 = (uint)*(ushort *)(unaff_r7 + 4);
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
    uVar18 = iVar30 + 1;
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
    iVar30 = func_0x0c4865bc(iVar16,pbVar27,0x40000000,0x3f847ae1);
    if (iVar30 == 0) {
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
  iVar16 = *(int *)(unaff_r4 + 0xa8) + 1;
  *(int *)(unaff_r4 + 0xa8) = iVar16;
  iVar22 = *(int *)(iVar20 + 1);
  if ((iVar22 < 0) || (iVar16 = *(int *)(unaff_r4 + 0x96), iVar16 <= iVar22)) goto code_r0x0c167f98;
  iVar22 = iVar22 * 0x14;
  iVar16 = *(int *)(unaff_r4 + 0x92);
  uVar38 = sport_status_handle(unaff_r7 + 0x11,*(undefined4 *)(iVar16 + iVar22 + 4),0x6e,0xffffffff)
  ;
  if ((int)uVar38 != 0) {
    *(int *)(iVar16 + iVar22) = *(int *)(iVar16 + iVar22) + -1;
    fVar35 = extraout_s14_03;
    fVar36 = extraout_s15_03;
    goto LAB_0c167a20;
  }
LAB_0c167c04:
  uVar38 = func_0x0c180d66(unaff_r7 + 0xb,iVar20,uVar18);
  fVar35 = extraout_s14_01;
  fVar36 = extraout_s15_01;
  goto LAB_0c167a20;
code_r0x0c167f98:
  uVar14 = 0x7b15;
LAB_0c16774e:
  do {
    func_0x0c064b8a(0x2c65dea0,uVar14,0);
    do {
      iVar22 = *(int *)(unaff_r4 + 0x66);
      iVar20 = iVar22 + iVar16 * 8;
      iVar30 = *(int *)(iVar20 + 4);
      bVar33 = iVar30 < 0;
      if (bVar33) {
        iVar30 = *(int *)(iVar22 + iVar16 * 8);
      }
      iVar16 = iVar16 + 1;
      if (bVar33) {
        iVar22 = *(int *)(iVar22 + iVar30 * 8 + 4);
      }
      if (bVar33) {
        *(int *)(iVar20 + 4) = iVar22;
      }
    } while (iVar16 < *(int *)(unaff_r4 + 100));
    for (iVar30 = 0; iVar30 < *(int *)(unaff_r4 + 0x3e); iVar30 = iVar30 + 1) {
      iVar16 = *(int *)(unaff_r4 + 0x3a) + iVar30 * 0x10;
      if ((*(int *)(iVar16 + 8) < 0) && (1 < *(int *)(iVar16 + 4))) {
        *(undefined4 *)(iVar16 + 8) =
             *(undefined4 *)
              (*(int *)(unaff_r4 + 0x66) +
               *(int *)(*(int *)(unaff_r4 + 0x66) + *(int *)(iVar16 + 4) * 8) * 8 + 4);
      }
    }
    iVar16 = *(int *)(unaff_r4 + 0x22);
    if (iVar16 == 0) {
LAB_0c1679d8:
      iVar30 = *(int *)(unaff_r4 + 0xca);
      if (iVar30 != 0) {
        for (pbVar27 = (byte *)0x0; (int)pbVar27 < *(int *)(unaff_r4 + 0x7a); pbVar27 = pbVar27 + 1)
        {
          in_stack_00000010 = (byte *)0x0;
          iVar16 = *(int *)(unaff_r4 + 0x7e) + (int)pbVar27 * 0x10;
          in_stack_0000000c = (byte *)(((uint)*(byte *)(iVar16 + 4) << 0x1e) >> 0x1f);
          in_stack_00000008 = ((uint)*(byte *)(iVar16 + 4) << 0x1d) >> 0x1f;
          in_stack_00000004 = *(int *)(iVar16 + 0xc);
          in_stack_00000000 = pbVar27;
          iVar16 = handle_sport_stop();
          if (iVar16 < 0) goto LAB_0c167a54;
        }
        for (iVar20 = 0; iVar16 = *(int *)(iVar30 + 0x20), iVar20 < iVar16; iVar20 = iVar20 + 1) {
          iVar16 = *(int *)(iVar30 + 0x1c) + iVar20 * 0x14;
          if (*(char *)(iVar16 + 8) == '\0') {
            iVar22 = 0;
            while( true ) {
              if (*(int *)(unaff_r4 + 0xa0) <= iVar22) {
                FUN_0c14d1fa();
                goto LAB_0c167a54;
              }
              if (*(int *)(iVar16 + 0xc) == *(int *)(*(int *)(unaff_r4 + 0xa4) + iVar22 * 8 + 4))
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
          goto code_r0x0c167a08;
        }
        iVar20 = *(int *)(puVar28 + -8);
        uVar37 = media_main_sport_on_destroy();
        iVar30 = (int)((ulonglong)uVar37 >> 0x20);
        if (iVar30 == 6) goto LAB_0c167a54;
        if (iVar20 < 0) break;
        iVar16 = *(int *)(unaff_r4 + 0x9a);
        *(int *)(iVar16 + iVar20 * 8) = (int)uVar37;
        *(int *)(iVar16 + iVar20 * 8 + 4) = iVar30;
        puVar28 = puVar24;
        puVar24 = *(ushort **)(puVar24 + 2);
      }
      uVar14 = 0x8166;
      goto LAB_0c16774e;
    }
    if ((*(int *)(unaff_r4 + 0x10) == 0) && (-1 < (int)((uint)(byte)unaff_r4[0x37] << 0x1f))) {
      uVar14 = show_main_list();
      *(undefined4 *)(unaff_r4 + 0x48) = uVar14;
      if (*(int *)(unaff_r4 + 0x1e) != 0) {
        uVar14 = show_main_list();
        *(undefined4 *)(unaff_r4 + 0x4a) = uVar14;
      }
    }
    iVar30 = *(int *)(unaff_r4 + 0x26);
    if (iVar30 != 0) {
      if (*(int *)(unaff_r4 + 0x54) < 0) {
        uVar14 = on_destroy();
        *(undefined4 *)(unaff_r4 + 0x54) = uVar14;
      }
      if (*(int *)(unaff_r4 + 0x56) < 0) {
        uVar14 = show_main_list();
        *(undefined4 *)(unaff_r4 + 0x56) = uVar14;
      }
      if ((*(int *)(unaff_r4 + 0x30) != 0) && (*(int *)(unaff_r4 + 0x58) < 0)) {
        uVar14 = show_main_list();
        *(undefined4 *)(unaff_r4 + 0x58) = uVar14;
      }
      if ((*(int *)(unaff_r4 + 0x18) != 0) && (*(int *)(unaff_r4 + 0x5a) < 0)) {
        uVar14 = show_main_list();
        *(undefined4 *)(unaff_r4 + 0x5a) = uVar14;
      }
    }
    iVar20 = *(int *)(unaff_r4 + 0x24);
    if ((((iVar20 != 0) && (on_destroy(), *(int *)(unaff_r4 + 0x1e) != 0)) &&
        (-1 < (int)((uint)(byte)unaff_r4[0x37] << 0x1f))) && (*(int *)(unaff_r4 + 0x4e) < 0)) {
      iVar16 = *(int *)(*(int *)(unaff_r4 + 0x66) + 0xc);
      while (-1 < iVar16) {
        iVar22 = *(int *)(unaff_r4 + 0x3a) + iVar16 * 0x10;
        if (*(int *)(iVar22 + 4) != 1) break;
        if (*(int *)(*(int *)(unaff_r4 + 0x3a) + iVar16 * 0x10) == 0x4f) goto LAB_0c16772c;
        iVar16 = *(int *)(iVar22 + 8);
      }
      iVar16 = show_main_list();
      if (-1 < iVar16) {
        *(undefined4 *)(*(int *)(unaff_r4 + 0x3a) + iVar16 * 0x10 + 8) =
             *(undefined4 *)(*(int *)(unaff_r4 + 0x66) + 0xc);
        *(int *)(*(int *)(unaff_r4 + 0x66) + 0xc) = iVar16;
        *(undefined4 *)(*(int *)(unaff_r4 + 0x3a) + iVar16 * 0x10 + 4) = 1;
        iVar22 = *(int *)(unaff_r4 + 0x3a) + iVar16 * 0x10;
        *(byte *)(iVar22 + 0xc) = *(byte *)(iVar22 + 0xc) | 2;
        *(int *)(unaff_r4 + 0x4e) = iVar16;
      }
    }
LAB_0c16772c:
    iVar16 = *(int *)(unaff_r4 + 0x16);
    if ((iVar16 != 0) && (*(int *)(unaff_r4 + 0x38) != 0)) {
      heartrate_measure_disable();
    }
    puVar28 = unaff_r4;
    if ((*(int *)(unaff_r4 + 0x10) != 0) || (iVar16 = *(int *)(unaff_r4 + 0xa0), iVar16 == 0)) {
      while( true ) {
        iVar22 = *(int *)(puVar28 + 6);
        puVar28 = *(ushort **)(puVar28 + 2);
        if (puVar28 == (ushort *)0x0) break;
        if ((iVar30 == 0) && (iVar30 = *(int *)(puVar28 + 0x26), iVar30 != 0)) {
          if (*(int *)(puVar28 + 0x54) < 0) {
            uVar14 = on_destroy();
            *(undefined4 *)(puVar28 + 0x54) = uVar14;
          }
          if (*(int *)(puVar28 + 0x56) < 0) {
            uVar14 = show_main_list();
            *(undefined4 *)(puVar28 + 0x56) = uVar14;
          }
          if ((*(int *)(puVar28 + 0x30) != 0) && (*(int *)(puVar28 + 0x58) < 0)) {
            uVar14 = show_main_list();
            *(undefined4 *)(puVar28 + 0x58) = uVar14;
          }
          if ((*(int *)(puVar28 + 0x18) != 0) && (*(int *)(puVar28 + 0x5a) < 0)) {
            uVar14 = show_main_list();
            *(undefined4 *)(puVar28 + 0x5a) = uVar14;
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
        iVar16 = *(int *)(*(int *)(puVar28 + 0x66) + iVar22 * 8 + 4);
        while (-1 < iVar16) {
          iVar22 = *(int *)(puVar28 + 0x3a);
          iVar19 = iVar22 + iVar16 * 0x10;
          uVar18 = *(byte *)(iVar19 + 0xc) | 4;
          *(char *)(iVar19 + 0xc) = (char)uVar18;
          in_stack_00000014 = (byte *)((uVar18 << 0x19) >> 0x1c);
          in_stack_00000010 = (byte *)(((uint)*(byte *)(iVar19 + 0xc) << 0x1e) >> 0x1f);
          in_stack_0000000c = (byte *)(*(byte *)(iVar19 + 0xc) & 1);
          in_stack_00000008 = *(uint *)(iVar22 + iVar16 * 0x10);
          in_stack_00000000 = (byte *)0x0;
          in_stack_00000004 = iVar16;
          screen_on_timer_timeout_handler();
          iVar16 = *(int *)(iVar19 + 8);
        }
        iVar22 = 0;
        if (iVar16 == -2) {
          for (; iVar22 < *(int *)(puVar28 + 0x3e); iVar22 = iVar22 + 1) {
            iVar19 = *(int *)(puVar28 + 0x3a);
            iVar16 = *(int *)(iVar19 + iVar22 * 0x10 + 4);
            unaff_r7[6] = iVar22 << 4;
            unaff_r7[7] = iVar19;
            if (iVar16 == 0) {
              uVar37 = sports_stats_start();
              pbVar27 = (byte *)((ulonglong)uVar37 >> 0x20);
              if ((int)uVar37 != 0) {
                in_stack_00000008 = *(uint *)(unaff_r7[7] + unaff_r7[6]);
                in_stack_00000000 = pbVar27;
                in_stack_00000004 = iVar22;
                in_stack_0000000c = pbVar27;
                in_stack_00000010 = pbVar27;
                in_stack_00000014 = pbVar27;
                screen_on_timer_timeout_handler();
              }
            }
          }
        }
        else {
          for (; iVar22 < *(int *)(puVar28 + 0x44); iVar22 = iVar22 + 1) {
            uVar18 = *(uint *)(*(int *)(puVar28 + 0x40) + iVar22 * 0x10);
            if (uVar18 != 0) {
              in_stack_0000000c = (byte *)0x0;
              in_stack_00000010 = (byte *)0x0;
              in_stack_00000014 = (byte *)0x0;
              in_stack_00000000 = (byte *)0x1;
              in_stack_00000004 = iVar22;
              in_stack_00000008 = uVar18;
              screen_on_timer_timeout_handler();
            }
          }
          for (iVar16 = 0; iVar16 < *(int *)(puVar28 + 0x3e); iVar16 = iVar16 + 1) {
            pbVar27 = *(byte **)(*(int *)(puVar28 + 0x3a) + iVar16 * 0x10 + 4);
            if (((pbVar27 == (byte *)0x0) &&
                (uVar18 = *(uint *)(*(int *)(puVar28 + 0x3a) + iVar16 * 0x10), uVar18 != 0x53)) &&
               (uVar18 != 0)) {
              in_stack_00000000 = pbVar27;
              in_stack_00000004 = iVar16;
              in_stack_00000008 = uVar18;
              in_stack_0000000c = pbVar27;
              in_stack_00000010 = pbVar27;
              in_stack_00000014 = pbVar27;
              screen_on_timer_timeout_handler();
            }
          }
        }
        iVar16 = *(int *)(puVar28 + 0x10);
        if (iVar16 != 0) {
          for (iVar22 = 0; iVar16 = *(int *)(puVar28 + 0xa0), iVar22 < iVar16; iVar22 = iVar22 + 1)
          {
            iVar16 = *(int *)(puVar28 + 0xa4);
            in_stack_00000014 = (byte *)(uint)(*(byte *)(iVar16 + iVar22 * 8) >> 4);
            in_stack_00000010 = (byte *)(((uint)*(byte *)(iVar16 + iVar22 * 8) << 0x1c) >> 0x1f);
            in_stack_0000000c = (byte *)(((uint)*(byte *)(iVar16 + iVar22 * 8) << 0x1d) >> 0x1f);
            in_stack_00000008 = *(uint *)(iVar16 + iVar22 * 8 + 4);
            in_stack_00000000 = (byte *)(((uint)*(byte *)(iVar16 + iVar22 * 8) << 0x1e) >> 0x1f);
            in_stack_00000004 = iVar22;
            screen_on_timer_timeout_handler();
          }
        }
      }
      goto LAB_0c1679d8;
    }
    uVar14 = 0x7883;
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
    if ((iVar16 != -1) && (unaff_r7[7] != iVar16)) {
      *(int *)(unaff_r4 + 0xae) = *(int *)(unaff_r4 + 0xae) + 1;
      func_0x0c180da0(unaff_r7 + 0xb,0xc0);
      uVar38 = FUN_0c14abec(unaff_r7 + 0xb,iVar16);
      unaff_r7[7] = iVar16;
      fVar35 = extraout_s14_09;
      fVar36 = extraout_s15_09;
    }
    iVar30 = unaff_r7[3];
    goto LAB_0c167a20;
  }
  goto LAB_0c167c04;
code_r0x0c1e88e6:
  cVar11 = func_0x0c1e6d2c(pbVar13,uVar18,*(byte *)((int)unaff_r4 + -3));
  *(char *)unaff_r7[6] = cVar11 + *(char *)(unaff_r7[0xc] + -3);
  cVar11 = func_0x0c1e6d2c(extraout_s15_11,extraout_s13_00,extraout_s11_00);
  iVar30 = unaff_r7[6];
  *(char *)(iVar30 + 1) = cVar11 + (char)unaff_r7[0xb];
  unaff_r7[0xb] = iVar30;
  iVar30 = func_0x0c1e6d2c(extraout_s14_11,extraout_s12_00,extraout_s10_00);
  pbVar13 = (byte *)(iVar30 + unaff_r7[10]);
code_r0x0c1e8944:
  pbVar25 = (byte *)unaff_r7[0xb];
  pbVar25[2] = (byte)pbVar13;
  pbVar26 = pbVar17;
code_r0x0c1e88a8:
  pbVar17 = (byte *)unaff_r7[0xc];
code_r0x0c1e88aa:
  unaff_r7[0xc] = (int)(pbVar17 + 3);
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
      for (pbVar13 = (byte *)0x0; pbVar27 != pbVar13; pbVar13 = pbVar13 + 1) {
        pbVar25[(int)pbVar13] = pbVar13[iVar20];
      }
      pbVar17 = pbVar26 + 0xc16870f;
      for (; pbVar26 = pbVar25, pbVar13 < &UNK_0c168710; pbVar13 = pbVar13 + 1) {
        pbVar17 = pbVar17 + 1;
        pbVar25[(int)pbVar13] = pbVar13[iVar20] + *pbVar17;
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
        for (pbVar13 = (byte *)0x0; pbVar27 != pbVar13; pbVar13 = pbVar13 + 1) {
          pbVar25[(int)pbVar13] = pbVar13[iVar20];
        }
        pbVar17 = pbVar26 + 0xc16870f;
        for (; pbVar26 = pbVar25, pbVar13 < &UNK_0c168710; pbVar13 = pbVar13 + 1) {
          pbVar17 = pbVar17 + 1;
          pbVar25[(int)pbVar13] = pbVar13[iVar20] + (*pbVar17 >> 1);
        }
      }
      else {
        for (pbVar21 = (byte *)0x0; pbVar27 != pbVar21; pbVar21 = pbVar21 + 1) {
          pbVar25[(int)pbVar21] = pbVar21[iVar20] + (*(byte *)((int)unaff_r4 + (int)pbVar21) >> 1);
        }
        pbVar13 = pbVar26 + 0xc16870f;
        for (; pbVar26 = pbVar25, pbVar21 < &UNK_0c168710; pbVar21 = pbVar21 + 1) {
          pbVar17 = (byte *)(uint)*(byte *)((int)unaff_r4 + (int)pbVar21);
          pbVar13 = pbVar13 + 1;
          uVar18 = (uint)*pbVar13;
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
  pbVar13 = (byte *)(uint)*pbVar25;
  unaff_r7[0xb] = (uint)*(byte *)(unaff_r7[0xc] + -2);
  unaff_r7[6] = (int)(pbVar25 + 3);
  unaff_r5 = unaff_r5 + 3;
  unaff_r7[10] = (uint)*(byte *)(unaff_r7[0xc] + -1);
  pbVar17 = pbVar26;
  goto code_r0x0c1e88e6;
code_r0x0c1e870a:
  if (unaff_r4 != (ushort *)0x0) goto code_r0x0c1e87ba;
  for (pbVar13 = (byte *)0x0; pbVar27 != pbVar13; pbVar13 = pbVar13 + 1) {
    pbVar25[(int)pbVar13] = pbVar13[iVar20];
  }
  pbVar17 = pbVar26 + 0xc16870f;
  for (; pbVar26 = pbVar25, pbVar13 < &UNK_0c168710; pbVar13 = pbVar13 + 1) {
    pbVar17 = pbVar17 + 1;
    pbVar25[(int)pbVar13] = pbVar13[iVar20] + *pbVar17;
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
  pbVar17 = pbVar25;
  if ((byte *)0x3 < pbVar27) {
code_r0x0c1e8758:
    unaff_r7[0xb] = (int)(pbVar27 + iVar20);
    unaff_r7[0xc] = (int)((int)puVar28 + (int)pbVar27);
    unaff_r7[10] = (int)pbVar17;
    puVar24 = puVar28;
    pbVar13 = pbVar27 + (int)pbVar17;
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
      cVar11 = func_0x0c1e6d2c(*(undefined1 *)(unaff_r7[10] + -4),
                               *(undefined1 *)(unaff_r7[0xc] + -4),(byte)*puVar24);
      *pbVar13 = cVar11 + *(char *)(unaff_r7[0xb] + -4);
      cVar11 = func_0x0c1e6d2c(extraout_s15_10,extraout_s12,extraout_s9);
      pbVar13[1] = cVar11 + (char)unaff_r7[6];
      cVar11 = func_0x0c1e6d2c(extraout_s14_10,extraout_s11,extraout_s8);
      pbVar13[2] = cVar11 + (char)unaff_r7[5];
      cVar11 = func_0x0c1e6d2c(extraout_s13,extraout_s10,extraout_s7);
      pbVar13[3] = cVar11 + (char)unaff_r7[4];
      puVar24 = (ushort *)unaff_r7[1];
      pbVar13 = pbVar13 + 4;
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
        pbVar17 = (byte *)unaff_r7[10];
code_r0x0c1e897a:
        pbVar25 = unaff_r5;
        unaff_r7[6] = (int)pbVar21;
        uVar10 = *unaff_r4;
        unaff_r7[0xc] = (uint)pbVar17[(int)pbVar21];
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


