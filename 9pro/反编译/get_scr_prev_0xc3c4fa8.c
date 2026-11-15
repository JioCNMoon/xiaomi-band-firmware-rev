// get_scr_prev @ 0xc3c4fa8  (thumb)

void get_scr_prev(int param_1,undefined4 param_2,int *param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  undefined2 uVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  short *psVar10;
  undefined4 uVar11;
  int extraout_r1;
  short sVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  int unaff_r4;
  int iVar17;
  int unaff_r6;
  uint *puVar18;
  uint uVar19;
  uint uVar20;
  int *unaff_r7;
  uint unaff_r8;
  int *piVar21;
  uint unaff_r9;
  undefined4 uVar22;
  undefined1 *puVar23;
  short unaff_r10;
  ushort uVar24;
  uint uVar25;
  undefined1 *unaff_r11;
  bool bVar26;
  int unaff_s16;
  
  do {
    unaff_r7[0x2a] = param_4;
    unaff_r7[0x2b] = param_4;
    unaff_r7[0x6b] = (int)param_3;
    *(short *)((int)unaff_r7 + 0x86) = (short)param_1;
    *(short *)((int)unaff_r7 + 0x8e) = (short)param_1;
    unaff_r7[0x6a] = param_4;
    unaff_r7[0x74] = param_4;
    unaff_r7[0x69] = (int)(unaff_r7 + 0x27);
    unaff_r7[0x76] = unaff_r9;
    psVar10 = (short *)func_0x0c1d2110();
    if (psVar10 == (short *)0x0) {
      sVar8 = 0;
    }
    else {
      sVar8 = *psVar10;
    }
    func_0x0c068350(unaff_r7 + 0x40,0x10,0x2c683dc1,unaff_r9);
    func_0x0c1d9f40(unaff_r7 + 0x25,unaff_r7 + 0x40,unaff_r7[0x53],
                    (int)*(short *)((int)unaff_r7 + 0x166));
    if ((int)((uint)*(byte *)(unaff_r6 + 0x1a) << 0x1b) < 0) {
      sVar12 = *(short *)(unaff_r4 + 0x18);
      sVar4 = func_0x0c1ba2b8();
      *(short *)(unaff_r7 + 0x21) =
           ((short)unaff_r7[0x21] - ((short)unaff_r7[0x36] >> 1)) - (short)unaff_r7[0x16];
      *(short *)(unaff_r7 + 0x2a) = sVar8 + sVar12 + 1 + sVar4;
      sVar12 = (short)unaff_r7[0x36] + (short)unaff_r7[0x23] + 1;
    }
    else {
      sVar4 = *(short *)(unaff_r4 + 0x14);
      sVar3 = func_0x0c1ba2c6();
      sVar12 = (short)unaff_r7[0x23];
      *(short *)(unaff_r7 + 0x2a) = (((sVar4 - (short)unaff_r7[0x25]) + -1) - sVar8) - sVar3;
      *(short *)(unaff_r7 + 0x21) =
           (((short)unaff_r7[0x21] + -1) - (short)unaff_r7[0x36]) - unaff_r10;
    }
    *(short *)(unaff_r7 + 0x23) = sVar12 + unaff_r10;
    *(short *)(unaff_r7 + 0x2b) = (short)unaff_r7[0x2a] + (short)unaff_r7[0x25];
    sVar8 = (short)((uint)(((int)*(short *)((int)unaff_r7 + 0x96) -
                           ((int)*(short *)((int)unaff_r7 + 0x96) >> 0x1f)) * 0x8000) >> 0x10);
    *(short *)((int)unaff_r7 + 0xaa) = *(short *)((int)unaff_r7 + 0x8e) - sVar8;
    *(short *)((int)unaff_r7 + 0xae) = *(short *)((int)unaff_r7 + 0x8e) + sVar8;
    unaff_r7[0x6f] = (int)(unaff_r7 + 0x21);
    unaff_r7[0x70] = (int)(unaff_r7 + 0x23);
    func_0x0c1c0ad4();
    uVar22 = *(undefined4 *)(unaff_r11 + 0xc);
    *(int **)(unaff_r11 + 0xc) = unaff_r7 + 0x27;
    func_0x0c1c1904();
    *(undefined4 *)(unaff_r11 + 0xc) = uVar22;
    func_0x0c1c5d14();
    func_0x0c1c0ad4();
    do {
      do {
        unaff_r6 = *(int *)(unaff_r6 + *(int *)(unaff_r4 + 0x24));
        if (unaff_r6 == 0) {
          iVar9 = func_0x0c1d7fe2(unaff_r4 + 0x24);
          if (iVar9 != 0) goto LAB_0c3c59f4;
          switch(*(byte *)(unaff_r4 + 0x88) & 7) {
          case 1:
          case 4:
            goto code_r0x0c3c5158;
          case 2:
            FUN_0c3befe4();
            goto LAB_0c3c59f4;
          case 3:
            unaff_r7[0x17] = *(int *)(unaff_r11 + 0xc);
            iVar9 = func_0x0c1d7a44(unaff_r7 + 0x2f);
            if (iVar9 != 0) {
              *(int **)(unaff_r11 + 0xc) = unaff_r7 + 0x2f;
              sVar12 = func_0x0c1ba6ac();
              sVar4 = func_0x0c1ba2b8();
              sVar3 = func_0x0c1ba18c();
              iVar9 = func_0x0c1bb002();
              unaff_r7[0x16] = (int)((uint)*(ushort *)(unaff_r4 + 0x84) * iVar9 * 0x100) >> 0x10;
              iVar9 = func_0x0c1bb024();
              iVar13 = (int)((uint)*(ushort *)(unaff_r4 + 0x86) * iVar9 * 0x100) >> 0x10;
              sVar8 = *(short *)(unaff_r4 + 0x14);
              sVar6 = func_0x0c1c076c();
              uVar24 = (sVar4 + sVar12 + sVar8) - sVar6;
              unaff_r7[0x15] = (uint)uVar24;
              unaff_r7[0x14] = (int)(short)uVar24;
              sVar8 = *(short *)(unaff_r4 + 0x16);
              sVar4 = func_0x0c1bbd02();
              unaff_r7[0x13] = (uint)(ushort)((sVar12 + sVar3 + sVar8) - sVar4);
              func_0x0c1c3e60(unaff_r7 + 0x40);
              func_0x0c1bac18();
              func_0x0c1c3e7c(unaff_r7 + 0x66);
              func_0x0c1ba83a();
              iVar9 = func_0x0c1ba64c();
              unaff_r7[0x19] = (iVar9 - (iVar9 >> 0x1f)) * 0x8000 >> 0x10;
              iVar9 = func_0x0c1ba65a();
              unaff_r7[0x18] = (iVar9 - (iVar9 >> 0x1f)) * 0x8000 >> 0x10;
              iVar9 = unaff_r7[0x19];
              if (unaff_r7[0x18] <= unaff_r7[0x19]) {
                iVar9 = unaff_r7[0x18];
              }
              if ((int)(short)unaff_r7[0x41] / 2 < (int)(short)iVar9) {
                *(byte *)((int)unaff_r7 + 0x10b) = *(byte *)((int)unaff_r7 + 0x10b) | 0x10;
              }
              if ((short)unaff_r7[0x41] == 1) {
                *(byte *)((int)unaff_r7 + 0x10b) = *(byte *)((int)unaff_r7 + 0x10b) | 0x10;
              }
              piVar14 = unaff_r7 + 0x2a;
              for (piVar21 = *(int **)(unaff_r4 + 0x2c); piVar21 != (int *)0x0;
                  piVar21 = *(int **)((int)piVar21 + *(int *)(unaff_r4 + 0x24))) {
                uVar19 = *(byte *)((int)piVar21 + 0x1a) & 1;
                if ((*(byte *)((int)piVar21 + 0x1a) & 1) == 0) {
                  unaff_r7[0x40] = piVar21[2];
                  unaff_r7[0x67] = piVar21[2];
                  if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x88) << 0x1c)) {
                    uVar19 = (uint)(short)piVar21[6];
                  }
                  unaff_r7[0x1b] = uVar19;
                  *(short *)(unaff_r7 + 0x27) = (short)unaff_r7[0x14];
                  *(short *)piVar14 = (short)unaff_r7[0x14];
                  iVar9 = piVar21[1];
                  if (*(short *)(iVar9 + unaff_r7[0x1b] * 2) == 10) {
                    sVar8 = -0x1fff;
                    *(short *)piVar14 = -0x1fff;
                  }
                  else {
                    iVar17 = unaff_r4 +
                             ((int)((uint)*(byte *)((int)piVar21 + 0x1a) << 0x1c) >> 0x1f) * -2;
                    sVar8 = func_0x0c1d8286((int)*(short *)(*piVar21 + unaff_r7[0x1b] * 2),
                                            (int)*(short *)(iVar17 + 0x74),
                                            (int)*(short *)(iVar17 + 0x78),0);
                    *(short *)piVar14 = sVar8 + (short)unaff_r7[0x15];
                    iVar17 = unaff_r4 +
                             ((int)((uint)*(byte *)((int)piVar21 + 0x1a) << 0x1b) >> 0x1f) * -2;
                    sVar8 = func_0x0c1d8286((int)*(short *)(iVar9 + unaff_r7[0x1b] * 2),
                                            (int)*(short *)(iVar17 + 0x6c),
                                            (int)*(short *)(iVar17 + 0x70),iVar13);
                    sVar8 = sVar8 + (short)unaff_r7[0x13];
                  }
                  *(short *)((int)unaff_r7 + 0xaa) = sVar8;
                  func_0x0c1bf0b8(unaff_r7 + 0x52);
                  unaff_r7[0x5f] = 0x50000;
                  uVar24 = 0;
                  unaff_r7[0x53] = 0x2c6ed188;
                  unaff_r7[0x54] = 3;
                  unaff_r7[0x58] = (int)(unaff_r7 + 0x40);
                  unaff_r7[0x56] = (int)(unaff_r7 + 0x66);
                  unaff_r7[99] = (int)piVar21;
                  unaff_r7[0x1a] = unaff_r7[0x1b];
                  while( true ) {
                    unaff_r7[0x11] = (uint)uVar24;
                    uVar2 = *(ushort *)(unaff_r4 + 0x82);
                    uVar19 = (uint)uVar2;
                    if (uVar19 <= (uint)unaff_r7[0x11]) break;
                    *(short *)((int)unaff_r7 + 0x9e) = *(short *)((int)unaff_r7 + 0xaa);
                    unaff_r7[0x12] = (int)*(short *)((int)unaff_r7 + 0xaa);
                    unaff_r7[0x10] = (uint)uVar24;
                    sVar8 = (short)*piVar14;
                    *(short *)(unaff_r7 + 0x27) = sVar8;
                    iVar17 = (int)(short)((short)(unaff_r7[0x1b] + (uint)uVar24) -
                                         uVar2 * (short)((int)(unaff_r7[0x1b] + (uint)uVar24) /
                                                        (int)uVar19));
                    iVar9 = (int)*(short *)(piVar21[1] + iVar17 * 2);
                    if (iVar9 != 0x7fff) {
                      iVar16 = unaff_r4 +
                               ((int)((uint)*(byte *)((int)piVar21 + 0x1a) << 0x1b) >> 0x1f) * -2;
                      sVar12 = func_0x0c1d8286(iVar9,(int)*(short *)(iVar16 + 0x6c),
                                               (int)*(short *)(iVar16 + 0x70),iVar13);
                      *(short *)((int)unaff_r7 + 0xaa) = sVar12 + (short)unaff_r7[0x13];
                      iVar9 = unaff_r4 +
                              ((int)((uint)*(byte *)((int)piVar21 + 0x1a) << 0x1c) >> 0x1f) * -2;
                      sVar12 = func_0x0c1d8286((int)*(short *)(*piVar21 + iVar17 * 2),
                                               (int)*(short *)(iVar9 + 0x74),
                                               (int)*(short *)(iVar9 + 0x78),0);
                      *(short *)piVar14 = sVar12 + (short)unaff_r7[0x15];
                      if (unaff_r7[0x11] != 0) {
                        *(short *)(unaff_r7 + 0x35) = sVar8 - (short)unaff_r7[0x19];
                        *(short *)(unaff_r7 + 0x36) = sVar8 + (short)unaff_r7[0x19];
                        *(short *)((int)unaff_r7 + 0xd6) =
                             (short)unaff_r7[0x12] - (short)unaff_r7[0x18];
                        *(short *)((int)unaff_r7 + 0xda) =
                             (short)unaff_r7[0x12] + (short)unaff_r7[0x18];
                        unaff_r7[0x60] = unaff_r7[0x10] + -1;
                        unaff_r7[0x12] = unaff_r7[0x1a] << 1;
                        piVar15 = unaff_r7 + 0x27;
                        if (*(short *)(piVar21[1] + unaff_r7[0x1a] * 2) == 0x7fff) {
                          piVar15 = (int *)0x0;
                        }
                        unaff_r7[0x5b] = (int)piVar15;
                        sVar8 = *(short *)(piVar21[1] + iVar17 * 2);
                        unaff_r7[0x55] = (int)(unaff_r7 + 0x35);
                        piVar15 = piVar14;
                        if (sVar8 == 0x7fff) {
                          piVar15 = (int *)0x0;
                        }
                        unaff_r7[0x5c] = (int)piVar15;
                        unaff_r7[0x62] = (int)*(short *)(piVar21[1] + unaff_r7[0x12]);
                        func_0x0c1c0ad4();
                        if ((((*(short *)(piVar21[1] + unaff_r7[0x12]) != 0x7fff) &&
                             (*(short *)(piVar21[1] + iVar17 * 2) != 0x7fff)) &&
                            (func_0x0c1c1904(), unaff_r7[0x19] != 0)) && (unaff_r7[0x18] != 0)) {
                          func_0x0c1c1a90();
                        }
                        func_0x0c1c0ad4();
                      }
                    }
                    uVar24 = uVar24 + 1;
                    unaff_r7[0x1a] = iVar17;
                  }
                  if ((uVar19 == unaff_r7[0x11]) &&
                     (*(short *)(piVar21[1] + unaff_r7[0x1a] * 2) != 0x7fff)) {
                    *(short *)(unaff_r7 + 0x36) = (short)*piVar14 + (short)unaff_r7[0x19];
                    *(short *)(unaff_r7 + 0x35) = (short)*piVar14 - (short)unaff_r7[0x19];
                    *(short *)((int)unaff_r7 + 0xda) =
                         *(short *)((int)unaff_r7 + 0xaa) + (short)unaff_r7[0x18];
                    unaff_r7[0x60] = uVar24 - 1;
                    unaff_r7[0x5b] = 0;
                    unaff_r7[0x5c] = 0;
                    *(short *)((int)unaff_r7 + 0xd6) =
                         *(short *)((int)unaff_r7 + 0xaa) - (short)unaff_r7[0x18];
                    unaff_r7[0x55] = (int)(unaff_r7 + 0x35);
                    unaff_r7[0x62] = (int)*(short *)(piVar21[1] + unaff_r7[0x1a] * 2);
                    func_0x0c1c0ad4();
                    func_0x0c1c1a90();
                    func_0x0c1c0ad4();
                  }
                }
              }
              iVar9 = unaff_r7[0x17];
              goto code_r0x0c3c52c6;
            }
            goto LAB_0c3c59f4;
          case 5:
            iVar9 = func_0x0c1d7a44(unaff_r7 + 0x25);
            if (iVar9 != 0) {
              sVar4 = func_0x0c1ba6ac();
              sVar3 = func_0x0c1ba2b8();
              sVar6 = func_0x0c1ba18c();
              iVar9 = func_0x0c1bb002();
              unaff_r7[0x1a] = (uint)*(ushort *)(unaff_r4 + 0x84);
              iVar13 = func_0x0c1bb024();
              iVar13 = (uint)*(ushort *)(unaff_r4 + 0x86) * iVar13;
              unaff_r7[0x19] = iVar13 >> 8;
              unaff_r7[0x18] = iVar13 * 0x100 >> 0x10;
              unaff_r7[0x1b] = (int)*(short *)(unaff_r4 + 0x14);
              sVar12 = func_0x0c1c076c();
              sVar8 = *(short *)(unaff_r4 + 0x16);
              sVar7 = func_0x0c1bbd02();
              uVar24 = (sVar6 + sVar4 + sVar8) - sVar7;
              iVar17 = (int)(short)uVar24;
              unaff_r7[0x17] = (uint)uVar24;
              iVar13 = func_0x0c1d7a44(unaff_r7 + 0x2a);
              if (iVar13 != 0) {
                iVar16 = unaff_r7[0x1a];
                unaff_r7[0xf] = iVar16 * iVar9 * 0x100 >> 0x10;
                sVar12 = (sVar4 + sVar3 + (short)unaff_r7[0x1b]) - sVar12;
                unaff_r7[0xe] = (int)sVar12;
                func_0x0c1c3e60(unaff_r7 + 0x2f);
                func_0x0c1bac18();
                func_0x0c1c3e7c(unaff_r7 + 0x66);
                func_0x0c1ba83a();
                iVar13 = func_0x0c1ba64c();
                unaff_r7[0x1b] = (iVar13 - (iVar13 >> 0x1f)) * 0x8000 >> 0x10;
                iVar13 = func_0x0c1ba65a();
                unaff_r7[0x1a] = (iVar13 - (iVar13 >> 0x1f)) * 0x8000 >> 0x10;
                func_0x0c1c3e60(unaff_r7 + 0x35);
                func_0x0c1bac18();
                sVar8 = (short)unaff_r7[0x36];
                if ((0 < sVar8) && (2 < *(byte *)((int)unaff_r7 + 0xde))) {
                  if (*(short *)(unaff_r4 + 0x80) != 0) {
                    unaff_r7[0xe] = (int)(short)(sVar12 + (short)unaff_r7[0x1b]);
                    unaff_r7[0xf] =
                         (int)(short)(((short)((uint)(iVar16 * iVar9) >> 8) - sVar8) +
                                     (short)unaff_r7[0x1b] * -2);
                  }
                  if (*(short *)(unaff_r4 + 0x7e) != 0) {
                    iVar17 = (int)(short)((short)unaff_r7[0x17] + (short)unaff_r7[0x1a]);
                    unaff_r7[0x18] =
                         (int)(short)(((short)unaff_r7[0x19] - sVar8) - (short)(unaff_r7[0x1b] << 1)
                                     );
                  }
                }
                iVar9 = unaff_r7[0x1b];
                if (unaff_r7[0x1a] <= unaff_r7[0x1b]) {
                  iVar9 = unaff_r7[0x1a];
                }
                if ((int)(short)unaff_r7[0x30] / 2 < (int)(short)iVar9) {
                  *(byte *)((int)unaff_r7 + 199) = *(byte *)((int)unaff_r7 + 199) | 0x10;
                }
                if ((short)unaff_r7[0x30] == 1) {
                  *(byte *)((int)unaff_r7 + 199) = *(byte *)((int)unaff_r7 + 199) | 0x10;
                }
                piVar21 = *(int **)(unaff_r4 + 0x2c);
                unaff_r7[0xc] = iVar17 + unaff_r7[0x18] & 0xffff;
                for (; piVar21 != (int *)0x0;
                    piVar21 = *(int **)((int)piVar21 + *(int *)(unaff_r4 + 0x24))) {
                  uVar19 = *(byte *)((int)piVar21 + 0x1a) & 1;
                  if ((*(byte *)((int)piVar21 + 0x1a) & 1) == 0) {
                    sVar8 = *(short *)(unaff_r4 + 0x82);
                    iVar9 = func_0x0c1d9b80((int)sVar8 << 2);
                    uVar25 = uVar19;
                    if (iVar9 != 0) {
                      for (; (int)(short)uVar19 < (int)sVar8; uVar19 = uVar19 + 1) {
                        sVar12 = *(short *)(*piVar21 + uVar19 * 2);
                        if ((sVar12 != 0x7fff) && (*(short *)(piVar21[1] + uVar19 * 2) != 0x7fff)) {
                          *(short *)(iVar9 + uVar25 * 4) = sVar12;
                          iVar13 = uVar25 * 4;
                          uVar25 = uVar25 + 1 & 0xffff;
                          *(undefined2 *)(iVar9 + iVar13 + 2) =
                               *(undefined2 *)(piVar21[1] + uVar19 * 2);
                        }
                      }
                      if (uVar25 != 0) {
                        unaff_r7[0x13] = (int)(short)uVar25;
                        func_0x0c065434(iVar9,unaff_r7[0x13],4,&UNK_0c43bd85);
                        uVar19 = (short)unaff_r7[0x13] * 0xa4;
                        if (0x7eff < uVar19) {
                          uVar19 = 0x7f00;
                        }
                        uVar19 = uVar19 / 0xa4;
                        iVar13 = func_0x0c1d9b80(uVar19 * 0xa4);
                        unaff_r7[0x19] = iVar13;
                        if (iVar13 != 0) {
                          unaff_r7[0x17] = (int)(short)uVar19;
                          uVar20 = 0;
                          unaff_r7[0x11] = ((uVar19 + uVar25) - 1) / uVar19 & 0xffff;
                          *(short *)(unaff_r7 + 0x23) = (short)unaff_r7[0x1b];
                          *(short *)((int)unaff_r7 + 0x8e) = (short)unaff_r7[0x1a];
                          func_0x0c4349c0(unaff_r7 + 0x40,0,0x14);
                          iVar13 = piVar21[2];
                          unaff_r7[0x55] = 0;
                          unaff_r7[0x56] = 0;
                          unaff_r7[0x41] = iVar13;
                          *(undefined1 *)(unaff_r7 + 0x42) = *(undefined1 *)((int)unaff_r7 + 0x19b);
                          unaff_r7[0x52] = *(int *)(unaff_r11 + 4);
                          psVar10 = *(short **)(unaff_r11 + 8);
                          unaff_r7[0x53] = (int)psVar10;
                          unaff_r7[0x54] = *(int *)(unaff_r11 + 0xc);
                          *(short *)(unaff_r7 + 0x55) = (psVar10[2] + 1) - *psVar10;
                          *(short *)((int)unaff_r7 + 0x156) = (psVar10[3] + 1) - psVar10[1];
                          *(undefined1 *)(unaff_r7 + 0x56) = *unaff_r11;
                          while ((unaff_r7[0x11] != 0 &&
                                 ((unaff_r7[0x17] <= (int)(uVar25 - uVar20) ||
                                  (iVar13 = (int)(short)(uVar25 - uVar20), unaff_r7[0x17] = iVar13,
                                  iVar13 != 0))))) {
                            unaff_r7[0x14] = unaff_r7[0x19];
                            unaff_r7[0x10] = 0;
                            uVar19 = uVar20;
                            while (uVar20 = uVar19, (int)(short)unaff_r7[0x10] < unaff_r7[0x17]) {
                              unaff_r7[0xd] = iVar9 + uVar19 * 4;
                              iVar13 = unaff_r4 +
                                       ((int)((uint)*(byte *)((int)piVar21 + 0x1a) << 0x1c) >> 0x1f)
                                       * -2;
                              sVar8 = func_0x0c1d8286((int)*(short *)(iVar9 + uVar19 * 4),
                                                      (int)*(short *)(iVar13 + 0x74),
                                                      (int)*(short *)(iVar13 + 0x78),0);
                              sVar8 = sVar8 + (short)unaff_r7[0xe];
                              *(short *)(unaff_r7 + 0x28) = sVar8;
                              unaff_r7[0x16] = (int)sVar8;
                              unaff_r7[0x15] = *(int *)(unaff_r11 + 0xc);
                              if (unaff_r7[0x16] + unaff_r7[0x1b] < (int)*(short *)unaff_r7[0x15]) {
                                uVar20 = (uint)(short)((short)uVar19 + 1);
                              }
                              else {
                                if ((int)*(short *)(unaff_r7[0x15] + 4) <
                                    unaff_r7[0x16] - unaff_r7[0x1b]) {
                                  uVar20 = unaff_r7[0x13];
                                  break;
                                }
                                iVar17 = unaff_r4 +
                                         ((int)((uint)*(byte *)((int)piVar21 + 0x1a) << 0x1b) >>
                                         0x1f) * -2;
                                iVar13 = (int)*(short *)(iVar17 + 0x6c);
                                iVar17 = (int)*(short *)(iVar17 + 0x70);
                                unaff_r7[10] = iVar17;
                                unaff_r7[0xb] = iVar13;
                                sVar8 = func_0x0c1d8286((int)*(short *)(unaff_r7[0xd] + 2),iVar13,
                                                        iVar17,0);
                                sVar8 = (short)unaff_r7[0xc] - sVar8;
                                unaff_r7[0x12] = (int)sVar8;
                                *(short *)((int)unaff_r7 + 0xa2) = sVar8;
                                sVar8 = (short)uVar19;
                                do {
                                  sVar12 = sVar8;
                                  uVar20 = (uint)(short)(sVar12 + 1);
                                  if (((int)uVar25 <= (int)uVar20) ||
                                     (iVar13 = iVar9 + uVar20 * 4,
                                     *(short *)(iVar9 + uVar20 * 4) != *(short *)unaff_r7[0xd]))
                                  break;
                                  sVar8 = sVar12 + 1;
                                } while ((int)*(short *)(iVar13 + 2) - (int)*(short *)(iVar13 + -2)
                                         <= (int)(short)piVar21[3]);
                                if ((int)uVar25 < (int)uVar20) break;
                                *(short *)(unaff_r7 + 0x27) = (short)unaff_r7[0x16];
                                if (uVar19 == (int)sVar12) {
                                  iVar13 = unaff_r7[0x12];
                                }
                                else {
                                  sVar8 = func_0x0c1d8286((int)*(short *)(iVar9 + sVar12 * 4 + 2),
                                                          unaff_r7[0xb],unaff_r7[10],0);
                                  iVar13 = (int)(short)((short)unaff_r7[0xc] - sVar8);
                                }
                                *(short *)((int)unaff_r7 + 0x9e) = (short)iVar13;
                                if (((int)*(short *)(unaff_r7[0x15] + 2) <=
                                     unaff_r7[0x12] + unaff_r7[0x1a]) &&
                                   (iVar13 - unaff_r7[0x1a] <= (int)*(short *)(unaff_r7[0x15] + 6)))
                                {
                                  iVar13 = func_0x0c1ea444(unaff_r7[0x14],5,unaff_r7 + 0x27,
                                                           unaff_r7 + 0x23);
                                  unaff_r7[0x14] = unaff_r7[0x14] + iVar13 * 4;
                                  if (uVar25 == uVar20) break;
                                }
                              }
                              unaff_r7[0x10] = unaff_r7[0x10] + 1;
                              uVar19 = uVar20;
                            }
                            if (unaff_r7[0x14] - unaff_r7[0x19] != 0) {
                              func_0x0c1ebecc(unaff_r7[0x19],
                                              (int)(short)(unaff_r7[0x14] - unaff_r7[0x19]),
                                              unaff_r7 + 0x40,unaff_r7 + 0x52);
                            }
                            unaff_r7[0x11] = unaff_r7[0x11] - 1U & 0xffff;
                          }
                          func_0x0c1d99dc(iVar9);
                          func_0x0c1d99dc(unaff_r7[0x19]);
                        }
                      }
                    }
                  }
                }
              }
            }
          default:
            goto LAB_0c3c59f4;
          }
        }
        uVar24 = *(byte *)(unaff_r6 + 0x1a) & 1;
      } while ((*(byte *)(unaff_r6 + 0x1a) & 1) != 0);
      uVar2 = *(ushort *)(unaff_r4 + 0x82);
      while (iVar9 = (int)(short)uVar24, iVar9 < (int)(uint)uVar2) {
        uVar24 = uVar24 + 1;
        iVar13 = (int)*(short *)(*(int *)(unaff_r6 + 4) + iVar9 * 2);
        iVar9 = 0x7fff;
        if (iVar13 != 0x7fff) {
          unaff_r8 = unaff_r8 + 1;
          iVar9 = unaff_r7[0x19] + iVar13;
        }
        if (iVar13 != 0x7fff) {
          unaff_r7[0x19] = iVar9;
        }
      }
    } while (unaff_r8 == 0);
    if (unaff_r7[0x15] == 0) {
      unaff_r9 = (uint)unaff_r7[0x19] / unaff_r8;
    }
    else {
      unaff_r9 = (uint)*(short *)(unaff_r4 + 0x8a);
    }
    *(short *)(unaff_r7 + 0x21) = (short)unaff_r7[0x1a];
    *(short *)(unaff_r7 + 0x23) = (short)unaff_r7[0x1a] + (short)unaff_r7[0x18];
    iVar9 = unaff_r4 + ((int)((uint)*(byte *)(unaff_r6 + 0x1a) << 0x1b) >> 0x1f) * -2;
    param_1 = func_0x0c1d8286(unaff_r9,(int)*(short *)(iVar9 + 0x6c),(int)*(short *)(iVar9 + 0x70),0
                             );
    unaff_r7[0x77] = unaff_r6;
    param_1 = (unaff_r7[0x1b] + unaff_r7[0x17]) - param_1;
    unaff_r7[0x73] = 0x90000;
    param_3 = unaff_r7 + 0x52;
    unaff_r7[0x67] = 0x2c6ed188;
    unaff_r7[0x68] = 3;
    unaff_r7[0x6c] = (int)(unaff_r7 + 0x2f);
    param_4 = 0;
  } while( true );
