// FUN_0c5ce864 @ 0xc5ce864  (thumb)

void FUN_0c5ce864(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ushort *puVar5;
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
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  ushort *puVar23;
  ushort *puVar24;
  byte *pbVar25;
  ushort *puVar26;
  
  uVar19 = *(uint *)(param_1 + 8);
  uVar18 = uVar19;
  FUN_0c130d20(6,0x2cbf4a54,0x2cbb23e4,0x2cd4166c,uVar19);
  if (uVar19 - 1 < 2) {
    puVar5 = puRam201220f0;
    if (puRam201220f0 != (ushort *)0x0) {
      if (*puRam201220f0 != 0) {
        puVar5 = puRam201220f0 + 2;
        uVar18 = 1;
        while( true ) {
          if (((puVar5[0x18] & 0x1c) == 8) && (uVar19 == (byte)*puVar5)) goto LAB_0c5cebe4;
          if (*puRam201220f0 <= uVar18) break;
          puVar5 = puRam201220f0 + 2 + uVar18 * 0x1a;
          uVar18 = uVar18 + 1 & 0xff;
        }
      }
      puVar5 = (ushort *)0x0;
    }
LAB_0c5cebe4:
    FUN_0c5ce540(puVar5,0);
  }
  else {
    FUN_0c130d20(6,0x2cbf4858,0x2cbb23e4,0x2cd4178c,uVar18);
    if ((puRam201220f0 != (ushort *)0x0) && (*puRam201220f0 != 0)) {
      puVar5 = puRam201220f0 + 2;
      uVar18 = 1;
      do {
        uVar19 = 0x110U >> ((byte)puVar5[0x18] & 0x1c) & 1;
        if (uVar19 == 0) {
          func_0x0c4c8980(0x20121fb4,0,0x20);
          FUN_0c12a83c(0x20121fb4,0x2cb527f0,*(byte *)((int)puVar5 + 7),(byte)puVar5[3],
             *(byte *)((int)puVar5 + 5),(byte)puVar5[2],*(byte *)((int)puVar5 + 3),(byte)puVar5[1]);
          FUN_0c130d20(6,0x2cbf487c,0x2cbb23e4,0x2cd4177c,0x20121fb4);
        }
        else {
          iVar22 = 0;
          FUN_0c5cde48(puVar5);
          uVar21 = uRam201220f4 & 0xffffffe3;
          uVar12 = uRam201220f4 & 3;
          puVar26 = (ushort *)0x0;
          FUN_0c130d20(6,0x2cbf48b8,0x2cbb23e4,0x2cd41654,(uVar21 << 0x19) >> 0x1e,0,uVar12);
          uRam201220f4 = uVar21;
          FUN_0c981584(0x430001,puVar5,1);
          puVar5 = puRam201220f0;
          if ((puRam201220f0 != (ushort *)0x0) && (*puRam201220f0 != 0)) {
            uVar1 = func_0x0c4c8dc0();
            uVar21 = (uint)*puVar5;
            if (uVar21 != 0) {
              uVar20 = 0;
              puVar23 = (ushort *)0x0;
              do {
                while (((uint)(byte)puVar5[uVar20 * 0x1a + 0x1a] << 0x1b) >> 0x1d == 2) {
                  puVar24 = (ushort *)(uVar20 & 0xffff);
                  pbVar25 = (byte *)((int)puVar5 + iVar22 + 4);
                  if (puVar23 != puVar24) {
                    uVar2 = *(undefined4 *)pbVar25;
                    uVar6 = *(undefined4 *)(pbVar25 + 4);
                    uVar9 = *(undefined4 *)(pbVar25 + 8);
                    uVar13 = *(undefined4 *)(pbVar25 + 0xc);
                    uVar3 = *(undefined4 *)(pbVar25 + 0x10);
                    uVar7 = *(undefined4 *)(pbVar25 + 0x14);
                    uVar10 = *(undefined4 *)(pbVar25 + 0x18);
                    uVar14 = *(undefined4 *)(pbVar25 + 0x1c);
                    uVar4 = *(undefined4 *)(pbVar25 + 0x20);
                    uVar8 = *(undefined4 *)(pbVar25 + 0x24);
                    uVar11 = *(undefined4 *)(pbVar25 + 0x28);
                    uVar15 = *(undefined4 *)(pbVar25 + 0x2c);
                    uVar16 = *(undefined4 *)(pbVar25 + 0x30);
                    puVar26 = puVar23;
                    FUN_0c130d20(6,0x2cbf4914,0x2cbb23e4,0x2cd416f4,uVar20,puVar23,uVar12);
                    uVar21 = uVar19;
                    if (puVar23 < puVar24) {
                      uVar21 = (int)puVar24 - (int)puVar23 & 0xffff;
                      iVar17 = (uVar21 - 1 & 0xffff) * -0x34;
                      func_0x0c4c7d80((byte *)(iVar22 + 4 + iVar17 + (int)puVar5),
                                      (byte *)(iVar22 + -0x30 + iVar17 + (int)puVar5),uVar21 * 0x34)
                      ;
                      uVar21 = (((int)puVar24 - (int)puVar23) - 1U & 0xffff) + 2;
                    }
                    *(undefined4 *)(puVar5 + (int)puVar23 * 0x1a + 2) = uVar2;
                    *(undefined4 *)(puVar5 + (int)puVar23 * 0x1a + 4) = uVar6;
                    *(undefined4 *)(puVar5 + (int)puVar23 * 0x1a + 6) = uVar9;
                    *(undefined4 *)(puVar5 + (int)puVar23 * 0x1a + 8) = uVar13;
                    *(undefined4 *)(puVar5 + (int)puVar23 * 0x1a + 10) = uVar3;
                    *(undefined4 *)(puVar5 + (int)puVar23 * 0x1a + 0xc) = uVar7;
                    *(undefined4 *)(puVar5 + (int)puVar23 * 0x1a + 0xe) = uVar10;
                    *(undefined4 *)(puVar5 + (int)puVar23 * 0x1a + 0x10) = uVar14;
                    *(undefined4 *)(puVar5 + (int)puVar23 * 0x1a + 0x12) = uVar4;
                    *(undefined4 *)(puVar5 + (int)puVar23 * 0x1a + 0x14) = uVar8;
                    *(undefined4 *)(puVar5 + (int)puVar23 * 0x1a + 0x16) = uVar11;
                    *(undefined4 *)(puVar5 + (int)puVar23 * 0x1a + 0x18) = uVar15;
                    *(undefined4 *)(puVar5 + (int)puVar23 * 0x1a + 0x1a) = uVar16;
                    FUN_0c130d20(6,0x2cbf4938,0x2cbb23e4,0x2cd416f4,uVar21,puVar26);
                    uVar21 = (uint)*puVar5;
                  }
                  uVar20 = uVar20 + 1;
                  puVar23 = (ushort *)((uint)((int)puVar23 + 1) & 0xffff);
                  iVar22 = iVar22 + 0x34;
                  if (uVar21 <= (uVar20 & 0xffff)) goto LAB_0c5cea78;
                }
                uVar20 = uVar20 + 1;
                iVar22 = iVar22 + 0x34;
              } while ((uVar20 & 0xffff) < uVar21);
LAB_0c5cea78:
              if (uVar21 != 0) {
                iVar22 = 0;
                puVar23 = puVar5 + 6;
                uVar19 = 0;
                do {
                  while( true ) {
                    func_0x0c4c8980(0x20121fb4,0,0x20);
                    FUN_0c12a83c(0x20121fb4,0x2cb527f0,*(byte *)((int)puVar23 + -1),(byte)puVar23[-1],
                       *(byte *)((int)puVar23 + -3),(byte)puVar23[-2],*(byte *)((int)puVar23 + -5),
                       (byte)puVar23[-3]);
                    uVar12 = (uint)*(byte *)((int)puVar23 + -7);
                    puVar26 = puVar23;
                    FUN_0c130d20(6,0x2cbf4954,0x2cbb23e4,0x2cd4170c,0x20121fb4,puVar23,uVar12,
                                 ((uint)(byte)puVar5[uVar19 * 0x1a + 0x1a] << 0x1e) >> 0x1f,
                                 ((uint)(byte)puVar5[uVar19 * 0x1a + 0x1a] << 0x1a) >> 0x1f,
                                 ((uint)(byte)puVar5[uVar19 * 0x1a + 0x1a] << 0x1b) >> 0x1d);
                    if ((*(byte *)((int)puVar23 + -7) == 0x10) &&
                       ((int)((uint)(byte)puVar5[uVar19 * 0x1a + 0x1a] << 0x1e) < 0)) {
                      iVar22 = iVar22 + 1;
                    }
                    if (iVar22 == 3) break;
                    uVar19 = uVar19 + 1;
                    puVar23 = puVar23 + 0x1a;
                    if ((uint)*puVar5 <= (uVar19 & 0xffff)) goto LAB_0c5ceb30;
                  }
                  puVar23 = puVar23 + 0x1a;
                  uVar21 = uVar19 + 1;
                  *(byte *)(puVar5 + uVar19 * 0x1a + 0x1a) =
                       (byte)puVar5[uVar19 * 0x1a + 0x1a] & 0xfd;
                  uVar19 = uVar21;
                } while ((uVar21 & 0xffff) < (uint)*puVar5);
              }
            }
LAB_0c5ceb30:
            uVar1 = func_0x0c4c8558(uVar1);
            FUN_0c130d20(6,0x2cbf48f8,0x2cbb23e4,0x2cd4170c,uVar1,puVar26,uVar12);
          }
          FUN_0c981584(0x430004,0);
        }
        if (puRam201220f0 == (ushort *)0x0) {
          return;
        }
        if (*puRam201220f0 <= uVar18) {
          return;
        }
        puVar5 = puRam201220f0 + uVar18 * 0x1a + 2;
        uVar18 = uVar18 + 1 & 0xff;
      } while( true );
    }
  }
  return;
}


