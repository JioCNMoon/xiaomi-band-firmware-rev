// FUN_0c5ce540 @ 0xc5ce540  (thumb)

void FUN_0c5ce540(int param_1)

{
  ushort *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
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
  int iVar20;
  uint uVar21;
  ushort *puVar22;
  ushort *puVar23;
  undefined4 *puVar24;
  ushort *puVar25;
  
  if (param_1 == 0) {
    FUN_0c130d20(4,0x2cbf4a38,0x2cbb23e4,0x2cd4177c);
  }
  else {
    uVar21 = 0x110U >> (*(byte *)(param_1 + 0x30) & 0x1c) & 1;
    if (uVar21 != 0) {
      iVar20 = 0;
      FUN_0c5cde48();
      uVar19 = uRam201220f4 & 0xffffffe3;
      uVar12 = uRam201220f4 & 3;
      puVar25 = (ushort *)0x0;
      FUN_0c130d20(6,0x2cbf48b8,0x2cbb23e4,0x2cd41654,(uVar19 << 0x19) >> 0x1e,0,uVar12);
      uRam201220f4 = uVar19;
      FUN_0c981584(0x430001,param_1,1);
      puVar1 = puRam201220f0;
      if ((puRam201220f0 == (ushort *)0x0) || (*puRam201220f0 == 0)) {
        FUN_0c981584(0x430004,0);
      }
      else {
        uVar2 = func_0x0c4c8dc0();
        uVar19 = (uint)*puVar1;
        if (uVar19 != 0) {
          uVar18 = 0;
          puVar23 = (ushort *)0x0;
          do {
            while (((uint)(byte)puVar1[uVar18 * 0x1a + 0x1a] << 0x1b) >> 0x1d != 2) {
              uVar18 = uVar18 + 1;
              iVar20 = iVar20 + 0x34;
              if (uVar19 <= (uVar18 & 0xffff)) goto LAB_0c5ce70a;
            }
            puVar22 = (ushort *)(uVar18 & 0xffff);
            if (puVar23 != puVar22) {
              puVar24 = (undefined4 *)((int)puVar1 + iVar20 + 4);
              uVar3 = *puVar24;
              uVar6 = puVar24[1];
              uVar9 = puVar24[2];
              uVar13 = puVar24[3];
              uVar4 = puVar24[4];
              uVar7 = puVar24[5];
              uVar10 = puVar24[6];
              uVar14 = puVar24[7];
              uVar5 = puVar24[8];
              uVar8 = puVar24[9];
              uVar11 = puVar24[10];
              uVar15 = puVar24[0xb];
              uVar16 = puVar24[0xc];
              puVar25 = puVar23;
              FUN_0c130d20(6,0x2cbf4914,0x2cbb23e4,0x2cd416f4,uVar18,puVar23,uVar12);
              uVar19 = uVar21;
              if (puVar23 < puVar22) {
                uVar19 = (int)puVar22 - (int)puVar23 & 0xffff;
                iVar17 = (uVar19 - 1 & 0xffff) * -0x34;
                func_0x0c4c7d80(iVar20 + 4 + iVar17 + (int)puVar1,
                                iVar20 + -0x30 + iVar17 + (int)puVar1,uVar19 * 0x34);
                uVar19 = (((int)puVar22 - (int)puVar23) - 1U & 0xffff) + 2;
              }
              *(undefined4 *)(puVar1 + (int)puVar23 * 0x1a + 2) = uVar3;
              *(undefined4 *)(puVar1 + (int)puVar23 * 0x1a + 4) = uVar6;
              *(undefined4 *)(puVar1 + (int)puVar23 * 0x1a + 6) = uVar9;
              *(undefined4 *)(puVar1 + (int)puVar23 * 0x1a + 8) = uVar13;
              *(undefined4 *)(puVar1 + (int)puVar23 * 0x1a + 10) = uVar4;
              *(undefined4 *)(puVar1 + (int)puVar23 * 0x1a + 0xc) = uVar7;
              *(undefined4 *)(puVar1 + (int)puVar23 * 0x1a + 0xe) = uVar10;
              *(undefined4 *)(puVar1 + (int)puVar23 * 0x1a + 0x10) = uVar14;
              *(undefined4 *)(puVar1 + (int)puVar23 * 0x1a + 0x12) = uVar5;
              *(undefined4 *)(puVar1 + (int)puVar23 * 0x1a + 0x14) = uVar8;
              *(undefined4 *)(puVar1 + (int)puVar23 * 0x1a + 0x16) = uVar11;
              *(undefined4 *)(puVar1 + (int)puVar23 * 0x1a + 0x18) = uVar15;
              *(undefined4 *)(puVar1 + (int)puVar23 * 0x1a + 0x1a) = uVar16;
              FUN_0c130d20(6,0x2cbf4938,0x2cbb23e4,0x2cd416f4,uVar19,puVar25);
              uVar19 = (uint)*puVar1;
            }
            uVar18 = uVar18 + 1;
            puVar23 = (ushort *)((int)puVar23 + 1U & 0xffff);
            iVar20 = iVar20 + 0x34;
          } while ((uVar18 & 0xffff) < uVar19);
LAB_0c5ce70a:
          if (uVar19 != 0) {
            iVar20 = 0;
            puVar23 = puVar1 + 6;
            uVar21 = 0;
            do {
              while( true ) {
                func_0x0c4c8980(0x20121fb4,0,0x20);
                FUN_0c12a83c(0x20121fb4,0x2cb527f0,*(undefined1 *)((int)puVar23 + -1),(char)puVar23[-1],
                   *(undefined1 *)((int)puVar23 + -3),(char)puVar23[-2],
                   *(undefined1 *)((int)puVar23 + -5),(char)puVar23[-3]);
                uVar12 = (uint)*(byte *)((int)puVar23 + -7);
                puVar25 = puVar23;
                FUN_0c130d20(6,0x2cbf4954,0x2cbb23e4,0x2cd4170c,0x20121fb4,puVar23,uVar12,
                             ((uint)(byte)puVar1[uVar21 * 0x1a + 0x1a] << 0x1e) >> 0x1f,
                             ((uint)(byte)puVar1[uVar21 * 0x1a + 0x1a] << 0x1a) >> 0x1f,
                             ((uint)(byte)puVar1[uVar21 * 0x1a + 0x1a] << 0x1b) >> 0x1d);
                if ((*(char *)((int)puVar23 + -7) == '\x10') &&
                   ((int)((uint)(byte)puVar1[uVar21 * 0x1a + 0x1a] << 0x1e) < 0)) {
                  iVar20 = iVar20 + 1;
                }
                if (iVar20 == 3) break;
                uVar21 = uVar21 + 1;
                puVar23 = puVar23 + 0x1a;
                if ((uint)*puVar1 <= (uVar21 & 0xffff)) goto LAB_0c5ce7c4;
              }
              uVar19 = uVar21 + 1;
              *(byte *)(puVar1 + uVar21 * 0x1a + 0x1a) = (byte)puVar1[uVar21 * 0x1a + 0x1a] & 0xfd;
              puVar23 = puVar23 + 0x1a;
              uVar21 = uVar19;
            } while ((uVar19 & 0xffff) < (uint)*puVar1);
          }
        }
LAB_0c5ce7c4:
        uVar2 = func_0x0c4c8558(uVar2);
        FUN_0c130d20(6,0x2cbf48f8,0x2cbb23e4,0x2cd4170c,uVar2,puVar25,uVar12);
        FUN_0c981584(0x430004,0);
      }
      return;
    }
    func_0x0c4c8980(0x20121fb4,0,0x20);
    FUN_0c12a83c(0x20121fb4,0x2cb527f0,*(undefined1 *)(param_1 + 7),*(undefined1 *)(param_1 + 6),
       *(undefined1 *)(param_1 + 5),*(undefined1 *)(param_1 + 4),*(undefined1 *)(param_1 + 3),
       *(undefined1 *)(param_1 + 2));
    FUN_0c130d20(6,0x2cbf487c,0x2cbb23e4,0x2cd4177c,0x20121fb4);
  }
  return;
}


