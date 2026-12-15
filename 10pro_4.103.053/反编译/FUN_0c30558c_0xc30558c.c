// FUN_0c30558c @ 0xc30558c  (thumb)

undefined4 FUN_0c30558c(int param_1,int param_2)

{
  bool bVar1;
  short *psVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  ushort *puVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  code *pcVar31;
  int iVar32;
  short *psVar33;
  short *psVar34;
  uint uVar35;
  int iVar36;
  short *psVar37;
  int *piVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  uint uVar42;
  int iStack_160;
  uint uStack_15c;
  uint uStack_158;
  uint uStack_154;
  uint uStack_150;
  int iStack_144;
  int iStack_140;
  int iStack_13c;
  int iStack_138;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  int iStack_124;
  uint uStack_114;
  int iStack_108;
  int iStack_b8;
  uint uStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  short *psStack_74;
  short *psStack_70;
  short *psStack_6c;
  short *psStack_68;
  int iStack_58;
  int iStack_54;
  short *psStack_50;
  short *psStack_4c;
  int iStack_48;
  short *psStack_44;
  short *psStack_40;
  short *psStack_3c;
  short *psStack_38;
  uint uStack_34;
  int iStack_2c;
  
  iVar11 = *(int *)(param_1 + 0x1ac);
  iVar30 = *(int *)(param_1 + 0x140);
  psVar34 = *(short **)(iVar11 + 0x48);
  while( true ) {
    if ((*(int *)(param_1 + 0x98) < *(int *)(param_1 + 0x90)) ||
       ((*(undefined4 **)(param_1 + 0x1b4))[5] != 0)) break;
    if ((*(int *)(param_1 + 0x90) == *(int *)(param_1 + 0x98)) &&
       (uVar4 = *(uint *)(param_1 + 0x9c),
       uVar4 + (uint)(*(int *)(param_1 + 400) == 0) * 2 < *(uint *)(param_1 + 0x94)))
    goto LAB_0c30560a;
    iVar9 = (*(code *)**(undefined4 **)(param_1 + 0x1b4))(param_1);
    if (iVar9 == 0) {
      return 0;
    }
  }
  uVar4 = *(uint *)(param_1 + 0x9c);
LAB_0c30560a:
  iVar9 = *(int *)(param_1 + 0x24);
  iStack_2c = *(int *)(param_1 + 0xd8);
  if (0 < iVar9) {
    uVar12 = iVar30 - 1;
    uStack_15c = 0;
    uStack_158 = 0;
    uStack_154 = 0;
    uStack_150 = 0;
    iStack_108 = 0;
    do {
      if (*(int *)(iStack_2c + 0x30) != 0) {
        uVar35 = *(uint *)(iStack_2c + 0xc);
        uStack_114 = uVar35;
        if (uVar4 + 1 < uVar12) {
          uVar10 = uVar35 * 3;
        }
        else if (uVar4 < uVar12) {
          uVar10 = uVar35 << 1;
        }
        else {
          uVar10 = *(uint *)(iStack_2c + 0x20) - uVar35 * (*(uint *)(iStack_2c + 0x20) / uVar35);
          uStack_114 = uVar10;
          if (uVar10 == 0) {
            uVar10 = uVar35;
            uStack_114 = uVar35;
          }
        }
        pcVar31 = *(code **)(*(int *)(param_1 + 4) + 0x20);
        uVar7 = *(undefined4 *)(iVar11 + 0x4c + iStack_108 * 4);
        if (uVar4 < 2) {
          if (uVar4 == 0) {
            iStack_144 = (*pcVar31)(param_1,uVar7,0,uVar10,0);
            uVar42 = uVar4;
          }
          else {
            uVar42 = 0;
            iStack_144 = (*pcVar31)();
            iStack_144 = iStack_144 + *(int *)(iStack_2c + 0xc) * 4;
          }
        }
        else {
          uVar42 = 0;
          iStack_144 = (*pcVar31)(param_1,uVar7,uVar35 * (uVar4 - 2),uVar10 + uVar35 * 2,0);
          iStack_144 = iStack_144 + *(int *)(iStack_2c + 0xc) * 8;
        }
        uStack_34 = *(int *)(param_1 + 0x1a4);
        uVar4 = *(uint *)(param_1 + 0x9c);
        iVar30 = iStack_108;
        if (*(uint *)(uStack_34 + 0x68) < uVar4) {
          iVar30 = *(int *)(param_1 + 0x24) + iStack_108;
        }
        iVar30 = *(int *)(iVar11 + 0x74) + iVar30 * 0x28;
        puVar13 = *(ushort **)(iStack_2c + 0x4c);
        uVar35 = (uint)*puVar13;
        if ((((((*(int *)(iVar30 + 4) == -1) && (*(int *)(iVar30 + 8) == -1)) &&
              (*(int *)(iVar30 + 0xc) == -1)) &&
             ((*(int *)(iVar30 + 0x10) == -1 && (*(int *)(iVar30 + 0x14) == -1)))) &&
            ((*(int *)(iVar30 + 0x18) == -1 &&
             ((*(int *)(iVar30 + 0x1c) == -1 && (*(int *)(iVar30 + 0x20) == -1)))))) &&
           (*(int *)(iVar30 + 0x24) == -1)) {
          bVar1 = true;
          uStack_150 = (uint)puVar13[3];
          uStack_154 = (uint)puVar13[10];
          uStack_158 = (uint)puVar13[0x11];
          uStack_15c = (uint)puVar13[0x18];
        }
        else {
          bVar1 = false;
        }
        pcVar31 = *(code **)(*(int *)(param_1 + 0x1c0) + iStack_108 * 4 + 4);
        iStack_48 = *(int *)(param_2 + iStack_108 * 4);
        if (0 < (int)uStack_114) {
          iVar14 = iStack_108 + 0xe;
          uVar10 = *(uint *)(uStack_34 + iVar14 * 4 + 4);
          iVar15 = (uint)puVar13[1] * 0x80;
          uVar16 = (uint)puVar13[1] << 8;
          iVar17 = (uint)puVar13[8] * 0x80;
          uVar18 = (uint)puVar13[8] << 8;
          iVar19 = (uint)puVar13[0x10] * 0x80;
          uVar20 = (uint)puVar13[0x10] << 8;
          iVar21 = (uint)puVar13[9] * 0x80;
          uVar22 = (uint)puVar13[9] << 8;
          iVar23 = (uint)puVar13[2] * 0x80;
          uVar24 = (uint)puVar13[2] << 8;
          iVar9 = uStack_114 - 1;
          iVar25 = uStack_114 - 2;
          if (bVar1) {
            iVar8 = 0;
            iVar26 = uVar35 * 0x80;
            uVar5 = uVar35 << 8;
            iVar41 = uStack_34;
            if (iVar25 < 1) {
LAB_0c306d5c:
              iStack_124 = uStack_150 * 0x80;
              iStack_128 = uStack_150 << 8;
              iStack_12c = uStack_154 * 0x80;
              iStack_130 = uStack_154 << 8;
              iStack_134 = uStack_158 * 0x80;
              iStack_138 = uStack_158 << 8;
              iStack_13c = uStack_15c * 0x80;
              iStack_140 = uStack_15c << 8;
              iStack_160 = iStack_108 + 4;
              piVar38 = (int *)(iStack_144 + (iVar8 + 0x3fffffff) * 4);
LAB_0c306d78:
              iVar36 = piVar38[1];
              uVar42 = *(uint *)(iVar41 + iStack_160 * 4 + 4);
              psStack_4c = (short *)(iVar36 + uVar42 * 0x80);
              iVar25 = uVar42 * 0x80;
              if (iVar8 == 0) {
                psStack_74 = psStack_4c;
                psStack_70 = psStack_4c;
                if (uVar4 != 0) {
                  psStack_74 = (short *)(*(int *)(iStack_144 + -4) + iVar25);
                  goto LAB_0c307a12;
                }
              }
              else {
                psStack_74 = (short *)(*piVar38 + iVar25);
                if (iVar8 == 1) {
LAB_0c307a12:
                  if (uVar4 < 2) {
                    psStack_70 = psStack_74;
                    goto LAB_0c306db4;
                  }
                }
                psStack_70 = (short *)(piVar38[-1] + iVar25);
              }
LAB_0c306db4:
              if ((iVar8 < iVar9) || (psStack_68 = psStack_4c, uVar4 < uVar12)) {
                psStack_68 = (short *)(piVar38[2] + iVar25);
              }
              psStack_6c = psStack_68;
              if (uVar4 + 1 < uVar12) {
                psStack_6c = (short *)(piVar38[3] + iVar25);
              }
              iStack_a4 = (int)*(short *)(iVar36 + iVar25);
              iStack_a0 = (int)*psStack_74;
              uVar27 = *(int *)(iStack_2c + 0x1c) - 1;
              iStack_ac = (int)*psStack_70;
              iStack_a8 = (int)*psStack_68;
              iStack_b0 = (int)*psStack_6c;
              if (uVar42 <= uVar10) {
                uStack_b4 = 0;
                psVar33 = (short *)iStack_a4;
                psVar37 = (short *)iStack_a0;
                iStack_9c = iStack_b0;
                iStack_98 = iStack_ac;
                iStack_94 = iStack_a8;
                iStack_90 = iStack_a0;
                iStack_88 = iStack_b0;
                iStack_84 = iStack_b0;
                iStack_80 = iStack_a4;
                iStack_7c = iStack_ac;
                iStack_78 = iStack_ac;
                iStack_54 = iStack_a8;
                psStack_50 = (short *)iStack_a0;
                psStack_40 = (short *)iStack_a4;
                psStack_3c = (short *)iStack_a8;
                do {
                  iVar25 = (int)psVar37;
                  psVar2 = psStack_40;
                  psVar37 = psStack_50;
                  FUN_0c3182f0(psStack_4c,psVar34,1);
                  if ((uVar42 == *(uint *)(*(int *)(param_1 + 0x1a4) + iStack_160 * 4 + 4)) &&
                     (uVar42 < uVar27)) {
                    iStack_58 = (int)psStack_70[0x40];
                    uStack_34 = (uint)psStack_74[0x40];
                    psStack_44 = (short *)(int)psStack_4c[0x40];
                    psStack_38 = (short *)(int)psStack_68[0x40];
                    iStack_8c = (int)psStack_6c[0x40];
                  }
                  else {
                    iStack_8c = iStack_9c;
                    psStack_38 = (short *)iStack_a8;
                    psStack_44 = (short *)iStack_a4;
                    uStack_34 = iStack_a0;
                    iStack_58 = iStack_98;
                  }
                  uVar42 = uVar42 + 1;
                  if (uVar42 < uVar27) {
                    iStack_98 = (int)psStack_70[0x80];
                    iStack_a0 = (int)psStack_74[0x80];
                    iStack_a4 = (int)psStack_4c[0x80];
                    iStack_a8 = (int)psStack_68[0x80];
                    iStack_9c = (int)psStack_6c[0x80];
                  }
                  uVar4 = *(uint *)(iVar30 + 4);
                  if ((uVar4 == 0) || (psVar34[1] != 0)) {
                    uVar4 = *(uint *)(iVar30 + 8);
                    if (uVar4 != 0) goto LAB_0c30753a;
LAB_0c30766c:
                    iVar41 = iVar25 << 1;
                  }
                  else {
                    iVar41 = uVar35 * (((((int)psStack_38 * -0xd +
                                          (int)psStack_44 * -0x26 +
                                          (int)psStack_40 * 0x26 +
                                          uStack_34 * -0xd +
                                          ((iStack_58 - iStack_78) - iStack_ac) + iStack_98 +
                                          iStack_90 * -3 + iVar25 * 0xd + iStack_a0 * 3 +
                                          (int)psVar33 * -3 + iStack_a4 * 3 + iStack_94 * -3 +
                                          (int)psStack_3c * 0xd + iStack_a8 * 3) - iStack_b0) -
                                       iStack_84) + iStack_8c + iStack_9c);
                    if (iVar41 < 0) {
                      uVar10 = (uint)(iVar15 - iVar41) / uVar16;
                      if ((0 < (int)uVar4) && (iVar41 = 1 << (uVar4 & 0xff), iVar41 <= (int)uVar10))
                      {
                        uVar10 = iVar41 - 1;
                      }
                      uVar10 = -uVar10;
                    }
                    else {
                      uVar10 = (uint)(iVar41 + iVar15) / uVar16;
                      if ((0 < (int)uVar4) && (iVar41 = 1 << (uVar4 & 0xff), iVar41 <= (int)uVar10))
                      {
                        uVar10 = iVar41 - 1;
                      }
                    }
                    psVar34[1] = (short)uVar10;
                    uVar4 = *(uint *)(iVar30 + 8);
                    if (uVar4 == 0) goto LAB_0c30766c;
LAB_0c30753a:
                    iVar41 = iVar25 * 2;
                    if (psVar34[8] != 0) goto LAB_0c30766c;
                    iVar36 = uVar35 * (iStack_88 * 3 +
                                       iStack_84 * 3 +
                                       (int)psStack_38 * -0xd +
                                       iStack_54 * -0x26 +
                                       (int)psStack_3c * -0xd +
                                       (((int)psStack_50 * 0x26 +
                                         (((iStack_7c * -3 + (iStack_78 * -3 - iStack_ac) +
                                           iStack_58 * -3) - iStack_98) - iStack_90) + iVar25 * 0xd
                                        + uStack_34 * 0xd) - iStack_a0) + iStack_94 + iStack_a8 +
                                       iStack_b0 + iStack_8c * 3 + iStack_9c);
                    if (iVar36 < 0) {
                      uVar10 = (uint)(iVar17 - iVar36) / uVar18;
                      if ((0 < (int)uVar4) && (iVar36 = 1 << (uVar4 & 0xff), iVar36 <= (int)uVar10))
                      {
                        uVar10 = iVar36 - 1;
                      }
                      uVar10 = -uVar10;
                    }
                    else {
                      uVar10 = (uint)(iVar36 + iVar17) / uVar18;
                      if ((0 < (int)uVar4) && (iVar36 = 1 << (uVar4 & 0xff), iVar36 <= (int)uVar10))
                      {
                        uVar10 = iVar36 - 1;
                      }
                    }
                    psVar34[8] = (short)uVar10;
                  }
                  iStack_b8 = (int)psStack_3c * 2;
                  uVar4 = *(uint *)(iVar30 + 0xc);
                  if ((uVar4 != 0) && (psVar34[0x10] == 0)) {
                    iVar36 = uVar35 * ((int)psStack_40 * -5 +
                                       iVar41 + iStack_7c + (int)psStack_50 * 7 + uStack_34 * 2 +
                                       iStack_80 * -0xe + (int)psStack_44 * -5 + iStack_b8 +
                                       iStack_54 * 7 + (int)psStack_38 * 2 + iStack_88);
                    if (iVar36 < 0) {
                      uVar10 = (uint)(iVar19 - iVar36) / uVar20;
                      if ((0 < (int)uVar4) && (iVar36 = 1 << (uVar4 & 0xff), iVar36 <= (int)uVar10))
                      {
                        uVar10 = iVar36 - 1;
                      }
                      uVar10 = -uVar10;
                    }
                    else {
                      uVar10 = (uint)(iVar36 + iVar19) / uVar20;
                      if ((0 < (int)uVar4) && (iVar36 = 1 << (uVar4 & 0xff), iVar36 <= (int)uVar10))
                      {
                        uVar10 = iVar36 - 1;
                      }
                    }
                    psVar34[0x10] = (short)uVar10;
                  }
                  uVar4 = *(uint *)(iVar30 + 0x10);
                  if ((uVar4 != 0) && (psVar34[9] == 0)) {
                    iVar36 = uVar35 * (((int)psStack_3c * -9 +
                                        (iStack_98 - iStack_ac) + iVar25 * 9 + uStack_34 * -9 +
                                        (int)psStack_38 * 9 + iStack_b0) - iStack_9c);
                    if (iVar36 < 0) {
                      uVar10 = (uint)(iVar21 - iVar36) / uVar22;
                      if ((0 < (int)uVar4) && (iVar36 = 1 << (uVar4 & 0xff), iVar36 <= (int)uVar10))
                      {
                        uVar10 = iVar36 - 1;
                      }
                      uVar10 = -uVar10;
                    }
                    else {
                      uVar10 = (uint)(iVar36 + iVar21) / uVar22;
                      if ((0 < (int)uVar4) && (iVar36 = 1 << (uVar4 & 0xff), iVar36 <= (int)uVar10))
                      {
                        uVar10 = iVar36 - 1;
                      }
                    }
                    psVar34[9] = (short)uVar10;
                  }
                  uVar4 = *(uint *)(iVar30 + 0x14);
                  if ((uVar4 != 0) && (psVar34[2] == 0)) {
                    iVar36 = uVar35 * ((int)psStack_40 * 7 +
                                       (int)psStack_50 * -5 + iVar41 + uStack_34 * 2 + (int)psVar33
                                       + iStack_80 * -0xe + (int)psStack_44 * 7 + iStack_a4 +
                                       iStack_b8 + iStack_54 * -5 + (int)psStack_38 * 2);
                    if (iVar36 < 0) {
                      uVar10 = (uint)(iVar23 - iVar36) / uVar24;
                      if ((0 < (int)uVar4) && (iVar36 = 1 << (uVar4 & 0xff), iVar36 <= (int)uVar10))
                      {
                        uVar10 = iVar36 - 1;
                      }
                      uVar10 = -uVar10;
                    }
                    else {
                      uVar10 = (uint)(iVar36 + iVar23) / uVar24;
                      if ((0 < (int)uVar4) && (iVar36 = 1 << (uVar4 & 0xff), iVar36 <= (int)uVar10))
                      {
                        uVar10 = iVar36 - 1;
                      }
                    }
                    psVar34[2] = (short)uVar10;
                  }
                  uVar4 = *(uint *)(iVar30 + 0x18);
                  if ((uVar4 == 0) || (psVar34[3] != 0)) {
                    uVar4 = *(uint *)(iVar30 + 0x1c);
                  }
                  else {
                    iVar36 = uVar35 * (((iVar25 - uStack_34) + (int)psStack_40 * 2 +
                                        (int)psStack_44 * -2 + (int)psStack_3c) - (int)psStack_38);
                    if (iVar36 < 0) {
                      iVar36 = (iStack_124 - iVar36) / iStack_128;
                      if ((0 < (int)uVar4) && (iVar32 = 1 << (uVar4 & 0xff), iVar32 <= iVar36)) {
                        iVar36 = iVar32 + -1;
                      }
                      iVar36 = -iVar36;
                    }
                    else {
                      iVar36 = (iVar36 + iStack_124) / iStack_128;
                      if ((0 < (int)uVar4) && (iVar32 = 1 << (uVar4 & 0xff), iVar32 <= iVar36)) {
                        iVar36 = iVar32 + -1;
                      }
                    }
                    psVar34[3] = (short)iVar36;
                    uVar4 = *(uint *)(iVar30 + 0x1c);
                  }
                  if ((uVar4 != 0) && (psVar34[10] == 0)) {
                    iVar36 = uVar35 * (((((int)psStack_50 * -3 + iVar25 + uStack_34) -
                                        (int)psStack_3c) + iStack_54 * 3) - (int)psStack_38);
                    if (iVar36 < 0) {
                      iVar36 = (iStack_12c - iVar36) / iStack_130;
                      if ((0 < (int)uVar4) && (iVar32 = 1 << (uVar4 & 0xff), iVar32 <= iVar36)) {
                        iVar36 = iVar32 + -1;
                      }
                      iVar36 = -iVar36;
                    }
                    else {
                      iVar36 = (iVar36 + iStack_12c) / iStack_130;
                      if ((0 < (int)uVar4) && (iVar32 = 1 << (uVar4 & 0xff), iVar32 <= iVar36)) {
                        iVar36 = iVar32 + -1;
                      }
                    }
                    psVar34[10] = (short)iVar36;
                  }
                  uVar4 = *(uint *)(iVar30 + 0x20);
                  if ((uVar4 != 0) && (psVar34[0x11] == 0)) {
                    iVar36 = uVar35 * (((iVar25 - uStack_34) + (int)psStack_40 * -3 +
                                        (int)psStack_44 * 3 + (int)psStack_3c) - (int)psStack_38);
                    if (iVar36 < 0) {
                      iVar36 = (iStack_134 - iVar36) / iStack_138;
                      if ((0 < (int)uVar4) && (iVar32 = 1 << (uVar4 & 0xff), iVar32 <= iVar36)) {
                        iVar36 = iVar32 + -1;
                      }
                      iVar36 = -iVar36;
                    }
                    else {
                      iVar36 = (iVar36 + iStack_134) / iStack_138;
                      if ((0 < (int)uVar4) && (iVar32 = 1 << (uVar4 & 0xff), iVar32 <= iVar36)) {
                        iVar36 = iVar32 + -1;
                      }
                    }
                    psVar34[0x11] = (short)iVar36;
                  }
                  uVar4 = *(uint *)(iVar30 + 0x24);
                  if ((uVar4 != 0) && (psVar34[0x18] == 0)) {
                    iVar36 = uVar35 * ((((iVar25 + (int)psStack_50 * 2 + uStack_34) -
                                        (int)psStack_3c) + iStack_54 * -2) - (int)psStack_38);
                    if (iVar36 < 0) {
                      iVar36 = (iStack_13c - iVar36) / iStack_140;
                      if ((0 < (int)uVar4) && (iVar32 = 1 << (uVar4 & 0xff), iVar32 <= iVar36)) {
                        iVar36 = iVar32 + -1;
                      }
                      iVar36 = -iVar36;
                    }
                    else {
                      iVar36 = (iVar36 + iStack_13c) / iStack_140;
                      if ((0 < (int)uVar4) && (iVar32 = 1 << (uVar4 & 0xff), iVar32 <= iVar36)) {
                        iVar36 = iVar32 + -1;
                      }
                    }
                    psVar34[0x18] = (short)iVar36;
                  }
                  iVar41 = uVar35 * ((((iStack_80 * 0x4c +
                                        ((iStack_58 * -3 -
                                         (iStack_ac + iStack_7c * 4 + iStack_78 * 3)) - iStack_98) +
                                        iStack_90 * -3 + iVar41 + iVar25 + (int)psStack_50 * 0x15 +
                                        uStack_34 * 3 + iStack_a0 * -3 + (int)psVar33 * -4 +
                                        (int)psStack_40 * 0x15 + (int)psStack_44 * 0x15 +
                                        iStack_a4 * -4 + iStack_94 * -3 + (int)psStack_3c * 3 +
                                        iStack_54 * 0x15 + (int)psStack_38 * 3 + iStack_a8 * -3) -
                                      iStack_b0) + iStack_84 * -3 + iStack_88 * -4 + iStack_8c * -3)
                                    - iStack_9c);
                  iVar36 = iVar41 * 2;
                  if (iVar36 < 0) {
                    *psVar34 = -(short)((uint)(iVar26 + iVar41 * -2) / uVar5);
                    (*pcVar31)(param_1,iStack_2c,psVar34,iStack_48,uStack_b4);
                  }
                  else {
                    *psVar34 = (short)((uint)(iVar36 + iVar26) / uVar5);
                    (*pcVar31)(param_1,iStack_2c,psVar34,iStack_48,uStack_b4);
                  }
                  psStack_4c = psStack_4c + 0x40;
                  psStack_68 = psStack_68 + 0x40;
                  psStack_6c = psStack_6c + 0x40;
                  psStack_70 = psStack_70 + 0x40;
                  psStack_74 = psStack_74 + 0x40;
                  iVar41 = *(int *)(param_1 + 0x1a4);
                  iVar36 = *(int *)(iStack_2c + 0x24);
                  uStack_b4 = uStack_b4 + iVar36;
                  uVar10 = *(uint *)(iVar41 + iVar14 * 4 + 4);
                  if (uVar10 < uVar42) goto LAB_0c307800;
                  iStack_b0 = iStack_84;
                  iStack_94 = (int)psStack_3c;
                  iStack_84 = iStack_88;
                  psStack_3c = (short *)iStack_54;
                  psStack_40 = (short *)iStack_80;
                  iStack_ac = iStack_78;
                  iStack_88 = iStack_8c;
                  iStack_78 = iStack_7c;
                  iStack_54 = (int)psStack_38;
                  iStack_80 = (int)psStack_44;
                  psStack_50 = (short *)uStack_34;
                  iStack_7c = iStack_58;
                  psVar33 = psVar2;
                  iStack_90 = iVar25;
                } while( true );
              }
              iVar36 = *(int *)(iStack_2c + 0x24);
              goto LAB_0c307814;
            }
            iVar8 = 0;
            iVar36 = (iStack_108 + 4) * 4;
            piVar38 = (int *)(iStack_144 + -4);
            do {
              iVar32 = piVar38[1];
              psStack_3c = *(short **)(iVar41 + iVar36 + 4);
              psStack_50 = (short *)(iVar32 + (int)psStack_3c * 0x80);
              iStack_90 = (int)psStack_3c * 0x80;
              if (iVar8 == 0) {
                uVar4 = *(uint *)(param_1 + 0x9c);
                psStack_70 = psStack_50;
                psStack_6c = psStack_50;
                if (uVar4 != 0) {
                  psStack_70 = (short *)(*(int *)(iStack_144 + -4) + iStack_90);
                  goto LAB_0c30796a;
                }
LAB_0c3077f2:
                psStack_74 = (short *)(piVar38[2] + iStack_90);
              }
              else {
                psStack_70 = (short *)(*piVar38 + iStack_90);
                if (iVar8 == 1) {
                  uVar4 = *(uint *)(param_1 + 0x9c);
LAB_0c30796a:
                  if (uVar4 < 2) {
                    psStack_6c = psStack_70;
                    goto LAB_0c3077f2;
                  }
                  psStack_6c = (short *)(piVar38[-1] + iStack_90);
                  psStack_74 = (short *)(piVar38[2] + iStack_90);
                }
                else {
                  psStack_6c = (short *)(piVar38[-1] + iStack_90);
                  if ((iVar8 < iVar9) ||
                     (psStack_74 = psStack_50, *(uint *)(param_1 + 0x9c) < uVar12))
                  goto LAB_0c3077f2;
                }
              }
              iStack_a4 = (int)*(short *)(iVar32 + iStack_90);
              iStack_a0 = (int)*psStack_70;
              uVar4 = *(int *)(iStack_2c + 0x1c) - 1;
              iStack_b0 = (int)*(short *)(piVar38[3] + iStack_90);
              iStack_ac = (int)*psStack_6c;
              iStack_a8 = (int)*psStack_74;
              iStack_90 = piVar38[3] + iStack_90;
              if (psStack_3c <= uVar10) {
                psStack_4c = (short *)0x0;
                uStack_b4 = 0;
                psVar37 = (short *)iStack_a4;
                iVar3 = iStack_a0;
                iVar32 = iStack_a8;
                iStack_9c = iStack_b0;
                iStack_98 = iStack_ac;
                iStack_94 = iStack_a8;
                iStack_88 = iStack_b0;
                iStack_84 = iStack_b0;
                iStack_80 = iStack_a4;
                iStack_7c = iStack_ac;
                iStack_78 = iStack_ac;
                psStack_68 = (short *)iStack_a0;
                iStack_58 = iStack_a8;
                iStack_54 = iStack_a0;
                psStack_40 = (short *)iStack_a4;
                do {
                  iVar40 = iVar32;
                  iVar39 = iVar3;
                  psVar33 = psStack_40;
                  iVar3 = iStack_54;
                  iVar32 = iStack_58;
                  FUN_0c3182f0(psStack_50,psVar34,1,psStack_4c,uVar42);
                  if (((short *)*(uint *)(*(int *)(param_1 + 0x1a4) + iVar36 + 4) == psStack_3c) &&
                     (psStack_3c < uVar4)) {
                    psStack_4c = (short *)(int)psStack_6c[0x40];
                    uStack_34 = (uint)psStack_70[0x40];
                    psStack_44 = (short *)(int)psStack_50[0x40];
                    psStack_38 = (short *)(int)psStack_74[0x40];
                    iStack_8c = (int)*(short *)(iStack_90 + 0x80);
                  }
                  else {
                    iStack_8c = iStack_9c;
                    psStack_38 = (short *)iStack_a8;
                    psStack_44 = (short *)iStack_a4;
                    uStack_34 = iStack_a0;
                    psStack_4c = (short *)iStack_98;
                  }
                  psStack_3c = (short *)((int)psStack_3c + 1);
                  if (psStack_3c < uVar4) {
                    iStack_98 = (int)psStack_6c[0x80];
                    iStack_a0 = (int)psStack_70[0x80];
                    iStack_a4 = (int)psStack_50[0x80];
                    iStack_a8 = (int)psStack_74[0x80];
                    iStack_9c = (int)*(short *)(iStack_90 + 0x100);
                  }
                  uVar10 = *(uint *)(iVar30 + 4);
                  if ((uVar10 == 0) || (psVar34[1] != 0)) {
                    uVar10 = *(uint *)(iVar30 + 8);
                    if (uVar10 != 0) goto LAB_0c306588;
LAB_0c306c68:
                    iStack_b8 = iVar40 << 1;
                    uVar10 = *(uint *)(iVar30 + 0xc);
                    if (uVar10 == 0) goto LAB_0c306c84;
LAB_0c306680:
                    iStack_b8 = iVar40 * 2;
                    iVar29 = uStack_34 * 2;
                    iVar41 = iVar39 * 2;
                    if (psVar34[0x10] != 0) goto LAB_0c306c84;
                    iVar28 = uVar35 * ((int)psStack_40 * -5 +
                                       iVar41 + iStack_7c + iStack_54 * 7 + iVar29 +
                                       iStack_80 * -0xe + (int)psStack_44 * -5 + iStack_b8 +
                                       iStack_58 * 7 + (int)psStack_38 * 2 + iStack_88);
                    if (iVar28 < 0) {
                      uVar42 = (uint)(iVar19 - iVar28) / uVar20;
                      if ((0 < (int)uVar10) &&
                         (iVar28 = 1 << (uVar10 & 0xff), iVar28 <= (int)uVar42)) {
                        uVar42 = iVar28 - 1;
                      }
                      uVar42 = -uVar42;
                    }
                    else {
                      uVar42 = (uint)(iVar28 + iVar19) / uVar20;
                      if ((0 < (int)uVar10) &&
                         (iVar28 = 1 << (uVar10 & 0xff), iVar28 <= (int)uVar42)) {
                        uVar42 = iVar28 - 1;
                      }
                    }
                    psVar34[0x10] = (short)uVar42;
                  }
                  else {
                    iVar41 = uVar35 * (((((int)psStack_38 * -0xd +
                                          (int)psStack_44 * -0x26 +
                                          (int)psStack_40 * 0x26 +
                                          uStack_34 * -0xd +
                                          (((int)psStack_4c - iStack_ac) - iStack_78) + iStack_98 +
                                          (int)psStack_68 * -3 + iVar39 * 0xd + iStack_a0 * 3 +
                                          (int)psVar37 * -3 + iStack_a4 * 3 + iStack_94 * -3 +
                                          iVar40 * 0xd + iStack_a8 * 3) - iStack_b0) - iStack_84) +
                                       iStack_8c + iStack_9c);
                    if (iVar41 < 0) {
                      uVar42 = (uint)(iVar15 - iVar41) / uVar16;
                      if ((0 < (int)uVar10) &&
                         (iVar41 = 1 << (uVar10 & 0xff), iVar41 <= (int)uVar42)) {
                        uVar42 = iVar41 - 1;
                      }
                      uVar42 = -uVar42;
                    }
                    else {
                      uVar42 = (uint)(iVar41 + iVar15) / uVar16;
                      if ((0 < (int)uVar10) &&
                         (iVar41 = 1 << (uVar10 & 0xff), iVar41 <= (int)uVar42)) {
                        uVar42 = iVar41 - 1;
                      }
                    }
                    psVar34[1] = (short)uVar42;
                    uVar10 = *(uint *)(iVar30 + 8);
                    if (uVar10 == 0) goto LAB_0c306c68;
LAB_0c306588:
                    iStack_b8 = iVar40 << 1;
                    if (psVar34[8] != 0) goto LAB_0c306c68;
                    iVar41 = uVar35 * (iStack_88 * 3 +
                                       iStack_84 * 3 +
                                       (int)psStack_38 * -0xd +
                                       iStack_58 * -0x26 +
                                       iVar40 * -0xd +
                                       ((iStack_54 * 0x26 +
                                         (((iStack_7c * -3 + (iStack_78 * -3 - iStack_ac) +
                                           (int)psStack_4c * -3) - iStack_98) - (int)psStack_68) +
                                         iVar39 * 0xd + uStack_34 * 0xd) - iStack_a0) + iStack_94 +
                                       iStack_a8 + iStack_b0 + iStack_8c * 3 + iStack_9c);
                    if (iVar41 < 0) {
                      uVar42 = (uint)(iVar17 - iVar41) / uVar18;
                      if ((0 < (int)uVar10) &&
                         (iVar41 = 1 << (uVar10 & 0xff), iVar41 <= (int)uVar42)) {
                        uVar42 = iVar41 - 1;
                      }
                      uVar42 = -uVar42;
                    }
                    else {
                      uVar42 = (uint)(iVar41 + iVar17) / uVar18;
                      if ((0 < (int)uVar10) &&
                         (iVar41 = 1 << (uVar10 & 0xff), iVar41 <= (int)uVar42)) {
                        uVar42 = iVar41 - 1;
                      }
                    }
                    psVar34[8] = (short)uVar42;
                    uVar10 = *(uint *)(iVar30 + 0xc);
                    if (uVar10 != 0) goto LAB_0c306680;
LAB_0c306c84:
                    iVar29 = uStack_34 << 1;
                    iVar41 = iVar39 << 1;
                  }
                  uVar10 = *(uint *)(iVar30 + 0x10);
                  if ((uVar10 != 0) && (psVar34[9] == 0)) {
                    iVar28 = uVar35 * ((iVar40 * -9 +
                                        (iStack_98 - iStack_ac) + iVar39 * 9 + uStack_34 * -9 +
                                        (int)psStack_38 * 9 + iStack_b0) - iStack_9c);
                    if (iVar28 < 0) {
                      uVar42 = (uint)(iVar21 - iVar28) / uVar22;
                      if ((0 < (int)uVar10) &&
                         (iVar28 = 1 << (uVar10 & 0xff), iVar28 <= (int)uVar42)) {
                        uVar42 = iVar28 - 1;
                      }
                      uVar42 = -uVar42;
                    }
                    else {
                      uVar42 = (uint)(iVar28 + iVar21) / uVar22;
                      if ((0 < (int)uVar10) &&
                         (iVar28 = 1 << (uVar10 & 0xff), iVar28 <= (int)uVar42)) {
                        uVar42 = iVar28 - 1;
                      }
                    }
                    psVar34[9] = (short)uVar42;
                  }
                  uVar10 = *(uint *)(iVar30 + 0x14);
                  if ((uVar10 != 0) && (psVar34[2] == 0)) {
                    iVar28 = uVar35 * ((int)psStack_40 * 7 +
                                       iStack_54 * -5 + iVar41 + iVar29 + (int)psVar37 +
                                       iStack_80 * -0xe + (int)psStack_44 * 7 + iStack_a4 +
                                       iStack_b8 + iStack_58 * -5 + (int)psStack_38 * 2);
                    if (iVar28 < 0) {
                      uVar42 = (uint)(iVar23 - iVar28) / uVar24;
                      if ((0 < (int)uVar10) &&
                         (iVar28 = 1 << (uVar10 & 0xff), iVar28 <= (int)uVar42)) {
                        uVar42 = iVar28 - 1;
                      }
                      uVar42 = -uVar42;
                    }
                    else {
                      uVar42 = (uint)(iVar28 + iVar23) / uVar24;
                      if ((0 < (int)uVar10) &&
                         (iVar28 = 1 << (uVar10 & 0xff), iVar28 <= (int)uVar42)) {
                        uVar42 = iVar28 - 1;
                      }
                    }
                    psVar34[2] = (short)uVar42;
                  }
                  uVar10 = *(uint *)(iVar30 + 0x18);
                  if ((uVar10 == 0) || (psVar34[3] != 0)) {
                    uVar10 = *(uint *)(iVar30 + 0x1c);
                  }
                  else {
                    iVar28 = uVar35 * (((iVar39 - uStack_34) + (int)psStack_40 * 2 +
                                        (int)psStack_44 * -2 + iVar40) - (int)psStack_38);
                    if (iVar28 < 0) {
                      iVar28 = (int)(uStack_150 * 0x80 - iVar28) / (int)(uStack_150 << 8);
                      if ((0 < (int)uVar10) && (iVar6 = 1 << (uVar10 & 0xff), iVar6 <= iVar28)) {
                        iVar28 = iVar6 + -1;
                      }
                      iVar28 = -iVar28;
                    }
                    else {
                      iVar28 = (int)(iVar28 + uStack_150 * 0x80) / (int)(uStack_150 << 8);
                      if ((0 < (int)uVar10) && (iVar6 = 1 << (uVar10 & 0xff), iVar6 <= iVar28)) {
                        iVar28 = iVar6 + -1;
                      }
                    }
                    psVar34[3] = (short)iVar28;
                    uVar10 = *(uint *)(iVar30 + 0x1c);
                  }
                  if ((uVar10 != 0) && (psVar34[10] == 0)) {
                    iVar28 = uVar35 * ((((iStack_54 * -3 + iVar39 + uStack_34) - iVar40) +
                                       iStack_58 * 3) - (int)psStack_38);
                    if (iVar28 < 0) {
                      iVar28 = (int)(uStack_154 * 0x80 - iVar28) / (int)(uStack_154 << 8);
                      if ((0 < (int)uVar10) && (iVar6 = 1 << (uVar10 & 0xff), iVar6 <= iVar28)) {
                        iVar28 = iVar6 + -1;
                      }
                      iVar28 = -iVar28;
                    }
                    else {
                      iVar28 = (int)(iVar28 + uStack_154 * 0x80) / (int)(uStack_154 << 8);
                      if ((0 < (int)uVar10) && (iVar6 = 1 << (uVar10 & 0xff), iVar6 <= iVar28)) {
                        iVar28 = iVar6 + -1;
                      }
                    }
                    psVar34[10] = (short)iVar28;
                  }
                  uVar10 = *(uint *)(iVar30 + 0x20);
                  if ((uVar10 != 0) && (psVar34[0x11] == 0)) {
                    iVar28 = uVar35 * (((iVar39 - uStack_34) + (int)psStack_40 * -3 +
                                        (int)psStack_44 * 3 + iVar40) - (int)psStack_38);
                    if (iVar28 < 0) {
                      iVar28 = (int)(uStack_158 * 0x80 - iVar28) / (int)(uStack_158 << 8);
                      if ((0 < (int)uVar10) && (iVar6 = 1 << (uVar10 & 0xff), iVar6 <= iVar28)) {
                        iVar28 = iVar6 + -1;
                      }
                      iVar28 = -iVar28;
                    }
                    else {
                      iVar28 = (int)(iVar28 + uStack_158 * 0x80) / (int)(uStack_158 << 8);
                      if ((0 < (int)uVar10) && (iVar6 = 1 << (uVar10 & 0xff), iVar6 <= iVar28)) {
                        iVar28 = iVar6 + -1;
                      }
                    }
                    psVar34[0x11] = (short)iVar28;
                  }
                  uVar10 = *(uint *)(iVar30 + 0x24);
                  if ((uVar10 != 0) && (psVar34[0x18] == 0)) {
                    iVar28 = uVar35 * ((((iVar39 + iStack_54 * 2 + uStack_34) - iVar40) +
                                       iStack_58 * -2) - (int)psStack_38);
                    if (iVar28 < 0) {
                      iVar28 = (int)(uStack_15c * 0x80 - iVar28) / (int)(uStack_15c << 8);
                      if ((0 < (int)uVar10) && (iVar6 = 1 << (uVar10 & 0xff), iVar6 <= iVar28)) {
                        iVar28 = iVar6 + -1;
                      }
                      iVar28 = -iVar28;
                    }
                    else {
                      iVar28 = (int)(iVar28 + uStack_15c * 0x80) / (int)(uStack_15c << 8);
                      if ((0 < (int)uVar10) && (iVar6 = 1 << (uVar10 & 0xff), iVar6 <= iVar28)) {
                        iVar28 = iVar6 + -1;
                      }
                    }
                    psVar34[0x18] = (short)iVar28;
                  }
                  iVar41 = uVar35 * ((((iStack_80 * 0x4c +
                                        (((int)psStack_4c * -3 -
                                         (iStack_ac + iStack_7c * 4 + iStack_78 * 3)) - iStack_98) +
                                        (int)psStack_68 * -3 + iVar41 + iVar39 + iStack_54 * 0x15 +
                                        iVar29 + uStack_34 + iStack_a0 * -3 + (int)psVar37 * -4 +
                                        (int)psStack_40 * 0x15 + (int)psStack_44 * 0x15 +
                                        iStack_a4 * -4 + iStack_94 * -3 + iStack_b8 + iVar40 +
                                        iStack_58 * 0x15 + (int)psStack_38 * 3 + iStack_a8 * -3) -
                                      iStack_b0) + iStack_84 * -3 + iStack_88 * -4 + iStack_8c * -3)
                                    - iStack_9c);
                  iVar29 = iVar41 * 2;
                  if (iVar29 < 0) {
                    *psVar34 = -(short)((uint)(iVar26 + iVar41 * -2) / uVar5);
                  }
                  else {
                    *psVar34 = (short)((uint)(iVar29 + iVar26) / uVar5);
                  }
                  uVar42 = uStack_b4;
                  (*pcVar31)(param_1,iStack_2c,psVar34,iStack_48);
                  iVar41 = *(int *)(param_1 + 0x1a4);
                  psStack_50 = psStack_50 + 0x40;
                  psStack_70 = psStack_70 + 0x40;
                  psStack_74 = psStack_74 + 0x40;
                  psStack_6c = psStack_6c + 0x40;
                  iStack_90 = iStack_90 + 0x80;
                  iVar29 = *(int *)(iStack_2c + 0x24);
                  uStack_b4 = uStack_b4 + iVar29;
                  uVar10 = *(uint *)(iVar41 + iVar14 * 4 + 4);
                  if (uVar10 < psStack_3c) goto LAB_0c306d30;
                  iStack_b0 = iStack_84;
                  iStack_84 = iStack_88;
                  psStack_40 = (short *)iStack_80;
                  iStack_ac = iStack_78;
                  iStack_88 = iStack_8c;
                  iStack_78 = iStack_7c;
                  iStack_58 = (int)psStack_38;
                  iStack_80 = (int)psStack_44;
                  iStack_54 = uStack_34;
                  iStack_7c = (int)psStack_4c;
                  psVar37 = psVar33;
                  iStack_94 = iVar40;
                  psStack_68 = (short *)iVar39;
                } while( true );
              }
              iVar29 = *(int *)(iStack_2c + 0x24);
LAB_0c306d30:
              iVar8 = iVar8 + 1;
              iStack_48 = iStack_48 + iVar29 * 4;
              piVar38 = piVar38 + 1;
            } while (iVar8 < iVar25);
            uVar4 = *(uint *)(param_1 + 0x9c);
            if (iVar8 < (int)uStack_114) goto LAB_0c306d5c;
          }
          else {
            if (iVar25 < 1) {
              iVar41 = 0;
            }
            else {
              iVar26 = (iStack_108 + 4) * 4;
              iVar41 = 0;
              piVar38 = (int *)(iStack_144 + -4);
              do {
                uVar4 = *(uint *)(iVar26 + uStack_34 + 4);
                iVar8 = piVar38[1];
                iVar36 = uVar4 * 0x80;
                psVar37 = (short *)(iVar8 + uVar4 * 0x80);
                if (iVar41 == 0) {
                  uVar5 = *(uint *)(param_1 + 0x9c);
                  psStack_3c = psVar37;
                  psStack_38 = psVar37;
                  if (uVar5 != 0) {
                    psStack_3c = (short *)(*(int *)(iStack_144 + -4) + iVar36);
                    goto LAB_0c3062ba;
                  }
LAB_0c3061da:
                  psStack_40 = (short *)(piVar38[2] + iVar36);
                }
                else {
                  psStack_3c = (short *)(*piVar38 + iVar36);
                  if (iVar41 == 1) {
                    uVar5 = *(uint *)(param_1 + 0x9c);
LAB_0c3062ba:
                    if (uVar5 < 2) {
                      psStack_38 = psStack_3c;
                      goto LAB_0c3061da;
                    }
                    psStack_38 = (short *)(piVar38[-1] + iVar36);
                    psStack_40 = (short *)(piVar38[2] + iVar36);
                  }
                  else {
                    psStack_38 = (short *)(piVar38[-1] + iVar36);
                    if ((iVar41 < iVar9) ||
                       (psStack_40 = psVar37, *(uint *)(param_1 + 0x9c) < uVar12))
                    goto LAB_0c3061da;
                  }
                }
                iStack_94 = (int)*(short *)(iVar8 + iVar36);
                uVar5 = *(int *)(iStack_2c + 0x1c) - 1;
                iStack_a4 = (int)*(short *)(piVar38[3] + iVar36);
                iStack_b0 = (int)*psStack_38;
                psStack_44 = (short *)(piVar38[3] + iVar36);
                iStack_a8 = (int)*psStack_40;
                iStack_84 = (int)*psStack_3c;
                if (uVar10 < uVar4) {
                  iVar8 = *(int *)(iStack_2c + 0x24);
                }
                else {
                  uStack_34 = 0;
                  iStack_ac = iStack_84;
                  iStack_a0 = iStack_a4;
                  iStack_98 = iStack_b0;
                  iStack_90 = iStack_84;
                  iStack_8c = iStack_a8;
                  iStack_88 = iStack_94;
                  psStack_74 = (short *)iStack_a8;
                  psStack_70 = (short *)iStack_84;
                  psStack_6c = (short *)iStack_b0;
                  psStack_68 = (short *)iStack_84;
                  iStack_58 = iStack_94;
                  iStack_54 = iStack_a8;
                  psStack_50 = (short *)iStack_a4;
                  psStack_4c = (short *)iStack_94;
                  while( true ) {
                    FUN_0c3182f0(psVar37,psVar34,1,iStack_84,uVar42);
                    if ((*(uint *)(*(int *)(param_1 + 0x1a4) + iVar26 + 4) == uVar4) &&
                       (uVar4 < uVar5)) {
                      iStack_84 = (int)psStack_38[0x40];
                      iStack_80 = (int)psStack_3c[0x40];
                      iStack_7c = (int)psStack_40[0x40];
                      iStack_78 = (int)*(short *)((int)psStack_44 + 0x80);
                      iVar36 = (int)psVar37[0x40];
                    }
                    else {
                      iStack_78 = iStack_a0;
                      iStack_7c = iStack_8c;
                      iStack_80 = iStack_90;
                      iStack_84 = iStack_98;
                      iVar36 = iStack_88;
                    }
                    uVar4 = uVar4 + 1;
                    if (uVar4 < uVar5) {
                      iStack_98 = (int)psStack_38[0x80];
                      iStack_90 = (int)psStack_3c[0x80];
                      iStack_88 = (int)psVar37[0x80];
                      iStack_8c = (int)psStack_40[0x80];
                      iStack_a0 = (int)*(short *)((int)psStack_44 + 0x100);
                    }
                    uVar10 = *(uint *)(iVar30 + 4);
                    if ((uVar10 != 0) && (psVar34[1] == 0)) {
                      iVar8 = uVar35 * (iVar36 * -0x32 + (int)psStack_4c * 0x32 + iStack_94 * -7 +
                                       iStack_88 * 7);
                      if (iVar8 < 0) {
                        uVar42 = (uint)(iVar15 - iVar8) / uVar16;
                        if ((0 < (int)uVar10) &&
                           (iVar8 = 1 << (uVar10 & 0xff), iVar8 <= (int)uVar42)) {
                          uVar42 = iVar8 - 1;
                        }
                        uVar42 = -uVar42;
                      }
                      else {
                        uVar42 = (uint)(iVar8 + iVar15) / uVar16;
                        if ((0 < (int)uVar10) &&
                           (iVar8 = 1 << (uVar10 & 0xff), iVar8 <= (int)uVar42)) {
                          uVar42 = iVar8 - 1;
                        }
                      }
                      psVar34[1] = (short)uVar42;
                    }
                    uVar10 = *(uint *)(iVar30 + 8);
                    if ((uVar10 != 0) && (psVar34[8] == 0)) {
                      iVar8 = uVar35 * (iStack_54 * -0x32 +
                                        (int)psStack_68 * 0x32 + (int)psStack_6c * -7 +
                                       (int)psStack_50 * 7);
                      if (iVar8 < 0) {
                        uVar42 = (uint)(iVar17 - iVar8) / uVar18;
                        if ((0 < (int)uVar10) &&
                           (iVar8 = 1 << (uVar10 & 0xff), iVar8 <= (int)uVar42)) {
                          uVar42 = iVar8 - 1;
                        }
                        uVar42 = -uVar42;
                      }
                      else {
                        uVar42 = (uint)(iVar8 + iVar17) / uVar18;
                        if ((0 < (int)uVar10) &&
                           (iVar8 = 1 << (uVar10 & 0xff), iVar8 <= (int)uVar42)) {
                          uVar42 = iVar8 - 1;
                        }
                      }
                      psVar34[8] = (short)uVar42;
                    }
                    uVar10 = *(uint *)(iVar30 + 0xc);
                    if ((uVar10 != 0) && (psVar34[0x10] == 0)) {
                      iVar8 = uVar35 * ((((int)psStack_68 * 0xd - (int)psStack_6c) +
                                         iStack_58 * -0x18 + iStack_54 * 0xd) - (int)psStack_50);
                      if (iVar8 < 0) {
                        uVar42 = (uint)(iVar19 - iVar8) / uVar20;
                        if ((0 < (int)uVar10) &&
                           (iVar8 = 1 << (uVar10 & 0xff), iVar8 <= (int)uVar42)) {
                          uVar42 = iVar8 - 1;
                        }
                        uVar42 = -uVar42;
                      }
                      else {
                        uVar42 = (uint)(iVar8 + iVar19) / uVar20;
                        if ((0 < (int)uVar10) &&
                           (iVar8 = 1 << (uVar10 & 0xff), iVar8 <= (int)uVar42)) {
                          uVar42 = iVar8 - 1;
                        }
                      }
                      psVar34[0x10] = (short)uVar42;
                    }
                    uVar10 = *(uint *)(iVar30 + 0x10);
                    if ((uVar10 != 0) && (psVar34[9] == 0)) {
                      iVar8 = uVar35 * (iStack_80 * -10 +
                                       ((((((((int)psStack_74 * -10 + iStack_a8 + iStack_90 +
                                             iStack_7c * 10) - iStack_b0) - iStack_8c) + iStack_a4)
                                         - iStack_78) + iStack_84) - iStack_ac) +
                                       (int)psStack_70 * 10);
                      if (iVar8 < 0) {
                        uVar42 = (uint)(iVar21 - iVar8) / uVar22;
                        if ((0 < (int)uVar10) &&
                           (iVar8 = 1 << (uVar10 & 0xff), iVar8 <= (int)uVar42)) {
                          uVar42 = iVar8 - 1;
                        }
                        uVar42 = -uVar42;
                      }
                      else {
                        uVar42 = (uint)(iVar8 + iVar21) / uVar22;
                        if ((0 < (int)uVar10) &&
                           (iVar8 = 1 << (uVar10 & 0xff), iVar8 <= (int)uVar42)) {
                          uVar42 = iVar8 - 1;
                        }
                      }
                      psVar34[9] = (short)uVar42;
                    }
                    uVar10 = *(uint *)(iVar30 + 0x14);
                    if ((uVar10 != 0) && (psVar34[2] == 0)) {
                      iVar8 = uVar35 * ((((int)psStack_4c * 0xd - iStack_94) + iStack_58 * -0x18 +
                                        iVar36 * 0xd) - iStack_88);
                      if (iVar8 < 0) {
                        uVar42 = (uint)(iVar23 - iVar8) / uVar24;
                        if ((0 < (int)uVar10) &&
                           (iVar8 = 1 << (uVar10 & 0xff), iVar8 <= (int)uVar42)) {
                          uVar42 = iVar8 - 1;
                        }
                        uVar42 = -uVar42;
                      }
                      else {
                        uVar42 = (uint)(iVar8 + iVar23) / uVar24;
                        if ((0 < (int)uVar10) &&
                           (iVar8 = 1 << (uVar10 & 0xff), iVar8 <= (int)uVar42)) {
                          uVar42 = iVar8 - 1;
                        }
                      }
                      psVar34[2] = (short)uVar42;
                    }
                    uVar42 = uStack_34;
                    (*pcVar31)(param_1,iStack_2c,psVar34,iStack_48);
                    iStack_ac = (int)psStack_70;
                    psVar37 = psVar37 + 0x40;
                    iStack_94 = (int)psStack_4c;
                    iStack_a8 = (int)psStack_74;
                    iStack_b0 = (int)psStack_6c;
                    psStack_70 = psStack_68;
                    psStack_4c = (short *)iStack_58;
                    psStack_74 = (short *)iStack_54;
                    iStack_a4 = (int)psStack_50;
                    psStack_3c = psStack_3c + 0x40;
                    psStack_40 = psStack_40 + 0x40;
                    psStack_38 = psStack_38 + 0x40;
                    psStack_44 = (short *)((int)psStack_44 + 0x80);
                    iVar8 = *(int *)(iStack_2c + 0x24);
                    uVar27 = uStack_34 + iVar8;
                    uVar10 = *(uint *)(*(int *)(param_1 + 0x1a4) + iVar14 * 4 + 4);
                    uStack_34 = *(int *)(param_1 + 0x1a4);
                    if (uVar10 < uVar4) break;
                    psStack_50 = (short *)iStack_78;
                    iStack_54 = iStack_7c;
                    psStack_68 = (short *)iStack_80;
                    psStack_6c = (short *)iStack_84;
                    iStack_58 = iVar36;
                    uStack_34 = uVar27;
                  }
                }
                iVar41 = iVar41 + 1;
                iStack_48 = iStack_48 + iVar8 * 4;
                piVar38 = piVar38 + 1;
              } while (iVar41 < iVar25);
              uVar4 = *(uint *)(param_1 + 0x9c);
              if ((int)uStack_114 <= iVar41) goto LAB_0c306210;
            }
            iStack_160 = iStack_108 + 4;
            piVar38 = (int *)(iStack_144 + (iVar41 + 0x3fffffff) * 4);
            do {
              uVar42 = *(uint *)(iStack_160 * 4 + uStack_34 + 4);
              iVar25 = piVar38[1];
              iVar26 = uVar42 * 0x80;
              psVar37 = (short *)(iVar25 + uVar42 * 0x80);
              if (iVar41 == 0) {
                psStack_44 = psVar37;
                psStack_40 = psVar37;
                if (uVar4 != 0) {
                  psStack_44 = (short *)(*(int *)(iStack_144 + -4) + iVar26);
                  goto LAB_0c3062fa;
                }
              }
              else {
                psStack_44 = (short *)(*piVar38 + iVar26);
                if (iVar41 == 1) {
LAB_0c3062fa:
                  if (uVar4 < 2) {
                    psStack_40 = psStack_44;
                    goto LAB_0c305cc8;
                  }
                }
                psStack_40 = (short *)(piVar38[-1] + iVar26);
              }
LAB_0c305cc8:
              if ((iVar41 < iVar9) || (psStack_38 = psVar37, uVar4 < uVar12)) {
                psStack_38 = (short *)(piVar38[2] + iVar26);
              }
              psStack_3c = psStack_38;
              if (uVar4 + 1 < uVar12) {
                psStack_3c = (short *)(piVar38[3] + iVar26);
              }
              iStack_88 = (int)*(short *)(iVar25 + iVar26);
              uVar5 = *(int *)(iStack_2c + 0x1c) - 1;
              iStack_a4 = (int)*psStack_40;
              iStack_a8 = (int)*psStack_38;
              iStack_b0 = (int)*psStack_44;
              iStack_ac = (int)*psStack_3c;
              if (uVar10 < uVar42) {
                iVar25 = *(int *)(iStack_2c + 0x24);
              }
              else {
                uStack_34 = 0;
                psVar33 = (short *)iStack_88;
                iStack_a0 = iStack_ac;
                iStack_98 = iStack_a4;
                iStack_94 = iStack_88;
                iStack_90 = iStack_b0;
                iStack_8c = iStack_a8;
                psStack_74 = (short *)iStack_b0;
                psStack_70 = (short *)iStack_a8;
                psStack_68 = (short *)iStack_a4;
                iStack_58 = iStack_ac;
                iStack_54 = iStack_a8;
                psStack_50 = (short *)iStack_88;
                psStack_4c = (short *)iStack_b0;
                while( true ) {
                  iVar26 = (int)psVar33;
                  psVar33 = psStack_50;
                  FUN_0c3182f0(psVar37,psVar34,1);
                  if ((*(uint *)(*(int *)(param_1 + 0x1a4) + iStack_160 * 4 + 4) == uVar42) &&
                     (uVar42 < uVar5)) {
                    iStack_78 = (int)psStack_40[0x40];
                    iStack_7c = (int)psStack_44[0x40];
                    psStack_6c = (short *)(int)psVar37[0x40];
                    iStack_80 = (int)psStack_38[0x40];
                    iStack_84 = (int)psStack_3c[0x40];
                  }
                  else {
                    iStack_84 = iStack_a0;
                    iStack_80 = iStack_8c;
                    psStack_6c = (short *)iStack_88;
                    iStack_7c = iStack_90;
                    iStack_78 = iStack_98;
                  }
                  uVar42 = uVar42 + 1;
                  if (uVar42 < uVar5) {
                    iStack_98 = (int)psStack_40[0x80];
                    iStack_90 = (int)psStack_44[0x80];
                    iStack_88 = (int)psVar37[0x80];
                    iStack_8c = (int)psStack_38[0x80];
                    iStack_a0 = (int)psStack_3c[0x80];
                  }
                  uVar4 = *(uint *)(iVar30 + 4);
                  if ((uVar4 != 0) && (psVar34[1] == 0)) {
                    iVar25 = uVar35 * ((int)psStack_6c * -0x32 + iVar26 * 0x32 + iStack_94 * -7 +
                                      iStack_88 * 7);
                    if (iVar25 < 0) {
                      uVar10 = (uint)(iVar15 - iVar25) / uVar16;
                      if ((0 < (int)uVar4) && (iVar25 = 1 << (uVar4 & 0xff), iVar25 <= (int)uVar10))
                      {
                        uVar10 = iVar25 - 1;
                      }
                      uVar10 = -uVar10;
                    }
                    else {
                      uVar10 = (uint)(iVar25 + iVar15) / uVar16;
                      if ((0 < (int)uVar4) && (iVar25 = 1 << (uVar4 & 0xff), iVar25 <= (int)uVar10))
                      {
                        uVar10 = iVar25 - 1;
                      }
                    }
                    psVar34[1] = (short)uVar10;
                  }
                  uVar4 = *(uint *)(iVar30 + 8);
                  if ((uVar4 != 0) && (psVar34[8] == 0)) {
                    iVar25 = uVar35 * (iStack_54 * -0x32 +
                                       (int)psStack_4c * 0x32 + (int)psStack_68 * -7 + iStack_58 * 7
                                      );
                    if (iVar25 < 0) {
                      uVar10 = (uint)(iVar17 - iVar25) / uVar18;
                      if ((0 < (int)uVar4) && (iVar25 = 1 << (uVar4 & 0xff), iVar25 <= (int)uVar10))
                      {
                        uVar10 = iVar25 - 1;
                      }
                      uVar10 = -uVar10;
                    }
                    else {
                      uVar10 = (uint)(iVar25 + iVar17) / uVar18;
                      if ((0 < (int)uVar4) && (iVar25 = 1 << (uVar4 & 0xff), iVar25 <= (int)uVar10))
                      {
                        uVar10 = iVar25 - 1;
                      }
                    }
                    psVar34[8] = (short)uVar10;
                  }
                  uVar4 = *(uint *)(iVar30 + 0xc);
                  if ((uVar4 != 0) && (psVar34[0x10] == 0)) {
                    iVar25 = uVar35 * ((((int)psStack_4c * 0xd - (int)psStack_68) +
                                        (int)psStack_50 * -0x18 + iStack_54 * 0xd) - iStack_58);
                    if (iVar25 < 0) {
                      uVar10 = (uint)(iVar19 - iVar25) / uVar20;
                      if ((0 < (int)uVar4) && (iVar25 = 1 << (uVar4 & 0xff), iVar25 <= (int)uVar10))
                      {
                        uVar10 = iVar25 - 1;
                      }
                      uVar10 = -uVar10;
                    }
                    else {
                      uVar10 = (uint)(iVar25 + iVar19) / uVar20;
                      if ((0 < (int)uVar4) && (iVar25 = 1 << (uVar4 & 0xff), iVar25 <= (int)uVar10))
                      {
                        uVar10 = iVar25 - 1;
                      }
                    }
                    psVar34[0x10] = (short)uVar10;
                  }
                  uVar4 = *(uint *)(iVar30 + 0x10);
                  if ((uVar4 != 0) && (psVar34[9] == 0)) {
                    iVar25 = uVar35 * (iStack_7c * -10 +
                                      ((((((((int)psStack_70 * -10 + iStack_a8 + iStack_90 +
                                            iStack_80 * 10) - iStack_a4) - iStack_8c) + iStack_ac) -
                                        iStack_84) + iStack_78) - iStack_b0) + (int)psStack_74 * 10)
                    ;
                    if (iVar25 < 0) {
                      uVar10 = (uint)(iVar21 - iVar25) / uVar22;
                      if ((0 < (int)uVar4) && (iVar25 = 1 << (uVar4 & 0xff), iVar25 <= (int)uVar10))
                      {
                        uVar10 = iVar25 - 1;
                      }
                      uVar10 = -uVar10;
                    }
                    else {
                      uVar10 = (uint)(iVar25 + iVar21) / uVar22;
                      if ((0 < (int)uVar4) && (iVar25 = 1 << (uVar4 & 0xff), iVar25 <= (int)uVar10))
                      {
                        uVar10 = iVar25 - 1;
                      }
                    }
                    psVar34[9] = (short)uVar10;
                  }
                  uVar4 = *(uint *)(iVar30 + 0x14);
                  if ((uVar4 != 0) && (psVar34[2] == 0)) {
                    iVar25 = uVar35 * (((iVar26 * 0xd - iStack_94) + (int)psStack_50 * -0x18 +
                                       (int)psStack_6c * 0xd) - iStack_88);
                    if (iVar25 < 0) {
                      uVar10 = (uint)(iVar23 - iVar25) / uVar24;
                      if ((0 < (int)uVar4) && (iVar25 = 1 << (uVar4 & 0xff), iVar25 <= (int)uVar10))
                      {
                        uVar10 = iVar25 - 1;
                      }
                      uVar10 = -uVar10;
                    }
                    else {
                      uVar10 = (uint)(iVar25 + iVar23) / uVar24;
                      if ((0 < (int)uVar4) && (iVar25 = 1 << (uVar4 & 0xff), iVar25 <= (int)uVar10))
                      {
                        uVar10 = iVar25 - 1;
                      }
                    }
                    psVar34[2] = (short)uVar10;
                  }
                  (*pcVar31)(param_1,iStack_2c,psVar34,iStack_48,uStack_34);
                  iStack_b0 = (int)psStack_74;
                  iStack_a8 = (int)psStack_70;
                  iStack_a4 = (int)psStack_68;
                  psVar37 = psVar37 + 0x40;
                  psStack_74 = psStack_4c;
                  psStack_70 = (short *)iStack_54;
                  iStack_ac = iStack_58;
                  psStack_44 = psStack_44 + 0x40;
                  psStack_38 = psStack_38 + 0x40;
                  psStack_40 = psStack_40 + 0x40;
                  psStack_3c = psStack_3c + 0x40;
                  iVar25 = *(int *)(iStack_2c + 0x24);
                  uStack_34 = uStack_34 + iVar25;
                  uVar10 = *(uint *)(*(int *)(param_1 + 0x1a4) + iVar14 * 4 + 4);
                  if (uVar10 < uVar42) break;
                  iStack_58 = iStack_84;
                  iStack_54 = iStack_80;
                  psStack_50 = psStack_6c;
                  psStack_4c = (short *)iStack_7c;
                  psStack_68 = (short *)iStack_78;
                  iStack_94 = iVar26;
                }
                uVar4 = *(uint *)(param_1 + 0x9c);
                uStack_34 = *(int *)(param_1 + 0x1a4);
              }
              iVar41 = iVar41 + 1;
              iStack_48 = iStack_48 + iVar25 * 4;
              piVar38 = piVar38 + 1;
            } while (iVar41 < (int)uStack_114);
          }
        }
LAB_0c306210:
        iVar9 = *(int *)(param_1 + 0x24);
      }
      iStack_108 = iStack_108 + 1;
      iStack_2c = iStack_2c + 0x54;
    } while (iStack_108 < iVar9);
  }
  if (uVar4 + 1 < *(uint *)(param_1 + 0x140)) {
    uVar7 = 3;
  }
  else {
    uVar7 = 4;
  }
  *(uint *)(param_1 + 0x9c) = uVar4 + 1;
  return uVar7;
LAB_0c307800:
  uVar4 = *(uint *)(param_1 + 0x9c);
LAB_0c307814:
  iVar8 = iVar8 + 1;
  iStack_48 = iStack_48 + iVar36 * 4;
  piVar38 = piVar38 + 1;
  if ((int)uStack_114 <= iVar8) goto LAB_0c306210;
  goto LAB_0c306d78;
}


