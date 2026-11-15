// get_focused @ 0xc3c4ca8  (thumb)

void get_focused(undefined4 param_1,undefined4 param_2,short param_3,short param_4)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined2 uVar6;
  short sVar7;
  short sVar8;
  short *psVar9;
  undefined4 uVar10;
  int extraout_r1;
  short sVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  int unaff_r4;
  ushort unaff_r5;
  int unaff_r6;
  int iVar17;
  uint *puVar18;
  uint uVar19;
  int *unaff_r7;
  short unaff_r8;
  uint uVar20;
  int *piVar21;
  uint uVar22;
  undefined4 uVar23;
  undefined1 *puVar24;
  short unaff_r10;
  ushort uVar25;
  undefined1 *unaff_r11;
  bool bVar26;
  int unaff_s16;
  
  if (*(short *)(unaff_r4 + 0x7e) != 0) {
    unaff_r7[0x17] = (int)(short)(unaff_r10 + (short)(unaff_r6 / 2));
    unaff_r7[0x1b] = (int)(short)((unaff_r8 - param_4) - param_3);
  }
  uVar20 = 0;
  func_0x0c1bf0b8(unaff_r7 + 0x66);
  unaff_r7[0x16] = (uint)unaff_r5;
  iVar17 = *(int *)(unaff_r4 + 0x2c);
  unaff_r7[0x19] = 0;
  for (; iVar17 != 0; iVar17 = *(int *)(iVar17 + *(int *)(unaff_r4 + 0x24))) {
    uVar25 = *(byte *)(iVar17 + 0x1a) & 1;
    if ((*(byte *)(iVar17 + 0x1a) & 1) == 0) {
      uVar2 = *(ushort *)(unaff_r4 + 0x82);
      while (iVar12 = (int)(short)uVar25, iVar12 < (int)(uint)uVar2) {
        uVar25 = uVar25 + 1;
        iVar13 = (int)*(short *)(*(int *)(iVar17 + 4) + iVar12 * 2);
        iVar12 = 0x7fff;
        if (iVar13 != 0x7fff) {
          uVar20 = uVar20 + 1;
          iVar12 = unaff_r7[0x19] + iVar13;
        }
        if (iVar13 != 0x7fff) {
          unaff_r7[0x19] = iVar12;
        }
      }
      if (uVar20 != 0) {
        if (unaff_r7[0x15] == 0) {
          uVar22 = (uint)unaff_r7[0x19] / uVar20;
        }
        else {
          uVar22 = (uint)*(short *)(unaff_r4 + 0x8a);
        }
        *(short *)(unaff_r7 + 0x21) = (short)unaff_r7[0x1a];
        *(short *)(unaff_r7 + 0x23) = (short)unaff_r7[0x1a] + (short)unaff_r7[0x18];
        iVar12 = unaff_r4 + ((int)((uint)*(byte *)(iVar17 + 0x1a) << 0x1b) >> 0x1f) * -2;
        sVar3 = func_0x0c1d8286(uVar22,(int)*(short *)(iVar12 + 0x6c),(int)*(short *)(iVar12 + 0x70)
                                ,0);
        unaff_r7[0x77] = iVar17;
        sVar3 = ((short)unaff_r7[0x1b] + (short)unaff_r7[0x17]) - sVar3;
        unaff_r7[0x73] = 0x90000;
        unaff_r7[0x67] = 0x2c6ed188;
        unaff_r7[0x68] = 3;
        unaff_r7[0x6c] = (int)(unaff_r7 + 0x2f);
        unaff_r7[0x2a] = 0;
        unaff_r7[0x2b] = 0;
        unaff_r7[0x6b] = (int)(unaff_r7 + 0x52);
        *(short *)((int)unaff_r7 + 0x86) = sVar3;
        *(short *)((int)unaff_r7 + 0x8e) = sVar3;
        unaff_r7[0x6a] = 0;
        unaff_r7[0x74] = 0;
        unaff_r7[0x69] = (int)(unaff_r7 + 0x27);
        unaff_r7[0x76] = uVar22;
        psVar9 = (short *)func_0x0c1d2110();
        if (psVar9 == (short *)0x0) {
          sVar3 = 0;
        }
        else {
          sVar3 = *psVar9;
        }
        func_0x0c068350(unaff_r7 + 0x40,0x10,0x2c683dc1,uVar22);
        func_0x0c1d9f40(unaff_r7 + 0x25,unaff_r7 + 0x40,unaff_r7[0x53],
                        (int)*(short *)((int)unaff_r7 + 0x166));
        if ((int)((uint)*(byte *)(iVar17 + 0x1a) << 0x1b) < 0) {
          sVar11 = *(short *)(unaff_r4 + 0x18);
          sVar5 = func_0x0c1ba2b8();
          *(short *)(unaff_r7 + 0x21) =
               ((short)unaff_r7[0x21] - ((short)unaff_r7[0x36] >> 1)) - (short)unaff_r7[0x16];
          *(short *)(unaff_r7 + 0x2a) = sVar3 + sVar11 + 1 + sVar5;
          sVar11 = (short)unaff_r7[0x36] + (short)unaff_r7[0x23] + 1;
        }
        else {
          sVar5 = *(short *)(unaff_r4 + 0x14);
          sVar4 = func_0x0c1ba2c6();
          sVar11 = (short)unaff_r7[0x23];
          *(short *)(unaff_r7 + 0x2a) = (((sVar5 - (short)unaff_r7[0x25]) + -1) - sVar3) - sVar4;
          *(ushort *)(unaff_r7 + 0x21) =
               (((short)unaff_r7[0x21] + -1) - (short)unaff_r7[0x36]) + unaff_r5 * -2;
        }
        *(ushort *)(unaff_r7 + 0x23) = sVar11 + unaff_r5 * 2;
        *(short *)(unaff_r7 + 0x2b) = (short)unaff_r7[0x2a] + (short)unaff_r7[0x25];
        sVar3 = (short)((uint)(((int)*(short *)((int)unaff_r7 + 0x96) -
                               ((int)*(short *)((int)unaff_r7 + 0x96) >> 0x1f)) * 0x8000) >> 0x10);
        *(short *)((int)unaff_r7 + 0xaa) = *(short *)((int)unaff_r7 + 0x8e) - sVar3;
        *(short *)((int)unaff_r7 + 0xae) = *(short *)((int)unaff_r7 + 0x8e) + sVar3;
        unaff_r7[0x6f] = (int)(unaff_r7 + 0x21);
        unaff_r7[0x70] = (int)(unaff_r7 + 0x23);
        func_0x0c1c0ad4();
        uVar23 = *(undefined4 *)(unaff_r11 + 0xc);
        *(int **)(unaff_r11 + 0xc) = unaff_r7 + 0x27;
        func_0x0c1c1904();
        *(undefined4 *)(unaff_r11 + 0xc) = uVar23;
        func_0x0c1c5d14();
        func_0x0c1c0ad4();
      }
    }
  }
  iVar17 = func_0x0c1d7fe2(unaff_r4 + 0x24);
  if (iVar17 != 0) goto LAB_0c3c59f4;
  switch(*(byte *)(unaff_r4 + 0x88) & 7) {
  case 1:
  case 4:
    unaff_r7[0xd] = *(int *)(unaff_r11 + 0xc);
    iVar17 = func_0x0c1d7a44(unaff_r7 + 0x1d);
    if ((iVar17 == 0) ||
       (*(int **)(unaff_r11 + 0xc) = unaff_r7 + 0x1d, *(ushort *)(unaff_r4 + 0x82) < 2)) break;
    uVar20 = func_0x0c1ba6ac();
    iVar17 = func_0x0c1ba2b8();
    iVar12 = func_0x0c1ba18c();
    unaff_r7[0x1b] = iVar12;
    iVar12 = func_0x0c1bb002();
    uVar25 = *(ushort *)(unaff_r4 + 0x84);
    unaff_r7[0x1a] = iVar12;
    unaff_r7[0x19] = (uint)uVar25;
    func_0x0c1bb024();
    unaff_r7[0x18] = (int)*(short *)(unaff_r4 + 0x14);
    iVar12 = func_0x0c1c076c();
    sVar3 = *(short *)(unaff_r4 + 0x16);
    unaff_r7[0x16] = iVar12;
    unaff_r7[0x15] = (int)sVar3;
    iVar12 = func_0x0c1bbd02();
    iVar13 = func_0x0c1d7a44(unaff_r7 + 0x21);
    if (iVar13 == 0) break;
    func_0x0c1c3e60(unaff_r7 + 0x27);
    func_0x0c1bac18();
    func_0x0c1c3e7c(unaff_r7 + 0x52);
    func_0x0c1ba83a();
    iVar13 = func_0x0c1ba64c();
    unaff_r7[0x17] = (iVar13 - (iVar13 >> 0x1f)) * 0x8000 >> 0x10;
    iVar13 = func_0x0c1ba65a();
    unaff_r7[0xf] = (iVar13 - (iVar13 >> 0x1f)) * 0x8000 >> 0x10;
    uVar22 = (uint)(short)unaff_r7[0x28];
    iVar13 = unaff_r7[0x17];
    if (unaff_r7[0xf] <= unaff_r7[0x17]) {
      iVar13 = unaff_r7[0xf];
    }
    iVar16 = uVar22 - ((int)uVar22 >> 0x1f);
    if ((int)uVar22 / 2 < (int)(short)iVar13) {
      *(byte *)((int)unaff_r7 + 0xa7) = *(byte *)((int)unaff_r7 + 0xa7) | 0x10;
    }
    bVar26 = uVar22 == 1;
    if (bVar26) {
      uVar22 = (uint)*(byte *)((int)unaff_r7 + 0xa7);
    }
    if (bVar26) {
      *(byte *)((int)unaff_r7 + 0xa7) = (byte)uVar22 | 0x10;
    }
    piVar21 = *(int **)(unaff_r4 + 0x2c);
    unaff_r7[8] = (iVar17 + (uVar20 & 0xffff) + unaff_r7[0x18]) - unaff_r7[0x16] & 0xffff;
    unaff_r7[7] = (unaff_r7[0x1b] + (uVar20 & 0xffff) + unaff_r7[0x15]) - iVar12 & 0xffff;
    unaff_r7[10] = (uint)*(ushort *)(unaff_r4 + 0x82);
    unaff_r7[0x15] = unaff_r7[0x19] * unaff_r7[0x1a] * 0x100 >> 0x10;
    for (; piVar21 != (int *)0x0; piVar21 = *(int **)((int)piVar21 + *(int *)(unaff_r4 + 0x24))) {
      uVar20 = *(byte *)((int)piVar21 + 0x1a) & 1;
      if ((*(byte *)((int)piVar21 + 0x1a) & 1) == 0) {
        iVar17 = piVar21[2];
        uVar6 = (undefined2)uVar20;
        *(undefined2 *)(unaff_r7 + 0x1f) = uVar6;
        unaff_r7[0x27] = iVar17;
        iVar17 = piVar21[2];
        *(undefined2 *)(unaff_r7 + 0x20) = uVar6;
        unaff_r7[0x53] = iVar17;
        bVar1 = *(byte *)(unaff_r4 + 0x88);
        bVar26 = (int)((uint)bVar1 << 0x1c) < 0;
        if (!bVar26) {
          iVar16 = (int)(short)piVar21[6];
        }
        if (bVar26) {
          unaff_r7[0x14] = uVar20;
        }
        if (!bVar26) {
          unaff_r7[0x14] = iVar16;
        }
        iVar17 = unaff_r7[0x14];
        if ((bVar1 & 7) == 4) {
          iVar12 = unaff_r4 + ((int)((uint)*(byte *)((int)piVar21 + 0x1a) << 0x1c) >> 0x1f) * -2;
          uVar6 = func_0x0c1d8286((int)*(short *)(*piVar21 + unaff_r7[0x14] * 2),
                                  (int)*(short *)(iVar12 + 0x74),(int)*(short *)(iVar12 + 0x78),0);
          *(undefined2 *)(unaff_r7 + 0x20) = uVar6;
        }
        *(short *)(unaff_r7 + 0x20) = (short)unaff_r7[0x20] + (short)unaff_r7[8];
        iVar12 = unaff_r4 + ((int)((uint)*(byte *)((int)piVar21 + 0x1a) << 0x1b) >> 0x1f) * -2;
        sVar3 = func_0x0c1d8286((int)*(short *)(piVar21[1] + iVar17 * 2),
                                (int)*(short *)(iVar12 + 0x6c),(int)*(short *)(iVar12 + 0x70));
        *(short *)((int)unaff_r7 + 0x82) = sVar3 + (short)unaff_r7[7];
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
        uVar22 = (uint)*(ushort *)(unaff_r7 + 0x16);
        uVar25 = *(ushort *)(unaff_r4 + 0x82);
        uVar20 = (uint)uVar25;
        if (uVar22 < uVar20) {
          unaff_r7[0x1f] = unaff_r7[0x20];
          iVar16 = (int)(short)unaff_r7[0x20];
          if (iVar16 <= (int)*(short *)(unaff_r7[0xd] + 4) + unaff_r7[0x17] + 1) {
            uVar19 = (uint)*(ushort *)(unaff_r7 + 0x16);
            iVar17 = unaff_r7[0x14] + (unaff_r7[0x16] & 0xffffU);
            iVar17 = (int)(short)((short)iVar17 - uVar25 * (short)(iVar17 / (int)uVar20));
            unaff_r7[0x1a] = iVar17;
            unaff_r7[0x10] = iVar17 << 1;
            if ((*(byte *)(unaff_r4 + 0x88) & 7) == 4) {
              iVar17 = unaff_r4 + ((int)((uint)*(byte *)((int)piVar21 + 0x1a) << 0x1c) >> 0x1f) * -2
              ;
              iVar12 = (int)*(short *)(iVar17 + 0x78);
              iVar17 = (int)*(short *)(iVar17 + 0x74);
              uVar20 = (int)*(short *)(*piVar21 + unaff_r7[0x1a] * 2);
            }
            else {
              iVar17 = 0;
              iVar12 = uVar20 - 1;
              uVar20 = uVar19;
            }
            sVar3 = func_0x0c1d8286(uVar20,iVar17,iVar12,0);
            sVar3 = sVar3 + (short)unaff_r7[8];
            bVar1 = *(byte *)((int)piVar21 + 0x1a);
            *(short *)(unaff_r7 + 0x20) = sVar3;
            iVar17 = unaff_r4 + ((int)((uint)bVar1 << 0x1b) >> 0x1f) * -2;
            sVar11 = func_0x0c1d8286((int)*(short *)(piVar21[1] + unaff_r7[0x10]),
                                     (int)*(short *)(iVar17 + 0x6c),(int)*(short *)(iVar17 + 0x70));
            sVar11 = sVar11 + (short)unaff_r7[7];
            *(short *)((int)unaff_r7 + 0x82) = sVar11;
            if ((unaff_r7[10] < unaff_r7[0x15]) && (uVar22 == 0)) {
              unaff_r7[0x49] = 0;
              unaff_r7[0x4a] = 0;
              *(short *)(unaff_r7 + 0x66) = sVar3 - (short)unaff_r7[0x17];
              *(short *)((int)unaff_r7 + 0x19a) = sVar11 - (short)unaff_r7[0xf];
              *(short *)((int)unaff_r7 + 0x19e) = sVar11 + (short)unaff_r7[0xf];
              *(short *)(unaff_r7 + 0x67) = sVar3 + (short)unaff_r7[0x17];
              unaff_r7[0x4e] = 0;
              unaff_r7[0x43] = (int)(unaff_r7 + 0x66);
              unaff_r7[0x50] = (int)*(short *)(piVar21[1] + unaff_r7[0x10]);
              func_0x0c1c0ad4();
            }
            sVar3 = (short)unaff_r7[0x20];
            piVar14 = unaff_r7 + 0x1f;
            if (((int)*(short *)unaff_r7[0xd] - unaff_r7[0x17]) + -1 <= (int)sVar3) {
              if (uVar22 != 0) {
                iVar17 = unaff_r7[0x13] * 2;
                if (unaff_r7[0x15] <= unaff_r7[10]) {
                  if ((*(short *)(piVar21[1] + unaff_r7[0x13] * 2) != 0x7fff) &&
                     (*(short *)(piVar21[1] + unaff_r7[0x10]) != 0x7fff)) {
                    iVar12 = (int)*(short *)((int)unaff_r7 + 0x82);
                    iVar17 = unaff_r7[0x19];
                    if (unaff_r7[0x19] < iVar12) {
                      iVar17 = iVar12;
                    }
                    unaff_r7[0x19] = iVar17;
                    iVar17 = unaff_r7[0xe];
                    if (iVar12 <= unaff_r7[0xe]) {
                      iVar17 = iVar12;
                    }
                    unaff_r7[0xe] = iVar17;
                    if ((int)(short)*piVar14 != (int)sVar3) {
                      *(short *)(unaff_r7 + 0x20) = sVar3 + -1;
                      *(short *)piVar14 = sVar3 + -1;
                      *(short *)((int)unaff_r7 + 0x7e) = (short)unaff_r7[0xe];
                      iVar17 = unaff_r7[0x19];
                      bVar26 = iVar17 == unaff_r7[0xe];
                      if (bVar26) {
                        iVar17 = unaff_r7[0x19];
                      }
                      sVar3 = (short)iVar17;
                      if (bVar26) {
                        sVar3 = sVar3 + 1;
                      }
                      *(short *)((int)unaff_r7 + 0x82) = sVar3;
                      func_0x0c1c1904();
                      unaff_r7[0x19] = iVar12;
                      *(short *)(unaff_r7 + 0x20) = (short)unaff_r7[0x20] + 1;
                      unaff_r7[0xe] = iVar12;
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
                unaff_r7[0x50] = (int)*(short *)(piVar21[1] + iVar17);
                func_0x0c1c0ad4();
                if ((*(short *)(piVar21[1] + iVar17) != 0x7fff) &&
                   (*(short *)(piVar21[1] + unaff_r7[0x10]) != 0x7fff)) {
                  func_0x0c1c1904();
                }
                if (((unaff_r7[0x17] != 0) && (unaff_r7[0xf] != 0)) &&
                   (*(short *)(piVar21[1] + iVar17) != 0x7fff)) {
                  func_0x0c1c1a90();
                }
                for (iVar17 = 0; iVar17 < (int)(uint)*(ushort *)(piVar21 + 4); iVar17 = iVar17 + 1)
                {
                  puVar18 = (uint *)(iVar17 * 0x14 + piVar21[5]);
                  if (((int)*(short *)((int)puVar18 + 0xe) <= (int)uVar19) &&
                     ((int)uVar19 <= (int)(short)puVar18[4])) {
                    unaff_r7[0x1b] = (uint)(byte)puVar18[1];
                    uVar22 = *puVar18;
                    uVar20 = puVar18[2];
                    unaff_r7[0x18] = (uint)(byte)puVar18[3];
                    puVar24 = (undefined1 *)unaff_r7[0x40];
                    func_0x0c4349c0(unaff_r7 + 0x2b,0,0x10);
                    unaff_r7[0x2a] = uVar22 & 0xffffff | unaff_r7[0x1b] << 0x18;
                    *(undefined1 *)(unaff_r7 + 0x2d) = 0xff;
                    *(undefined2 *)(unaff_r7 + 0x2e) = 0x102;
                    unaff_r7[0x2c] = uVar20 & 0xffffff | unaff_r7[0x18] << 0x18;
                    unaff_r7[0x12] = unaff_r7[0x51];
                    if ((unaff_r7[0x51] != 0) &&
                       ((1 < *(ushort *)(unaff_r4 + 0x82) &&
                        (unaff_r7[0x4e] == *(short *)((int)puVar18 + 0xe) + 1)))) {
                      iVar17 = func_0x0c1bb002();
                      uVar25 = *(ushort *)(unaff_r4 + 0x84);
                      unaff_r7[0x18] = iVar17;
                      unaff_r7[0xb] = (uint)uVar25;
                      iVar17 = func_0x0c1bb024();
                      sVar3 = (short)((uint)*(ushort *)(unaff_r4 + 0x86) * iVar17 >> 8);
                      if (unaff_r7[0x46] != 0) {
                        sVar3 = sVar3 + *(short *)(unaff_r7[0x46] + 4);
                      }
                      unaff_r7[0xc] = (int)sVar3;
                      uVar20 = func_0x0c1ba6ac();
                      iVar17 = func_0x0c1ba2b8();
                      unaff_r7[3] = iVar17;
                      iVar17 = func_0x0c1ba18c();
                      sVar3 = *(short *)(unaff_r4 + 0x14);
                      unaff_r7[1] = iVar17;
                      unaff_r7[9] = (int)sVar3;
                      iVar17 = func_0x0c1c076c();
                      sVar3 = *(short *)(unaff_r4 + 0x16);
                      unaff_r7[2] = iVar17;
                      unaff_r7[4] = (int)sVar3;
                      iVar17 = func_0x0c1bbd02();
                      sVar3 = *(short *)((int)puVar18 + 0xe);
                      *unaff_r7 = iVar17;
                      unaff_r7[0x1b] = (int)sVar3;
                      unaff_r7[5] = (int)(short)(((short)puVar18[4] + 1) - (short)unaff_r7[0x1b]);
                      iVar17 = (int)(short)((unaff_r7[5] * 8 + 4) / 5);
                      unaff_r7[0x11] = iVar17;
                      psVar9 = (short *)func_0x0c1d9b80(iVar17 << 2);
                      if (psVar9 != (short *)0x0) {
                        iVar17 = func_0x0c1d9b80(((short)unaff_r7[0x11] * 3 + 1) * 4);
                        unaff_r7[0x11] = iVar17;
                        if (iVar17 != 0) {
                          unaff_r7[6] = unaff_r7[0xb] * unaff_r7[0x18] * 0x100 >> 0x10;
                          unaff_r7[2] = (unaff_r7[3] + (uVar20 & 0xffff) + unaff_r7[9]) -
                                        unaff_r7[2] & 0xffff;
                          unaff_r7[9] = (unaff_r7[1] + (uVar20 & 0xffff) + unaff_r7[4]) - *unaff_r7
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
                          iVar17 = 0;
                          unaff_r7[0xb] = 0;
                          unaff_r7[3] = (int)(short)((short)unaff_r7[9] + (short)unaff_r7[0xc]);
                          goto code_r0x0c3c57be;
                        }
                        func_0x0c1d99dc(psVar9);
                      }
                      iVar17 = func_0x0c1ba19a();
                      unaff_r7[0x1b] = iVar17;
                      func_0x0c1c35b4(unaff_r7 + 0x35,(int)*(short *)unaff_r7[0x49],
                                      (int)((short *)unaff_r7[0x49])[1],
                                      (int)*(short *)unaff_r7[0x4a]);
                      uVar23 = func_0x0c1c191c(unaff_r7 + 0x35,0);
                      uVar20 = puVar18[3];
                      if (((uint)(byte)puVar18[1] == (uint)(byte)uVar20) && (*puVar18 == puVar18[2])
                         ) {
                        uVar10 = 0;
                      }
                      else {
                        sVar3 = *(short *)(unaff_r4 + 0x1a);
                        unaff_r7[0x12] = (uint)(byte)puVar18[1];
                        uVar6 = *(undefined2 *)(unaff_r4 + 0x16);
                        unaff_r7[0x18] = (int)sVar3;
                        func_0x0c1ba580(unaff_r7 + 0x31);
                        *(char *)(unaff_r7 + 0x34) = (char)unaff_r7[0x12];
                        unaff_r7[0x2f] = (int)&UNK_0c240509;
                        *(byte *)((int)unaff_r7 + 0xd1) = (byte)uVar20;
                        *(undefined2 *)(unaff_r7 + 0x33) = uVar6;
                        *(short *)((int)unaff_r7 + 0xce) = (short)unaff_r7[0x18];
                        *(undefined1 *)(unaff_r7 + 0x30) = 3;
                        uVar10 = func_0x0c1c191c(unaff_r7 + 0x2f,0);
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
                      sVar3 = *(short *)unaff_r7[0x49];
                      *(short *)(unaff_r7 + 0x25) = sVar3;
                      sVar11 = *(short *)unaff_r7[0x4a];
                      sVar7 = sVar11 + -1;
                      *(short *)(unaff_r7 + 0x26) = sVar7;
                      sVar5 = ((short *)unaff_r7[0x4a])[1];
                      sVar4 = ((short *)unaff_r7[0x49])[1];
                      if (sVar4 <= sVar5) {
                        sVar5 = sVar4;
                      }
                      *(short *)((int)unaff_r7 + 0x96) = sVar5;
                      sVar5 = *(short *)(unaff_r4 + 0x1a);
                      if (sVar3 == sVar7) {
                        *(short *)(unaff_r7 + 0x26) = sVar11;
                      }
                      *(short *)((int)unaff_r7 + 0x9a) = sVar5 - (short)unaff_r7[0x1b];
                      func_0x0c1c1a90(puVar24,unaff_r7 + 0x66,unaff_r7 + 0x25);
                      func_0x0c1c19b0(uVar23);
                      if (((char)puVar18[1] != (char)puVar18[3]) || (*puVar18 != puVar18[2])) {
                        func_0x0c1c19b0(uVar10);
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
          if (((unaff_r7[10] < iVar16) && (uVar20 == uVar22)) &&
             (*(short *)(piVar21[1] + unaff_r7[0x1a] * 2) != 0x7fff)) {
            *(short *)(unaff_r7 + 0x67) = (short)unaff_r7[0x20] + (short)unaff_r7[0x17];
            *(short *)(unaff_r7 + 0x66) = (short)unaff_r7[0x20] - (short)unaff_r7[0x17];
            *(short *)((int)unaff_r7 + 0x19e) =
                 *(short *)((int)unaff_r7 + 0x82) + (short)unaff_r7[0xf];
            unaff_r7[0x49] = 0;
            unaff_r7[0x4a] = 0;
            *(short *)((int)unaff_r7 + 0x19a) =
                 *(short *)((int)unaff_r7 + 0x82) - (short)unaff_r7[0xf];
            unaff_r7[0x4e] = uVar22;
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
    iVar17 = unaff_r7[0xd];
    goto code_r0x0c3c52c6;
  case 2:
    FUN_0c3befe4();
    break;
  case 3:
    unaff_r7[0x17] = *(int *)(unaff_r11 + 0xc);
    iVar17 = func_0x0c1d7a44(unaff_r7 + 0x2f);
    if (iVar17 == 0) break;
    *(int **)(unaff_r11 + 0xc) = unaff_r7 + 0x2f;
    sVar11 = func_0x0c1ba6ac();
    sVar5 = func_0x0c1ba2b8();
    sVar4 = func_0x0c1ba18c();
    iVar17 = func_0x0c1bb002();
    unaff_r7[0x16] = (int)((uint)*(ushort *)(unaff_r4 + 0x84) * iVar17 * 0x100) >> 0x10;
    iVar17 = func_0x0c1bb024();
    iVar12 = (int)((uint)*(ushort *)(unaff_r4 + 0x86) * iVar17 * 0x100) >> 0x10;
    sVar3 = *(short *)(unaff_r4 + 0x14);
    sVar7 = func_0x0c1c076c();
    uVar25 = (sVar5 + sVar11 + sVar3) - sVar7;
    unaff_r7[0x15] = (uint)uVar25;
    unaff_r7[0x14] = (int)(short)uVar25;
    sVar3 = *(short *)(unaff_r4 + 0x16);
    sVar5 = func_0x0c1bbd02();
    unaff_r7[0x13] = (uint)(ushort)((sVar11 + sVar4 + sVar3) - sVar5);
    func_0x0c1c3e60(unaff_r7 + 0x40);
    func_0x0c1bac18();
    func_0x0c1c3e7c(unaff_r7 + 0x66);
    func_0x0c1ba83a();
    iVar17 = func_0x0c1ba64c();
    unaff_r7[0x19] = (iVar17 - (iVar17 >> 0x1f)) * 0x8000 >> 0x10;
    iVar17 = func_0x0c1ba65a();
    unaff_r7[0x18] = (iVar17 - (iVar17 >> 0x1f)) * 0x8000 >> 0x10;
    iVar17 = unaff_r7[0x19];
    if (unaff_r7[0x18] <= unaff_r7[0x19]) {
      iVar17 = unaff_r7[0x18];
    }
    if ((int)(short)unaff_r7[0x41] / 2 < (int)(short)iVar17) {
      *(byte *)((int)unaff_r7 + 0x10b) = *(byte *)((int)unaff_r7 + 0x10b) | 0x10;
    }
    if ((short)unaff_r7[0x41] == 1) {
      *(byte *)((int)unaff_r7 + 0x10b) = *(byte *)((int)unaff_r7 + 0x10b) | 0x10;
    }
    piVar14 = unaff_r7 + 0x2a;
    for (piVar21 = *(int **)(unaff_r4 + 0x2c); piVar21 != (int *)0x0;
        piVar21 = *(int **)((int)piVar21 + *(int *)(unaff_r4 + 0x24))) {
      uVar20 = *(byte *)((int)piVar21 + 0x1a) & 1;
      if ((*(byte *)((int)piVar21 + 0x1a) & 1) == 0) {
        unaff_r7[0x40] = piVar21[2];
        unaff_r7[0x67] = piVar21[2];
        if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x88) << 0x1c)) {
          uVar20 = (uint)(short)piVar21[6];
        }
        unaff_r7[0x1b] = uVar20;
        *(short *)(unaff_r7 + 0x27) = (short)unaff_r7[0x14];
        *(short *)piVar14 = (short)unaff_r7[0x14];
        iVar17 = piVar21[1];
        if (*(short *)(iVar17 + unaff_r7[0x1b] * 2) == 10) {
          sVar3 = -0x1fff;
          *(short *)piVar14 = -0x1fff;
        }
        else {
          iVar13 = unaff_r4 + ((int)((uint)*(byte *)((int)piVar21 + 0x1a) << 0x1c) >> 0x1f) * -2;
          sVar3 = func_0x0c1d8286((int)*(short *)(*piVar21 + unaff_r7[0x1b] * 2),
                                  (int)*(short *)(iVar13 + 0x74),(int)*(short *)(iVar13 + 0x78),0);
          *(short *)piVar14 = sVar3 + (short)unaff_r7[0x15];
          iVar13 = unaff_r4 + ((int)((uint)*(byte *)((int)piVar21 + 0x1a) << 0x1b) >> 0x1f) * -2;
          sVar3 = func_0x0c1d8286((int)*(short *)(iVar17 + unaff_r7[0x1b] * 2),
                                  (int)*(short *)(iVar13 + 0x6c),(int)*(short *)(iVar13 + 0x70),
                                  iVar12);
          sVar3 = sVar3 + (short)unaff_r7[0x13];
        }
        *(short *)((int)unaff_r7 + 0xaa) = sVar3;
        func_0x0c1bf0b8(unaff_r7 + 0x52);
        unaff_r7[0x5f] = 0x50000;
        uVar25 = 0;
        unaff_r7[0x53] = 0x2c6ed188;
        unaff_r7[0x54] = 3;
        unaff_r7[0x58] = (int)(unaff_r7 + 0x40);
        unaff_r7[0x56] = (int)(unaff_r7 + 0x66);
        unaff_r7[99] = (int)piVar21;
        unaff_r7[0x1a] = unaff_r7[0x1b];
        while( true ) {
          unaff_r7[0x11] = (uint)uVar25;
          uVar2 = *(ushort *)(unaff_r4 + 0x82);
          uVar20 = (uint)uVar2;
          if (uVar20 <= (uint)unaff_r7[0x11]) break;
          *(short *)((int)unaff_r7 + 0x9e) = *(short *)((int)unaff_r7 + 0xaa);
          unaff_r7[0x12] = (int)*(short *)((int)unaff_r7 + 0xaa);
          unaff_r7[0x10] = (uint)uVar25;
          sVar3 = (short)*piVar14;
          *(short *)(unaff_r7 + 0x27) = sVar3;
          iVar13 = (int)(short)((short)(unaff_r7[0x1b] + (uint)uVar25) -
                               uVar2 * (short)((int)(unaff_r7[0x1b] + (uint)uVar25) / (int)uVar20));
          iVar17 = (int)*(short *)(piVar21[1] + iVar13 * 2);
          if (iVar17 != 0x7fff) {
            iVar16 = unaff_r4 + ((int)((uint)*(byte *)((int)piVar21 + 0x1a) << 0x1b) >> 0x1f) * -2;
            sVar11 = func_0x0c1d8286(iVar17,(int)*(short *)(iVar16 + 0x6c),
                                     (int)*(short *)(iVar16 + 0x70),iVar12);
            *(short *)((int)unaff_r7 + 0xaa) = sVar11 + (short)unaff_r7[0x13];
            iVar17 = unaff_r4 + ((int)((uint)*(byte *)((int)piVar21 + 0x1a) << 0x1c) >> 0x1f) * -2;
            sVar11 = func_0x0c1d8286((int)*(short *)(*piVar21 + iVar13 * 2),
                                     (int)*(short *)(iVar17 + 0x74),(int)*(short *)(iVar17 + 0x78),0
                                    );
            *(short *)piVar14 = sVar11 + (short)unaff_r7[0x15];
            if (unaff_r7[0x11] != 0) {
              *(short *)(unaff_r7 + 0x35) = sVar3 - (short)unaff_r7[0x19];
              *(short *)(unaff_r7 + 0x36) = sVar3 + (short)unaff_r7[0x19];
              *(short *)((int)unaff_r7 + 0xd6) = (short)unaff_r7[0x12] - (short)unaff_r7[0x18];
              *(short *)((int)unaff_r7 + 0xda) = (short)unaff_r7[0x12] + (short)unaff_r7[0x18];
              unaff_r7[0x60] = unaff_r7[0x10] + -1;
              unaff_r7[0x12] = unaff_r7[0x1a] << 1;
              piVar15 = unaff_r7 + 0x27;
              if (*(short *)(piVar21[1] + unaff_r7[0x1a] * 2) == 0x7fff) {
                piVar15 = (int *)0x0;
              }
              unaff_r7[0x5b] = (int)piVar15;
              sVar3 = *(short *)(piVar21[1] + iVar13 * 2);
              unaff_r7[0x55] = (int)(unaff_r7 + 0x35);
              piVar15 = piVar14;
              if (sVar3 == 0x7fff) {
                piVar15 = (int *)0x0;
              }
              unaff_r7[0x5c] = (int)piVar15;
              unaff_r7[0x62] = (int)*(short *)(piVar21[1] + unaff_r7[0x12]);
              func_0x0c1c0ad4();
              if ((((*(short *)(piVar21[1] + unaff_r7[0x12]) != 0x7fff) &&
                   (*(short *)(piVar21[1] + iVar13 * 2) != 0x7fff)) &&
                  (func_0x0c1c1904(), unaff_r7[0x19] != 0)) && (unaff_r7[0x18] != 0)) {
                func_0x0c1c1a90();
              }
              func_0x0c1c0ad4();
            }
          }
          uVar25 = uVar25 + 1;
          unaff_r7[0x1a] = iVar13;
        }
        if ((uVar20 == unaff_r7[0x11]) && (*(short *)(piVar21[1] + unaff_r7[0x1a] * 2) != 0x7fff)) {
          *(short *)(unaff_r7 + 0x36) = (short)*piVar14 + (short)unaff_r7[0x19];
          *(short *)(unaff_r7 + 0x35) = (short)*piVar14 - (short)unaff_r7[0x19];
          *(short *)((int)unaff_r7 + 0xda) =
               *(short *)((int)unaff_r7 + 0xaa) + (short)unaff_r7[0x18];
          unaff_r7[0x60] = uVar25 - 1;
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
    iVar17 = unaff_r7[0x17];
code_r0x0c3c52c6:
    *(int *)(unaff_r11 + 0xc) = iVar17;
    break;
  case 5:
    iVar17 = func_0x0c1d7a44(unaff_r7 + 0x25);
    if (iVar17 != 0) {
      sVar5 = func_0x0c1ba6ac();
      sVar4 = func_0x0c1ba2b8();
      sVar7 = func_0x0c1ba18c();
      iVar17 = func_0x0c1bb002();
      unaff_r7[0x1a] = (uint)*(ushort *)(unaff_r4 + 0x84);
      iVar12 = func_0x0c1bb024();
      iVar12 = (uint)*(ushort *)(unaff_r4 + 0x86) * iVar12;
      unaff_r7[0x19] = iVar12 >> 8;
      unaff_r7[0x18] = iVar12 * 0x100 >> 0x10;
      unaff_r7[0x1b] = (int)*(short *)(unaff_r4 + 0x14);
      sVar11 = func_0x0c1c076c();
      sVar3 = *(short *)(unaff_r4 + 0x16);
      sVar8 = func_0x0c1bbd02();
      uVar25 = (sVar7 + sVar5 + sVar3) - sVar8;
      iVar13 = (int)(short)uVar25;
      unaff_r7[0x17] = (uint)uVar25;
      iVar12 = func_0x0c1d7a44(unaff_r7 + 0x2a);
      if (iVar12 != 0) {
        iVar16 = unaff_r7[0x1a];
        unaff_r7[0xf] = iVar16 * iVar17 * 0x100 >> 0x10;
        sVar11 = (sVar5 + sVar4 + (short)unaff_r7[0x1b]) - sVar11;
        unaff_r7[0xe] = (int)sVar11;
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
        sVar3 = (short)unaff_r7[0x36];
        if ((0 < sVar3) && (2 < *(byte *)((int)unaff_r7 + 0xde))) {
          if (*(short *)(unaff_r4 + 0x80) != 0) {
            unaff_r7[0xe] = (int)(short)(sVar11 + (short)unaff_r7[0x1b]);
            unaff_r7[0xf] =
                 (int)(short)(((short)((uint)(iVar16 * iVar17) >> 8) - sVar3) +
                             (short)unaff_r7[0x1b] * -2);
          }
          if (*(short *)(unaff_r4 + 0x7e) != 0) {
            iVar13 = (int)(short)((short)unaff_r7[0x17] + (short)unaff_r7[0x1a]);
            unaff_r7[0x18] =
                 (int)(short)(((short)unaff_r7[0x19] - sVar3) - (short)(unaff_r7[0x1b] << 1));
          }
        }
        iVar17 = unaff_r7[0x1b];
        if (unaff_r7[0x1a] <= unaff_r7[0x1b]) {
          iVar17 = unaff_r7[0x1a];
        }
        if ((int)(short)unaff_r7[0x30] / 2 < (int)(short)iVar17) {
          *(byte *)((int)unaff_r7 + 199) = *(byte *)((int)unaff_r7 + 199) | 0x10;
        }
        if ((short)unaff_r7[0x30] == 1) {
          *(byte *)((int)unaff_r7 + 199) = *(byte *)((int)unaff_r7 + 199) | 0x10;
        }
        piVar21 = *(int **)(unaff_r4 + 0x2c);
        unaff_r7[0xc] = iVar13 + unaff_r7[0x18] & 0xffff;
        for (; piVar21 != (int *)0x0; piVar21 = *(int **)((int)piVar21 + *(int *)(unaff_r4 + 0x24)))
        {
          uVar20 = *(byte *)((int)piVar21 + 0x1a) & 1;
          if ((*(byte *)((int)piVar21 + 0x1a) & 1) == 0) {
            sVar3 = *(short *)(unaff_r4 + 0x82);
            iVar17 = func_0x0c1d9b80((int)sVar3 << 2);
            uVar22 = uVar20;
            if (iVar17 != 0) {
              for (; (int)(short)uVar20 < (int)sVar3; uVar20 = uVar20 + 1) {
                sVar11 = *(short *)(*piVar21 + uVar20 * 2);
                if ((sVar11 != 0x7fff) && (*(short *)(piVar21[1] + uVar20 * 2) != 0x7fff)) {
                  *(short *)(iVar17 + uVar22 * 4) = sVar11;
                  iVar12 = uVar22 * 4;
                  uVar22 = uVar22 + 1 & 0xffff;
                  *(undefined2 *)(iVar17 + iVar12 + 2) = *(undefined2 *)(piVar21[1] + uVar20 * 2);
                }
              }
              if (uVar22 != 0) {
                unaff_r7[0x13] = (int)(short)uVar22;
                func_0x0c065434(iVar17,unaff_r7[0x13],4,&UNK_0c43bd85);
                uVar20 = (short)unaff_r7[0x13] * 0xa4;
                if (0x7eff < uVar20) {
                  uVar20 = 0x7f00;
                }
                uVar20 = uVar20 / 0xa4;
                iVar12 = func_0x0c1d9b80(uVar20 * 0xa4);
                unaff_r7[0x19] = iVar12;
                if (iVar12 != 0) {
                  unaff_r7[0x17] = (int)(short)uVar20;
                  uVar19 = 0;
                  unaff_r7[0x11] = ((uVar20 + uVar22) - 1) / uVar20 & 0xffff;
                  *(short *)(unaff_r7 + 0x23) = (short)unaff_r7[0x1b];
                  *(short *)((int)unaff_r7 + 0x8e) = (short)unaff_r7[0x1a];
                  func_0x0c4349c0(unaff_r7 + 0x40,0,0x14);
                  iVar12 = piVar21[2];
                  unaff_r7[0x55] = 0;
                  unaff_r7[0x56] = 0;
                  unaff_r7[0x41] = iVar12;
                  *(undefined1 *)(unaff_r7 + 0x42) = *(undefined1 *)((int)unaff_r7 + 0x19b);
                  unaff_r7[0x52] = *(int *)(unaff_r11 + 4);
                  psVar9 = *(short **)(unaff_r11 + 8);
                  unaff_r7[0x53] = (int)psVar9;
                  unaff_r7[0x54] = *(int *)(unaff_r11 + 0xc);
                  *(short *)(unaff_r7 + 0x55) = (psVar9[2] + 1) - *psVar9;
                  *(short *)((int)unaff_r7 + 0x156) = (psVar9[3] + 1) - psVar9[1];
                  *(undefined1 *)(unaff_r7 + 0x56) = *unaff_r11;
                  while ((unaff_r7[0x11] != 0 &&
                         ((unaff_r7[0x17] <= (int)(uVar22 - uVar19) ||
                          (iVar12 = (int)(short)(uVar22 - uVar19), unaff_r7[0x17] = iVar12,
                          iVar12 != 0))))) {
                    unaff_r7[0x14] = unaff_r7[0x19];
                    unaff_r7[0x10] = 0;
                    uVar20 = uVar19;
                    while (uVar19 = uVar20, (int)(short)unaff_r7[0x10] < unaff_r7[0x17]) {
                      unaff_r7[0xd] = iVar17 + uVar20 * 4;
                      iVar12 = unaff_r4 +
                               ((int)((uint)*(byte *)((int)piVar21 + 0x1a) << 0x1c) >> 0x1f) * -2;
                      sVar3 = func_0x0c1d8286((int)*(short *)(iVar17 + uVar20 * 4),
                                              (int)*(short *)(iVar12 + 0x74),
                                              (int)*(short *)(iVar12 + 0x78),0);
                      sVar3 = sVar3 + (short)unaff_r7[0xe];
                      *(short *)(unaff_r7 + 0x28) = sVar3;
                      unaff_r7[0x16] = (int)sVar3;
                      unaff_r7[0x15] = *(int *)(unaff_r11 + 0xc);
                      if (unaff_r7[0x16] + unaff_r7[0x1b] < (int)*(short *)unaff_r7[0x15]) {
                        uVar19 = (uint)(short)((short)uVar20 + 1);
                      }
                      else {
                        if ((int)*(short *)(unaff_r7[0x15] + 4) < unaff_r7[0x16] - unaff_r7[0x1b]) {
                          uVar19 = unaff_r7[0x13];
                          break;
                        }
                        iVar13 = unaff_r4 +
                                 ((int)((uint)*(byte *)((int)piVar21 + 0x1a) << 0x1b) >> 0x1f) * -2;
                        iVar12 = (int)*(short *)(iVar13 + 0x6c);
                        iVar13 = (int)*(short *)(iVar13 + 0x70);
                        unaff_r7[10] = iVar13;
                        unaff_r7[0xb] = iVar12;
                        sVar3 = func_0x0c1d8286((int)*(short *)(unaff_r7[0xd] + 2),iVar12,iVar13,0);
                        sVar3 = (short)unaff_r7[0xc] - sVar3;
                        unaff_r7[0x12] = (int)sVar3;
                        *(short *)((int)unaff_r7 + 0xa2) = sVar3;
                        sVar3 = (short)uVar20;
                        do {
                          sVar11 = sVar3;
                          uVar19 = (uint)(short)(sVar11 + 1);
                          if (((int)uVar22 <= (int)uVar19) ||
                             (iVar12 = iVar17 + uVar19 * 4,
                             *(short *)(iVar17 + uVar19 * 4) != *(short *)unaff_r7[0xd])) break;
                          sVar3 = sVar11 + 1;
                        } while ((int)*(short *)(iVar12 + 2) - (int)*(short *)(iVar12 + -2) <=
                                 (int)(short)piVar21[3]);
                        if ((int)uVar22 < (int)uVar19) break;
                        *(short *)(unaff_r7 + 0x27) = (short)unaff_r7[0x16];
                        if (uVar20 == (int)sVar11) {
                          iVar12 = unaff_r7[0x12];
                        }
                        else {
                          sVar3 = func_0x0c1d8286((int)*(short *)(iVar17 + sVar11 * 4 + 2),
                                                  unaff_r7[0xb],unaff_r7[10],0);
                          iVar12 = (int)(short)((short)unaff_r7[0xc] - sVar3);
                        }
                        *(short *)((int)unaff_r7 + 0x9e) = (short)iVar12;
                        if (((int)*(short *)(unaff_r7[0x15] + 2) <= unaff_r7[0x12] + unaff_r7[0x1a])
                           && (iVar12 - unaff_r7[0x1a] <= (int)*(short *)(unaff_r7[0x15] + 6))) {
                          iVar12 = func_0x0c1ea444(unaff_r7[0x14],5,unaff_r7 + 0x27,unaff_r7 + 0x23)
                          ;
                          unaff_r7[0x14] = unaff_r7[0x14] + iVar12 * 4;
                          if (uVar22 == uVar19) break;
                        }
                      }
                      unaff_r7[0x10] = unaff_r7[0x10] + 1;
                      uVar20 = uVar19;
                    }
                    if (unaff_r7[0x14] - unaff_r7[0x19] != 0) {
                      func_0x0c1ebecc(unaff_r7[0x19],(int)(short)(unaff_r7[0x14] - unaff_r7[0x19]),
                                      unaff_r7 + 0x40,unaff_r7 + 0x52);
                    }
                    unaff_r7[0x11] = unaff_r7[0x11] - 1U & 0xffff;
                  }
                  func_0x0c1d99dc(iVar17);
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
  uVar20 = unaff_r7[0x1b];
  uVar25 = *(ushort *)(unaff_r4 + 0x82);
  if (uVar20 == uVar25) {
    uVar20 = 0;
  }
  unaff_r7[0x1b] = uVar20;
  unaff_r7[4] = uVar20 << 1;
  if (*(short *)(*(int *)(unaff_r7[0x12] + 4) + unaff_r7[0x1b] * 2) == 0x7fff) {
    if (1 < iVar17) {
      psVar9[iVar17 * 2] = psVar9[(iVar17 + 0x3fffffff) * 2];
      psVar9[iVar17 * 2 + 1] = (short)unaff_r7[3];
      iVar12 = (int)(short)((short)iVar17 + 1);
      psVar9[iVar12 * 2] = *psVar9;
      sVar3 = (short)iVar17 + 2;
      psVar9[iVar12 * 2 + 1] = (short)unaff_r7[3];
      iVar17 = (int)sVar3;
      *(short *)(unaff_r7 + 0x25) = sVar3;
      iVar12 = func_0x0c1ea444(unaff_r7[0x18],3,psVar9,unaff_r7 + 0x25);
      iVar13 = *(int *)(puVar24 + 0xc);
      unaff_r7[0x18] = unaff_r7[0x18] + iVar12 * 4;
      if (*(short *)(iVar13 + 4) <= psVar9[(iVar17 + 0x3ffffffe) * 2]) goto code_r0x0c3c5896;
    }
    iVar17 = 0;
  }
  else {
    unaff_r7[1] = iVar17 << 2;
    if ((*(byte *)(unaff_r4 + 0x88) & 7) == 4) {
      iVar12 = unaff_r4 + ((int)((uint)*(byte *)(unaff_r7[0x12] + 0x1a) << 0x1c) >> 0x1f) * -2;
      iVar16 = (int)*(short *)(iVar12 + 0x78);
      iVar13 = (int)*(short *)(iVar12 + 0x74);
      iVar12 = (int)*(short *)(*(int *)unaff_r7[0x12] + unaff_r7[4]);
    }
    else {
      iVar12 = unaff_r7[0x1b];
      iVar13 = 0;
      iVar16 = uVar25 - 1;
    }
    sVar11 = func_0x0c1d8286(iVar12,iVar13,iVar16,0);
    sVar11 = sVar11 + (short)unaff_r7[2];
    psVar9[iVar17 * 2] = sVar11;
    sVar3 = **(short **)(puVar24 + 0xc);
    iVar12 = unaff_r7[0x12];
    if (sVar11 <= sVar3) {
      *psVar9 = sVar11;
    }
    iVar12 = unaff_r4 + ((int)((uint)*(byte *)(iVar12 + 0x1a) << 0x1b) >> 0x1f) * -2;
    if (sVar11 <= sVar3) {
      iVar17 = 0;
    }
    sVar3 = func_0x0c1d8286((int)*(short *)(*(int *)(unaff_r7[0x12] + 4) + unaff_r7[4]),
                            (int)*(short *)(iVar12 + 0x6c),(int)*(short *)(iVar12 + 0x70),
                            unaff_r7[0xc]);
    psVar9[iVar17 * 2 + 1] = sVar3 + (short)unaff_r7[9];
    sVar3 = (short)iVar17 + 1;
    iVar17 = (int)sVar3;
    if (*(short *)(*(int *)(puVar24 + 0xc) + 4) < psVar9[(sVar3 + 0x3fffffff) * 2])
    goto code_r0x0c3c5896;
  }
  unaff_r7[0x1b] = (int)(short)((short)unaff_r7[0x1b] + 1);
  unaff_r7[0xb] = unaff_r7[0xb] + 1;
  goto code_r0x0c3c57be;
code_r0x0c3c5896:
  if (1 < iVar17) {
    iVar12 = unaff_r7[0xc];
    psVar9[iVar17 * 2] = psVar9[(iVar17 + 0x3fffffff) * 2];
    sVar3 = (short)unaff_r7[9] + (short)iVar12;
    psVar9[iVar17 * 2 + 1] = sVar3;
    iVar12 = (int)(short)((short)iVar17 + 1);
    psVar9[iVar12 * 2] = *psVar9;
    psVar9[iVar12 * 2 + 1] = sVar3;
    *(short *)(unaff_r7 + 0x25) = (short)iVar17 + 2;
    iVar17 = func_0x0c1ea444(unaff_r7[0x18],3,psVar9,unaff_r7 + 0x25);
    unaff_r7[0x18] = unaff_r7[0x18] + iVar17 * 4;
  }
  unaff_r7[0x2f] = (int)(unaff_r7 + 0x2a);
  unaff_r7[0x30] = unaff_s16;
  func_0x0c4349c0(unaff_r7 + 0x66,0,0x14);
  if ((*puVar18 == puVar18[2]) && (uVar20 = puVar18[3], (char)uVar20 == (char)puVar18[1])) {
    unaff_r7[0x67] = *puVar18;
    *(char *)(unaff_r7 + 0x68) = (char)uVar20;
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
  func_0x0c1d99dc(psVar9);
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
}


