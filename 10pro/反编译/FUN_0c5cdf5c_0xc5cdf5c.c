// FUN_0c5cdf5c @ 0xc5cdf5c  (thumb)

void FUN_0c5cdf5c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  ushort *puVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  ushort *puVar21;
  ushort *puVar22;
  uint uVar23;
  undefined4 *puVar24;
  int iVar25;
  ushort *puVar26;
  
  FUN_0c2239dc();
  FUN_0c130d20(6,0x2cbf482c,0x2cbb23e4,0x2cd417a4);
  FUN_0c130d20(6,0x2cbf4858,0x2cbb23e4,0x2cd4178c);
  if ((puRam201220f0 == (ushort *)0x0) || (*puRam201220f0 == 0)) {
    return;
  }
  puVar17 = puRam201220f0 + 2;
  uVar23 = 1;
  do {
    uVar5 = 0x110U >> ((byte)puVar17[0x18] & 0x1c) & 1;
    if (uVar5 == 0) {
      func_0x0c4c8980(0x20121fb4,0,0x20);
      FUN_0c12a83c(0x20121fb4,0x2cb527f0,*(undefined1 *)((int)puVar17 + 7),(char)puVar17[3],
         *(undefined1 *)((int)puVar17 + 5),(char)puVar17[2],*(undefined1 *)((int)puVar17 + 3),
         (char)puVar17[1]);
      FUN_0c130d20(6,0x2cbf487c,0x2cbb23e4,0x2cd4177c,0x20121fb4);
    }
    else {
      iVar20 = 0;
      FUN_0c5cde48(puVar17);
      uVar19 = uRam201220f4 & 0xffffffe3;
      uVar12 = uRam201220f4 & 3;
      puVar26 = (ushort *)0x0;
      FUN_0c130d20(6,0x2cbf48b8,0x2cbb23e4,0x2cd41654,(uVar19 << 0x19) >> 0x1e,0,uVar12);
      uRam201220f4 = uVar19;
      FUN_0c981584(0x430001,puVar17,1);
      puVar17 = puRam201220f0;
      if ((puRam201220f0 != (ushort *)0x0) && (*puRam201220f0 != 0)) {
        uVar1 = func_0x0c4c8dc0();
        uVar19 = (uint)*puVar17;
        if (uVar19 != 0) {
          uVar18 = 0;
          puVar21 = (ushort *)0x0;
          do {
            while (((uint)(byte)puVar17[uVar18 * 0x1a + 0x1a] << 0x1b) >> 0x1d == 2) {
              puVar22 = (ushort *)(uVar18 & 0xffff);
              puVar24 = (undefined4 *)((int)puVar17 + iVar20 + 4);
              if (puVar21 != puVar22) {
                uVar2 = *puVar24;
                uVar6 = puVar24[1];
                uVar9 = puVar24[2];
                uVar13 = puVar24[3];
                uVar3 = puVar24[4];
                uVar7 = puVar24[5];
                uVar10 = puVar24[6];
                uVar14 = puVar24[7];
                uVar4 = puVar24[8];
                uVar8 = puVar24[9];
                uVar11 = puVar24[10];
                uVar15 = puVar24[0xb];
                uVar16 = puVar24[0xc];
                puVar26 = puVar21;
                FUN_0c130d20(6,0x2cbf4914,0x2cbb23e4,0x2cd416f4,uVar18,puVar21,uVar12);
                uVar19 = uVar5;
                if (puVar21 < puVar22) {
                  uVar19 = (int)puVar22 - (int)puVar21 & 0xffff;
                  iVar25 = (uVar19 - 1 & 0xffff) * -0x34;
                  func_0x0c4c7d80(iVar20 + 4 + iVar25 + (int)puVar17,
                                  iVar20 + -0x30 + iVar25 + (int)puVar17,uVar19 * 0x34);
                  uVar19 = (((int)puVar22 - (int)puVar21) - 1U & 0xffff) + 2;
                }
                *(undefined4 *)(puVar17 + (int)puVar21 * 0x1a + 2) = uVar2;
                *(undefined4 *)(puVar17 + (int)puVar21 * 0x1a + 4) = uVar6;
                *(undefined4 *)(puVar17 + (int)puVar21 * 0x1a + 6) = uVar9;
                *(undefined4 *)(puVar17 + (int)puVar21 * 0x1a + 8) = uVar13;
                *(undefined4 *)(puVar17 + (int)puVar21 * 0x1a + 10) = uVar3;
                *(undefined4 *)(puVar17 + (int)puVar21 * 0x1a + 0xc) = uVar7;
                *(undefined4 *)(puVar17 + (int)puVar21 * 0x1a + 0xe) = uVar10;
                *(undefined4 *)(puVar17 + (int)puVar21 * 0x1a + 0x10) = uVar14;
                *(undefined4 *)(puVar17 + (int)puVar21 * 0x1a + 0x12) = uVar4;
                *(undefined4 *)(puVar17 + (int)puVar21 * 0x1a + 0x14) = uVar8;
                *(undefined4 *)(puVar17 + (int)puVar21 * 0x1a + 0x16) = uVar11;
                *(undefined4 *)(puVar17 + (int)puVar21 * 0x1a + 0x18) = uVar15;
                *(undefined4 *)(puVar17 + (int)puVar21 * 0x1a + 0x1a) = uVar16;
                FUN_0c130d20(6,0x2cbf4938,0x2cbb23e4,0x2cd416f4,uVar19,puVar26);
                uVar19 = (uint)*puVar17;
              }
              uVar18 = uVar18 + 1;
              puVar21 = (ushort *)((int)puVar21 + 1U & 0xffff);
              iVar20 = iVar20 + 0x34;
              if (uVar19 <= (uVar18 & 0xffff)) goto LAB_0c5ce16e;
            }
            uVar18 = uVar18 + 1;
            iVar20 = iVar20 + 0x34;
          } while ((uVar18 & 0xffff) < uVar19);
LAB_0c5ce16e:
          if (uVar19 != 0) {
            iVar20 = 0;
            puVar21 = puVar17 + 6;
            uVar5 = 0;
            do {
              while( true ) {
                func_0x0c4c8980(0x20121fb4,0,0x20);
                FUN_0c12a83c(0x20121fb4,0x2cb527f0,*(undefined1 *)((int)puVar21 + -1),(char)puVar21[-1],
                   *(undefined1 *)((int)puVar21 + -3),(char)puVar21[-2],
                   *(undefined1 *)((int)puVar21 + -5),(char)puVar21[-3]);
                uVar12 = (uint)*(byte *)((int)puVar21 + -7);
                puVar26 = puVar21;
                FUN_0c130d20(6,0x2cbf4954,0x2cbb23e4,0x2cd4170c,0x20121fb4,puVar21,uVar12,
                             ((uint)(byte)puVar17[uVar5 * 0x1a + 0x1a] << 0x1e) >> 0x1f,
                             ((uint)(byte)puVar17[uVar5 * 0x1a + 0x1a] << 0x1a) >> 0x1f,
                             ((uint)(byte)puVar17[uVar5 * 0x1a + 0x1a] << 0x1b) >> 0x1d);
                if ((*(char *)((int)puVar21 + -7) == '\x10') &&
                   ((int)((uint)(byte)puVar17[uVar5 * 0x1a + 0x1a] << 0x1e) < 0)) {
                  iVar20 = iVar20 + 1;
                }
                if (iVar20 == 3) break;
                uVar5 = uVar5 + 1;
                puVar21 = puVar21 + 0x1a;
                if ((uint)*puVar17 <= (uVar5 & 0xffff)) goto LAB_0c5ce22a;
              }
              puVar21 = puVar21 + 0x1a;
              uVar19 = uVar5 + 1;
              *(byte *)(puVar17 + uVar5 * 0x1a + 0x1a) = (byte)puVar17[uVar5 * 0x1a + 0x1a] & 0xfd;
              uVar5 = uVar19;
            } while ((uVar19 & 0xffff) < (uint)*puVar17);
          }
        }
LAB_0c5ce22a:
        uVar1 = func_0x0c4c8558(uVar1);
        FUN_0c130d20(6,0x2cbf48f8,0x2cbb23e4,0x2cd4170c,uVar1,puVar26,uVar12);
      }
      FUN_0c981584(0x430004,0);
    }
    if (puRam201220f0 == (ushort *)0x0) {
      return;
    }
    if (*puRam201220f0 <= uVar23) {
      return;
    }
    puVar17 = puRam201220f0 + uVar23 * 0x1a + 2;
    uVar23 = uVar23 + 1 & 0xff;
  } while( true );
}


