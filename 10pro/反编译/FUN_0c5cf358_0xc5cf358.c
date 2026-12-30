// FUN_0c5cf358 @ 0xc5cf358  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c5cf358(int param_1)

{
  ushort uVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  int iVar14;
  uint uVar15;
  ushort *puVar16;
  ushort *puVar17;
  uint uVar18;
  ushort *puVar19;
  ushort *puVar20;
  undefined1 *puVar21;
  ushort *puVar22;
  uint *puVar23;
  bool bVar24;
  undefined4 uVar25;
  uint uStack_90;
  ushort *puStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  
  pcVar13 = *(char **)(param_1 + 0x18);
  if (*pcVar13 == '\t') {
    uVar9 = (uint)(byte)pcVar13[5];
    uVar15 = (uint)(byte)pcVar13[7];
    func_0x0c4c8980(0x20121fb4,0,0x20);
    FUN_0c12a83c(0x20121fb4,0x2cb527f0,pcVar13[0x12],pcVar13[0x11],pcVar13[0x10],pcVar13[0xf],pcVar13[0xe],
       pcVar13[0xd]);
    uVar11 = (uint)(byte)pcVar13[9];
    uVar12 = (uint)(byte)pcVar13[0xb];
    uVar25 = 0x20121fb4;
    FUN_0c130d20(6,0x2cbf4b74,0x2cbb23e4,0x2cd414c8,uVar9,uVar15,0x20121fb4,uVar12,uVar11);
    puVar20 = puRam201220f0;
    if (pcVar13[6] == '\0') {
      FUN_0c130d20(6,0x2cbf4be0,0x2cbb23e4,0x2cd414c8,uVar9,uVar15,uVar25,uVar12,uVar11);
    }
    else {
      bVar2 = pcVar13[7];
      if (bVar2 < 8) {
        if (bVar2 < 4) {
          if (bVar2 == 0) {
            if ((pcVar13[0x8a] == '\0') || (pcVar13[0x8b] != '\x01')) {
              FUN_0c130d20(6,0x2cbf4dc4,0x2cbb23e4,0x2cd41410,uVar9,uVar15,uVar25,uVar12,uVar11);
            }
            else {
              uVar9 = uRam201220f4 & 0xfffffffc | 2;
              FUN_0c130d20(6,0x2cbf48b8,0x2cbb23e4,0x2cd41654,(uVar9 << 0x19) >> 0x1e,
                           (uVar9 << 0x1b) >> 0x1d,2,uVar12,uVar11);
              uRam201220f4 = uVar9;
              FUN_0c981584(0x430001,0,1);
              FUN_0c981584(0x430004,0,0);
            }
          }
        }
        else if ((pcVar13[10] != '\0') && (pcVar13[0xb] == '\x05')) {
          uStack_90 = (uint)(byte)pcVar13[0xc];
          if (uStack_90 == 0) {
            FUN_0c130d20(3,0x2cbf4c9c,0x2cbb23e4,0x2cd41490,uVar9,uVar15,uVar25,uVar12,uVar11);
          }
          else {
            if (puRam201220f0 == (ushort *)0x0) {
              FUN_0c130d20(3,0x2cbb77d4,0x2cbb23e4,0x2cd415e8,uVar9,uVar15,uVar25,uVar12,uVar11);
            }
            else {
              uVar1 = *puRam201220f0;
              if (uVar1 != 0) {
                uVar18 = 0;
                while( true ) {
                  iVar4 = FUN_0c130b48(puVar20 + (short)uVar18 * 0x1a + 3,pcVar13 + 0xd,6);
                  if (iVar4 == 0) break;
                  uVar18 = uVar18 + 1 & 0xff;
                  if (uVar1 <= uVar18) goto LAB_0c5d007e;
                }
                puVar23 = (uint *)(puVar20 + uVar18 * 0x1a + 2);
                uVar18 = (byte)puVar23[0xc] & 0xffffffdf;
                *(char *)(puVar23 + 0xc) = (char)uVar18;
                switch(pcVar13[7]) {
                case '\x04':
                  *(byte *)(puVar23 + 0xc) = (byte)puVar23[0xc] & 0xe3;
                  break;
                case '\x05':
                  *(byte *)(puVar23 + 0xc) = (byte)puVar23[0xc] & 0xe3 | 4;
                  break;
                case '\x06':
                  *(byte *)(puVar23 + 0xc) = (byte)puVar23[0xc] & 0xe1 | 10;
                  if (pcVar13[0x87] == '\0') {
                    FUN_0c130d20(4,0x2cbf4cb8,0x2cbb23e4,0x2cd41490,uVar9,uVar15,uVar25,uVar12,
                                 uVar11);
                    uVar9 = 0xffffffff;
                  }
                  else {
                    uVar9 = (uint)*(ushort *)(pcVar13 + 0x88);
                  }
                  puVar23[10] = uVar9;
                  FUN_0c130d20(6,0x2cbf4cd8,0x2cbb23e4,0x2cd41490,uVar9,uVar15,uVar25,uVar12,uVar11)
                  ;
                  break;
                case '\a':
                  *(byte *)(puVar23 + 0xc) = (byte)puVar23[0xc] & 0xe3 | 0xc;
                }
                if (((uVar18 << 0x1b) >> 0x1d == 2) &&
                   (uVar18 = (byte)puVar23[0xc] & 0x1c, uVar18 == 4)) {
                  LOG10E(0x11);
                  func_0x0c4c8980(&uStack_84,0,0x5c);
                  uStack_80 = *puVar23;
                  uStack_7c = puVar23[1];
                  uStack_78 = puVar23[2];
                  uStack_74 = puVar23[3];
                  uStack_70 = puVar23[4];
                  uStack_6c = puVar23[5];
                  uStack_68 = puVar23[6];
                  uStack_64 = puVar23[7];
                  uStack_60 = puVar23[8];
                  uStack_5c = puVar23[9];
                  uStack_58 = puVar23[10];
                  uStack_54 = puVar23[0xb];
                  uStack_50 = puVar23[0xc];
                  uStack_88 = uVar18;
                  FUN_0c5d2d98(0x430006,0,0,&uStack_88);
                }
                *(byte *)(puVar23 + 0xc) = (byte)puVar23[0xc] & 0xfe;
                uVar18 = uRam201220f4;
                if (puVar23[0xb] != 0) {
                  func_0x0c4c8980(0x20121fb4,0,0x20);
                  uVar12 = (uint)*(byte *)((int)puVar23 + 2);
                  FUN_0c12a83c(0x20121fb4,0x2cb527f0,*(undefined1 *)((int)puVar23 + 7),
                     *(undefined1 *)((int)puVar23 + 6),*(undefined1 *)((int)puVar23 + 5),
                     (char)puVar23[1],*(undefined1 *)((int)puVar23 + 3),uVar12);
                  uVar15 = puVar23[0xb];
                  uVar9 = 0x20121fb4;
                  FUN_0c130d20(6,0x2cbf49ec,0x2cbb23e4,0x2cd416b0,0x20121fb4,uVar15);
                  FUN_0c21b874(puVar23[0xb],&UNK_0c68d985);
                  puVar23[0xb] = 0;
                }
                puVar20 = (ushort *)(((uint)(byte)puVar23[0xc] << 0x1b) >> 0x1d);
                if (puVar20 == (ushort *)0x2) {
                  uVar8 = (uint)*(byte *)((int)puVar23 + 1);
                  if (uVar8 < 0x13) {
                    bVar24 = uVar8 == 0x10;
                    if (uVar8 < 0x11) goto LAB_0c5d004a;
                    FUN_0c130d20(6,0x2cbf4d18,0x2cbb23e4,0x2cd41454,uVar9,uVar15);
                    uVar25 = 0xf000e;
LAB_0c5cffa0:
                    FUN_0c981584(uVar25,0);
                    uVar9 = screen_init(0x88);
                    puVar23[0xb] = uVar9;
                    uVar25 = FUN_0c3ff34c();
                    FUN_0c223994(uVar25,puVar23[0xb]);
                    FUN_0c21df84(puVar23[0xb],puVar23);
                    FUN_0c223b84(puVar23[0xb],&UNK_0c68eed9,5000,0,5000,0);
                    func_0x0c4c8980(0x20121fb4,0,0x20);
                    uVar12 = (uint)*(byte *)((int)puVar23 + 2);
                    FUN_0c12a83c(0x20121fb4,0x2cb527f0,*(undefined1 *)((int)puVar23 + 7),
                       *(undefined1 *)((int)puVar23 + 6),*(undefined1 *)((int)puVar23 + 5),
                       (char)puVar23[1],*(undefined1 *)((int)puVar23 + 3),uVar12);
                    uVar15 = puVar23[0xb];
                    uVar8 = 0x20121fb4;
                    FUN_0c130d20(6,0x2cbf4d5c,0x2cbb23e4,0x2cd41454,0x20121fb4,uVar15);
                  }
                  else {
                    bVar24 = uVar8 == 0x15;
LAB_0c5d004a:
                    if (bVar24) {
                      FUN_0c130d20(6,0x2cbf4cf8,0x2cbb23e4,0x2cd41454,uVar9,uVar15);
                      uVar25 = 0xf0010;
                      goto LAB_0c5cffa0;
                    }
                    FUN_0c130d20(4,0x2cbf4d38,0x2cbb23e4,0x2cd41454,uVar8,uVar15);
                  }
                  FUN_0c130d20(6,0x2cbf476c,0x2cbb23e4,0x2cd41468,uVar8,uVar15);
                  uVar25 = 1;
                  uVar15 = 0;
                  FUN_0c223b84(0x20122068,&UNK_0c68df5d,600000,0,600000,0);
                  puVar19 = (ushort *)0x2;
                  iVar4 = 1;
                }
                else if (puVar20 == (ushort *)0x3) {
                  uVar25 = 0;
                  puVar19 = (ushort *)0x4;
                  iVar4 = 0;
                  uStack_90 = 0;
                  puVar20 = puVar19;
                }
                else if (puVar20 == (ushort *)0x1) {
                  uVar25 = 0;
                  iVar4 = 0;
                  uStack_90 = 0;
                  puVar19 = (ushort *)0x1;
                }
                else {
                  puVar19 = (ushort *)0x0;
                  iVar4 = 0;
                  uVar25 = 0;
                  uStack_90 = 0;
                  puVar20 = (ushort *)0x0;
                }
                *(byte *)(puVar23 + 0xc) = (byte)puVar23[0xc] & 0xdf | (byte)((uStack_90 & 1) << 5);
                FUN_0c130d20(6,0x2cbf4d88,0x2cbb23e4,0x2cd41468,uVar25,uVar15);
                uVar9 = uVar18 & 3;
                FUN_0c130d20(6,0x2cbf48b8,0x2cbb23e4,0x2cd41654,uVar25,puVar19,uVar9);
                uRam201220f4 = uVar18 & 0xffffff00 | (int)puVar20 << 2 | iVar4 << 5 | uVar18 & 0x83;
                FUN_0c981584(0x430001,puVar23,1);
                FUN_0c981584(0x430002,puVar23,1);
                FUN_0c981584(0x430004,0);
                if (pcVar13[7] == '\x04') {
                  uVar15 = (uint)(byte)pcVar13[0x8d];
                  if (uVar15 == 4) {
                    uVar15 = 0x14;
                    pcVar13[0x8d] = '\x14';
                    FUN_0c130d20(4,0x2cbf4da8,0x2cbb23e4,0x2cd41428,0x14,puVar19,uVar9);
                  }
                  else {
                    FUN_0c130d20(4,0x2cbf4da8,0x2cbb23e4,0x2cd41428,uVar15,puVar19,uVar9);
                    if (uVar15 == 9) goto LAB_0c5cfb28;
                  }
                  func_0x0c4c8980(&uStack_84,0,0x5c);
                  uStack_80 = *puVar23;
                  uStack_7c = puVar23[1];
                  uStack_78 = puVar23[2];
                  uStack_74 = puVar23[3];
                  uStack_70 = puVar23[4];
                  uStack_6c = puVar23[5];
                  uStack_68 = puVar23[6];
                  uStack_64 = puVar23[7];
                  uStack_60 = puVar23[8];
                  uStack_5c = puVar23[9];
                  uStack_58 = puVar23[10];
                  uStack_54 = puVar23[0xb];
                  uStack_50 = puVar23[0xc];
                  if ((puVar23[0xc] & 0x40) == 0) {
                    uVar25 = 0x430003;
                  }
                  else {
                    uVar25 = 0x430004;
                  }
                  uStack_88 = uVar15;
                  FUN_0c5d2d98(uVar25,0,0,&uStack_88);
                }
LAB_0c5cfb28:
                uVar15 = ((uint)(byte)puVar23[0xc] << 0x1b) >> 0x1d;
                if ((uVar15 & 5) == 0) {
                  *(byte *)(puVar23 + 0xc) = (byte)puVar23[0xc] & 0x7f | (byte)((uVar15 & 1) << 7);
                }
                puVar20 = puRam201220f0;
                puStack_8c = (ushort *)0x0;
                if (puRam201220f0 == (ushort *)0x0) {
                  return;
                }
                if (*puRam201220f0 == 0) {
                  return;
                }
                uVar25 = func_0x0c4c8dc0();
                uVar15 = (uint)*puVar20;
                if (uVar15 == 0) goto LAB_0c5cfe0c;
                iVar4 = 0;
                uVar18 = 0;
                puVar22 = (ushort *)0x0;
                do {
                  if (((uint)(byte)puVar20[uVar18 * 0x1a + 0x1a] << 0x1b) >> 0x1d == 2) {
                    puVar17 = (ushort *)(uVar18 & 0xffff);
                    if (puVar22 != puVar17) {
                      puVar23 = (uint *)((int)puVar20 + iVar4 + 4);
                      uStack_88 = *puVar23;
                      uStack_84 = puVar23[1];
                      uStack_80 = puVar23[2];
                      uStack_7c = puVar23[3];
                      uStack_78 = puVar23[4];
                      uStack_74 = puVar23[5];
                      uStack_70 = puVar23[6];
                      uStack_6c = puVar23[7];
                      uStack_68 = puVar23[8];
                      uStack_64 = puVar23[9];
                      uStack_60 = puVar23[10];
                      uStack_5c = puVar23[0xb];
                      uStack_58 = puVar23[0xc];
                      puVar19 = puVar22;
                      FUN_0c130d20(6,0x2cbf4914,0x2cbb23e4,0x2cd416f4,uVar18,puVar22);
                      if (puVar22 < puVar17) {
                        uVar15 = (int)puVar17 - (int)puVar22 & 0xffff;
                        iVar6 = (uVar15 - 1 & 0xffff) * -0x34;
                        func_0x0c4c7d80(iVar4 + 4 + iVar6 + (int)puVar20,
                                        iVar4 + -0x30 + iVar6 + (int)puVar20,uVar15 * 0x34);
                        iVar6 = (((int)puVar17 - (int)puVar22) - 1U & 0xffff) + 1;
                      }
                      else {
                        iVar6 = 0;
                      }
                      *(uint *)(puVar20 + (int)puVar22 * 0x1a + 2) = uStack_88;
                      *(uint *)(puVar20 + (int)puVar22 * 0x1a + 4) = uStack_84;
                      *(uint *)(puVar20 + (int)puVar22 * 0x1a + 6) = uStack_80;
                      *(uint *)(puVar20 + (int)puVar22 * 0x1a + 8) = uStack_7c;
                      *(uint *)(puVar20 + (int)puVar22 * 0x1a + 10) = uStack_78;
                      *(uint *)(puVar20 + (int)puVar22 * 0x1a + 0xc) = uStack_74;
                      *(uint *)(puVar20 + (int)puVar22 * 0x1a + 0xe) = uStack_70;
                      *(uint *)(puVar20 + (int)puVar22 * 0x1a + 0x10) = uStack_6c;
                      *(uint *)(puVar20 + (int)puVar22 * 0x1a + 0x12) = uStack_68;
                      *(uint *)(puVar20 + (int)puVar22 * 0x1a + 0x14) = uStack_64;
                      *(uint *)(puVar20 + (int)puVar22 * 0x1a + 0x16) = uStack_60;
                      *(uint *)(puVar20 + (int)puVar22 * 0x1a + 0x18) = uStack_5c;
                      *(uint *)(puVar20 + (int)puVar22 * 0x1a + 0x1a) = uStack_58;
                      FUN_0c130d20(6,0x2cbf4938,0x2cbb23e4,0x2cd416f4,iVar6 + 1,puVar19);
                      uVar15 = (uint)*puVar20;
                    }
                    puVar22 = (ushort *)((int)puVar22 + 1U & 0xffff);
                  }
                  uVar18 = uVar18 + 1;
                  iVar4 = iVar4 + 0x34;
                } while ((uVar18 & 0xffff) < uVar15);
                if (uVar15 != 0) {
                  puVar22 = puVar20 + 6;
                  uVar15 = 0;
                  do {
                    while( true ) {
                      func_0x0c4c8980(0x20121fb4,0,0x20);
                      FUN_0c12a83c(0x20121fb4,0x2cb527f0,*(undefined1 *)((int)puVar22 + -1),(char)puVar22[-1],
                         *(undefined1 *)((int)puVar22 + -3),(char)puVar22[-2],
                         *(undefined1 *)((int)puVar22 + -5),(char)puVar22[-3]);
                      uVar11 = ((uint)(byte)puVar20[uVar15 * 0x1a + 0x1a] << 0x1a) >> 0x1f;
                      uVar12 = ((uint)(byte)puVar20[uVar15 * 0x1a + 0x1a] << 0x1e) >> 0x1f;
                      uVar9 = (uint)*(byte *)((int)puVar22 + -7);
                      puVar19 = puVar22;
                      FUN_0c130d20(6,0x2cbf4954,0x2cbb23e4,0x2cd4170c,0x20121fb4,puVar22,uVar9,
                                   uVar12,uVar11,
                                   ((uint)(byte)puVar20[uVar15 * 0x1a + 0x1a] << 0x1b) >> 0x1d);
                      if ((*(char *)((int)puVar22 + -7) == '\x10') &&
                         ((int)((uint)(byte)puVar20[uVar15 * 0x1a + 0x1a] << 0x1e) < 0)) {
                        puStack_8c = (ushort *)((int)puStack_8c + 1);
                      }
                      if (puStack_8c == (ushort *)0x3) break;
                      uVar15 = uVar15 + 1;
                      puVar22 = puVar22 + 0x1a;
                      if ((uint)*puVar20 <= (uVar15 & 0xffff)) goto LAB_0c5cfe0c;
                    }
                    uVar18 = uVar15 + 1;
                    *(byte *)(puVar20 + uVar15 * 0x1a + 0x1a) =
                         (byte)puVar20[uVar15 * 0x1a + 0x1a] & 0xfd;
                    puVar22 = puVar22 + 0x1a;
                    uVar15 = uVar18;
                  } while ((uVar18 & 0xffff) < (uint)*puVar20);
                }
LAB_0c5cfe0c:
                uVar25 = func_0x0c4c8558(uVar25);
                FUN_0c130d20(6,0x2cbf48f8,0x2cbb23e4,0x2cd4170c,uVar25,puVar19,uVar9,uVar12,uVar11);
                return;
              }
            }
LAB_0c5d007e:
            func_0x0c4c8980(0x20121fb4,0,0x20);
            FUN_0c12a83c(0x20121fb4,0x2cb527f0,pcVar13[0x12],pcVar13[0x11],pcVar13[0x10],pcVar13[0xf],
               pcVar13[0xe],pcVar13[0xd]);
            FUN_0c130d20(4,0x2cbb77f0,0x2cbb23e4,0x2cd41490,0x20121fb4);
          }
        }
      }
      else if (bVar2 == 0xc) {
        uVar1 = *(ushort *)(pcVar13 + 0x90);
        uVar9 = (uint)uVar1;
        FUN_0c130d20(6,0x2cbb76ec,0x2cbb23e4,0x2cd414ac,uVar9,uVar15,uVar25,uVar12,uVar11);
        uVar25 = func_0x0c4c8dc0();
        puVar20 = puRam201220f0;
        puVar19 = (ushort *)screen_init(uVar9 * 0x34 + 4 & 0xffff);
        *puVar19 = uVar1;
        if (uVar9 != 0) {
          puStack_8c = puVar19 + 3;
          uStack_90 = 0;
          do {
            iVar4 = *(int *)(pcVar13 + 0x94);
            iVar6 = iVar4 + uStack_90 * 0x14;
            *(undefined4 *)puStack_8c = *(undefined4 *)(iVar4 + uStack_90 * 0x14);
            puStack_8c[2] = *(ushort *)(iVar6 + 4);
            iVar14 = *(int *)(iVar6 + 8);
            bVar2 = func_0x0c4c85b0(iVar14);
            if (0x19 < bVar2) {
              uVar11 = 0;
              do {
                bVar2 = *(byte *)(iVar14 + uVar11);
                puVar21 = (undefined1 *)(iVar14 + uVar11);
                if (*(char *)(iVar14 + uVar11) < '\0') {
                  if ((bVar2 & 0xe0) == 0xc0) {
                    iVar7 = 2;
                  }
                  else if ((bVar2 & 0xf0) == 0xe0) {
                    iVar7 = 3;
                  }
                  else {
                    if ((bVar2 & 0xf8) != 0xf0) break;
                    iVar7 = 4;
                  }
                }
                else {
                  iVar7 = 1;
                }
                uVar12 = iVar7 + uVar11;
                uVar11 = uVar11 + iVar7 & 0xff;
                if (0x19 < uVar12) {
                  *puVar21 = 0;
                  iVar14 = *(int *)(iVar6 + 8);
                  break;
                }
              } while (uVar11 < 0x1a);
            }
            FUN_0c12a8bc(puStack_8c + 3,0x20,0x2cb417c4,iVar14);
            if (*(char *)(iVar6 + 0x13) != '\0') {
              FUN_0c130a40(puStack_8c + 3,0x2cb6519c,0x20);
            }
            puVar22 = puRam201220f0;
            *(byte *)(puVar19 + uStack_90 * 0x1a + 0x1a) =
                 (byte)puVar19[uStack_90 * 0x1a + 0x1a] & 0xe3 |
                 (byte)((*(byte *)(iVar6 + 0x11) & 7) << 2);
            *(char *)((int)puStack_8c + -1) = (char)*(undefined4 *)(iVar6 + 0xc);
            if ((*(int *)(iVar6 + 0xc) - 0x11U & 0xff) < 2) {
              uVar5 = 2;
            }
            else {
              uVar5 = 1;
            }
            *(undefined1 *)(puStack_8c + -1) = uVar5;
            *(byte *)(puVar19 + uStack_90 * 0x1a + 0x1a) =
                 (byte)puVar19[uStack_90 * 0x1a + 0x1a] & 0xfd |
                 (byte)((*(byte *)(iVar6 + 0x10) & 1) << 1);
            if (puVar22 == (ushort *)0x0) {
              FUN_0c130d20(3,0x2cbb77d4,0x2cbb23e4,0x2cd415e8);
            }
            else {
              uVar1 = *puVar22;
              if (uVar1 != 0) {
                uVar11 = 0;
                do {
                  iVar14 = FUN_0c130b48(puVar22 + (short)uVar11 * 0x1a + 3,puStack_8c,6);
                  if (iVar14 == 0) {
                    *(undefined4 *)(puStack_8c + 0x13) =
                         *(undefined4 *)(puVar22 + uVar11 * 0x1a + 0x16);
                    uVar1 = puStack_8c[0x17];
                    bVar2 = (byte)((((uint)(byte)puVar22[uVar11 * 0x1a + 0x1a] << 0x1a) >> 0x1f) <<
                                  5);
                    *(byte *)(puStack_8c + 0x17) = (byte)uVar1 & 0xdf | bVar2;
                    *(byte *)(puStack_8c + 0x17) =
                         (byte)uVar1 & 0x9f | bVar2 |
                         (byte)((((uint)(byte)puVar22[uVar11 * 0x1a + 0x1a] << 0x19) >> 0x1f) << 6);
                    bVar2 = (byte)puVar22[uVar11 * 0x1a + 0x1a];
                    if ((bVar2 & 0x1c) == 0xc) {
                      *(byte *)(puStack_8c + 0x17) =
                           (byte)puStack_8c[0x17] & 0xe3 |
                           (byte)((((uint)bVar2 << 0x1b) >> 0x1d) << 2);
                      bVar2 = (byte)puVar22[uVar11 * 0x1a + 0x1a];
                    }
                    *(byte *)(puStack_8c + 0x17) = (byte)puStack_8c[0x17] & 0x7f | bVar2 & 0x80;
                    iVar14 = *(int *)(puVar22 + uVar11 * 0x1a + 0x18);
                    *(int *)(puStack_8c + 0x15) = iVar14;
                    if (iVar14 != 0) {
                      FUN_0c21df84(iVar14,puStack_8c + -1);
                    }
                    goto LAB_0c5cf5f2;
                  }
                  uVar11 = uVar11 + 1 & 0xff;
                } while (uVar11 < uVar1);
              }
            }
            puStack_8c[0x13] = 0xffff;
            puStack_8c[0x14] = 0xffff;
            *(byte *)(puStack_8c + 0x17) = (byte)puStack_8c[0x17] & 0x1f;
            puStack_8c[0x15] = 0;
            puStack_8c[0x16] = 0;
LAB_0c5cf5f2:
            func_0x0c4c8980(0x20121fb4,0,0x20);
            FUN_0c12a83c(0x20121fb4,0x2cb527f0,*(undefined1 *)(iVar6 + 5),*(undefined1 *)(iVar6 + 4),
               *(undefined1 *)(iVar6 + 3),*(undefined1 *)(iVar6 + 2),*(undefined1 *)(iVar6 + 1),
               *(undefined1 *)(iVar4 + uStack_90 * 0x14));
            uVar11 = (uint)*(byte *)(iVar6 + 0x13);
            iVar4 = (int)*(char *)(iVar6 + 0x12);
            uVar8 = (uint)*(byte *)(iVar6 + 0x11);
            uVar12 = ((uint)(byte)puVar19[uStack_90 * 0x1a + 0x1a] << 0x1a) >> 0x1f;
            uVar15 = (uint)*(byte *)(iVar6 + 0x10);
            uVar18 = *(uint *)(iVar6 + 0xc);
            puVar22 = *(ushort **)(iVar6 + 8);
            FUN_0c130d20(6,0x2cbf4c04,0x2cbb23e4,0x2cd414ac,0x20121fb4,puVar22,uVar18,uVar15,uVar12,
                         uVar8,iVar4,uVar11);
            puStack_8c = puStack_8c + 0x1a;
            uStack_90 = uStack_90 + 1;
          } while (uVar9 != uStack_90);
          if (*puVar19 != 0) {
            puRam201220f0 = puVar19;
            uVar3 = func_0x0c4c8dc0();
            uVar9 = (uint)*puVar19;
            if (uVar9 != 0) {
              iVar6 = 0;
              uVar10 = 0;
              puVar17 = (ushort *)0x0;
              do {
                if (((uint)(byte)puVar19[uVar10 * 0x1a + 0x1a] << 0x1b) >> 0x1d == 2) {
                  puVar16 = (ushort *)(uVar10 & 0xffff);
                  if (puVar17 != puVar16) {
                    puVar23 = (uint *)((int)puVar19 + iVar6 + 4);
                    uStack_88 = *puVar23;
                    uStack_84 = puVar23[1];
                    uStack_80 = puVar23[2];
                    uStack_7c = puVar23[3];
                    uStack_78 = puVar23[4];
                    uStack_74 = puVar23[5];
                    uStack_70 = puVar23[6];
                    uStack_6c = puVar23[7];
                    uStack_68 = puVar23[8];
                    uStack_64 = puVar23[9];
                    uStack_60 = puVar23[10];
                    uStack_5c = puVar23[0xb];
                    uStack_58 = puVar23[0xc];
                    puVar22 = puVar17;
                    FUN_0c130d20(6,0x2cbf4914,0x2cbb23e4,0x2cd416f4,uVar10,puVar17,uVar18,uVar15,
                                 uVar12,uVar8,iVar4,uVar11);
                    if (puVar17 < puVar16) {
                      uVar9 = (int)puVar16 - (int)puVar17 & 0xffff;
                      iVar14 = (uVar9 - 1 & 0xffff) * -0x34;
                      func_0x0c4c7d80(iVar6 + 4 + iVar14 + (int)puVar19,
                                      iVar6 + -0x30 + iVar14 + (int)puVar19,uVar9 * 0x34);
                      iVar14 = (((int)puVar16 - (int)puVar17) - 1U & 0xffff) + 2;
                    }
                    else {
                      iVar14 = 1;
                    }
                    *(uint *)(puVar19 + (int)puVar17 * 0x1a + 2) = uStack_88;
                    *(uint *)(puVar19 + (int)puVar17 * 0x1a + 4) = uStack_84;
                    *(uint *)(puVar19 + (int)puVar17 * 0x1a + 6) = uStack_80;
                    *(uint *)(puVar19 + (int)puVar17 * 0x1a + 8) = uStack_7c;
                    *(uint *)(puVar19 + (int)puVar17 * 0x1a + 10) = uStack_78;
                    *(uint *)(puVar19 + (int)puVar17 * 0x1a + 0xc) = uStack_74;
                    *(uint *)(puVar19 + (int)puVar17 * 0x1a + 0xe) = uStack_70;
                    *(uint *)(puVar19 + (int)puVar17 * 0x1a + 0x10) = uStack_6c;
                    *(uint *)(puVar19 + (int)puVar17 * 0x1a + 0x12) = uStack_68;
                    *(uint *)(puVar19 + (int)puVar17 * 0x1a + 0x14) = uStack_64;
                    *(uint *)(puVar19 + (int)puVar17 * 0x1a + 0x16) = uStack_60;
                    *(uint *)(puVar19 + (int)puVar17 * 0x1a + 0x18) = uStack_5c;
                    *(uint *)(puVar19 + (int)puVar17 * 0x1a + 0x1a) = uStack_58;
                    FUN_0c130d20(6,0x2cbf4938,0x2cbb23e4,0x2cd416f4,iVar14,puVar22);
                    uVar9 = (uint)*puVar19;
                  }
                  puVar17 = (ushort *)((int)puVar17 + 1U & 0xffff);
                }
                uVar10 = uVar10 + 1;
                iVar6 = iVar6 + 0x34;
              } while ((uVar10 & 0xffff) < uVar9);
              if (uVar9 != 0) {
                iVar6 = 0;
                puVar17 = puVar19 + 6;
                uVar9 = 0;
                do {
                  while( true ) {
                    func_0x0c4c8980(0x20121fb4,0,0x20);
                    FUN_0c12a83c(0x20121fb4,0x2cb527f0,*(undefined1 *)((int)puVar17 + -1),(char)puVar17[-1],
                       *(undefined1 *)((int)puVar17 + -3),(char)puVar17[-2],
                       *(undefined1 *)((int)puVar17 + -5),(char)puVar17[-3]);
                    uVar8 = ((uint)(byte)puVar19[uVar9 * 0x1a + 0x1a] << 0x1b) >> 0x1d;
                    uVar12 = ((uint)(byte)puVar19[uVar9 * 0x1a + 0x1a] << 0x1a) >> 0x1f;
                    uVar15 = ((uint)(byte)puVar19[uVar9 * 0x1a + 0x1a] << 0x1e) >> 0x1f;
                    uVar18 = (uint)*(byte *)((int)puVar17 + -7);
                    puVar22 = puVar17;
                    FUN_0c130d20(6,0x2cbf4954,0x2cbb23e4,0x2cd4170c,0x20121fb4,puVar17,uVar18,uVar15
                                 ,uVar12,uVar8);
                    if ((*(char *)((int)puVar17 + -7) == '\x10') &&
                       ((int)((uint)(byte)puVar19[uVar9 * 0x1a + 0x1a] << 0x1e) < 0)) {
                      iVar6 = iVar6 + 1;
                    }
                    if (iVar6 == 3) break;
                    uVar9 = uVar9 + 1;
                    puVar17 = puVar17 + 0x1a;
                    if ((uint)*puVar19 <= (uVar9 & 0xffff)) goto LAB_0c5cf84c;
                  }
                  puVar17 = puVar17 + 0x1a;
                  uVar10 = uVar9 + 1;
                  *(byte *)(puVar19 + uVar9 * 0x1a + 0x1a) =
                       (byte)puVar19[uVar9 * 0x1a + 0x1a] & 0xfd;
                  uVar9 = uVar10;
                } while ((uVar10 & 0xffff) < (uint)*puVar19);
              }
            }
LAB_0c5cf84c:
            uVar3 = func_0x0c4c8558(uVar3);
            FUN_0c130d20(6,0x2cbf48f8,0x2cbb23e4,0x2cd4170c,uVar3,puVar22,uVar18,uVar15,uVar12,uVar8
                         ,iVar4,uVar11);
            puVar19 = puRam201220f0;
          }
        }
        puRam201220f0 = puVar19;
        FUN_0c5cf1ec(puVar20);
        FUN_0c981584(0x430004,0,1);
        uVar25 = func_0x0c4c8558(uVar25);
        FUN_0c130d20(6,0x2cbf4c78,0x2cbb23e4,0x2cd414ac,uVar25);
      }
    }
  }
  return;
}