code_r0x0c3c57be:
  if (unaff_r7[5] <= (int)(short)unaff_r7[0xb]) goto code_r0x0c3c5896;
  uVar19 = unaff_r7[0x1b];
  uVar24 = *(ushort *)(unaff_r4 + 0x82);
  if (uVar19 == uVar24) {
    uVar19 = 0;
  }
  unaff_r7[0x1b] = uVar19;
  unaff_r7[4] = uVar19 << 1;
  if (*(short *)(*(int *)(unaff_r7[0x12] + 4) + unaff_r7[0x1b] * 2) == 0x7fff) {
    if (1 < iVar9) {
      psVar10[iVar9 * 2] = psVar10[(iVar9 + 0x3fffffff) * 2];
      psVar10[iVar9 * 2 + 1] = (short)unaff_r7[3];
      iVar13 = (int)(short)((short)iVar9 + 1);
      psVar10[iVar13 * 2] = *psVar10;
      sVar8 = (short)iVar9 + 2;
      psVar10[iVar13 * 2 + 1] = (short)unaff_r7[3];
      iVar9 = (int)sVar8;
      *(short *)(unaff_r7 + 0x25) = sVar8;
      iVar13 = func_0x0c1ea444(unaff_r7[0x18],3,psVar10,unaff_r7 + 0x25);
      iVar17 = *(int *)(puVar23 + 0xc);
      unaff_r7[0x18] = unaff_r7[0x18] + iVar13 * 4;
      if (*(short *)(iVar17 + 4) <= psVar10[(iVar9 + 0x3ffffffe) * 2]) goto code_r0x0c3c5896;
    }
    iVar9 = 0;
  }
  else {
    unaff_r7[1] = iVar9 << 2;
    if ((*(byte *)(unaff_r4 + 0x88) & 7) == 4) {
      iVar13 = unaff_r4 + ((int)((uint)*(byte *)(unaff_r7[0x12] + 0x1a) << 0x1c) >> 0x1f) * -2;
      iVar16 = (int)*(short *)(iVar13 + 0x78);
      iVar17 = (int)*(short *)(iVar13 + 0x74);
      iVar13 = (int)*(short *)(*(int *)unaff_r7[0x12] + unaff_r7[4]);
    }
    else {
      iVar13 = unaff_r7[0x1b];
      iVar17 = 0;
      iVar16 = uVar24 - 1;
    }
    sVar12 = func_0x0c1d8286(iVar13,iVar17,iVar16,0);
    sVar12 = sVar12 + (short)unaff_r7[2];
    psVar10[iVar9 * 2] = sVar12;
    sVar8 = **(short **)(puVar23 + 0xc);
    iVar13 = unaff_r7[0x12];
    if (sVar12 <= sVar8) {
      *psVar10 = sVar12;
    }
    iVar13 = unaff_r4 + ((int)((uint)*(byte *)(iVar13 + 0x1a) << 0x1b) >> 0x1f) * -2;
    if (sVar12 <= sVar8) {
      iVar9 = 0;
    }
    sVar8 = func_0x0c1d8286((int)*(short *)(*(int *)(unaff_r7[0x12] + 4) + unaff_r7[4]),
                            (int)*(short *)(iVar13 + 0x6c),(int)*(short *)(iVar13 + 0x70),
                            unaff_r7[0xc]);
    psVar10[iVar9 * 2 + 1] = sVar8 + (short)unaff_r7[9];
    sVar8 = (short)iVar9 + 1;
    iVar9 = (int)sVar8;
    if (*(short *)(*(int *)(puVar23 + 0xc) + 4) < psVar10[(sVar8 + 0x3fffffff) * 2])
    goto code_r0x0c3c5896;
  }
  unaff_r7[0x1b] = (int)(short)((short)unaff_r7[0x1b] + 1);
  unaff_r7[0xb] = unaff_r7[0xb] + 1;
  goto code_r0x0c3c57be;
