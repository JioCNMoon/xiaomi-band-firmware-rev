//  @ 0xc3c4af8  (thumb)

void FUN_0c3c4af8(void)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  undefined2 uVar8;
  short sVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  short *psVar13;
  undefined4 uVar14;
  int extraout_r1;
  int iVar15;
  int *piVar16;
  int *piVar17;
  int unaff_r4;
  uint unaff_r5;
  int iVar18;
  uint *puVar20;
  int *unaff_r7;
  uint unaff_r8;
  uint uVar21;
  int *piVar22;
  int unaff_r9;
  uint uVar23;
  undefined1 *puVar24;
  ushort uVar25;
  undefined1 *unaff_r11;
  bool bVar26;
  int unaff_s16;
  uint uVar19;
  
  iVar10 = func_0x0c1c076c();
  sVar6 = *(short *)(unaff_r4 + 0x7e);
  unaff_r7[0x12] = iVar10;
  if (sVar6 != 0) {
    iVar10 = func_0x0c1bbd02();
    iVar12 = (int)sVar6;
    unaff_r7[0x11] =
         (unaff_r9 + unaff_r7[0x1a] + (uint)*(ushort *)(unaff_r4 + 0x16)) - iVar10 & 0xffff;
    *(undefined2 *)(unaff_r7 + 0x2f) = *(undefined2 *)(unaff_r4 + 0x14);
    *(undefined2 *)(unaff_r7 + 0x35) = *(undefined2 *)(unaff_r4 + 0x18);
    if ((2 < (uint)unaff_r7[0x19]) && (0 < unaff_r7[0x18])) {
      if ((unaff_r8 & 2) == 0) {
        unaff_r5 = 0;
      }
      else {
        iVar10 = func_0x0c1ba18c();
        unaff_r5 = (uint)(iVar10 == 0);
      }
      if (((unaff_r8 & 1) != 0) && (iVar10 = func_0x0c1ba19a(), iVar10 == 0)) {
        iVar12 = (int)(short)(sVar6 + -1);
      }
    }
    unaff_r7[0x14] = unaff_r7[0x13] * unaff_r7[0x14] * 0x100 >> 0x10;
    for (; (int)unaff_r5 < iVar12; unaff_r5 = (uint)(short)((short)unaff_r5 + 1)) {
      sVar6 = (short)((int)(unaff_r7[0x14] * unaff_r5) / (int)(*(ushort *)(unaff_r4 + 0x7e) - 1)) +
              (short)unaff_r7[0x11];
      *(short *)((int)unaff_r7 + 0xbe) = sVar6;
      *(short *)((int)unaff_r7 + 0xd6) = sVar6;
      unaff_r7[0x68] = 1;
      unaff_r7[0x67] = 0x2c6ed188;
      unaff_r7[0x74] = unaff_r5;
      unaff_r7[0x6f] = (int)(unaff_r7 + 0x2f);
      unaff_r7[0x70] = (int)(unaff_r7 + 0x35);
      func_0x0c1c0ad4();
      func_0x0c1c1904();
      func_0x0c1c0ad4();
    }
  }
  sVar6 = *(short *)(unaff_r4 + 0x80);
  if (sVar6 != 0) {
    iVar10 = (int)sVar6;
    unaff_r7[0x1a] =
         (unaff_r7[0x1a] + unaff_r7[0x17] + (uint)*(ushort *)(unaff_r4 + 0x14)) - unaff_r7[0x12] &
         0xffff;
    *(undefined2 *)((int)unaff_r7 + 0xbe) = *(undefined2 *)(unaff_r4 + 0x16);
    *(undefined2 *)((int)unaff_r7 + 0xd6) = *(undefined2 *)(unaff_r4 + 0x1a);
    if (((uint)unaff_r7[0x19] < 3) || (unaff_r7[0x18] < 1)) {
      uVar19 = 0;
    }
    else {
      uVar19 = unaff_r8 & 4;
      if (uVar19 != 0) {
        iVar12 = func_0x0c1ba2b8();
        uVar19 = (uint)(iVar12 == 0);
      }
      if (((unaff_r8 & 8) != 0) && (iVar12 = func_0x0c1ba2c6(), iVar12 == 0)) {
        iVar10 = (int)(short)(sVar6 + -1);
      }
    }
    iVar12 = unaff_r7[0x15];
    iVar15 = unaff_r7[0x16];
    for (; (int)uVar19 < iVar10; uVar19 = (uint)(short)((short)uVar19 + 1)) {
      sVar6 = (short)((int)((iVar12 * iVar15 * 0x100 >> 0x10) * uVar19) /
                     (int)(*(ushort *)(unaff_r4 + 0x80) - 1)) + (short)unaff_r7[0x1a];
      *(short *)(unaff_r7 + 0x2f) = sVar6;
      *(short *)(unaff_r7 + 0x35) = sVar6;
      unaff_r7[0x68] = 2;
      unaff_r7[0x67] = 0x2c6ed188;
      unaff_r7[0x74] = uVar19;
      unaff_r7[0x6f] = (int)(unaff_r7 + 0x2f);
      unaff_r7[0x70] = (int)(unaff_r7 + 0x35);
      func_0x0c1c0ad4();
      func_0x0c1c1904();
      func_0x0c1c0ad4();
    }
  }
  unaff_r7[0x74] = -1;
  unaff_r7[0x6f] = 0;
  unaff_r7[0x70] = 0;
  func_0x0c1c0ad4();
  *(int *)(unaff_r11 + 0xc) = unaff_r7[0x1b];
  set_default();
  set_default();
  set_edge_cb();
  set_edge_cb();
  uVar11 = *(undefined4 *)(unaff_r4 + 8);
  unaff_r7[0x15] = (uint)*(byte *)(unaff_r4 + 0x89);
  iVar10 = func_0x0c474806(uVar11);
  iVar12 = func_0x0c1d7a44(unaff_r7 + 0x27);
  if ((iVar12 != 0) || (iVar10 != 0)) {
    func_0x0c1c3e60(unaff_r7 + 0x2f);
    func_0x0c1bac18();
    if ((1 < *(byte *)((int)unaff_r7 + 0xc6)) && (0 < (short)unaff_r7[0x30])) {
      func_0x0c1c3e1c(unaff_r7 + 0x52);
      func_0x0c1baae4();
      sVar3 = func_0x0c1ba6ac();
      iVar10 = func_0x0c1ba2b8();
      unaff_r7[0x1a] = iVar10;
      sVar4 = func_0x0c1ba18c();
      iVar10 = func_0x0c1bb002();
      iVar10 = (uint)*(ushort *)(unaff_r4 + 0x84) * iVar10;
      unaff_r7[0x18] = iVar10 * 0x100 >> 0x10;
      iVar12 = func_0x0c1bb024();
      iVar15 = unaff_r7[0x1a];
      iVar12 = (uint)*(ushort *)(unaff_r4 + 0x86) * iVar12;
      unaff_r7[0x1b] = iVar12 * 0x100 >> 0x10;
      sVar6 = *(short *)(unaff_r4 + 0x14);
      sVar5 = func_0x0c1c076c();
      uVar25 = ((short)iVar15 + sVar3 + sVar6) - sVar5;
      unaff_r7[0x19] = (uint)uVar25;
      unaff_r7[0x1a] = (int)(short)uVar25;
      sVar6 = *(short *)(unaff_r4 + 0x16);
      sVar5 = func_0x0c1bbd02();
      sVar5 = (sVar3 + sVar4 + sVar6) - sVar5;
      unaff_r7[0x17] = (int)sVar5;
      iVar15 = func_0x0c1ba64c();
      iVar18 = (iVar15 - (iVar15 >> 0x1f)) * 0x8000;
      uVar19 = iVar18 >> 0x10;
      iVar15 = func_0x0c1ba65a();
      func_0x0c1c3e60(unaff_r7 + 0x35);
      func_0x0c1bac18();
      sVar6 = (short)unaff_r7[0x36];
      if ((0 < sVar6) && (2 < *(byte *)((int)unaff_r7 + 0xde))) {
        sVar3 = (short)((uVar19 & 0xffff) << 1);
        if (*(short *)(unaff_r4 + 0x80) != 0) {
          unaff_r7[0x1a] = (int)(short)((short)unaff_r7[0x19] + (short)((uint)iVar18 >> 0x10));
          unaff_r7[0x18] = (int)(short)(((short)((uint)iVar10 >> 8) - sVar3) - sVar6);
        }
        if (*(short *)(unaff_r4 + 0x7e) != 0) {
          unaff_r7[0x17] = (int)(short)(sVar5 + (short)(iVar15 / 2));
          unaff_r7[0x1b] = (int)(short)(((short)((uint)iVar12 >> 8) - sVar3) - sVar6);
        }
      }
      uVar21 = 0;
      func_0x0c1bf0b8(unaff_r7 + 0x66);
      uVar19 = uVar19 & 0xffff;
      unaff_r7[0x16] = uVar19;
      iVar10 = *(int *)(unaff_r4 + 0x2c);
      unaff_r7[0x19] = 0;
      for (; iVar10 != 0; iVar10 = *(int *)(iVar10 + *(int *)(unaff_r4 + 0x24))) {
        uVar25 = *(byte *)(iVar10 + 0x1a) & 1;
        if ((*(byte *)(iVar10 + 0x1a) & 1) == 0) {
          uVar2 = *(ushort *)(unaff_r4 + 0x82);
          while (iVar12 = (int)(short)uVar25, iVar12 < (int)(uint)uVar2) {
            uVar25 = uVar25 + 1;
            iVar15 = (int)*(short *)(*(int *)(iVar10 + 4) + iVar12 * 2);
            iVar12 = 0x7fff;
            if (iVar15 != 0x7fff) {
              uVar21 = uVar21 + 1;
              iVar12 = unaff_r7[0x19] + iVar15;
            }
            if (iVar15 != 0x7fff) {
              unaff_r7[0x19] = iVar12;
            }
          }
          if (uVar21 != 0) {
            if (unaff_r7[0x15] == 0) {
              uVar23 = (uint)unaff_r7[0x19] / uVar21;
            }
            else {
              uVar23 = (uint)*(short *)(unaff_r4 + 0x8a);
            }
            *(short *)(unaff_r7 + 0x21) = (short)unaff_r7[0x1a];
            *(short *)(unaff_r7 + 0x23) = (short)unaff_r7[0x1a] + (short)unaff_r7[0x18];
            iVar12 = unaff_r4 + ((int)((uint)*(byte *)(iVar10 + 0x1a) << 0x1b) >> 0x1f) * -2;
            sVar6 = func_0x0c1d8286(uVar23,(int)*(short *)(iVar12 + 0x6c),
                                    (int)*(short *)(iVar12 + 0x70),0);
            unaff_r7[0x77] = iVar10;
            sVar6 = ((short)unaff_r7[0x1b] + (short)unaff_r7[0x17]) - sVar6;
            unaff_r7[0x73] = 0x90000;
            unaff_r7[0x67] = 0x2c6ed188;
            unaff_r7[0x68] = 3;
            unaff_r7[0x6c] = (int)(unaff_r7 + 0x2f);
            unaff_r7[0x2a] = 0;
            unaff_r7[0x2b] = 0;
            unaff_r7[0x6b] = (int)(unaff_r7 + 0x52);
            *(short *)((int)unaff_r7 + 0x86) = sVar6;
            *(short *)((int)unaff_r7 + 0x8e) = sVar6;
            unaff_r7[0x6a] = 0;
            unaff_r7[0x74] = 0;
            unaff_r7[0x69] = (int)(unaff_r7 + 0x27);
            unaff_r7[0x76] = uVar23;
            psVar13 = (short *)func_0x0c1d2110();
            if (psVar13 == (short *)0x0) {
              sVar6 = 0;
            }
            else {
              sVar6 = *psVar13;
            }
            func_0x0c068350(unaff_r7 + 0x40,0x10,0x2c683dc1,uVar23);
            func_0x0c1d9f40(unaff_r7 + 0x25,unaff_r7 + 0x40,unaff_r7[0x53],
                            (int)*(short *)((int)unaff_r7 + 0x166));
            sVar5 = (short)(uVar19 << 1);
            if ((int)((uint)*(byte *)(iVar10 + 0x1a) << 0x1b) < 0) {
              sVar3 = *(short *)(unaff_r4 + 0x18);
              sVar4 = func_0x0c1ba2b8();
              *(short *)(unaff_r7 + 0x21) =
                   ((short)unaff_r7[0x21] - ((short)unaff_r7[0x36] >> 1)) - (short)unaff_r7[0x16];
              *(short *)(unaff_r7 + 0x2a) = sVar6 + sVar3 + 1 + sVar4;
              sVar3 = (short)unaff_r7[0x36] + (short)unaff_r7[0x23] + 1;
            }
            else {
              sVar4 = *(short *)(unaff_r4 + 0x14);
              sVar7 = func_0x0c1ba2c6();
              sVar3 = (short)unaff_r7[0x23];
              *(short *)(unaff_r7 + 0x2a) = (((sVar4 - (short)unaff_r7[0x25]) + -1) - sVar6) - sVar7
              ;
              *(short *)(unaff_r7 + 0x21) =
                   (((short)unaff_r7[0x21] + -1) - (short)unaff_r7[0x36]) - sVar5;
            }
            *(short *)(unaff_r7 + 0x23) = sVar3 + sVar5;
            *(short *)(unaff_r7 + 0x2b) = (short)unaff_r7[0x2a] + (short)unaff_r7[0x25];
            sVar6 = (short)((uint)(((int)*(short *)((int)unaff_r7 + 0x96) -
                                   ((int)*(short *)((int)unaff_r7 + 0x96) >> 0x1f)) * 0x8000) >>
                           0x10);
            *(short *)((int)unaff_r7 + 0xaa) = *(short *)((int)unaff_r7 + 0x8e) - sVar6;
            *(short *)((int)unaff_r7 + 0xae) = *(short *)((int)unaff_r7 + 0x8e) + sVar6;
            unaff_r7[0x6f] = (int)(unaff_r7 + 0x21);
            unaff_r7[0x70] = (int)(unaff_r7 + 0x23);
            func_0x0c1c0ad4();
            uVar11 = *(undefined4 *)(unaff_r11 + 0xc);
            *(int **)(unaff_r11 + 0xc) = unaff_r7 + 0x27;
            func_0x0c1c1904();
            *(undefined4 *)(unaff_r11 + 0xc) = uVar11;
            func_0x0c1c5d14();
            func_0x0c1c0ad4();
          }
        }
      }
    }
  }
  iVar10 = func_0x0c1d7fe2(unaff_r4 + 0x24);
  if (iVar10 != 0) goto LAB_0c3c59f4;
  switch(*(byte *)(unaff_r4 + 0x88) & 7) {
  case 1:
  case 4:
    unaff_r7[0xd] = *(int *)(unaff_r11 + 0xc);
    iVar10 = func_0x0c1d7a44(unaff_r7 + 0x1d);
    if ((iVar10 == 0) ||
       (*(int **)(unaff_r11 + 0xc) = unaff_r7 + 0x1d, *(ushort *)(unaff_r4 + 0x82) < 2)) break;
    uVar19 = func_0x0c1ba6ac();
    iVar10 = func_0x0c1ba2b8();
    iVar12 = func_0x0c1ba18c();
    unaff_r7[0x1b] = iVar12;
    iVar12 = func_0x0c1bb002();
    uVar25 = *(ushort *)(unaff_r4 + 0x84);
    unaff_r7[0x1a] = iVar12;
    unaff_r7[0x19] = (uint)uVar25;
    func_0x0c1bb024();
    unaff_r7[0x18] = (int)*(short *)(unaff_r4 + 0x14);
    iVar12 = func_0x0c1c076c();
    sVar6 = *(short *)(unaff_r4 + 0x16);
    unaff_r7[0x16] = iVar12;
    unaff_r7[0x15] = (int)sVar6;
    iVar12 = func_0x0c1bbd02();
    iVar15 = func_0x0c1d7a44(unaff_r7 + 0x21);
    if (iVar15 == 0) break;
    func_0x0c1c3e60(unaff_r7 + 0x27);
    func_0x0c1bac18();
    func_0x0c1c3e7c(unaff_r7 + 0x52);
    func_0x0c1ba83a();
    iVar15 = func_0x0c1ba64c();
    unaff_r7[0x17] = (iVar15 - (iVar15 >> 0x1f)) * 0x8000 >> 0x10;
    iVar15 = func_0x0c1ba65a();
    unaff_r7[0xf] = (iVar15 - (iVar15 >> 0x1f)) * 0x8000 >> 0x10;
    uVar21 = (uint)(short)unaff_r7[0x28];
    iVar15 = unaff_r7[0x17];
    if (unaff_r7[0xf] <= unaff_r7[0x17]) {
      iVar15 = unaff_r7[0xf];
    }
    iVar18 = uVar21 - ((int)uVar21 >> 0x1f);
    if ((int)uVar21 / 2 < (int)(short)iVar15) {
      *(byte *)((int)unaff_r7 + 0xa7) = *(byte *)((int)unaff_r7 + 0xa7) | 0x10;
    }
    bVar26 = uVar21 == 1;
    if (bVar26) {
      uVar21 = (uint)*(byte *)((int)unaff_r7 + 0xa7);
    }
    if (bVar26) {
      *(byte *)((int)unaff_r7 + 0xa7) = (byte)uVar21 | 0x10;
    }
    piVar22 = *(int **)(unaff_r4 + 0x2c);
    unaff_r7[8] = (iVar10 + (uVar19 & 0xffff) + unaff_r7[0x18]) - unaff_r7[0x16] & 0xffff;
    unaff_r7[7] = (unaff_r7[0x1b] + (uVar19 & 0xffff) + unaff_r7[0x15]) - iVar12 & 0xffff;
    unaff_r7[10] = (uint)*(ushort *)(unaff_r4 + 0x82);
    unaff_r7[0x15] = unaff_r7[0x19] * unaff_r7[0x1a] * 0x100 >> 0x10;
    for (; piVar22 != (int *)0x0; piVar22 = *(int **)((int)piVar22 + *(int *)(unaff_r4 + 0x24))) {
      uVar19 = *(byte *)((int)piVar22 + 0x1a) & 1;
      if ((*(byte *)((int)piVar22 + 0x1a) & 1) == 0) {
        iVar10 = piVar22[2];
        uVar8 = (undefined2)uVar19;
        *(undefined2 *)(unaff_r7 + 0x1f) = uVar8;
        unaff_r7[0x27] = iVar10;
        iVar10 = piVar22[2];
        *(undefined2 *)(unaff_r7 + 0x20) = uVar8;
        unaff_r7[0x53] = iVar10;
        bVar1 = *(byte *)(unaff_r4 + 0x88);
        bVar26 = (int)((uint)bVar1 << 0x1c) < 0;
        if (!bVar26) {
          iVar18 = (int)(short)piVar22[6];
        }
        if (bVar26) {
          unaff_r7[0x14] = uVar19;
        }
        if (!bVar26) {
          unaff_r7[0x14] = iVar18;
        }
        iVar10 = unaff_r7[0x14];
        if ((bVar1 & 7) == 4) {
          iVar12 = unaff_r4 + ((int)((uint)*(byte *)((int)piVar22 + 0x1a) << 0x1c) >> 0x1f) * -2;
          uVar8 = func_0x0c1d8286((int)*(short *)(*piVar22 + unaff_r7[0x14] * 2),
                                  (int)*(short *)(iVar12 + 0x74),(int)*(short *)(iVar12 + 0x78),0);
          *(undefined2 *)(unaff_r7 + 0x20) = uVar8;
        }
        *(short *)(unaff_r7 + 0x20) = (short)unaff_r7[0x20] + (short)unaff_r7[8];
        iVar12 = unaff_r4 + ((int)((uint)*(byte *)((int)piVar22 + 0x1a) << 0x1b) >> 0x1f) * -2;
        sVar6 = func_0x0c1d8286((int)*(short *)(piVar22[1] + iVar10 * 2),
                                (int)*(short *)(iVar12 + 0x6c),(int)*(short *)(iVar12 + 0x70));
        *(short *)((int)unaff_r7 + 0x82) = sVar6 + (short)unaff_r7[7];
        func_0x0c1bf0b8(unaff_r7 + 0x40);
        unaff_r7[0x51] = (int)piVar22;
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
        uVar21 = (uint)*(ushort *)(unaff_r7 + 0x16);
        uVar25 = *(ushort *)(unaff_r4 + 0x82);
        uVar19 = (uint)uVar25;
        if (uVar21 < uVar19) {
          unaff_r7[0x1f] = unaff_r7[0x20];
          iVar18 = (int)(short)unaff_r7[0x20];
          if (iVar18 <= (int)*(short *)(unaff_r7[0xd] + 4) + unaff_r7[0x17] + 1) {
            uVar23 = (uint)*(ushort *)(unaff_r7 + 0x16);
            iVar10 = unaff_r7[0x14] + (unaff_r7[0x16] & 0xffffU);
            iVar10 = (int)(short)((short)iVar10 - uVar25 * (short)(iVar10 / (int)uVar19));
            unaff_r7[0x1a] = iVar10;
            unaff_r7[0x10] = iVar10 << 1;
            if ((*(byte *)(unaff_r4 + 0x88) & 7) == 4) {
              iVar10 = unaff_r4 + ((int)((uint)*(byte *)((int)piVar22 + 0x1a) << 0x1c) >> 0x1f) * -2
              ;
              iVar12 = (int)*(short *)(iVar10 + 0x78);
              iVar10 = (int)*(short *)(iVar10 + 0x74);
              uVar19 = (int)*(short *)(*piVar22 + unaff_r7[0x1a] * 2);
            }
            else {
              iVar10 = 0;
              iVar12 = uVar19 - 1;
              uVar19 = uVar23;
            }
            sVar6 = func_0x0c1d8286(uVar19,iVar10,iVar12,0);
            sVar6 = sVar6 + (short)unaff_r7[8];
            bVar1 = *(byte *)((int)piVar22 + 0x1a);
            *(short *)(unaff_r7 + 0x20) = sVar6;
            iVar10 = unaff_r4 + ((int)((uint)bVar1 << 0x1b) >> 0x1f) * -2;
            sVar5 = func_0x0c1d8286((int)*(short *)(piVar22[1] + unaff_r7[0x10]),
                                    (int)*(short *)(iVar10 + 0x6c),(int)*(short *)(iVar10 + 0x70));
            sVar5 = sVar5 + (short)unaff_r7[7];
            *(short *)((int)unaff_r7 + 0x82) = sVar5;
            if ((unaff_r7[10] < unaff_r7[0x15]) && (uVar21 == 0)) {
              unaff_r7[0x49] = 0;
              unaff_r7[0x4a] = 0;
              *(short *)(unaff_r7 + 0x66) = sVar6 - (short)unaff_r7[0x17];
              *(short *)((int)unaff_r7 + 0x19a) = sVar5 - (short)unaff_r7[0xf];
              *(short *)((int)unaff_r7 + 0x19e) = sVar5 + (short)unaff_r7[0xf];
              *(short *)(unaff_r7 + 0x67) = sVar6 + (short)unaff_r7[0x17];
              unaff_r7[0x4e] = 0;
              unaff_r7[0x43] = (int)(unaff_r7 + 0x66);
              unaff_r7[0x50] = (int)*(short *)(piVar22[1] + unaff_r7[0x10]);
              func_0x0c1c0ad4();
            }
            sVar6 = (short)unaff_r7[0x20];
            piVar16 = unaff_r7 + 0x1f;
            if (((int)*(short *)unaff_r7[0xd] - unaff_r7[0x17]) + -1 <= (int)sVar6) {
              if (uVar21 != 0) {
                iVar10 = unaff_r7[0x13] * 2;
                if (unaff_r7[0x15] <= unaff_r7[10]) {
                  if ((*(short *)(piVar22[1] + unaff_r7[0x13] * 2) != 0x7fff) &&
                     (*(short *)(piVar22[1] + unaff_r7[0x10]) != 0x7fff)) {
                    iVar12 = (int)*(short *)((int)unaff_r7 + 0x82);
                    iVar10 = unaff_r7[0x19];
                    if (unaff_r7[0x19] < iVar12) {
                      iVar10 = iVar12;
                    }
                    unaff_r7[0x19] = iVar10;
                    iVar10 = unaff_r7[0xe];
                    if (iVar12 <= unaff_r7[0xe]) {
                      iVar10 = iVar12;
                    }
                    unaff_r7[0xe] = iVar10;
                    if ((int)(short)*piVar16 != (int)sVar6) {
                      *(short *)(unaff_r7 + 0x20) = sVar6 + -1;
                      *(short *)piVar16 = sVar6 + -1;
                      *(short *)((int)unaff_r7 + 0x7e) = (short)unaff_r7[0xe];
                      iVar10 = unaff_r7[0x19];
                      bVar26 = iVar10 == unaff_r7[0xe];
                      if (bVar26) {
                        iVar10 = unaff_r7[0x19];
                      }
                      sVar6 = (short)iVar10;
                      if (bVar26) {
                        sVar6 = sVar6 + 1;
                      }
                      *(short *)((int)unaff_r7 + 0x82) = sVar6;
                      func_0x0c1c1904();
                      unaff_r7[0x19] = iVar12;
                      *(short *)(unaff_r7 + 0x20) = (short)unaff_r7[0x20] + 1;
                      unaff_r7[0xe] = iVar12;
                    }
                  }
                  goto code_r0x0c3c55f0;
                }
                *(short *)(unaff_r7 + 0x24) = (short)*piVar16 + (short)unaff_r7[0x17];
                *(short *)(unaff_r7 + 0x23) = (short)*piVar16 - (short)unaff_r7[0x17];
                *(short *)((int)unaff_r7 + 0x92) =
                     *(short *)((int)unaff_r7 + 0x7e) + (short)unaff_r7[0xf];
                *(short *)((int)unaff_r7 + 0x8e) =
                     *(short *)((int)unaff_r7 + 0x7e) - (short)unaff_r7[0xf];
                unaff_r7[0x4e] = (uint)*(ushort *)(unaff_r7 + 0x16);
                if (*(short *)(piVar22[1] + unaff_r7[0x13] * 2) == 0x7fff) {
                  piVar16 = (int *)0x0;
                }
                unaff_r7[0x49] = (int)piVar16;
                if (*(short *)(piVar22[1] + unaff_r7[0x10]) == 0x7fff) {
                  piVar16 = (int *)0x0;
                }
                else {
                  piVar16 = unaff_r7 + 0x20;
                }
                unaff_r7[0x4a] = (int)piVar16;
                unaff_r7[0x43] = (int)(unaff_r7 + 0x23);
                unaff_r7[0x50] = (int)*(short *)(piVar22[1] + iVar10);
                func_0x0c1c0ad4();
                if ((*(short *)(piVar22[1] + iVar10) != 0x7fff) &&
                   (*(short *)(piVar22[1] + unaff_r7[0x10]) != 0x7fff)) {
                  func_0x0c1c1904();
                }
                if (((unaff_r7[0x17] != 0) && (unaff_r7[0xf] != 0)) &&
                   (*(short *)(piVar22[1] + iVar10) != 0x7fff)) {
                  func_0x0c1c1a90();
                }
                for (iVar10 = 0; iVar10 < (int)(uint)*(ushort *)(piVar22 + 4); iVar10 = iVar10 + 1)
                {
                  puVar20 = (uint *)(iVar10 * 0x14 + piVar22[5]);
                  if (((int)*(short *)((int)puVar20 + 0xe) <= (int)uVar23) &&
                     ((int)uVar23 <= (int)(short)puVar20[4])) {
                    unaff_r7[0x1b] = (uint)(byte)puVar20[1];
                    uVar21 = *puVar20;
                    uVar19 = puVar20[2];
                    unaff_r7[0x18] = (uint)(byte)puVar20[3];
                    puVar24 = (undefined1 *)unaff_r7[0x40];
                    func_0x0c4349c0(unaff_r7 + 0x2b,0,0x10);
                    unaff_r7[0x2a] = uVar21 & 0xffffff | unaff_r7[0x1b] << 0x18;
                    *(undefined1 *)(unaff_r7 + 0x2d) = 0xff;
                    *(undefined2 *)(unaff_r7 + 0x2e) = 0x102;
                    unaff_r7[0x2c] = uVar19 & 0xffffff | unaff_r7[0x18] << 0x18;
                    unaff_r7[0x12] = unaff_r7[0x51];
                    if ((unaff_r7[0x51] != 0) &&
                       ((1 < *(ushort *)(unaff_r4 + 0x82) &&
                        (unaff_r7[0x4e] == *(short *)((int)puVar20 + 0xe) + 1)))) {
                      iVar10 = func_0x0c1bb002();
                      uVar25 = *(ushort *)(unaff_r4 + 0x84);
                      unaff_r7[0x18] = iVar10;
                      unaff_r7[0xb] = (uint)uVar25;
                      iVar10 = func_0x0c1bb024();
                      sVar6 = (short)((uint)*(ushort *)(unaff_r4 + 0x86) * iVar10 >> 8);
                      if (unaff_r7[0x46] != 0) {
                        sVar6 = sVar6 + *(short *)(unaff_r7[0x46] + 4);
                      }
                      unaff_r7[0xc] = (int)sVar6;
                      uVar19 = func_0x0c1ba6ac();
                      iVar10 = func_0x0c1ba2b8();
                      unaff_r7[3] = iVar10;
                      iVar10 = func_0x0c1ba18c();
                      sVar6 = *(short *)(unaff_r4 + 0x14);
                      unaff_r7[1] = iVar10;
                      unaff_r7[9] = (int)sVar6;
                      iVar10 = func_0x0c1c076c();
                      sVar6 = *(short *)(unaff_r4 + 0x16);
                      unaff_r7[2] = iVar10;
                      unaff_r7[4] = (int)sVar6;
                      iVar10 = func_0x0c1bbd02();
                      sVar6 = *(short *)((int)puVar20 + 0xe);
                      *unaff_r7 = iVar10;
                      unaff_r7[0x1b] = (int)sVar6;
                      unaff_r7[5] = (int)(short)(((short)puVar20[4] + 1) - (short)unaff_r7[0x1b]);
                      iVar10 = (int)(short)((unaff_r7[5] * 8 + 4) / 5);
                      unaff_r7[0x11] = iVar10;
                      psVar13 = (short *)func_0x0c1d9b80(iVar10 << 2);
                      if (psVar13 != (short *)0x0) {
                        iVar10 = func_0x0c1d9b80(((short)unaff_r7[0x11] * 3 + 1) * 4);
                        unaff_r7[0x11] = iVar10;
                        if (iVar10 != 0) {
                          unaff_r7[6] = unaff_r7[0xb] * unaff_r7[0x18] * 0x100 >> 0x10;
                          unaff_r7[2] = (unaff_r7[3] + (uVar19 & 0xffff) + unaff_r7[9]) -
                                        unaff_r7[2] & 0xffff;
                          unaff_r7[9] = (unaff_r7[1] + (uVar19 & 0xffff) + unaff_r7[4]) - *unaff_r7
                                        & 0xffff;
                          func_0x0c4349c0(unaff_r7 + 0x35,0,0x14);
                          unaff_r7[0x35] = *(int *)(puVar24 + 4);
                          unaff_r7[0x36] = *(int *)(puVar24 + 8);
                          unaff_r7[0x37] = *(int *)(puVar24 + 0xc);
                          *(short *)(unaff_r7 + 0x38) =
                               ((*(short **)(puVar24 + 8))[2] + 1) - **(short **)(puVar24 + 8);
                          *(short *)((int)unaff_r7 + 0xe2) =
                               (*(short *)(*(int *)(puVar24 + 8) + 6) + 1) -
                               *(short *)(*(int *)(puVar24 + 8) + 2);
                          *(undefined1 *)(unaff_r7 + 0x39) = *puVar24;
                          unaff_r7[0x18] = unaff_r7[0x11];
                          iVar10 = 0;
                          unaff_r7[0xb] = 0;
                          unaff_r7[3] = (int)(short)((short)unaff_r7[9] + (short)unaff_r7[0xc]);
                          goto code_r0x0c3c57be;
                        }
                        func_0x0c1d99dc(psVar13);
                      }
                      iVar10 = func_0x0c1ba19a();
                      unaff_r7[0x1b] = iVar10;
                      func_0x0c1c35b4(unaff_r7 + 0x35,(int)*(short *)unaff_r7[0x49],
                                      (int)((short *)unaff_r7[0x49])[1],
                                      (int)*(short *)unaff_r7[0x4a]);
                      uVar11 = func_0x0c1c191c(unaff_r7 + 0x35,0);
                      uVar19 = puVar20[3];
                      if (((uint)(byte)puVar20[1] == (uint)(byte)uVar19) && (*puVar20 == puVar20[2])
                         ) {
                        uVar14 = 0;
                      }
                      else {
                        sVar6 = *(short *)(unaff_r4 + 0x1a);
                        unaff_r7[0x12] = (uint)(byte)puVar20[1];
                        uVar8 = *(undefined2 *)(unaff_r4 + 0x16);
                        unaff_r7[0x18] = (int)sVar6;
                        func_0x0c1ba580(unaff_r7 + 0x31);
                        *(char *)(unaff_r7 + 0x34) = (char)unaff_r7[0x12];
                        unaff_r7[0x2f] = (int)&UNK_0c240509;
                        *(byte *)((int)unaff_r7 + 0xd1) = (byte)uVar19;
                        *(undefined2 *)(unaff_r7 + 0x33) = uVar8;
                        *(short *)((int)unaff_r7 + 0xce) = (short)unaff_r7[0x18];
                        *(undefined1 *)(unaff_r7 + 0x30) = 3;
                        uVar14 = func_0x0c1c191c(unaff_r7 + 0x2f,0);
                      }
                      func_0x0c1c3e7c(unaff_r7 + 0x66);
                      unaff_r7[0x67] = *puVar20;
                      unaff_r7[0x68] = unaff_r7[0x2a];
                      unaff_r7[0x69] = unaff_r7[0x2b];
                      unaff_r7[0x6a] = unaff_r7[0x2c];
                      unaff_r7[0x6b] = unaff_r7[0x2d];
                      unaff_r7[0x6c] = unaff_r7[0x2e];
                      if ((*puVar20 == puVar20[2]) && ((char)puVar20[3] == (char)puVar20[1])) {
                        *(char *)((int)unaff_r7 + 0x19b) = (char)puVar20[3];
                      }
                      sVar6 = *(short *)unaff_r7[0x49];
                      *(short *)(unaff_r7 + 0x25) = sVar6;
                      sVar5 = *(short *)unaff_r7[0x4a];
                      sVar7 = sVar5 + -1;
                      *(short *)(unaff_r7 + 0x26) = sVar7;
                      sVar3 = ((short *)unaff_r7[0x4a])[1];
                      sVar4 = ((short *)unaff_r7[0x49])[1];
                      if (sVar4 <= sVar3) {
                        sVar3 = sVar4;
                      }
                      *(short *)((int)unaff_r7 + 0x96) = sVar3;
                      sVar3 = *(short *)(unaff_r4 + 0x1a);
                      if (sVar6 == sVar7) {
                        *(short *)(unaff_r7 + 0x26) = sVar5;
                      }
                      *(short *)((int)unaff_r7 + 0x9a) = sVar3 - (short)unaff_r7[0x1b];
                      func_0x0c1c1a90(puVar24,unaff_r7 + 0x66,unaff_r7 + 0x25);
                      func_0x0c1c19b0(uVar11);
                      if (((char)puVar20[1] != (char)puVar20[3]) || (*puVar20 != puVar20[2])) {
                        func_0x0c1c19b0(uVar14);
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
          iVar18 = unaff_r7[0x15];
          if (((unaff_r7[10] < iVar18) && (uVar19 == uVar21)) &&
             (*(short *)(piVar22[1] + unaff_r7[0x1a] * 2) != 0x7fff)) {
            *(short *)(unaff_r7 + 0x67) = (short)unaff_r7[0x20] + (short)unaff_r7[0x17];
            *(short *)(unaff_r7 + 0x66) = (short)unaff_r7[0x20] - (short)unaff_r7[0x17];
            *(short *)((int)unaff_r7 + 0x19e) =
                 *(short *)((int)unaff_r7 + 0x82) + (short)unaff_r7[0xf];
            unaff_r7[0x49] = 0;
            unaff_r7[0x4a] = 0;
            *(short *)((int)unaff_r7 + 0x19a) =
                 *(short *)((int)unaff_r7 + 0x82) - (short)unaff_r7[0xf];
            unaff_r7[0x4e] = uVar21;
            unaff_r7[0x43] = (int)(unaff_r7 + 0x66);
            unaff_r7[0x50] = (int)*(short *)(piVar22[1] + unaff_r7[0x1a] * 2);
            func_0x0c1c0ad4();
            func_0x0c1c1a90();
            func_0x0c1c0ad4();
            iVar18 = extraout_r1;
          }
        }
      }
    }
    iVar10 = unaff_r7[0xd];
    goto code_r0x0c3c52c6;
  case 2:
    FUN_0c3befe4();
    break;
  case 3:
    unaff_r7[0x17] = *(int *)(unaff_r11 + 0xc);
    iVar10 = func_0x0c1d7a44(unaff_r7 + 0x2f);
    if (iVar10 == 0) break;
    *(int **)(unaff_r11 + 0xc) = unaff_r7 + 0x2f;
    sVar5 = func_0x0c1ba6ac();
    sVar3 = func_0x0c1ba2b8();
    sVar4 = func_0x0c1ba18c();
    iVar10 = func_0x0c1bb002();
    unaff_r7[0x16] = (int)((uint)*(ushort *)(unaff_r4 + 0x84) * iVar10 * 0x100) >> 0x10;
    iVar10 = func_0x0c1bb024();
    iVar12 = (int)((uint)*(ushort *)(unaff_r4 + 0x86) * iVar10 * 0x100) >> 0x10;
    sVar6 = *(short *)(unaff_r4 + 0x14);
    sVar7 = func_0x0c1c076c();
    uVar25 = (sVar3 + sVar5 + sVar6) - sVar7;
    unaff_r7[0x15] = (uint)uVar25;
    unaff_r7[0x14] = (int)(short)uVar25;
    sVar6 = *(short *)(unaff_r4 + 0x16);
    sVar3 = func_0x0c1bbd02();
    unaff_r7[0x13] = (uint)(ushort)((sVar5 + sVar4 + sVar6) - sVar3);
    func_0x0c1c3e60(unaff_r7 + 0x40);
    func_0x0c1bac18();
    func_0x0c1c3e7c(unaff_r7 + 0x66);
    func_0x0c1ba83a();
    iVar10 = func_0x0c1ba64c();
    unaff_r7[0x19] = (iVar10 - (iVar10 >> 0x1f)) * 0x8000 >> 0x10;
    iVar10 = func_0x0c1ba65a();
    unaff_r7[0x18] = (iVar10 - (iVar10 >> 0x1f)) * 0x8000 >> 0x10;
    iVar10 = unaff_r7[0x19];
    if (unaff_r7[0x18] <= unaff_r7[0x19]) {
      iVar10 = unaff_r7[0x18];
    }
    if ((int)(short)unaff_r7[0x41] / 2 < (int)(short)iVar10) {
      *(byte *)((int)unaff_r7 + 0x10b) = *(byte *)((int)unaff_r7 + 0x10b) | 0x10;
    }
    if ((short)unaff_r7[0x41] == 1) {
      *(byte *)((int)unaff_r7 + 0x10b) = *(byte *)((int)unaff_r7 + 0x10b) | 0x10;
    }
    piVar16 = unaff_r7 + 0x2a;
    for (piVar22 = *(int **)(unaff_r4 + 0x2c); piVar22 != (int *)0x0;
        piVar22 = *(int **)((int)piVar22 + *(int *)(unaff_r4 + 0x24))) {
      uVar19 = *(byte *)((int)piVar22 + 0x1a) & 1;
      if ((*(byte *)((int)piVar22 + 0x1a) & 1) == 0) {
        unaff_r7[0x40] = piVar22[2];
        unaff_r7[0x67] = piVar22[2];
        if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x88) << 0x1c)) {
          uVar19 = (uint)(short)piVar22[6];
        }
        unaff_r7[0x1b] = uVar19;
        *(short *)(unaff_r7 + 0x27) = (short)unaff_r7[0x14];
        *(short *)piVar16 = (short)unaff_r7[0x14];
        iVar10 = piVar22[1];
        if (*(short *)(iVar10 + unaff_r7[0x1b] * 2) == 10) {
          sVar6 = -0x1fff;
          *(short *)piVar16 = -0x1fff;
        }
        else {
          iVar15 = unaff_r4 + ((int)((uint)*(byte *)((int)piVar22 + 0x1a) << 0x1c) >> 0x1f) * -2;
          sVar6 = func_0x0c1d8286((int)*(short *)(*piVar22 + unaff_r7[0x1b] * 2),
                                  (int)*(short *)(iVar15 + 0x74),(int)*(short *)(iVar15 + 0x78),0);
          *(short *)piVar16 = sVar6 + (short)unaff_r7[0x15];
          iVar15 = unaff_r4 + ((int)((uint)*(byte *)((int)piVar22 + 0x1a) << 0x1b) >> 0x1f) * -2;
          sVar6 = func_0x0c1d8286((int)*(short *)(iVar10 + unaff_r7[0x1b] * 2),
                                  (int)*(short *)(iVar15 + 0x6c),(int)*(short *)(iVar15 + 0x70),
                                  iVar12);
          sVar6 = sVar6 + (short)unaff_r7[0x13];
        }
        *(short *)((int)unaff_r7 + 0xaa) = sVar6;
        func_0x0c1bf0b8(unaff_r7 + 0x52);
        unaff_r7[0x5f] = 0x50000;
        uVar25 = 0;
        unaff_r7[0x53] = 0x2c6ed188;
        unaff_r7[0x54] = 3;
        unaff_r7[0x58] = (int)(unaff_r7 + 0x40);
        unaff_r7[0x56] = (int)(unaff_r7 + 0x66);
        unaff_r7[99] = (int)piVar22;
        unaff_r7[0x1a] = unaff_r7[0x1b];
        while( true ) {
          unaff_r7[0x11] = (uint)uVar25;
          uVar2 = *(ushort *)(unaff_r4 + 0x82);
          uVar19 = (uint)uVar2;
          if (uVar19 <= (uint)unaff_r7[0x11]) break;
          *(short *)((int)unaff_r7 + 0x9e) = *(short *)((int)unaff_r7 + 0xaa);
          unaff_r7[0x12] = (int)*(short *)((int)unaff_r7 + 0xaa);
          unaff_r7[0x10] = (uint)uVar25;
          sVar6 = (short)*piVar16;
          *(short *)(unaff_r7 + 0x27) = sVar6;
          iVar15 = (int)(short)((short)(unaff_r7[0x1b] + (uint)uVar25) -
                               uVar2 * (short)((int)(unaff_r7[0x1b] + (uint)uVar25) / (int)uVar19));
          iVar10 = (int)*(short *)(piVar22[1] + iVar15 * 2);
          if (iVar10 != 0x7fff) {
            iVar18 = unaff_r4 + ((int)((uint)*(byte *)((int)piVar22 + 0x1a) << 0x1b) >> 0x1f) * -2;
            sVar5 = func_0x0c1d8286(iVar10,(int)*(short *)(iVar18 + 0x6c),
                                    (int)*(short *)(iVar18 + 0x70),iVar12);
            *(short *)((int)unaff_r7 + 0xaa) = sVar5 + (short)unaff_r7[0x13];
            iVar10 = unaff_r4 + ((int)((uint)*(byte *)((int)piVar22 + 0x1a) << 0x1c) >> 0x1f) * -2;
            sVar5 = func_0x0c1d8286((int)*(short *)(*piVar22 + iVar15 * 2),
                                    (int)*(short *)(iVar10 + 0x74),(int)*(short *)(iVar10 + 0x78),0)
            ;
            *(short *)piVar16 = sVar5 + (short)unaff_r7[0x15];
            if (unaff_r7[0x11] != 0) {
              *(short *)(unaff_r7 + 0x35) = sVar6 - (short)unaff_r7[0x19];
              *(short *)(unaff_r7 + 0x36) = sVar6 + (short)unaff_r7[0x19];
              *(short *)((int)unaff_r7 + 0xd6) = (short)unaff_r7[0x12] - (short)unaff_r7[0x18];
              *(short *)((int)unaff_r7 + 0xda) = (short)unaff_r7[0x12] + (short)unaff_r7[0x18];
              unaff_r7[0x60] = unaff_r7[0x10] + -1;
              unaff_r7[0x12] = unaff_r7[0x1a] << 1;
              piVar17 = unaff_r7 + 0x27;
              if (*(short *)(piVar22[1] + unaff_r7[0x1a] * 2) == 0x7fff) {
                piVar17 = (int *)0x0;
              }
              unaff_r7[0x5b] = (int)piVar17;
              sVar6 = *(short *)(piVar22[1] + iVar15 * 2);
              unaff_r7[0x55] = (int)(unaff_r7 + 0x35);
              piVar17 = piVar16;
              if (sVar6 == 0x7fff) {
                piVar17 = (int *)0x0;
              }
              unaff_r7[0x5c] = (int)piVar17;
              unaff_r7[0x62] = (int)*(short *)(piVar22[1] + unaff_r7[0x12]);
              func_0x0c1c0ad4();
              if ((((*(short *)(piVar22[1] + unaff_r7[0x12]) != 0x7fff) &&
                   (*(short *)(piVar22[1] + iVar15 * 2) != 0x7fff)) &&
                  (func_0x0c1c1904(), unaff_r7[0x19] != 0)) && (unaff_r7[0x18] != 0)) {
                func_0x0c1c1a90();
              }
              func_0x0c1c0ad4();
            }
          }
          uVar25 = uVar25 + 1;
          unaff_r7[0x1a] = iVar15;
        }
        if ((uVar19 == unaff_r7[0x11]) && (*(short *)(piVar22[1] + unaff_r7[0x1a] * 2) != 0x7fff)) {
          *(short *)(unaff_r7 + 0x36) = (short)*piVar16 + (short)unaff_r7[0x19];
          *(short *)(unaff_r7 + 0x35) = (short)*piVar16 - (short)unaff_r7[0x19];
          *(short *)((int)unaff_r7 + 0xda) =
               *(short *)((int)unaff_r7 + 0xaa) + (short)unaff_r7[0x18];
          unaff_r7[0x60] = uVar25 - 1;
          unaff_r7[0x5b] = 0;
          unaff_r7[0x5c] = 0;
          *(short *)((int)unaff_r7 + 0xd6) =
               *(short *)((int)unaff_r7 + 0xaa) - (short)unaff_r7[0x18];
          unaff_r7[0x55] = (int)(unaff_r7 + 0x35);
          unaff_r7[0x62] = (int)*(short *)(piVar22[1] + unaff_r7[0x1a] * 2);
          func_0x0c1c0ad4();
          func_0x0c1c1a90();
          func_0x0c1c0ad4();
        }
      }
    }
    iVar10 = unaff_r7[0x17];
code_r0x0c3c52c6:
    *(int *)(unaff_r11 + 0xc) = iVar10;
    break;
  case 5:
    iVar10 = func_0x0c1d7a44(unaff_r7 + 0x25);
    if (iVar10 != 0) {
      sVar3 = func_0x0c1ba6ac();
      sVar4 = func_0x0c1ba2b8();
      sVar7 = func_0x0c1ba18c();
      iVar10 = func_0x0c1bb002();
      unaff_r7[0x1a] = (uint)*(ushort *)(unaff_r4 + 0x84);
      iVar12 = func_0x0c1bb024();
      iVar12 = (uint)*(ushort *)(unaff_r4 + 0x86) * iVar12;
      unaff_r7[0x19] = iVar12 >> 8;
      unaff_r7[0x18] = iVar12 * 0x100 >> 0x10;
      unaff_r7[0x1b] = (int)*(short *)(unaff_r4 + 0x14);
      sVar5 = func_0x0c1c076c();
      sVar6 = *(short *)(unaff_r4 + 0x16);
      sVar9 = func_0x0c1bbd02();
      uVar25 = (sVar7 + sVar3 + sVar6) - sVar9;
      iVar15 = (int)(short)uVar25;
      unaff_r7[0x17] = (uint)uVar25;
      iVar12 = func_0x0c1d7a44(unaff_r7 + 0x2a);
      if (iVar12 != 0) {
        iVar18 = unaff_r7[0x1a];
        unaff_r7[0xf] = iVar18 * iVar10 * 0x100 >> 0x10;
        sVar5 = (sVar3 + sVar4 + (short)unaff_r7[0x1b]) - sVar5;
        unaff_r7[0xe] = (int)sVar5;
        func_0x0c1c3e60(unaff_r7 + 0x2f);
        func_0x0c1bac18();
        func_0x0c1c3e7c(unaff_r7 + 0x66);
        func_0x0c1ba83a();
        iVar12 = func_0x0c1ba64c();
        unaff_r7[0x1b] = (iVar12 - (iVar12 >> 0x1f)) * 0x8000 >> 0x10;
        iVar12 = func_0x0c1ba65a();
        unaff_r7[0x1a] = (iVar12 - (iVar12 >> 0x1f)) * 0x8000 >> 0x10;
        func_0x0c1c3e60(unaff_r7 + 0x35);
        func_0x0c1bac18();
        sVar6 = (short)unaff_r7[0x36];
        if ((0 < sVar6) && (2 < *(byte *)((int)unaff_r7 + 0xde))) {
          if (*(short *)(unaff_r4 + 0x80) != 0) {
            unaff_r7[0xe] = (int)(short)(sVar5 + (short)unaff_r7[0x1b]);
            unaff_r7[0xf] =
                 (int)(short)(((short)((uint)(iVar18 * iVar10) >> 8) - sVar6) +
                             (short)unaff_r7[0x1b] * -2);
          }
          if (*(short *)(unaff_r4 + 0x7e) != 0) {
            iVar15 = (int)(short)((short)unaff_r7[0x17] + (short)unaff_r7[0x1a]);
            unaff_r7[0x18] =
                 (int)(short)(((short)unaff_r7[0x19] - sVar6) - (short)(unaff_r7[0x1b] << 1));
          }
        }
        iVar10 = unaff_r7[0x1b];
        if (unaff_r7[0x1a] <= unaff_r7[0x1b]) {
          iVar10 = unaff_r7[0x1a];
        }
        if ((int)(short)unaff_r7[0x30] / 2 < (int)(short)iVar10) {
          *(byte *)((int)unaff_r7 + 199) = *(byte *)((int)unaff_r7 + 199) | 0x10;
        }
        if ((short)unaff_r7[0x30] == 1) {
          *(byte *)((int)unaff_r7 + 199) = *(byte *)((int)unaff_r7 + 199) | 0x10;
        }
        piVar22 = *(int **)(unaff_r4 + 0x2c);
        unaff_r7[0xc] = iVar15 + unaff_r7[0x18] & 0xffff;
        for (; piVar22 != (int *)0x0; piVar22 = *(int **)((int)piVar22 + *(int *)(unaff_r4 + 0x24)))
        {
          uVar19 = *(byte *)((int)piVar22 + 0x1a) & 1;
          if ((*(byte *)((int)piVar22 + 0x1a) & 1) == 0) {
            sVar6 = *(short *)(unaff_r4 + 0x82);
            iVar10 = func_0x0c1d9b80((int)sVar6 << 2);
            uVar21 = uVar19;
            if (iVar10 != 0) {
              for (; (int)(short)uVar19 < (int)sVar6; uVar19 = uVar19 + 1) {
                sVar5 = *(short *)(*piVar22 + uVar19 * 2);
                if ((sVar5 != 0x7fff) && (*(short *)(piVar22[1] + uVar19 * 2) != 0x7fff)) {
                  *(short *)(iVar10 + uVar21 * 4) = sVar5;
                  iVar12 = uVar21 * 4;
                  uVar21 = uVar21 + 1 & 0xffff;
                  *(undefined2 *)(iVar10 + iVar12 + 2) = *(undefined2 *)(piVar22[1] + uVar19 * 2);
                }
              }
              if (uVar21 != 0) {
                unaff_r7[0x13] = (int)(short)uVar21;
                func_0x0c065434(iVar10,unaff_r7[0x13],4,&UNK_0c43bd85);
                uVar19 = (short)unaff_r7[0x13] * 0xa4;
                if (0x7eff < uVar19) {
                  uVar19 = 0x7f00;
                }
                uVar19 = uVar19 / 0xa4;
                iVar12 = func_0x0c1d9b80(uVar19 * 0xa4);
                unaff_r7[0x19] = iVar12;
                if (iVar12 != 0) {
                  unaff_r7[0x17] = (int)(short)uVar19;
                  uVar23 = 0;
                  unaff_r7[0x11] = ((uVar19 + uVar21) - 1) / uVar19 & 0xffff;
                  *(short *)(unaff_r7 + 0x23) = (short)unaff_r7[0x1b];
                  *(short *)((int)unaff_r7 + 0x8e) = (short)unaff_r7[0x1a];
                  func_0x0c4349c0(unaff_r7 + 0x40,0,0x14);
                  iVar12 = piVar22[2];
                  unaff_r7[0x55] = 0;
                  unaff_r7[0x56] = 0;
                  unaff_r7[0x41] = iVar12;
                  *(undefined1 *)(unaff_r7 + 0x42) = *(undefined1 *)((int)unaff_r7 + 0x19b);
                  unaff_r7[0x52] = *(int *)(unaff_r11 + 4);
                  psVar13 = *(short **)(unaff_r11 + 8);
                  unaff_r7[0x53] = (int)psVar13;
                  unaff_r7[0x54] = *(int *)(unaff_r11 + 0xc);
                  *(short *)(unaff_r7 + 0x55) = (psVar13[2] + 1) - *psVar13;
                  *(short *)((int)unaff_r7 + 0x156) = (psVar13[3] + 1) - psVar13[1];
                  *(undefined1 *)(unaff_r7 + 0x56) = *unaff_r11;
                  while ((unaff_r7[0x11] != 0 &&
                         ((unaff_r7[0x17] <= (int)(uVar21 - uVar23) ||
                          (iVar12 = (int)(short)(uVar21 - uVar23), unaff_r7[0x17] = iVar12,
                          iVar12 != 0))))) {
                    unaff_r7[0x14] = unaff_r7[0x19];
                    unaff_r7[0x10] = 0;
                    uVar19 = uVar23;
                    while (uVar23 = uVar19, (int)(short)unaff_r7[0x10] < unaff_r7[0x17]) {
                      unaff_r7[0xd] = iVar10 + uVar19 * 4;
                      iVar12 = unaff_r4 +
                               ((int)((uint)*(byte *)((int)piVar22 + 0x1a) << 0x1c) >> 0x1f) * -2;
                      sVar6 = func_0x0c1d8286((int)*(short *)(iVar10 + uVar19 * 4),
                                              (int)*(short *)(iVar12 + 0x74),
                                              (int)*(short *)(iVar12 + 0x78),0);
                      sVar6 = sVar6 + (short)unaff_r7[0xe];
                      *(short *)(unaff_r7 + 0x28) = sVar6;
                      unaff_r7[0x16] = (int)sVar6;
                      unaff_r7[0x15] = *(int *)(unaff_r11 + 0xc);
                      if (unaff_r7[0x16] + unaff_r7[0x1b] < (int)*(short *)unaff_r7[0x15]) {
                        uVar23 = (uint)(short)((short)uVar19 + 1);
                      }
                      else {
                        if ((int)*(short *)(unaff_r7[0x15] + 4) < unaff_r7[0x16] - unaff_r7[0x1b]) {
                          uVar23 = unaff_r7[0x13];
                          break;
                        }
                        iVar15 = unaff_r4 +
                                 ((int)((uint)*(byte *)((int)piVar22 + 0x1a) << 0x1b) >> 0x1f) * -2;
                        iVar12 = (int)*(short *)(iVar15 + 0x6c);
                        iVar15 = (int)*(short *)(iVar15 + 0x70);
                        unaff_r7[10] = iVar15;
                        unaff_r7[0xb] = iVar12;
                        sVar6 = func_0x0c1d8286((int)*(short *)(unaff_r7[0xd] + 2),iVar12,iVar15,0);
                        sVar6 = (short)unaff_r7[0xc] - sVar6;
                        unaff_r7[0x12] = (int)sVar6;
                        *(short *)((int)unaff_r7 + 0xa2) = sVar6;
                        sVar6 = (short)uVar19;
                        do {
                          sVar5 = sVar6;
                          uVar23 = (uint)(short)(sVar5 + 1);
                          if (((int)uVar21 <= (int)uVar23) ||
                             (iVar12 = iVar10 + uVar23 * 4,
                             *(short *)(iVar10 + uVar23 * 4) != *(short *)unaff_r7[0xd])) break;
                          sVar6 = sVar5 + 1;
                        } while ((int)*(short *)(iVar12 + 2) - (int)*(short *)(iVar12 + -2) <=
                                 (int)(short)piVar22[3]);
                        if ((int)uVar21 < (int)uVar23) break;
                        *(short *)(unaff_r7 + 0x27) = (short)unaff_r7[0x16];
                        if (uVar19 == (int)sVar5) {
                          iVar12 = unaff_r7[0x12];
                        }
                        else {
                          sVar6 = func_0x0c1d8286((int)*(short *)(iVar10 + sVar5 * 4 + 2),
                                                  unaff_r7[0xb],unaff_r7[10],0);
                          iVar12 = (int)(short)((short)unaff_r7[0xc] - sVar6);
                        }
                        *(short *)((int)unaff_r7 + 0x9e) = (short)iVar12;
                        if (((int)*(short *)(unaff_r7[0x15] + 2) <= unaff_r7[0x12] + unaff_r7[0x1a])
                           && (iVar12 - unaff_r7[0x1a] <= (int)*(short *)(unaff_r7[0x15] + 6))) {
                          iVar12 = func_0x0c1ea444(unaff_r7[0x14],5,unaff_r7 + 0x27,unaff_r7 + 0x23)
                          ;
                          unaff_r7[0x14] = unaff_r7[0x14] + iVar12 * 4;
                          if (uVar21 == uVar23) break;
                        }
                      }
                      unaff_r7[0x10] = unaff_r7[0x10] + 1;
                      uVar19 = uVar23;
                    }
                    if (unaff_r7[0x14] - unaff_r7[0x19] != 0) {
                      func_0x0c1ebecc(unaff_r7[0x19],(int)(short)(unaff_r7[0x14] - unaff_r7[0x19]),
                                      unaff_r7 + 0x40,unaff_r7 + 0x52);
                    }
                    unaff_r7[0x11] = unaff_r7[0x11] - 1U & 0xffff;
                  }
                  func_0x0c1d99dc(iVar10);
                  func_0x0c1d99dc(unaff_r7[0x19]);
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0c3c59f4:
  set_flex_grow();
  return;
code_r0x0c3c57be:
  if (unaff_r7[5] <= (int)(short)unaff_r7[0xb]) goto code_r0x0c3c5896;
  uVar19 = unaff_r7[0x1b];
  uVar25 = *(ushort *)(unaff_r4 + 0x82);
  if (uVar19 == uVar25) {
    uVar19 = 0;
  }
  unaff_r7[0x1b] = uVar19;
  unaff_r7[4] = uVar19 << 1;
  if (*(short *)(*(int *)(unaff_r7[0x12] + 4) + unaff_r7[0x1b] * 2) == 0x7fff) {
    if (1 < iVar10) {
      psVar13[iVar10 * 2] = psVar13[(iVar10 + 0x3fffffff) * 2];
      psVar13[iVar10 * 2 + 1] = (short)unaff_r7[3];
      iVar12 = (int)(short)((short)iVar10 + 1);
      psVar13[iVar12 * 2] = *psVar13;
      sVar6 = (short)iVar10 + 2;
      psVar13[iVar12 * 2 + 1] = (short)unaff_r7[3];
      iVar10 = (int)sVar6;
      *(short *)(unaff_r7 + 0x25) = sVar6;
      iVar12 = func_0x0c1ea444(unaff_r7[0x18],3,psVar13,unaff_r7 + 0x25);
      iVar15 = *(int *)(puVar24 + 0xc);
      unaff_r7[0x18] = unaff_r7[0x18] + iVar12 * 4;
      if (*(short *)(iVar15 + 4) <= psVar13[(iVar10 + 0x3ffffffe) * 2]) goto code_r0x0c3c5896;
    }
    iVar10 = 0;
  }
  else {
    unaff_r7[1] = iVar10 << 2;
    if ((*(byte *)(unaff_r4 + 0x88) & 7) == 4) {
      iVar12 = unaff_r4 + ((int)((uint)*(byte *)(unaff_r7[0x12] + 0x1a) << 0x1c) >> 0x1f) * -2;
      iVar18 = (int)*(short *)(iVar12 + 0x78);
      iVar15 = (int)*(short *)(iVar12 + 0x74);
      iVar12 = (int)*(short *)(*(int *)unaff_r7[0x12] + unaff_r7[4]);
    }
    else {
      iVar12 = unaff_r7[0x1b];
      iVar15 = 0;
      iVar18 = uVar25 - 1;
    }
    sVar5 = func_0x0c1d8286(iVar12,iVar15,iVar18,0);
    sVar5 = sVar5 + (short)unaff_r7[2];
    psVar13[iVar10 * 2] = sVar5;
    sVar6 = **(short **)(puVar24 + 0xc);
    iVar12 = unaff_r7[0x12];
    if (sVar5 <= sVar6) {
      *psVar13 = sVar5;
    }
    iVar12 = unaff_r4 + ((int)((uint)*(byte *)(iVar12 + 0x1a) << 0x1b) >> 0x1f) * -2;
    if (sVar5 <= sVar6) {
      iVar10 = 0;
    }
    sVar6 = func_0x0c1d8286((int)*(short *)(*(int *)(unaff_r7[0x12] + 4) + unaff_r7[4]),
                            (int)*(short *)(iVar12 + 0x6c),(int)*(short *)(iVar12 + 0x70),
                            unaff_r7[0xc]);
    psVar13[iVar10 * 2 + 1] = sVar6 + (short)unaff_r7[9];
    sVar6 = (short)iVar10 + 1;
    iVar10 = (int)sVar6;
    if (*(short *)(*(int *)(puVar24 + 0xc) + 4) < psVar13[(sVar6 + 0x3fffffff) * 2])
    goto code_r0x0c3c5896;
  }
  unaff_r7[0x1b] = (int)(short)((short)unaff_r7[0x1b] + 1);
  unaff_r7[0xb] = unaff_r7[0xb] + 1;
  goto code_r0x0c3c57be;
code_r0x0c3c5896:
  if (1 < iVar10) {
    iVar12 = unaff_r7[0xc];
    psVar13[iVar10 * 2] = psVar13[(iVar10 + 0x3fffffff) * 2];
    sVar6 = (short)unaff_r7[9] + (short)iVar12;
    psVar13[iVar10 * 2 + 1] = sVar6;
    iVar12 = (int)(short)((short)iVar10 + 1);
    psVar13[iVar12 * 2] = *psVar13;
    psVar13[iVar12 * 2 + 1] = sVar6;
    *(short *)(unaff_r7 + 0x25) = (short)iVar10 + 2;
    iVar10 = func_0x0c1ea444(unaff_r7[0x18],3,psVar13,unaff_r7 + 0x25);
    unaff_r7[0x18] = unaff_r7[0x18] + iVar10 * 4;
  }
  unaff_r7[0x2f] = (int)(unaff_r7 + 0x2a);
  unaff_r7[0x30] = unaff_s16;
  func_0x0c4349c0(unaff_r7 + 0x66,0,0x14);
  if ((*puVar20 == puVar20[2]) && (uVar19 = puVar20[3], (char)uVar19 == (char)puVar20[1])) {
    unaff_r7[0x67] = *puVar20;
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
  func_0x0c1d99dc(psVar13);
code_r0x0c3c56f8:
  func_0x0c1c0ad4();
code_r0x0c3c55f0:
  if (((int)((uint)*(byte *)((int)piVar22 + 0xe) << 0x1f) < 0) &&
     (*(short *)(piVar22[1] + unaff_r7[0x10]) == 0x7fff)) {
    unaff_r7[0x20] = unaff_r7[0x1f];
  }
  else {
code_r0x0c3c59e6:
    unaff_r7[0x13] = unaff_r7[0x1a];
  }
  unaff_r7[0x16] = unaff_r7[0x16] + 1;
  goto code_r0x0c3c53bc;
}


