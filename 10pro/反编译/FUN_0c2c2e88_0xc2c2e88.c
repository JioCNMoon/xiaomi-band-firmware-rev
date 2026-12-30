// FUN_0c2c2e88 @ 0xc2c2e88  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2c2e88(int param_1)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined2 uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  undefined4 uVar10;
  uint uVar11;
  byte bVar12;
  short sVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  byte *pbVar17;
  uint *puVar18;
  uint uVar20;
  byte *pbVar21;
  byte *pbVar22;
  int iVar23;
  uint uVar24;
  undefined4 uVar25;
  uint *puVar26;
  undefined4 auStack_2c [2];
  uint *puVar19;
  
  iVar14 = *(int *)(param_1 + 0x2f4);
  iVar15 = *(int *)(param_1 + 0x1b4);
  if (iVar14 == 0) {
    if (iVar15 == 0) {
      uVar10 = 100000;
      *(undefined4 *)(param_1 + 0x2f4) = 100000;
      *(undefined4 *)(param_1 + 0x1b4) = 100000;
      *(ushort *)(param_1 + 0x33e) = *(ushort *)(param_1 + 0x33e) | 1;
    }
    else {
      uVar25 = FUN_0c2bca90(iVar15);
      uVar10 = *(undefined4 *)(param_1 + 0x1b4);
      *(undefined4 *)(param_1 + 0x2f4) = uVar25;
      *(ushort *)(param_1 + 0x33e) = *(ushort *)(param_1 + 0x33e) | 1;
    }
LAB_0c2c2eb8:
    uVar20 = *(uint *)(param_1 + 0xa8) & 0xffffdfff;
    *(uint *)(param_1 + 0xa8) = uVar20;
  }
  else {
    if (iVar15 == 0) {
      uVar10 = FUN_0c2bca90(iVar14);
      *(undefined4 *)(param_1 + 0x1b4) = uVar10;
      *(ushort *)(param_1 + 0x33e) = *(ushort *)(param_1 + 0x33e) | 1;
      goto LAB_0c2c2eb8;
    }
    iVar14 = FUN_0c2bc9e8(auStack_2c,iVar14,iVar15,100000);
    if ((iVar14 != 0) && (iVar14 = FUN_0c2bd3e8(auStack_2c[0]), iVar14 == 0)) {
      uVar10 = *(undefined4 *)(param_1 + 0x1b4);
      *(ushort *)(param_1 + 0x33e) = *(ushort *)(param_1 + 0x33e) | 1;
      goto LAB_0c2c2eb8;
    }
    uVar20 = *(uint *)(param_1 + 0xa8) | 0x2000;
    uVar10 = *(undefined4 *)(param_1 + 0x1b4);
    *(ushort *)(param_1 + 0x33e) = *(ushort *)(param_1 + 0x33e) | 1;
    *(uint *)(param_1 + 0xa8) = uVar20;
  }
  if ((uVar20 & 0x40080) == 0x40000) {
    *(uint *)(param_1 + 0xa4) = *(uint *)(param_1 + 0xa4) & 0xffffdfff;
    *(uint *)(param_1 + 0xa8) = uVar20 & 0xfd7ffeff;
    *(undefined2 *)(param_1 + 0x174) = 0;
  }
  iVar14 = FUN_0c2bd3e8(uVar10);
  uVar20 = *(uint *)(param_1 + 0xa8);
  if (iVar14 == 0) {
    uVar20 = uVar20 & 0xff7fffff;
    *(uint *)(param_1 + 0xa4) = *(uint *)(param_1 + 0xa4) & 0xffffdfff;
    *(uint *)(param_1 + 0xa8) = uVar20;
  }
  if ((uVar20 & 0x600000) != 0) {
    FUN_0c2bc2d0(param_1);
    uVar20 = *(uint *)(param_1 + 0xa8);
  }
  uVar16 = (uint)*(byte *)(param_1 + 0x17b);
  if ((int)(uVar20 << 0x17) < 0) {
    if (-1 < (int)(uVar16 << 0x1e)) {
      *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 0x800;
    }
  }
  else if ((((uVar20 & 0x4080) == 0x4080) &&
           (*(short *)(param_1 + 0x194) == *(short *)(param_1 + 0x192))) &&
          (*(short *)(param_1 + 0x196) == *(short *)(param_1 + 0x194))) {
    *(short *)(param_1 + 0x198) = *(short *)(param_1 + 0x196);
    *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 0x800;
  }
  uVar11 = (uint)*(ushort *)(param_1 + 0x174);
  uVar24 = uVar20;
  if (uVar16 == 3) {
    if (uVar11 != 0) {
      puVar26 = *(uint **)(param_1 + 0x1dc);
      bVar2 = false;
      puVar19 = puVar26;
      do {
        puVar18 = (uint *)((int)puVar19 + 1);
        if ((char)*puVar19 != -1) {
          if ((char)*puVar19 != '\0') goto LAB_0c2c3290;
          bVar2 = true;
        }
        puVar19 = puVar18;
      } while ((uint *)(uVar11 + (int)puVar26) != puVar18);
      *(uint *)(param_1 + 0xa4) = *(uint *)(param_1 + 0xa4) & 0xffffdfff;
      uVar24 = uVar20 & 0xff7fffff;
      *(uint *)(param_1 + 0xa8) = uVar24;
      if (!bVar2) goto LAB_0c2c3420;
LAB_0c2c3290:
      if ((uVar24 & 0x1100) == 0x1100) {
        iVar14 = (uint)*(byte *)(param_1 + 400) * 3;
        iVar15 = *(int *)(param_1 + 0x168) + iVar14;
        *(ushort *)(param_1 + 0x192) = (ushort)*(byte *)(*(int *)(param_1 + 0x168) + iVar14);
        *(ushort *)(param_1 + 0x194) = (ushort)*(byte *)(iVar15 + 1);
        *(ushort *)(param_1 + 0x196) = (ushort)*(byte *)(iVar15 + 2);
        if (((int)(uVar24 << 0xc) < 0) && ((uVar24 & 0x2000000) == 0)) {
          if (uVar11 - 1 < 3) {
            uVar20 = 0;
LAB_0c2c32ee:
            uVar16 = uVar20 + 1;
            *(byte *)((int)puVar26 + uVar20) = ~*(byte *)((int)puVar26 + uVar20);
            if (uVar16 < uVar11) {
              uVar20 = uVar20 + 2;
              *(byte *)((int)puVar26 + uVar16) = ~*(byte *)((int)puVar26 + uVar16);
              if (uVar20 < uVar11) {
                *(byte *)((int)puVar26 + uVar20) = ~*(byte *)((int)puVar26 + uVar20);
              }
            }
          }
          else {
            uVar16 = (uint)(*(ushort *)(param_1 + 0x174) >> 2);
            uVar20 = uVar16 * 4;
            puVar19 = puVar26;
            do {
              puVar18 = puVar19 + 1;
              *puVar19 = ~*puVar19;
              puVar19 = puVar18;
            } while (puVar18 != puVar26 + uVar16);
            if (uVar11 != uVar20) goto LAB_0c2c32ee;
          }
          uVar24 = *(uint *)(param_1 + 0xa8);
        }
      }
      goto LAB_0c2c2fde;
    }
    *(uint *)(param_1 + 0xa4) = *(uint *)(param_1 + 0xa4) & 0xffffdfff;
LAB_0c2c3420:
    uVar24 = uVar20 & 0xff7ffe7f;
    *(uint *)(param_1 + 0xa8) = uVar24;
LAB_0c2c2fea:
    if ((((uVar24 & 0x4000400) != 0) && ((uVar24 & 0x180) == 0x80)) &&
       (*(char *)(param_1 + 0x17c) == '\x10')) {
      *(short *)(param_1 + 0x192) = *(short *)(param_1 + 0x192) * 0x101;
      *(short *)(param_1 + 0x194) = *(short *)(param_1 + 0x194) * 0x101;
      *(short *)(param_1 + 0x196) = *(short *)(param_1 + 0x196) * 0x101;
      *(short *)(param_1 + 0x198) = *(short *)(param_1 + 0x198) * 0x101;
    }
  }
  else {
    if ((int)(uVar16 << 0x1d) < 0) {
LAB_0c2c2fd2:
      if (((uVar24 & 0x1100) == 0x1100) && (-1 < (int)(uVar16 << 0x1e))) {
        cVar1 = *(char *)(param_1 + 0x17c);
        uVar20 = (uint)*(ushort *)(param_1 + 0x198);
        sVar13 = *(short *)(param_1 + 0x1e8);
        if (cVar1 == '\x02') {
          sVar13 = sVar13 * 0x55;
          uVar20 = uVar20 * 0x55 & 0xffff;
        }
        else if (cVar1 == '\x04') {
          sVar13 = sVar13 * 0x11;
          uVar20 = uVar20 * 0x11 & 0xffff;
        }
        else if (cVar1 == '\x01') {
          sVar13 = sVar13 * 0xff;
          uVar20 = uVar20 * 0xff & 0xffff;
        }
        *(short *)(param_1 + 0x196) = (short)uVar20;
        *(uint *)(param_1 + 0x192) = uVar20 | uVar20 << 0x10;
        if ((uVar24 & 0x2000000) == 0) {
          *(short *)(param_1 + 0x1e6) = sVar13;
          *(uint *)(param_1 + 0x1e2) = CONCAT22(sVar13,sVar13);
        }
      }
LAB_0c2c2fde:
      if (((uVar24 & 0x380) == 0x280) && (*(char *)(param_1 + 0x17c) != '\x10')) {
        *(short *)(param_1 + 0x192) =
             (short)((uint)*(ushort *)(param_1 + 0x192) * 0xff + 0x807f >> 0x10);
        *(short *)(param_1 + 0x194) =
             (short)((uint)*(ushort *)(param_1 + 0x194) * 0xff + 0x807f >> 0x10);
        *(short *)(param_1 + 0x196) =
             (short)((uint)*(ushort *)(param_1 + 0x196) * 0xff + 0x807f >> 0x10);
        *(short *)(param_1 + 0x198) =
             (short)((uint)*(ushort *)(param_1 + 0x198) * 0xff + 0x807f >> 0x10);
      }
      goto LAB_0c2c2fea;
    }
    uVar24 = uVar20 & 0xff7fffff;
    *(uint *)(param_1 + 0xa4) = *(uint *)(param_1 + 0xa4) & 0xffffdfff;
    *(uint *)(param_1 + 0xa8) = uVar24;
    if (uVar11 != 0) goto LAB_0c2c2fd2;
    uVar24 = uVar20 & 0xff7ffe7f;
    *(uint *)(param_1 + 0xa8) = uVar24;
  }
  *(undefined4 *)(param_1 + 0x19e) = *(undefined4 *)(param_1 + 0x194);
  *(undefined4 *)(param_1 + 0x19a) = *(undefined4 *)(param_1 + 400);
  *(undefined2 *)(param_1 + 0x1a2) = *(undefined2 *)(param_1 + 0x198);
  if ((int)(uVar24 << 0x12) < 0) {
LAB_0c2c310c:
    FUN_0c2bd7d8(param_1,*(undefined1 *)(param_1 + 0x17c));
    uVar24 = *(uint *)(param_1 + 0xa8);
    if ((int)(uVar24 << 0x18) < 0) {
      if ((uVar24 & 0x600000) != 0) {
        FUN_0c2be274(param_1,0x2cb4fb28);
      }
      cVar1 = *(char *)(param_1 + 0x188);
      if (*(char *)(param_1 + 0x17b) == '\x03') {
        pbVar17 = *(byte **)(param_1 + 0x168);
        uVar20 = (uint)*(ushort *)(param_1 + 0x16c);
        if (cVar1 == '\x02') {
          iVar14 = *(int *)(param_1 + 0x1b8);
          iVar15 = *(int *)(param_1 + 0x1c4);
          bVar3 = *(byte *)(iVar14 + (uint)*(ushort *)(param_1 + 0x192));
          uVar7 = (ushort)*(byte *)(iVar15 + (uint)*(ushort *)(param_1 + 0x192));
          bVar4 = *(byte *)(iVar14 + (uint)*(ushort *)(param_1 + 0x194));
          uVar8 = (ushort)*(byte *)(iVar15 + (uint)*(ushort *)(param_1 + 0x194));
          bVar5 = *(byte *)(iVar14 + (uint)*(ushort *)(param_1 + 0x196));
          uVar9 = (ushort)*(byte *)(iVar15 + (uint)*(ushort *)(param_1 + 0x196));
        }
        else {
          if (cVar1 == '\x01') {
            uVar10 = *(undefined4 *)(param_1 + 0x1b4);
            uVar25 = 100000;
          }
          else if (cVar1 == '\x03') {
            uVar10 = FUN_0c2bca90(*(undefined4 *)(param_1 + 0x18c));
            uVar25 = FUN_0c2bd408(*(undefined4 *)(param_1 + 0x18c),*(undefined4 *)(param_1 + 0x1b4))
            ;
          }
          else {
            uVar25 = 100000;
            uVar10 = 100000;
          }
          iVar14 = FUN_0c2bd3e8(uVar25);
          if (iVar14 == 0) {
            bVar3 = *(byte *)(param_1 + 0x192);
            bVar4 = *(byte *)(param_1 + 0x194);
            bVar5 = *(byte *)(param_1 + 0x196);
          }
          else {
            bVar3 = FUN_0c2bd4a0(*(undefined2 *)(param_1 + 0x192),uVar25);
            bVar4 = FUN_0c2bd4a0(*(undefined2 *)(param_1 + 0x194),uVar25);
            bVar5 = FUN_0c2bd4a0(*(undefined2 *)(param_1 + 0x196),uVar25);
          }
          iVar14 = FUN_0c2bd3e8(uVar10);
          if (iVar14 == 0) {
            uVar7 = (ushort)*(byte *)(param_1 + 0x192);
            uVar8 = (ushort)*(byte *)(param_1 + 0x194);
            uVar9 = (ushort)*(byte *)(param_1 + 0x196);
          }
          else {
            uVar7 = FUN_0c2bd4a0(*(undefined2 *)(param_1 + 0x192),uVar10);
            uVar8 = FUN_0c2bd4a0(*(undefined2 *)(param_1 + 0x194),uVar10);
            uVar9 = FUN_0c2bd4a0(*(undefined2 *)(param_1 + 0x196),uVar10);
          }
        }
        if (uVar20 != 0) {
          uVar16 = 0;
          do {
            while (((int)(uint)*(ushort *)(param_1 + 0x174) <= (int)uVar16 ||
                   (bVar12 = *(byte *)(*(int *)(param_1 + 0x1dc) + uVar16), bVar12 == 0xff))) {
              uVar16 = uVar16 + 1;
              *pbVar17 = *(byte *)(*(int *)(param_1 + 0x1b8) + (uint)*pbVar17);
              pbVar17[1] = *(byte *)(*(int *)(param_1 + 0x1b8) + (uint)pbVar17[1]);
              pbVar17[2] = *(byte *)(*(int *)(param_1 + 0x1b8) + (uint)pbVar17[2]);
              pbVar17 = pbVar17 + 3;
              if (uVar20 == uVar16) goto LAB_0c2c35da;
            }
            if (bVar12 == 0) {
              *pbVar17 = bVar3;
              pbVar17[1] = bVar4;
              bVar12 = bVar5;
            }
            else {
              uVar24 = (int)(short)(0xff - (ushort)bVar12) * (int)(short)uVar7 +
                       (int)(short)(ushort)*(byte *)(*(int *)(param_1 + 0x1c4) + (uint)*pbVar17) *
                       (int)(short)(ushort)bVar12 + 0x80;
              *pbVar17 = *(byte *)(*(int *)(param_1 + 0x1c0) +
                                  (((uVar24 * 0x10000 >> 0x18) + (uVar24 & 0xffff)) * 0x10000 >>
                                  0x18));
              bVar12 = *(byte *)(*(int *)(param_1 + 0x1dc) + uVar16);
              uVar24 = (int)(short)(0xff - (ushort)bVar12) * (int)(short)uVar8 +
                       (int)(short)(ushort)*(byte *)(*(int *)(param_1 + 0x1c4) + (uint)pbVar17[1]) *
                       (int)(short)(ushort)bVar12 + 0x80;
              pbVar17[1] = *(byte *)(*(int *)(param_1 + 0x1c0) +
                                    (((uVar24 * 0x10000 >> 0x18) + (uVar24 & 0xffff)) * 0x10000 >>
                                    0x18));
              bVar12 = *(byte *)(*(int *)(param_1 + 0x1dc) + uVar16);
              uVar24 = (int)(short)(0xff - (ushort)bVar12) * (int)(short)uVar9 +
                       (int)(short)(ushort)*(byte *)(*(int *)(param_1 + 0x1c4) + (uint)pbVar17[2]) *
                       (int)(short)(ushort)bVar12 + 0x80;
              bVar12 = *(byte *)(*(int *)(param_1 + 0x1c0) +
                                (((uVar24 * 0x10000 >> 0x18) + (uVar24 & 0xffff)) * 0x10000 >> 0x18)
                                );
            }
            uVar16 = uVar16 + 1;
            pbVar17[2] = bVar12;
            pbVar17 = pbVar17 + 3;
          } while (uVar20 != uVar16);
        }
LAB_0c2c35da:
        uVar24 = *(uint *)(param_1 + 0xa8) & 0xffffdf7f;
        *(uint *)(param_1 + 0xa8) = uVar24;
      }
      else {
        if (cVar1 == '\x02') {
          uVar10 = FUN_0c2bca90(*(undefined4 *)(param_1 + 0x2f4));
          uVar25 = FUN_0c2bd408(*(undefined4 *)(param_1 + 0x2f4),*(undefined4 *)(param_1 + 0x1b4));
        }
        else if (cVar1 == '\x03') {
          uVar10 = FUN_0c2bca90(*(undefined4 *)(param_1 + 0x18c));
          uVar25 = FUN_0c2bd408(*(undefined4 *)(param_1 + 0x18c),*(undefined4 *)(param_1 + 0x1b4));
        }
        else {
          if (cVar1 != '\x01') {
            FUN_0c2be4d4(param_1,0x2cb4fb60);
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          uVar10 = *(undefined4 *)(param_1 + 0x1b4);
          uVar25 = 100000;
        }
        iVar14 = FUN_0c2bd3e8(uVar10);
        iVar15 = FUN_0c2bd3e8(uVar25);
        if (iVar14 == 0) {
          if (iVar15 == 0) {
            if ((((uint)*(ushort *)(param_1 + 0x192) != (uint)*(ushort *)(param_1 + 0x194)) ||
                ((uint)*(ushort *)(param_1 + 0x196) != (uint)*(ushort *)(param_1 + 0x192))) ||
               (uVar20 = (uint)*(ushort *)(param_1 + 0x198), uVar20 != *(ushort *)(param_1 + 0x196))
               ) goto LAB_0c2c3178;
LAB_0c2c372a:
            uVar20 = uVar20 | uVar20 << 0x10;
          }
          else {
            uVar20 = FUN_0c2bd5e0(param_1,*(undefined2 *)(param_1 + 0x198),uVar25);
            uVar16 = (uint)*(ushort *)(param_1 + 0x192);
            *(short *)(param_1 + 0x198) = (short)uVar20;
            if (((uVar16 != *(ushort *)(param_1 + 0x194)) ||
                (*(ushort *)(param_1 + 0x196) != uVar16)) ||
               (uVar20 != *(ushort *)(param_1 + 0x196))) goto LAB_0c2c366a;
LAB_0c2c36e8:
            uVar20 = uVar20 & 0xffff | uVar20 << 0x10;
          }
          uVar6 = *(undefined2 *)(param_1 + 0x1a2);
          *(uint *)(param_1 + 0x192) = uVar20;
          *(undefined2 *)(param_1 + 0x1a0) = uVar6;
          *(uint *)(param_1 + 0x19c) = CONCAT22(uVar6,uVar6);
        }
        else {
          uVar6 = FUN_0c2bd5e0(param_1,*(undefined2 *)(param_1 + 0x198),uVar10);
          *(undefined2 *)(param_1 + 0x1a2) = uVar6;
          if (iVar15 == 0) {
            uVar16 = (uint)*(ushort *)(param_1 + 0x192);
            if (((uVar16 == *(ushort *)(param_1 + 0x194)) &&
                (*(ushort *)(param_1 + 0x196) == uVar16)) &&
               (uVar20 = (uint)*(ushort *)(param_1 + 0x198), uVar20 == *(ushort *)(param_1 + 0x196))
               ) goto LAB_0c2c372a;
          }
          else {
            uVar20 = FUN_0c2bd5e0(param_1,*(undefined2 *)(param_1 + 0x198),uVar25);
            uVar16 = (uint)*(ushort *)(param_1 + 0x192);
            *(short *)(param_1 + 0x198) = (short)uVar20;
            if (((uVar16 == *(ushort *)(param_1 + 0x194)) &&
                (*(ushort *)(param_1 + 0x196) == uVar16)) &&
               (uVar20 == *(ushort *)(param_1 + 0x196))) goto LAB_0c2c36e8;
          }
          uVar6 = FUN_0c2bd5e0(param_1,uVar16,uVar10);
          *(undefined2 *)(param_1 + 0x19c) = uVar6;
          uVar6 = FUN_0c2bd5e0(param_1,*(undefined2 *)(param_1 + 0x194),uVar10);
          *(undefined2 *)(param_1 + 0x19e) = uVar6;
          uVar6 = FUN_0c2bd5e0(param_1,*(undefined2 *)(param_1 + 0x196),uVar10);
          *(undefined2 *)(param_1 + 0x1a0) = uVar6;
          if (iVar15 != 0) {
            uVar16 = (uint)*(ushort *)(param_1 + 0x192);
LAB_0c2c366a:
            uVar6 = FUN_0c2bd5e0(param_1,uVar16,uVar25);
            *(undefined2 *)(param_1 + 0x192) = uVar6;
            uVar6 = FUN_0c2bd5e0(param_1,*(undefined2 *)(param_1 + 0x194),uVar25);
            *(undefined2 *)(param_1 + 0x194) = uVar6;
            uVar6 = FUN_0c2bd5e0(param_1,*(undefined2 *)(param_1 + 0x196),uVar25);
            *(undefined2 *)(param_1 + 0x196) = uVar6;
          }
        }
LAB_0c2c3178:
        uVar24 = *(uint *)(param_1 + 0xa8);
        *(undefined1 *)(param_1 + 0x188) = 1;
      }
      goto LAB_0c2c3182;
    }
    if (*(char *)(param_1 + 0x17b) != '\x03') {
      return;
    }
    if ((-1 < (int)(uVar24 << 0x13)) || ((uVar24 & 0x600000) == 0)) {
      uVar9 = *(ushort *)(param_1 + 0x16c);
      pbVar17 = *(byte **)(param_1 + 0x168);
      if (uVar9 != 0) {
        pbVar21 = pbVar17;
        do {
          pbVar22 = pbVar21 + 3;
          *pbVar21 = *(byte *)(*(int *)(param_1 + 0x1b8) + (uint)*pbVar21);
          pbVar21[1] = *(byte *)(*(int *)(param_1 + 0x1b8) + (uint)pbVar21[1]);
          pbVar21[2] = *(byte *)(*(int *)(param_1 + 0x1b8) + (uint)pbVar21[2]);
          pbVar21 = pbVar22;
        } while (pbVar22 != pbVar17 + (uint)uVar9 * 3);
        uVar24 = *(uint *)(param_1 + 0xa8);
      }
      uVar24 = uVar24 & 0xffffdfff;
      *(uint *)(param_1 + 0xa8) = uVar24;
      goto LAB_0c2c3182;
    }
    if ((uVar24 & 0x1008) != 8) {
      return;
    }
  }
  else {
    if ((uVar24 & 0x600000) != 0) {
      iVar14 = FUN_0c2bd3e8(*(undefined4 *)(param_1 + 0x2f4));
      if ((iVar14 != 0) || (iVar14 = FUN_0c2bd3e8(*(undefined4 *)(param_1 + 0x1b4)), iVar14 != 0))
      goto LAB_0c2c310c;
      uVar24 = *(uint *)(param_1 + 0xa8);
    }
    if ((int)(uVar24 << 0x18) < 0) {
      iVar14 = FUN_0c2bd3e8(*(undefined4 *)(param_1 + 0x2f4));
      if (((iVar14 != 0) || (iVar14 = FUN_0c2bd3e8(*(undefined4 *)(param_1 + 0x1b4)), iVar14 != 0))
         || ((*(char *)(param_1 + 0x188) == '\x03' &&
             (iVar14 = FUN_0c2bd3e8(*(undefined4 *)(param_1 + 0x18c)), iVar14 != 0))))
      goto LAB_0c2c310c;
      uVar24 = *(uint *)(param_1 + 0xa8);
      if ((int)(uVar24 << 8) < 0) goto LAB_0c2c3024;
    }
    else {
      if (-1 < (int)(uVar24 << 8)) goto LAB_0c2c3182;
LAB_0c2c3024:
      iVar14 = FUN_0c2bd3e8(*(undefined4 *)(param_1 + 0x1b4));
      if (iVar14 != 0) goto LAB_0c2c310c;
      uVar24 = *(uint *)(param_1 + 0xa8);
    }
    if ((int)(uVar24 << 0x18) < 0) {
      if (*(char *)(param_1 + 0x17b) != '\x03') {
        return;
      }
      uVar9 = *(ushort *)(param_1 + 0x174);
      pbVar17 = *(byte **)(param_1 + 0x168);
      bVar4 = *(byte *)(param_1 + 0x192);
      bVar3 = *(byte *)(param_1 + 0x194);
      bVar5 = *(byte *)(param_1 + 0x196);
      if (uVar9 != 0) {
        uVar20 = 0;
        do {
          bVar12 = *(byte *)(*(int *)(param_1 + 0x1dc) + uVar20);
          uVar16 = (uint)bVar12;
          if (uVar16 == 0) {
            *pbVar17 = bVar4;
            pbVar17[1] = bVar3;
            pbVar17[2] = bVar5;
          }
          else if (uVar16 != 0xff) {
            uVar16 = (0xff - uVar16) * (uint)bVar4 +
                     (int)(short)(ushort)*pbVar17 * (int)(short)(ushort)bVar12 + 0x80;
            *pbVar17 = (byte)((uVar16 * 0x10000 >> 0x18) + (uVar16 & 0xffff) >> 8);
            bVar12 = *(byte *)(*(int *)(param_1 + 0x1dc) + uVar20);
            uVar16 = (0xff - (uint)bVar12) * (uint)bVar3 +
                     (int)(short)(ushort)pbVar17[1] * (int)(short)(ushort)bVar12 + 0x80;
            pbVar17[1] = (byte)((uVar16 * 0x10000 >> 0x18) + (uVar16 & 0xffff) >> 8);
            bVar12 = *(byte *)(*(int *)(param_1 + 0x1dc) + uVar20);
            uVar16 = (0xff - (uint)bVar12) * (uint)bVar5 +
                     (int)(short)(ushort)pbVar17[2] * (int)(short)(ushort)bVar12 + 0x80;
            pbVar17[2] = (byte)((uVar16 * 0x10000 >> 0x18) + (uVar16 & 0xffff) >> 8);
          }
          uVar20 = uVar20 + 1;
          pbVar17 = pbVar17 + 3;
        } while (uVar9 != uVar20);
        uVar24 = *(uint *)(param_1 + 0xa8);
      }
      uVar24 = uVar24 & 0xffffff7f;
      *(uint *)(param_1 + 0xa8) = uVar24;
    }
LAB_0c2c3182:
    if ((uVar24 & 0x1008) != 8) {
      return;
    }
    if (*(char *)(param_1 + 0x17b) != '\x03') {
      return;
    }
  }
  bVar4 = *(byte *)(param_1 + 0x1d0);
  uVar20 = (uint)*(ushort *)(param_1 + 0x16c);
  *(uint *)(param_1 + 0xa8) = uVar24 & 0xfffffff7;
  if (7 - bVar4 < 7) {
    if (uVar20 == 0) {
      return;
    }
    iVar15 = 0;
    iVar14 = uVar20 << 1;
    do {
      *(char *)(*(int *)(param_1 + 0x168) + iVar15) =
           (char)((int)(uint)*(byte *)(*(int *)(param_1 + 0x168) + iVar15) >> (8 - bVar4 & 0xff));
      iVar15 = iVar15 + 3;
    } while (iVar15 != uVar20 * 3);
    uVar16 = (uint)*(byte *)(param_1 + 0x1d1);
    if (7 - uVar16 < 7) goto LAB_0c2c33ce;
  }
  else {
    uVar16 = (uint)*(byte *)(param_1 + 0x1d1);
    if (6 < 7 - uVar16) {
      uVar16 = (uint)*(byte *)(param_1 + 0x1d2);
      if (6 < 7 - uVar16) {
        return;
      }
      if (uVar20 == 0) {
        return;
      }
      iVar14 = uVar20 << 1;
      goto LAB_0c2c33f8;
    }
    if (uVar20 == 0) {
      return;
    }
LAB_0c2c33ce:
    iVar14 = uVar20 * 2;
    iVar15 = 0;
    do {
      iVar23 = *(int *)(param_1 + 0x168) + iVar15;
      iVar15 = iVar15 + 3;
      *(char *)(iVar23 + 1) = (char)((int)(uint)*(byte *)(iVar23 + 1) >> (8 - uVar16 & 0xff));
    } while (iVar15 + uVar20 * -3 != 0);
  }
  uVar16 = (uint)*(byte *)(param_1 + 0x1d2);
  if (6 < 7 - uVar16) {
    return;
  }
LAB_0c2c33f8:
  iVar15 = 0;
  do {
    iVar23 = *(int *)(param_1 + 0x168) + iVar15;
    iVar15 = iVar15 + 3;
    *(char *)(iVar23 + 2) = (char)((int)(uint)*(byte *)(iVar23 + 2) >> (8 - uVar16 & 0xff));
  } while (iVar15 != uVar20 + iVar14);
  return;
}