code_r0x0c3c5896:
  if (1 < iVar9) {
    iVar13 = unaff_r7[0xc];
    psVar10[iVar9 * 2] = psVar10[(iVar9 + 0x3fffffff) * 2];
    sVar8 = (short)unaff_r7[9] + (short)iVar13;
    psVar10[iVar9 * 2 + 1] = sVar8;
    iVar13 = (int)(short)((short)iVar9 + 1);
    psVar10[iVar13 * 2] = *psVar10;
    psVar10[iVar13 * 2 + 1] = sVar8;
    *(short *)(unaff_r7 + 0x25) = (short)iVar9 + 2;
    iVar9 = func_0x0c1ea444(unaff_r7[0x18],3,psVar10,unaff_r7 + 0x25);
    unaff_r7[0x18] = unaff_r7[0x18] + iVar9 * 4;
  }
  unaff_r7[0x2f] = (int)(unaff_r7 + 0x2a);
  unaff_r7[0x30] = unaff_s16;
  func_0x0c4349c0(unaff_r7 + 0x66,0,0x14);
  if ((*puVar18 == puVar18[2]) && (uVar19 = puVar18[3], (char)uVar19 == (char)puVar18[1])) {
    unaff_r7[0x67] = *puVar18;
    *(char *)(unaff_r7 + 0x68) = (char)uVar19;
  }
  else {
    *(undefined1 *)(unaff_r7 + 0x68) = 0xff;
    unaff_r7[0x6a] = (int)(unaff_r7 + 0x2f);
    *(undefined1 *)(unaff_r7 + 0x66) = 2;
  }
  if (unaff_r7[0x11] != unaff_r7[0x18]) {
    func_0x0c1ebecc(unaff_r7[0x11],(int)(short)((short)unaff_r7[0x18] - (short)unaff_r7[0x11]),
                    unaff_r7 + 0x66,unaff_r7 + 0x35);
  }
  func_0x0c1d99dc(unaff_r7[0x11]);
  func_0x0c1d99dc(psVar10);
code_r0x0c3c56f8:
  func_0x0c1c0ad4();
code_r0x0c3c55f0:
  if (((int)((uint)*(byte *)((int)piVar21 + 0xe) << 0x1f) < 0) &&
     (*(short *)(piVar21[1] + unaff_r7[0x10]) == 0x7fff)) {
    unaff_r7[0x20] = unaff_r7[0x1f];
  }
  else {
code_r0x0c3c59e6:
    unaff_r7[0x13] = unaff_r7[0x1a];
  }
  unaff_r7[0x16] = unaff_r7[0x16] + 1;
  goto code_r0x0c3c53bc;
code_r0x0c3c5158:
  unaff_r7[0xd] = *(int *)(unaff_r11 + 0xc);
  iVar9 = func_0x0c1d7a44(unaff_r7 + 0x1d);
  if ((iVar9 == 0) ||
     (*(int **)(unaff_r11 + 0xc) = unaff_r7 + 0x1d, *(ushort *)(unaff_r4 + 0x82) < 2))
  goto LAB_0c3c59f4;
  uVar19 = func_0x0c1ba6ac();
  iVar9 = func_0x0c1ba2b8();
  iVar13 = func_0x0c1ba18c();
  unaff_r7[0x1b] = iVar13;
  iVar13 = func_0x0c1bb002();
  uVar24 = *(ushort *)(unaff_r4 + 0x84);
  unaff_r7[0x1a] = iVar13;
  unaff_r7[0x19] = (uint)uVar24;
  func_0x0c1bb024();
  unaff_r7[0x18] = (int)*(short *)(unaff_r4 + 0x14);
  iVar13 = func_0x0c1c076c();
  sVar8 = *(short *)(unaff_r4 + 0x16);
  unaff_r7[0x16] = iVar13;
  unaff_r7[0x15] = (int)sVar8;
  iVar13 = func_0x0c1bbd02();
  iVar17 = func_0x0c1d7a44(unaff_r7 + 0x21);
  if (iVar17 != 0) {
    func_0x0c1c3e60(unaff_r7 + 0x27);
    func_0x0c1bac18();
    func_0x0c1c3e7c(unaff_r7 + 0x52);
    func_0x0c1ba83a();
    iVar17 = func_0x0c1ba64c();
    unaff_r7[0x17] = (iVar17 - (iVar17 >> 0x1f)) * 0x8000 >> 0x10;
    iVar17 = func_0x0c1ba65a();
    unaff_r7[0xf] = (iVar17 - (iVar17 >> 0x1f)) * 0x8000 >> 0x10;
    uVar25 = (uint)(short)unaff_r7[0x28];
    iVar17 = unaff_r7[0x17];
    if (unaff_r7[0xf] <= unaff_r7[0x17]) {
      iVar17 = unaff_r7[0xf];
    }
    iVar16 = uVar25 - ((int)uVar25 >> 0x1f);
    if ((int)uVar25 / 2 < (int)(short)iVar17) {
      *(byte *)((int)unaff_r7 + 0xa7) = *(byte *)((int)unaff_r7 + 0xa7) | 0x10;
    }
    bVar26 = uVar25 == 1;
    if (bVar26) {
      uVar25 = (uint)*(byte *)((int)unaff_r7 + 0xa7);
    }
    if (bVar26) {
      *(byte *)((int)unaff_r7 + 0xa7) = (byte)uVar25 | 0x10;
    }
    piVar21 = *(int **)(unaff_r4 + 0x2c);
    unaff_r7[8] = (iVar9 + (uVar19 & 0xffff) + unaff_r7[0x18]) - unaff_r7[0x16] & 0xffff;
    unaff_r7[7] = (unaff_r7[0x1b] + (uVar19 & 0xffff) + unaff_r7[0x15]) - iVar13 & 0xffff;
    unaff_r7[10] = (uint)*(ushort *)(unaff_r4 + 0x82);
    unaff_r7[0x15] = unaff_r7[0x19] * unaff_r7[0x1a] * 0x100 >> 0x10;
    for (; piVar21 != (int *)0x0; piVar21 = *(int **)((int)piVar21 + *(int *)(unaff_r4 + 0x24))) {
      uVar19 = *(byte *)((int)piVar21 + 0x1a) & 1;
      if ((*(byte *)((int)piVar21 + 0x1a) & 1) == 0) {
        iVar9 = piVar21[2];
        uVar5 = (undefined2)uVar19;
        *(undefined2 *)(unaff_r7 + 0x1f) = uVar5;
        unaff_r7[0x27] = iVar9;
        iVar9 = piVar21[2];
        *(undefined2 *)(unaff_r7 + 0x20) = uVar5;
        unaff_r7[0x53] = iVar9;
        bVar1 = *(byte *)(unaff_r4 + 0x88);
        bVar26 = (int)((uint)bVar1 << 0x1c) < 0;
        if (!bVar26) {
          iVar16 = (int)(short)piVar21[6];
        }
        if (bVar26) {
          unaff_r7[0x14] = uVar19;
        }
        if (!bVar26) {
          unaff_r7[0x14] = iVar16;
        }
        iVar9 = unaff_r7[0x14];
        if ((bVar1 & 7) == 4) {
          iVar13 = unaff_r4 + ((int)((uint)*(byte *)((int)piVar21 + 0x1a) << 0x1c) >> 0x1f) * -2;
          uVar5 = func_0x0c1d8286((int)*(short *)(*piVar21 + unaff_r7[0x14] * 2),
                                  (int)*(short *)(iVar13 + 0x74),(int)*(short *)(iVar13 + 0x78),0);
          *(undefined2 *)(unaff_r7 + 0x20) = uVar5;
        }
        *(short *)(unaff_r7 + 0x20) = (short)unaff_r7[0x20] + (short)unaff_r7[8];
        iVar13 = unaff_r4 + ((int)((uint)*(byte *)((int)piVar21 + 0x1a) << 0x1b) >> 0x1f) * -2;
        sVar8 = func_0x0c1d8286((int)*(short *)(piVar21[1] + iVar9 * 2),
                                (int)*(short *)(iVar13 + 0x6c),(int)*(short *)(iVar13 + 0x70));
        *(short *)((int)unaff_r7 + 0x82) = sVar8 + (short)unaff_r7[7];
        func_0x0c1bf0b8(unaff_r7 + 0x40);
        unaff_r7[0x51] = (int)piVar21;
        unaff_r7[0x41] = 0x2c6ed188;
        unaff_r7[0x42] = 3;
        unaff_r7[0x4d] = 0x50000;
        unaff_r7[0x46] = (int)(unaff_r7 + 0x27);
        unaff_r7[0x44] = (int)(unaff_r7 + 0x52);
        unaff_r7[0x16] = 0;
        unaff_r7[0x19] = (int)*(short *)((int)unaff_r7 + 0x82);
        unaff_r7[0xe] = (int)*(short *)((int)unaff_r7 + 0x82);
        unaff_r7[0x13] = unaff_r7[0x14];
        unaff_r7[0x1a] = unaff_r7[0x14];
code_r0x0c3c53bc:
        uVar25 = (uint)*(ushort *)(unaff_r7 + 0x16);
        uVar24 = *(ushort *)(unaff_r4 + 0x82);
        uVar19 = (uint)uVar24;
        if (uVar25 < uVar19) {
          unaff_r7[0x1f] = unaff_r7[0x20];
          iVar16 = (int)(short)unaff_r7[0x20];
          if (iVar16 <= (int)*(short *)(unaff_r7[0xd] + 4) + unaff_r7[0x17] + 1) {
            uVar20 = (uint)*(ushort *)(unaff_r7 + 0x16);
            iVar9 = unaff_r7[0x14] + (unaff_r7[0x16] & 0xffffU);
            iVar9 = (int)(short)((short)iVar9 - uVar24 * (short)(iVar9 / (int)uVar19));
            unaff_r7[0x1a] = iVar9;
            unaff_r7[0x10] = iVar9 << 1;
            if ((*(byte *)(unaff_r4 + 0x88) & 7) == 4) {
              iVar9 = unaff_r4 + ((int)((uint)*(byte *)((int)piVar21 + 0x1a) << 0x1c) >> 0x1f) * -2;
              iVar13 = (int)*(short *)(iVar9 + 0x78);
              iVar9 = (int)*(short *)(iVar9 + 0x74);
              uVar19 = (int)*(short *)(*piVar21 + unaff_r7[0x1a] * 2);
            }
            else {
              iVar9 = 0;
              iVar13 = uVar19 - 1;
              uVar19 = uVar20;
            }
            sVar8 = func_0x0c1d8286(uVar19,iVar9,iVar13,0);
            sVar8 = sVar8 + (short)unaff_r7[8];
            bVar1 = *(byte *)((int)piVar21 + 0x1a);
            *(short *)(unaff_r7 + 0x20) = sVar8;
            iVar9 = unaff_r4 + ((int)((uint)bVar1 << 0x1b) >> 0x1f) * -2;
            sVar12 = func_0x0c1d8286((int)*(short *)(piVar21[1] + unaff_r7[0x10]),
                                     (int)*(short *)(iVar9 + 0x6c),(int)*(short *)(iVar9 + 0x70));
            sVar12 = sVar12 + (short)unaff_r7[7];
            *(short *)((int)unaff_r7 + 0x82) = sVar12;
            if ((unaff_r7[10] < unaff_r7[0x15]) && (uVar25 == 0)) {
              unaff_r7[0x49] = 0;
              unaff_r7[0x4a] = 0;
              *(short *)(unaff_r7 + 0x66) = sVar8 - (short)unaff_r7[0x17];
              *(short *)((int)unaff_r7 + 0x19a) = sVar12 - (short)unaff_r7[0xf];
              *(short *)((int)unaff_r7 + 0x19e) = sVar12 + (short)unaff_r7[0xf];
              *(short *)(unaff_r7 + 0x67) = sVar8 + (short)unaff_r7[0x17];
              unaff_r7[0x4e] = 0;
              unaff_r7[0x43] = (int)(unaff_r7 + 0x66);
              unaff_r7[0x50] = (int)*(short *)(piVar21[1] + unaff_r7[0x10]);
              func_0x0c1c0ad4();
            }
            sVar8 = (short)unaff_r7[0x20];
            piVar14 = unaff_r7 + 0x1f;
            if (((int)*(short *)unaff_r7[0xd] - unaff_r7[0x17]) + -1 <= (int)sVar8) {
              if (uVar25 != 0) {
                iVar9 = unaff_r7[0x13] * 2;
                if (unaff_r7[0x15] <= unaff_r7[10]) {
                  if ((*(short *)(piVar21[1] + unaff_r7[0x13] * 2) != 0x7fff) &&
                     (*(short *)(piVar21[1] + unaff_r7[0x10]) != 0x7fff)) {
                    iVar13 = (int)*(short *)((int)unaff_r7 + 0x82);
                    iVar9 = unaff_r7[0x19];
                    if (unaff_r7[0x19] < iVar13) {
                      iVar9 = iVar13;
                    }
                    unaff_r7[0x19] = iVar9;
                    iVar9 = unaff_r7[0xe];
                    if (iVar13 <= unaff_r7[0xe]) {
                      iVar9 = iVar13;
                    }
                    unaff_r7[0xe] = iVar9;
                    if ((int)(short)*piVar14 != (int)sVar8) {
                      *(short *)(unaff_r7 + 0x20) = sVar8 + -1;
                      *(short *)piVar14 = sVar8 + -1;
                      *(short *)((int)unaff_r7 + 0x7e) = (short)unaff_r7[0xe];
                      iVar9 = unaff_r7[0x19];
                      bVar26 = iVar9 == unaff_r7[0xe];
                      if (bVar26) {
                        iVar9 = unaff_r7[0x19];
                      }
                      sVar8 = (short)iVar9;
                      if (bVar26) {
                        sVar8 = sVar8 + 1;
                      }
                      *(short *)((int)unaff_r7 + 0x82) = sVar8;
                      func_0x0c1c1904();
                      unaff_r7[0x19] = iVar13;
                      *(short *)(unaff_r7 + 0x20) = (short)unaff_r7[0x20] + 1;
                      unaff_r7[0xe] = iVar13;
                    }
                  }
                  goto code_r0x0c3c55f0;
                }
                *(short *)(unaff_r7 + 0x24) = (short)*piVar14 + (short)unaff_r7[0x17];
                *(short *)(unaff_r7 + 0x23) = (short)*piVar14 - (short)unaff_r7[0x17];
                *(short *)((int)unaff_r7 + 0x92) =
                     *(short *)((int)unaff_r7 + 0x7e) + (short)unaff_r7[0xf];
                *(short *)((int)unaff_r7 + 0x8e) =
                     *(short *)((int)unaff_r7 + 0x7e) - (short)unaff_r7[0xf];
                unaff_r7[0x4e] = (uint)*(ushort *)(unaff_r7 + 0x16);
                if (*(short *)(piVar21[1] + unaff_r7[0x13] * 2) == 0x7fff) {
                  piVar14 = (int *)0x0;
                }
                unaff_r7[0x49] = (int)piVar14;
                if (*(short *)(piVar21[1] + unaff_r7[0x10]) == 0x7fff) {
                  piVar14 = (int *)0x0;
                }
                else {
                  piVar14 = unaff_r7 + 0x20;
                }
                unaff_r7[0x4a] = (int)piVar14;
                unaff_r7[0x43] = (int)(unaff_r7 + 0x23);
                unaff_r7[0x50] = (int)*(short *)(piVar21[1] + iVar9);
                func_0x0c1c0ad4();
                if ((*(short *)(piVar21[1] + iVar9) != 0x7fff) &&
                   (*(short *)(piVar21[1] + unaff_r7[0x10]) != 0x7fff)) {
                  func_0x0c1c1904();
                }
                if (((unaff_r7[0x17] != 0) && (unaff_r7[0xf] != 0)) &&
                   (*(short *)(piVar21[1] + iVar9) != 0x7fff)) {
                  func_0x0c1c1a90();
                }
                for (iVar9 = 0; iVar9 < (int)(uint)*(ushort *)(piVar21 + 4); iVar9 = iVar9 + 1) {
                  puVar18 = (uint *)(iVar9 * 0x14 + piVar21[5]);
                  if (((int)*(short *)((int)puVar18 + 0xe) <= (int)uVar20) &&
                     ((int)uVar20 <= (int)(short)puVar18[4])) {
                    unaff_r7[0x1b] = (uint)(byte)puVar18[1];
                    uVar25 = *puVar18;
                    uVar19 = puVar18[2];
                    unaff_r7[0x18] = (uint)(byte)puVar18[3];
                    puVar23 = (undefined1 *)unaff_r7[0x40];
                    func_0x0c4349c0(unaff_r7 + 0x2b,0,0x10);
                    unaff_r7[0x2a] = uVar25 & 0xffffff | unaff_r7[0x1b] << 0x18;
                    *(undefined1 *)(unaff_r7 + 0x2d) = 0xff;
                    *(undefined2 *)(unaff_r7 + 0x2e) = 0x102;
                    unaff_r7[0x2c] = uVar19 & 0xffffff | unaff_r7[0x18] << 0x18;
                    unaff_r7[0x12] = unaff_r7[0x51];
                    if ((unaff_r7[0x51] != 0) &&
                       ((1 < *(ushort *)(unaff_r4 + 0x82) &&
                        (unaff_r7[0x4e] == *(short *)((int)puVar18 + 0xe) + 1)))) {
                      iVar9 = func_0x0c1bb002();
                      uVar24 = *(ushort *)(unaff_r4 + 0x84);
                      unaff_r7[0x18] = iVar9;
                      unaff_r7[0xb] = (uint)uVar24;
                      iVar9 = func_0x0c1bb024();
                      sVar8 = (short)((uint)*(ushort *)(unaff_r4 + 0x86) * iVar9 >> 8);
                      if (unaff_r7[0x46] != 0) {
                        sVar8 = sVar8 + *(short *)(unaff_r7[0x46] + 4);
                      }
                      unaff_r7[0xc] = (int)sVar8;
                      uVar19 = func_0x0c1ba6ac();
                      iVar9 = func_0x0c1ba2b8();
                      unaff_r7[3] = iVar9;
                      iVar9 = func_0x0c1ba18c();
                      sVar8 = *(short *)(unaff_r4 + 0x14);
                      unaff_r7[1] = iVar9;
                      unaff_r7[9] = (int)sVar8;
                      iVar9 = func_0x0c1c076c();
                      sVar8 = *(short *)(unaff_r4 + 0x16);
                      unaff_r7[2] = iVar9;
                      unaff_r7[4] = (int)sVar8;
                      iVar9 = func_0x0c1bbd02();
                      sVar8 = *(short *)((int)puVar18 + 0xe);
                      *unaff_r7 = iVar9;
                      unaff_r7[0x1b] = (int)sVar8;
                      unaff_r7[5] = (int)(short)(((short)puVar18[4] + 1) - (short)unaff_r7[0x1b]);
                      iVar9 = (int)(short)((unaff_r7[5] * 8 + 4) / 5);
                      unaff_r7[0x11] = iVar9;
                      psVar10 = (short *)func_0x0c1d9b80(iVar9 << 2);
                      if (psVar10 != (short *)0x0) {
                        iVar9 = func_0x0c1d9b80(((short)unaff_r7[0x11] * 3 + 1) * 4);
                        unaff_r7[0x11] = iVar9;
                        if (iVar9 != 0) {
                          unaff_r7[6] = unaff_r7[0xb] * unaff_r7[0x18] * 0x100 >> 0x10;
                          unaff_r7[2] = (unaff_r7[3] + (uVar19 & 0xffff) + unaff_r7[9]) -
                                        unaff_r7[2] & 0xffff;
                          unaff_r7[9] = (unaff_r7[1] + (uVar19 & 0xffff) + unaff_r7[4]) - *unaff_r7
                                        & 0xffff;
                          func_0x0c4349c0(unaff_r7 + 0x35,0,0x14);
                          unaff_r7[0x35] = *(int *)(puVar23 + 4);
                          unaff_r7[0x36] = *(int *)(puVar23 + 8);
                          unaff_r7[0x37] = *(int *)(puVar23 + 0xc);
                          *(short *)(unaff_r7 + 0x38) =
                               ((*(short **)(puVar23 + 8))[2] + 1) - **(short **)(puVar23 + 8);
                          *(short *)((int)unaff_r7 + 0xe2) =
                               (*(short *)(*(int *)(puVar23 + 8) + 6) + 1) -
                               *(short *)(*(int *)(puVar23 + 8) + 2);
                          *(undefined1 *)(unaff_r7 + 0x39) = *puVar23;
                          unaff_r7[0x18] = unaff_r7[0x11];
                          iVar9 = 0;
                          unaff_r7[0xb] = 0;
                          unaff_r7[3] = (int)(short)((short)unaff_r7[9] + (short)unaff_r7[0xc]);
                          goto code_r0x0c3c57be;
                        }
                        func_0x0c1d99dc(psVar10);
                      }
                      iVar9 = func_0x0c1ba19a();
                      unaff_r7[0x1b] = iVar9;
                      func_0x0c1c35b4(unaff_r7 + 0x35,(int)*(short *)unaff_r7[0x49],
                                      (int)((short *)unaff_r7[0x49])[1],
                                      (int)*(short *)unaff_r7[0x4a]);
                      uVar22 = func_0x0c1c191c(unaff_r7 + 0x35,0);
                      uVar19 = puVar18[3];
                      if (((uint)(byte)puVar18[1] == (uint)(byte)uVar19) && (*puVar18 == puVar18[2])
                         ) {
                        uVar11 = 0;
                      }
                      else {
                        sVar8 = *(short *)(unaff_r4 + 0x1a);
                        unaff_r7[0x12] = (uint)(byte)puVar18[1];
                        uVar5 = *(undefined2 *)(unaff_r4 + 0x16);
                        unaff_r7[0x18] = (int)sVar8;
                        func_0x0c1ba580(unaff_r7 + 0x31);
                        *(char *)(unaff_r7 + 0x34) = (char)unaff_r7[0x12];
                        unaff_r7[0x2f] = (int)&UNK_0c240509;
                        *(byte *)((int)unaff_r7 + 0xd1) = (byte)uVar19;
                        *(undefined2 *)(unaff_r7 + 0x33) = uVar5;
                        *(short *)((int)unaff_r7 + 0xce) = (short)unaff_r7[0x18];
                        *(undefined1 *)(unaff_r7 + 0x30) = 3;
                        uVar11 = func_0x0c1c191c(unaff_r7 + 0x2f,0);
                      }
                      func_0x0c1c3e7c(unaff_r7 + 0x66);
                      unaff_r7[0x67] = *puVar18;
                      unaff_r7[0x68] = unaff_r7[0x2a];
                      unaff_r7[0x69] = unaff_r7[0x2b];
                      unaff_r7[0x6a] = unaff_r7[0x2c];
                      unaff_r7[0x6b] = unaff_r7[0x2d];
                      unaff_r7[0x6c] = unaff_r7[0x2e];
                      if ((*puVar18 == puVar18[2]) && ((char)puVar18[3] == (char)puVar18[1])) {
                        *(char *)((int)unaff_r7 + 0x19b) = (char)puVar18[3];
                      }
                      sVar8 = *(short *)unaff_r7[0x49];
                      *(short *)(unaff_r7 + 0x25) = sVar8;
                      sVar12 = *(short *)unaff_r7[0x4a];
                      sVar6 = sVar12 + -1;
                      *(short *)(unaff_r7 + 0x26) = sVar6;
                      sVar4 = ((short *)unaff_r7[0x4a])[1];
                      sVar3 = ((short *)unaff_r7[0x49])[1];
                      if (sVar3 <= sVar4) {
                        sVar4 = sVar3;
                      }
                      *(short *)((int)unaff_r7 + 0x96) = sVar4;
                      sVar4 = *(short *)(unaff_r4 + 0x1a);
                      if (sVar8 == sVar6) {
                        *(short *)(unaff_r7 + 0x26) = sVar12;
                      }
                      *(short *)((int)unaff_r7 + 0x9a) = sVar4 - (short)unaff_r7[0x1b];
                      func_0x0c1c1a90(puVar23,unaff_r7 + 0x66,unaff_r7 + 0x25);
                      func_0x0c1c19b0(uVar22);
                      if (((char)puVar18[1] != (char)puVar18[3]) || (*puVar18 != puVar18[2])) {
                        func_0x0c1c19b0(uVar11);
                      }
                    }
                    break;
                  }
                }
                goto code_r0x0c3c56f8;
              }
              goto code_r0x0c3c55f0;
            }
            goto code_r0x0c3c59e6;
          }
        }
        else {
          iVar16 = unaff_r7[0x15];
          if (((unaff_r7[10] < iVar16) && (uVar19 == uVar25)) &&
             (*(short *)(piVar21[1] + unaff_r7[0x1a] * 2) != 0x7fff)) {
            *(short *)(unaff_r7 + 0x67) = (short)unaff_r7[0x20] + (short)unaff_r7[0x17];
            *(short *)(unaff_r7 + 0x66) = (short)unaff_r7[0x20] - (short)unaff_r7[0x17];
            *(short *)((int)unaff_r7 + 0x19e) =
                 *(short *)((int)unaff_r7 + 0x82) + (short)unaff_r7[0xf];
            unaff_r7[0x49] = 0;
            unaff_r7[0x4a] = 0;
            *(short *)((int)unaff_r7 + 0x19a) =
                 *(short *)((int)unaff_r7 + 0x82) - (short)unaff_r7[0xf];
            unaff_r7[0x4e] = uVar25;
            unaff_r7[0x43] = (int)(unaff_r7 + 0x66);
            unaff_r7[0x50] = (int)*(short *)(piVar21[1] + unaff_r7[0x1a] * 2);
            func_0x0c1c0ad4();
            func_0x0c1c1a90();
            func_0x0c1c0ad4();
            iVar16 = extraout_r1;
          }
        }
      }
    }
    iVar9 = unaff_r7[0xd];
code_r0x0c3c52c6:
    *(int *)(unaff_r11 + 0xc) = iVar9;
  }
LAB_0c3c59f4:
  set_flex_grow();
  return;
}


