// FUN_0c14e704 @ 0xc14e704  (thumb)

void FUN_0c14e704(undefined4 *param_1)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined1 uVar6;
  byte bVar7;
  uint3 uVar8;
  undefined3 uVar9;
  undefined2 uVar10;
  ushort uVar11;
  uint *puVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined1 *puVar15;
  uint uVar16;
  ushort *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  uint *puVar21;
  undefined4 *puVar22;
  uint uVar23;
  uint3 *puVar24;
  undefined4 uVar25;
  uint uVar26;
  uint uVar27;
  char cVar28;
  uint *puVar29;
  undefined1 *puVar30;
  undefined2 *puVar31;
  uint uVar32;
  uint uVar33;
  undefined2 *puVar34;
  int unaff_r4;
  uint uVar35;
  undefined4 *puVar36;
  uint *unaff_r5;
  undefined4 uVar37;
  ushort *puVar38;
  byte *pbVar39;
  undefined1 *puVar40;
  undefined1 *puVar41;
  uint *unaff_r6;
  int iVar42;
  int iVar43;
  undefined1 *unaff_r7;
  undefined4 uVar44;
  uint *puVar45;
  uint *puVar46;
  uint unaff_r8;
  undefined4 uVar47;
  uint unaff_r9;
  int iVar48;
  undefined4 uVar49;
  int iVar50;
  uint unaff_r10;
  int iVar51;
  ushort *puVar52;
  undefined4 uVar53;
  int iVar54;
  uint *unaff_r11;
  undefined4 uVar55;
  undefined1 *puVar56;
  undefined1 *puVar57;
  int iVar58;
  uint uVar59;
  uint uVar60;
  uint uVar61;
  uint *puVar62;
  undefined4 in_lr;
  uint uVar63;
  undefined4 uVar64;
  byte *pbVar65;
  int *piVar66;
  
code_r0x0c14e704:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(uint **)((int)register0x00000054 + -8) = unaff_r11;
  *(uint *)((int)register0x00000054 + -0xc) = unaff_r10;
  *(uint *)((int)register0x00000054 + -0x10) = unaff_r9;
  *(uint *)((int)register0x00000054 + -0x14) = unaff_r8;
  *(undefined1 **)((int)register0x00000054 + -0x18) = unaff_r7;
  *(uint **)((int)register0x00000054 + -0x1c) = unaff_r6;
  *(uint **)((int)register0x00000054 + -0x20) = unaff_r5;
  piVar66 = (int *)((int)register0x00000054 + -0x24);
  *piVar66 = unaff_r4;
  switch(*(undefined1 *)(param_1 + 8)) {
  case 0xf:
    puVar22 = (undefined4 *)0x3;
    iVar51 = *piVar66;
    uVar25 = *(undefined4 *)((int)register0x00000054 + -0x20);
    uVar37 = *(undefined4 *)((int)register0x00000054 + -0x1c);
    uVar44 = *(undefined4 *)((int)register0x00000054 + -0x18);
    uVar47 = *(undefined4 *)((int)register0x00000054 + -0x14);
    uVar49 = *(undefined4 *)((int)register0x00000054 + -0x10);
    uVar53 = *(undefined4 *)((int)register0x00000054 + -0xc);
    uVar55 = *(undefined4 *)((int)register0x00000054 + -8);
    uVar64 = *(undefined4 *)((int)register0x00000054 + -4);
    break;
  case 0x10:
    goto code_r0x0c14e9b8;
  case 0x11:
    puVar22 = (undefined4 *)0x4;
    iVar51 = *piVar66;
    uVar25 = *(undefined4 *)((int)register0x00000054 + -0x20);
    uVar37 = *(undefined4 *)((int)register0x00000054 + -0x1c);
    uVar44 = *(undefined4 *)((int)register0x00000054 + -0x18);
    uVar47 = *(undefined4 *)((int)register0x00000054 + -0x14);
    uVar49 = *(undefined4 *)((int)register0x00000054 + -0x10);
    uVar53 = *(undefined4 *)((int)register0x00000054 + -0xc);
    uVar55 = *(undefined4 *)((int)register0x00000054 + -8);
    uVar64 = *(undefined4 *)((int)register0x00000054 + -4);
    break;
  case 0x12:
    uVar37 = param_1[3];
    uVar25 = *param_1;
    iVar42 = param_1[2];
    bVar4 = *(byte *)((int)param_1 + 0x21);
    uVar35 = (uint)bVar4;
    *(undefined4 *)((int)register0x00000054 + -0x98) = param_1[1];
    *(undefined4 *)((int)register0x00000054 + -0xb0) = uVar37;
    uVar37 = param_1[7];
    puVar38 = (ushort *)param_1[6];
    *(undefined4 *)((int)register0x00000054 + -0x94) = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0xb8) = uVar37;
    *(int *)((int)register0x00000054 + -0xac) = iVar42;
    iVar51 = param_1[4];
    uVar25 = param_1[5];
    *(uint *)((int)register0x00000054 + -0xa0) = uVar35;
    *(undefined4 *)((int)register0x00000054 + -0xb4) = uVar25;
    *(ushort **)((int)register0x00000054 + -0x9c) = puVar38;
    FUN_0c17a1f8((undefined1 *)((int)register0x00000054 + -0x48),0,4);
    FUN_0c17a1f8((undefined1 *)((int)register0x00000054 + -0x44),0,4);
    FUN_0c17a1f8((undefined1 *)((int)register0x00000054 + -0x40),0,4);
    cVar28 = *(char *)((int)param_1 + 0x22);
    *(undefined2 *)((int)register0x00000054 + -0x3c) = 0xffff;
    if (cVar28 == '\0') {
      if (iVar51 == 0) {
        if (*(int *)((int)register0x00000054 + -0xac) < 1) {
          return;
        }
        uVar35 = *(uint *)((int)register0x00000054 + -0xa0);
        if (0xfc < uVar35) {
          iVar58 = *(int *)((int)register0x00000054 + -0xb8);
          puVar21 = *(uint **)((int)register0x00000054 + -0x94);
          iVar42 = *(int *)((int)register0x00000054 + -0x98);
          puVar38 = (ushort *)(*(int *)((int)register0x00000054 + -0x9c) + iVar42 * 2);
          iVar51 = 0;
          do {
            if (0 < *(int *)((int)register0x00000054 + -0x98)) {
              puVar52 = puVar38 + -iVar42;
              puVar62 = puVar21;
              do {
                puVar17 = puVar52 + 1;
                uVar1 = *puVar52;
                *puVar62 = (int)((uVar1 & 0x1f) * 0x83a) >> 8 & 0xffU |
                           ((int)((((uint)uVar1 << 0x15) >> 0x1a) * 0x40d) >> 8 & 0xffU) << 8 |
                           ((int)((uint)(uVar1 >> 0xb) * 0x83a) >> 8 & 0xffU) << 0x10 |
                           uVar35 << 0x18;
                puVar52 = puVar17;
                puVar62 = puVar62 + 1;
              } while (puVar17 != puVar38);
            }
            iVar51 = iVar51 + 1;
            puVar21 = (uint *)((int)puVar21 + *(int *)((int)register0x00000054 + -0xb0));
            puVar38 = (ushort *)((int)puVar38 + iVar58);
          } while (*(int *)((int)register0x00000054 + -0xac) != iVar51);
          return;
        }
        if (uVar35 < 3) {
          puVar21 = *(uint **)((int)register0x00000054 + -0x94);
          puVar38 = *(ushort **)((int)register0x00000054 + -0x9c);
          puVar62 = puVar21 + *(int *)((int)register0x00000054 + -0x98);
          iVar51 = 0;
          do {
            if (0 < *(int *)((int)register0x00000054 + -0x98)) {
              puVar52 = puVar38;
              puVar45 = puVar21;
              do {
                while( true ) {
                  bVar4 = *(byte *)((int)puVar52 + 1);
                  uVar1 = *puVar52;
                  uVar11 = *puVar52;
                  *(uint *)((int)register0x00000054 + -0x88) = *puVar45;
                  puVar52 = puVar52 + 1;
                  if (*(byte *)((int)register0x00000054 + -0x85) < 3) break;
                  puVar46 = puVar45 + 1;
                  *puVar45 = *(uint *)((int)register0x00000054 + -0x88);
                  puVar45 = puVar46;
                  if (puVar46 == puVar62) goto code_r0x0c150148;
                }
                puVar46 = puVar45 + 1;
                *puVar45 = ((byte)uVar11 & 0x1f) * 0x83a0000 >> 0x18 |
                           ((((uint)uVar1 << 0x15) >> 0x1a) * 0x40d0000 >> 0x18) << 8 |
                           ((uint)(bVar4 >> 3) * 0x83a0000 >> 0x18) << 0x10 |
                           *(int *)((int)register0x00000054 + -0xa0) << 0x18;
                puVar45 = puVar46;
              } while (puVar62 != puVar46);
            }
code_r0x0c150148:
            puVar21 = (uint *)((int)puVar21 + *(int *)((int)register0x00000054 + -0xb0));
            puVar62 = (uint *)((int)puVar62 + *(int *)((int)register0x00000054 + -0xb0));
            iVar51 = iVar51 + 1;
            puVar38 = (ushort *)((int)puVar38 + *(int *)((int)register0x00000054 + -0xb8));
            if (*(int *)((int)register0x00000054 + -0xac) == iVar51) {
              return;
            }
          } while( true );
        }
        *(uint *)((int)register0x00000054 + -0xb4) = uVar35 * 0xff;
        puVar38 = *(ushort **)((int)register0x00000054 + -0x9c);
        *(uint *)((int)register0x00000054 + -0xa8) = 0xff - uVar35;
        iVar51 = 0;
        do {
          if (0 < *(int *)((int)register0x00000054 + -0x98)) {
            iVar42 = 0;
            *(int *)((int)register0x00000054 + -0xc0) = iVar51;
            *(ushort **)((int)register0x00000054 + -0xbc) = puVar38;
            *(undefined1 **)((int)register0x00000054 + -0xa4) =
                 (undefined1 *)((int)register0x00000054 + -0x88);
            *(undefined4 *)((int)register0x00000054 + -0x9c) =
                 *(undefined4 *)((int)register0x00000054 + -0x94);
            do {
              uVar23 = ((uint)*puVar38 << 0x15) >> 0x1a;
              uVar60 = (byte)*puVar38 & 0x1f;
              uVar33 = (uint)(*(byte *)((int)puVar38 + 1) >> 3);
              uVar26 = uVar60 * 0x83a0000 >> 0x18;
              **(undefined4 **)((int)register0x00000054 + -0xa4) =
                   *(undefined4 *)(*(int *)((int)register0x00000054 + -0x94) + iVar42 * 4);
              uVar59 = uVar23 * 0x40d0000 >> 0x18;
              uVar32 = uVar33 * 0x83a0000 >> 0x18;
              *(int *)((int)register0x00000054 + -0xa0) = (int)(uVar60 * 0x83a) >> 8;
              uVar60 = (uint)*(byte *)((int)register0x00000054 + -0x85);
              uVar27 = uVar26 | uVar59 << 8 | uVar32 << 0x10 | uVar35 << 0x18;
              iVar51 = (int)(uVar23 * 0x40d) >> 8;
              *(uint *)((int)register0x00000054 + -0x8c) = uVar27;
              iVar58 = (int)(uVar33 * 0x83a) >> 8;
              uVar33 = uVar35;
              if (2 < uVar60) {
                if (uVar60 == 0xff) {
                  iVar48 = *(int *)((int)register0x00000054 + -0xa8);
                  uVar32 = (iVar48 * (uint)*(byte *)((int)register0x00000054 + -0x86) +
                           uVar35 * iVar58) * 0x10000 >> 0x18;
                  uVar59 = (iVar48 * (uint)*(byte *)((int)register0x00000054 + -0x87) +
                           uVar35 * iVar51) * 0x10000 >> 0x18;
                  uVar26 = (iVar48 * (uint)*(byte *)((int)register0x00000054 + -0x88) +
                           uVar35 * *(int *)((int)register0x00000054 + -0xa0)) * 0x10000 >> 0x18;
                  uVar33 = 0xff;
                }
                else {
                  if ((*(byte *)((int)register0x00000054 + -0x41) != uVar60) ||
                     (*(byte *)((int)register0x00000054 + -0x45) != uVar35)) {
                    uVar33 = ~((int)(*(int *)((int)register0x00000054 + -0xa8) * (0xff - uVar60)) >>
                              8);
                    *(char *)((int)register0x00000054 + -0x3c) = (char)uVar33;
                    if (*(char *)((int)register0x00000054 + -0x3b) == '\0') goto code_r0x0c15017e;
                    *(char *)((int)register0x00000054 + -0x3b) =
                         (char)(*(uint *)((int)register0x00000054 + -0xb4) / (uVar33 & 0xff));
                  }
                  if ((*(int *)((int)register0x00000054 + -0x44) ==
                       *(int *)((int)register0x00000054 + -0x88)) &&
                     (uVar27 == *(uint *)((int)register0x00000054 + -0x48))) {
                    uVar26 = (uint)*(byte *)((int)register0x00000054 + -0x40);
                    uVar59 = (uint)*(byte *)((int)register0x00000054 + -0x3f);
                    uVar32 = (uint)*(byte *)((int)register0x00000054 + -0x3e);
                    uVar33 = (uint)*(byte *)((int)register0x00000054 + -0x3d);
                  }
                  else {
                    *(undefined4 *)((int)register0x00000054 + -0x48) =
                         *(undefined4 *)((int)register0x00000054 + -0x8c);
                    *(undefined4 *)((int)register0x00000054 + -0x44) =
                         *(undefined4 *)((int)register0x00000054 + -0x88);
                    uVar33 = (uint)*(byte *)((int)register0x00000054 + -0x3b);
                    if ((uVar33 < 0xfd) &&
                       (uVar32 = (uint)*(byte *)((int)register0x00000054 + -0x86),
                       uVar59 = (uint)*(byte *)((int)register0x00000054 + -0x87),
                       uVar26 = (uint)*(byte *)((int)register0x00000054 + -0x88), 2 < uVar33)) {
                      iVar48 = 0xff - uVar33;
                      uVar32 = (iVar48 * (uint)*(byte *)((int)register0x00000054 + -0x86) +
                               uVar33 * iVar58) * 0x10000 >> 0x18;
                      uVar59 = (iVar48 * (uint)*(byte *)((int)register0x00000054 + -0x87) +
                               uVar33 * iVar51) * 0x10000 >> 0x18;
                      uVar26 = (iVar48 * (uint)*(byte *)((int)register0x00000054 + -0x88) +
                               uVar33 * *(int *)((int)register0x00000054 + -0xa0)) * 0x10000 >> 0x18
                      ;
                    }
                    *(uint *)((int)register0x00000054 + -0x40) =
                         uVar26 | uVar59 << 8 | uVar32 << 0x10 |
                         (uint)*(byte *)((int)register0x00000054 + -0x3c) << 0x18;
                    uVar33 = (uint)*(byte *)((int)register0x00000054 + -0x3c);
                  }
                }
              }
              puVar21 = *(uint **)((int)register0x00000054 + -0x9c);
              *puVar21 = uVar26 | uVar59 << 8 | uVar32 << 0x10 | uVar33 << 0x18;
              iVar42 = iVar42 + 1;
              puVar38 = puVar38 + 1;
              *(uint **)((int)register0x00000054 + -0x9c) = puVar21 + 1;
            } while (*(int *)((int)register0x00000054 + -0x98) != iVar42);
            iVar51 = *(int *)((int)register0x00000054 + -0xc0);
            puVar38 = *(ushort **)((int)register0x00000054 + -0xbc);
          }
          iVar51 = iVar51 + 1;
          *(int *)((int)register0x00000054 + -0x94) =
               *(int *)((int)register0x00000054 + -0x94) + *(int *)((int)register0x00000054 + -0xb0)
          ;
          puVar38 = (ushort *)((int)puVar38 + *(int *)((int)register0x00000054 + -0xb8));
          if (*(int *)((int)register0x00000054 + -0xac) == iVar51) {
            return;
          }
        } while( true );
      }
      if (*(uint *)((int)register0x00000054 + -0xa0) < 0xfd) {
        if (*(int *)((int)register0x00000054 + -0xac) < 1) {
          return;
        }
        puVar38 = *(ushort **)((int)register0x00000054 + -0x9c);
        iVar42 = 0;
        do {
          if (0 < *(int *)((int)register0x00000054 + -0x98)) {
            pbVar65 = (byte *)(iVar51 + -1);
            *(ushort **)((int)register0x00000054 + -0xc0) = puVar38;
            *(int *)((int)register0x00000054 + -0xbc) = iVar42;
            iVar42 = 0;
            *(int *)((int)register0x00000054 + -0xc4) = iVar51;
            puVar21 = *(uint **)((int)register0x00000054 + -0x94);
            do {
              uVar26 = *(uint *)(*(int *)((int)register0x00000054 + -0x94) + iVar42 * 4);
              uVar35 = ((uint)*puVar38 << 0x15) >> 0x1a;
              pbVar65 = pbVar65 + 1;
              bVar4 = *pbVar65;
              uVar32 = (byte)*puVar38 & 0x1f;
              uVar33 = (uint)(*(byte *)((int)puVar38 + 1) >> 3);
              *(int *)((int)register0x00000054 + -0xa4) = (int)(uVar35 * 0x40d) >> 8;
              *(int *)((int)register0x00000054 + -0x9c) =
                   (int)(short)(ushort)bVar4 *
                   (int)(short)*(undefined4 *)((int)register0x00000054 + -0xa0) >> 8;
              iVar51 = (int)(uVar32 * 0x83a) >> 8;
              iVar58 = (int)(uVar33 * 0x83a) >> 8;
              *(uint *)((int)register0x00000054 + -0x7c) = uVar26;
              uVar33 = uVar33 * 0x83a0000 >> 0x18;
              uVar35 = uVar35 * 0x40d0000 >> 0x18;
              uVar59 = (uint)((int)(short)(ushort)bVar4 *
                             (int)(short)*(undefined4 *)((int)register0x00000054 + -0xa0)) >> 8;
              *(int *)((int)register0x00000054 + -0xa8) = iVar51;
              uVar32 = uVar32 * 0x83a0000 >> 0x18;
              uVar60 = uVar26 >> 0x18;
              if (0x2ffffff < uVar26) {
                iVar48 = *(int *)((int)register0x00000054 + -0x9c);
                if (iVar48 < 3) {
                  uVar32 = (uint)*(byte *)((int)register0x00000054 + -0x7c);
                  uVar35 = (uint)*(byte *)((int)register0x00000054 + -0x7b);
                  uVar33 = (uint)*(byte *)((int)register0x00000054 + -0x7a);
                  uVar59 = uVar60;
                }
                else if (uVar60 == 0xff) {
                  iVar43 = 0xff - iVar48;
                  uVar33 = (iVar43 * (uint)*(byte *)((int)register0x00000054 + -0x7a) +
                           iVar48 * iVar58) * 0x10000 >> 0x18;
                  uVar35 = (iVar43 * (uint)*(byte *)((int)register0x00000054 + -0x7b) +
                           iVar48 * *(int *)((int)register0x00000054 + -0xa4)) * 0x10000 >> 0x18;
                  uVar32 = (iVar43 * (uint)*(byte *)((int)register0x00000054 + -0x7c) +
                           iVar48 * iVar51) * 0x10000 >> 0x18;
                  uVar59 = uVar60;
                }
                else {
                  if ((*(byte *)((int)register0x00000054 + -0x41) != uVar60) ||
                     (*(byte *)((int)register0x00000054 + -0x45) != uVar59)) {
                    uVar26 = ~((int)((0xff - uVar60) *
                                    (0xff - *(int *)((int)register0x00000054 + -0x9c))) >> 8);
                    *(char *)((int)register0x00000054 + -0x3c) = (char)uVar26;
                    if (*(char *)((int)register0x00000054 + -0x3b) == '\0') goto code_r0x0c15017e;
                    *(char *)((int)register0x00000054 + -0x3b) =
                         (char)((uint)(*(int *)((int)register0x00000054 + -0x9c) * 0xff) /
                               (uVar26 & 0xff));
                  }
                  uVar59 = uVar32 | uVar35 << 8 | uVar33 << 0x10 | uVar59 << 0x18;
                  if ((*(int *)((int)register0x00000054 + -0x7c) ==
                       *(int *)((int)register0x00000054 + -0x44)) &&
                     (*(uint *)((int)register0x00000054 + -0x48) == uVar59)) {
                    uVar32 = (uint)*(byte *)((int)register0x00000054 + -0x40);
                    uVar35 = (uint)*(byte *)((int)register0x00000054 + -0x3f);
                    uVar33 = (uint)*(byte *)((int)register0x00000054 + -0x3e);
                    uVar59 = (uint)*(byte *)((int)register0x00000054 + -0x3d);
                  }
                  else {
                    *(uint *)((int)register0x00000054 + -0x48) = uVar59;
                    *(undefined4 *)((int)register0x00000054 + -0x44) =
                         *(undefined4 *)((int)register0x00000054 + -0x7c);
                    uVar59 = (uint)*(byte *)((int)register0x00000054 + -0x3b);
                    if ((uVar59 < 0xfd) &&
                       (uVar35 = (uint)*(byte *)((int)register0x00000054 + -0x7b),
                       uVar33 = (uint)*(byte *)((int)register0x00000054 + -0x7a),
                       uVar32 = (uint)*(byte *)((int)register0x00000054 + -0x7c), 2 < uVar59)) {
                      iVar51 = 0xff - uVar59;
                      uVar35 = (uVar59 * *(int *)((int)register0x00000054 + -0xa4) +
                               iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x7b)) * 0x10000
                               >> 0x18;
                      uVar33 = (uVar59 * iVar58 +
                               iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x7a)) * 0x10000
                               >> 0x18;
                      uVar32 = (uVar59 * *(int *)((int)register0x00000054 + -0xa8) +
                               iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x7c)) * 0x10000
                               >> 0x18;
                    }
                    *(uint *)((int)register0x00000054 + -0x40) =
                         uVar32 | uVar35 << 8 | uVar33 << 0x10 |
                         (uint)*(byte *)((int)register0x00000054 + -0x3c) << 0x18;
                    uVar59 = (uint)*(byte *)((int)register0x00000054 + -0x3c);
                  }
                }
              }
              iVar51 = *(int *)((int)register0x00000054 + -0x98);
              iVar42 = iVar42 + 1;
              puVar38 = puVar38 + 1;
              *puVar21 = uVar32 | uVar35 << 8 | uVar33 << 0x10 | uVar59 << 0x18;
              puVar21 = puVar21 + 1;
            } while (iVar51 != iVar42);
            iVar51 = *(int *)((int)register0x00000054 + -0xc4);
            puVar38 = *(ushort **)((int)register0x00000054 + -0xc0);
            iVar42 = *(int *)((int)register0x00000054 + -0xbc);
          }
          iVar42 = iVar42 + 1;
          *(int *)((int)register0x00000054 + -0x94) =
               *(int *)((int)register0x00000054 + -0x94) + *(int *)((int)register0x00000054 + -0xb0)
          ;
          puVar38 = (ushort *)((int)puVar38 + *(int *)((int)register0x00000054 + -0xb8));
          iVar51 = iVar51 + *(int *)((int)register0x00000054 + -0xb4);
          if (*(int *)((int)register0x00000054 + -0xac) == iVar42) {
            return;
          }
        } while( true );
      }
      if (*(int *)((int)register0x00000054 + -0xac) < 1) {
        return;
      }
      puVar38 = *(ushort **)((int)register0x00000054 + -0x9c);
      iVar42 = 0;
      do {
        if (0 < *(int *)((int)register0x00000054 + -0x98)) {
          *(undefined4 *)((int)register0x00000054 + -0x9c) =
               *(undefined4 *)((int)register0x00000054 + -0x94);
          iVar58 = 0;
          *(int *)((int)register0x00000054 + -0xc0) = iVar51;
          *(ushort **)((int)register0x00000054 + -0xbc) = puVar38;
          *(int *)((int)register0x00000054 + -0xa0) = iVar51 + -1;
          *(int *)((int)register0x00000054 + -0xa8) = iVar42;
          do {
            uVar59 = *(uint *)(*(int *)((int)register0x00000054 + -0x94) + iVar58 * 4);
            uVar60 = ((uint)*puVar38 << 0x15) >> 0x1a;
            uVar33 = (byte)*puVar38 & 0x1f;
            uVar35 = uVar33 * 0x83a0000 >> 0x18;
            uVar23 = (uint)(*(byte *)((int)puVar38 + 1) >> 3);
            *(int *)((int)register0x00000054 + -0xa4) = (int)(uVar33 * 0x83a) >> 8;
            uVar32 = uVar60 * 0x40d0000 >> 0x18;
            uVar61 = (uint)*(byte *)(*(int *)((int)register0x00000054 + -0xa0) + 1);
            uVar33 = uVar23 * 0x83a0000 >> 0x18;
            uVar27 = uVar35 | uVar32 << 8 | uVar33 << 0x10 | uVar61 << 0x18;
            *(uint *)((int)register0x00000054 + -0x84) = uVar59;
            uVar26 = uVar59 >> 0x18;
            iVar51 = (int)(uVar60 * 0x40d) >> 8;
            *(byte **)((int)register0x00000054 + -0xa0) =
                 (byte *)(*(int *)((int)register0x00000054 + -0xa0) + 1);
            iVar42 = (int)(uVar23 * 0x83a) >> 8;
            if ((uVar61 < 0xfd) && (2 < uVar26)) {
              if (uVar61 < 3) {
                uVar27 = *(uint *)((int)register0x00000054 + -0x84);
              }
              else if (uVar26 == 0xff) {
                *(char *)((int)register0x00000054 + -0x7d) = (char)(uVar59 >> 0x18);
                iVar48 = 0xff - uVar61;
                *(char *)((int)register0x00000054 + -0x7f) =
                     (char)(iVar48 * (uint)*(byte *)((int)register0x00000054 + -0x83) +
                            uVar61 * iVar51 >> 8);
                *(char *)((int)register0x00000054 + -0x7e) =
                     (char)(iVar48 * (uint)*(byte *)((int)register0x00000054 + -0x82) +
                            uVar61 * iVar42 >> 8);
                *(char *)((int)register0x00000054 + -0x80) =
                     (char)(iVar48 * (uint)*(byte *)((int)register0x00000054 + -0x84) +
                            uVar61 * *(int *)((int)register0x00000054 + -0xa4) >> 8);
                uVar27 = *(uint *)((int)register0x00000054 + -0x80);
              }
              else {
                if ((*(byte *)((int)register0x00000054 + -0x41) != uVar26) ||
                   (*(byte *)((int)register0x00000054 + -0x45) != uVar61)) {
                  uVar59 = ~((int)((0xff - uVar26) * (0xff - uVar61)) >> 8);
                  *(char *)((int)register0x00000054 + -0x3c) = (char)uVar59;
                  if (*(char *)((int)register0x00000054 + -0x3b) == '\0') goto code_r0x0c15017e;
                  *(char *)((int)register0x00000054 + -0x3b) =
                       (char)((uVar61 * 0xff) / (uVar59 & 0xff));
                }
                if ((*(int *)((int)register0x00000054 + -0x84) !=
                     *(int *)((int)register0x00000054 + -0x44)) ||
                   (*(uint *)((int)register0x00000054 + -0x48) != uVar27)) {
                  *(uint *)((int)register0x00000054 + -0x48) = uVar27;
                  *(undefined4 *)((int)register0x00000054 + -0x44) =
                       *(undefined4 *)((int)register0x00000054 + -0x84);
                  uVar59 = (uint)*(byte *)((int)register0x00000054 + -0x3b);
                  if ((uVar59 < 0xfd) &&
                     (uVar35 = (uint)*(byte *)((int)register0x00000054 + -0x84),
                     uVar33 = (uint)*(byte *)((int)register0x00000054 + -0x82),
                     uVar32 = (uint)*(byte *)((int)register0x00000054 + -0x83), 2 < uVar59)) {
                    iVar48 = 0xff - uVar59;
                    uVar35 = (uVar59 * *(int *)((int)register0x00000054 + -0xa4) +
                             iVar48 * (uint)*(byte *)((int)register0x00000054 + -0x84)) * 0x10000 >>
                             0x18;
                    uVar33 = (uVar59 * iVar42 +
                             iVar48 * (uint)*(byte *)((int)register0x00000054 + -0x82)) * 0x10000 >>
                             0x18;
                    uVar32 = (uVar59 * iVar51 +
                             iVar48 * (uint)*(byte *)((int)register0x00000054 + -0x83)) * 0x10000 >>
                             0x18;
                  }
                  *(uint *)((int)register0x00000054 + -0x40) =
                       uVar35 | uVar32 << 8 | uVar33 << 0x10 |
                       (uint)*(byte *)((int)register0x00000054 + -0x3c) << 0x18;
                }
                uVar27 = *(uint *)((int)register0x00000054 + -0x40);
              }
            }
            puVar21 = *(uint **)((int)register0x00000054 + -0x9c);
            iVar58 = iVar58 + 1;
            *puVar21 = uVar27;
            *(uint **)((int)register0x00000054 + -0x9c) = puVar21 + 1;
            puVar38 = puVar38 + 1;
          } while (*(int *)((int)register0x00000054 + -0x98) != iVar58);
          iVar42 = *(int *)((int)register0x00000054 + -0xa8);
          iVar51 = *(int *)((int)register0x00000054 + -0xc0);
          puVar38 = *(ushort **)((int)register0x00000054 + -0xbc);
        }
        iVar42 = iVar42 + 1;
        *(int *)((int)register0x00000054 + -0x94) =
             *(int *)((int)register0x00000054 + -0x94) + *(int *)((int)register0x00000054 + -0xb0);
        puVar38 = (ushort *)((int)puVar38 + *(int *)((int)register0x00000054 + -0xb8));
        iVar51 = iVar51 + *(int *)((int)register0x00000054 + -0xb4);
        if (*(int *)((int)register0x00000054 + -0xac) == iVar42) {
          return;
        }
      } while( true );
    }
    if (iVar42 < 1) {
      return;
    }
    puVar52 = puVar38 + *(int *)((int)register0x00000054 + -0x98);
    iVar58 = 0;
    iVar42 = *(int *)((int)register0x00000054 + -0xb8);
    puVar21 = *(uint **)((int)register0x00000054 + -0x94);
    *(uint *)((int)register0x00000054 + -0xc0) = uVar35 * 0xff;
    goto code_r0x0c14e7a8;
  default:
    goto LAB_0c150182;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = uVar64;
  *(undefined4 *)((int)register0x00000054 + -8) = uVar55;
  *(undefined4 *)((int)register0x00000054 + -0xc) = uVar53;
  *(undefined4 *)((int)register0x00000054 + -0x10) = uVar49;
  *(undefined4 *)((int)register0x00000054 + -0x14) = uVar47;
  *(undefined4 *)((int)register0x00000054 + -0x18) = uVar44;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = uVar37;
  *(undefined4 *)((int)register0x00000054 + -0x20) = uVar25;
  *piVar66 = iVar51;
  puVar21 = (uint *)((int)register0x00000054 + -0x88);
  *(undefined4 *)((int)register0x00000054 + -0x5c) = param_1[1];
  iVar51 = param_1[2];
  *(undefined4 *)((int)register0x00000054 + -100) = param_1[3];
  puVar62 = (uint *)*param_1;
  *(undefined4 *)((int)register0x00000054 + -0x68) = param_1[7];
  pbVar39 = (byte *)param_1[6];
  *(undefined4 *)((int)register0x00000054 + -0x58) = param_1[4];
  *(undefined4 *)((int)register0x00000054 + -0x6c) = param_1[5];
  bVar4 = *(byte *)((int)param_1 + 0x21);
  pbVar65 = (byte *)(uint)bVar4;
  *(int *)((int)register0x00000054 + -0x60) = iVar51;
  *(uint **)((int)register0x00000054 + -0x70) = puVar62;
  *(byte **)((int)register0x00000054 + -0x54) = pbVar39;
  FUN_0c17a1f8((undefined1 *)((int)register0x00000054 + -0x38),0,4);
  FUN_0c17a1f8((undefined1 *)((int)register0x00000054 + -0x34),0,4);
  FUN_0c17a1f8((undefined1 *)((int)register0x00000054 + -0x30),0,4);
  *(undefined2 *)((int)register0x00000054 + -0x2c) = 0xffff;
  uVar1 = (ushort)bVar4;
  if (*(char *)((int)param_1 + 0x22) == '\0') {
    if (*(int *)((int)register0x00000054 + -0x58) == 0) {
      if (pbVar65 < (byte *)0xfd) {
        if (0 < *(int *)((int)register0x00000054 + -0x60)) {
          if (pbVar65 < (byte *)0x3) {
            puVar18 = *(undefined4 **)((int)register0x00000054 + -0x70);
            puVar34 = *(undefined2 **)((int)register0x00000054 + -0x54);
            puVar36 = puVar18 + *(int *)((int)register0x00000054 + -0x5c);
            iVar51 = 0;
            do {
              if (0 < *(int *)((int)register0x00000054 + -0x5c)) {
                puVar19 = puVar18;
                puVar31 = puVar34;
                do {
                  while( true ) {
                    uVar6 = *(undefined1 *)(puVar31 + 1);
                    *(undefined4 *)((int)register0x00000054 + -0x48) = *puVar19;
                    uVar10 = *puVar31;
                    puVar31 = (undefined2 *)((int)puVar31 + (int)puVar22);
                    if (*(byte *)((int)register0x00000054 + -0x45) < 3) break;
                    puVar20 = puVar19 + 1;
                    *puVar19 = *(undefined4 *)((int)register0x00000054 + -0x48);
                    puVar19 = puVar20;
                    if (puVar20 == puVar36) goto LAB_0c14de9c;
                  }
                  puVar20 = puVar19 + 1;
                  *puVar19 = CONCAT13(bVar4,CONCAT12(uVar6,uVar10));
                  puVar19 = puVar20;
                } while (puVar36 != puVar20);
              }
LAB_0c14de9c:
              puVar18 = (undefined4 *)((int)puVar18 + *(int *)((int)register0x00000054 + -100));
              puVar36 = (undefined4 *)((int)puVar36 + *(int *)((int)register0x00000054 + -100));
              iVar51 = iVar51 + 1;
              puVar34 = (undefined2 *)((int)puVar34 + *(int *)((int)register0x00000054 + -0x68));
            } while (*(int *)((int)register0x00000054 + -0x60) != iVar51);
          }
          else {
            pbVar39 = *(byte **)((int)register0x00000054 + -0x54);
            *(undefined4 **)((int)register0x00000054 + -0x54) = puVar22;
            puVar22 = *(undefined4 **)((int)register0x00000054 + -0x5c);
            *(int *)((int)register0x00000054 + -0x5c) = 0xff - (int)pbVar65;
            puVar45 = *(uint **)((int)register0x00000054 + -0x70);
            *(int *)((int)register0x00000054 + -0x6c) = (int)pbVar65 * 0xff;
            iVar51 = 0;
            do {
              if (0 < (int)puVar22) {
                puVar18 = (undefined4 *)0x0;
                *(int *)((int)register0x00000054 + -0x74) = iVar51;
                *(byte **)((int)register0x00000054 + -0x70) = pbVar39;
                puVar46 = (uint *)((int)register0x00000054 + -0x48);
                puVar62 = puVar45;
                do {
                  bVar5 = *pbVar39;
                  uVar59 = (uint)bVar5;
                  bVar2 = pbVar39[1];
                  uVar35 = (uint)bVar2;
                  bVar7 = pbVar39[2];
                  uVar9 = *(undefined3 *)pbVar39;
                  uVar33 = (uint)bVar7;
                  *puVar46 = puVar45[(int)puVar18];
                  uVar32 = (uint)*(byte *)((int)register0x00000054 + -0x45);
                  *(int *)((int)register0x00000054 + -0x4c) = CONCAT13(bVar4,uVar9);
                  pbVar13 = pbVar65;
                  if (2 < uVar32) {
                    if (uVar32 == 0xff) {
                      iVar51 = *(int *)((int)register0x00000054 + -0x5c);
                      uVar33 = (iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x46) +
                               (int)(short)uVar1 * (int)(short)(ushort)bVar7) * 0x10000 >> 0x18;
                      uVar35 = (iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x47) +
                               (int)(short)uVar1 * (int)(short)(ushort)bVar2) * 0x10000 >> 0x18;
                      uVar59 = (iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x48) +
                               (int)(short)uVar1 * (int)(short)(ushort)bVar5) * 0x10000 >> 0x18;
                      pbVar13 = (byte *)0xff;
                    }
                    else {
                      if ((*(byte *)((int)register0x00000054 + -0x31) != uVar32) ||
                         ((byte *)(uint)*(byte *)((int)register0x00000054 + -0x35) != pbVar65)) {
                        uVar32 = ~((int)(*(int *)((int)register0x00000054 + -0x5c) * (0xff - uVar32)
                                        ) >> 8);
                        puVar12 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0x2b);
                        *(char *)((int)register0x00000054 + -0x2c) = (char)uVar32;
                        if (puVar12 == (uint *)0x0) goto LAB_0c14df4c;
                        *(char *)((int)register0x00000054 + -0x2b) =
                             (char)(*(uint *)((int)register0x00000054 + -0x6c) / (uVar32 & 0xff));
                      }
                      if ((*(int *)((int)register0x00000054 + -0x34) ==
                           *(int *)((int)register0x00000054 + -0x48)) &&
                         (*(int *)((int)register0x00000054 + -0x38) == CONCAT13(bVar4,uVar9))) {
                        uVar33 = (uint)*(byte *)((int)register0x00000054 + -0x2e);
                        uVar59 = (uint)*(byte *)((int)register0x00000054 + -0x30);
                        uVar35 = (uint)*(byte *)((int)register0x00000054 + -0x2f);
                        pbVar13 = (byte *)(uint)*(byte *)((int)register0x00000054 + -0x2d);
                      }
                      else {
                        *(undefined4 *)((int)register0x00000054 + -0x38) =
                             *(undefined4 *)((int)register0x00000054 + -0x4c);
                        *(uint *)((int)register0x00000054 + -0x58) =
                             (uint)*(byte *)((int)register0x00000054 + -0x48);
                        *(undefined4 *)((int)register0x00000054 + -0x34) =
                             *(undefined4 *)((int)register0x00000054 + -0x48);
                        bVar3 = *(byte *)((int)register0x00000054 + -0x2b);
                        uVar32 = (uint)bVar3;
                        if (uVar32 < 0xfd) {
                          if (uVar32 < 3) {
                            uVar59 = *(uint *)((int)register0x00000054 + -0x58);
                            uVar35 = (uint)*(byte *)((int)register0x00000054 + -0x47);
                            uVar33 = (uint)*(byte *)((int)register0x00000054 + -0x46);
                          }
                          else {
                            iVar51 = 0xff - uVar32;
                            uVar59 = (uint)((iVar51 * *(int *)((int)register0x00000054 + -0x58) +
                                            (int)(short)(ushort)bVar5 * (int)(short)(ushort)bVar3) *
                                           0x10000) >> 0x18;
                            uVar35 = (iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x47) +
                                     (int)(short)(ushort)bVar2 * (int)(short)(ushort)bVar3) *
                                     0x10000 >> 0x18;
                            uVar33 = (iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x46) +
                                     (int)(short)(ushort)bVar3 * (int)(short)(ushort)bVar7) *
                                     0x10000 >> 0x18;
                          }
                        }
                        *(uint *)((int)register0x00000054 + -0x30) =
                             uVar59 & 0xff | uVar35 << 8 | uVar33 << 0x10 |
                             (int)(uint)*(byte *)((int)register0x00000054 + -0x2c) << 0x18;
                        pbVar13 = (byte *)(uint)*(byte *)((int)register0x00000054 + -0x2c);
                      }
                    }
                  }
                  puVar18 = (undefined4 *)((int)puVar18 + 1);
                  pbVar39 = pbVar39 + *(int *)((int)register0x00000054 + -0x54);
                  *puVar62 = uVar59 & 0xff | uVar35 << 8 | uVar33 << 0x10 | (int)pbVar13 << 0x18;
                  puVar62 = puVar62 + 1;
                } while (puVar22 != puVar18);
                iVar51 = *(int *)((int)register0x00000054 + -0x74);
                pbVar39 = *(byte **)((int)register0x00000054 + -0x70);
              }
              iVar51 = iVar51 + 1;
              puVar45 = (uint *)((int)puVar45 + *(int *)((int)register0x00000054 + -100));
              pbVar39 = pbVar39 + *(int *)((int)register0x00000054 + -0x68);
            } while (*(int *)((int)register0x00000054 + -0x60) != iVar51);
          }
        }
      }
      else if (puVar22 == (undefined4 *)0x4) {
        iVar51 = *(int *)((int)register0x00000054 + -0x5c);
        iVar42 = *(int *)((int)register0x00000054 + -0x60);
        if (0 < iVar42) {
          iVar54 = *(int *)((int)register0x00000054 + -0x68);
          iVar50 = *(int *)((int)register0x00000054 + -100);
          iVar48 = *(int *)((int)register0x00000054 + -0x70);
          iVar43 = *(int *)((int)register0x00000054 + -0x54);
          iVar58 = 0;
          do {
            iVar58 = iVar58 + 1;
            FUN_0c17a1e8(iVar48,iVar43,iVar51 << 2);
            iVar48 = iVar48 + iVar50;
            iVar43 = iVar43 + iVar54;
          } while (iVar42 != iVar58);
        }
      }
      else {
        iVar51 = *(int *)((int)register0x00000054 + -0x60);
        if ((0 < iVar51) && (0 < *(int *)((int)register0x00000054 + -0x5c))) {
          iVar58 = *(int *)((int)register0x00000054 + -0x68);
          iVar48 = *(int *)((int)register0x00000054 + -100);
          puVar40 = *(undefined1 **)((int)register0x00000054 + -0x70);
          iVar42 = *(int *)((int)register0x00000054 + -0x58);
          puVar56 = *(undefined1 **)((int)register0x00000054 + -0x54);
          puVar15 = puVar40 + *(int *)((int)register0x00000054 + -0x5c) * 4;
          puVar57 = puVar56;
          puVar41 = puVar40;
          do {
            do {
              puVar30 = puVar40 + 4;
              puVar40[2] = puVar56[2];
              puVar40[1] = puVar56[1];
              uVar6 = *puVar56;
              puVar40[3] = 0xff;
              *puVar40 = uVar6;
              puVar56 = puVar56 + 3;
              puVar40 = puVar30;
            } while (puVar15 != puVar30);
            iVar42 = iVar42 + 1;
            puVar40 = puVar41 + iVar48;
            puVar56 = puVar57 + iVar58;
            puVar15 = puVar15 + iVar48;
            puVar57 = puVar56;
            puVar41 = puVar40;
          } while (iVar51 != iVar42);
        }
      }
    }
    else if (pbVar65 < (byte *)0xfd) {
      if (0 < *(int *)((int)register0x00000054 + -0x60)) {
        iVar42 = *(int *)((int)register0x00000054 + -0x58);
        puVar62 = *(uint **)((int)register0x00000054 + -0x70);
        iVar58 = *(int *)((int)register0x00000054 + -0x6c);
        puVar46 = (uint *)((iVar42 + *(int *)((int)register0x00000054 + -0x5c)) - 1);
        iVar51 = 0;
        do {
          if (0 < *(int *)((int)register0x00000054 + -0x5c)) {
            *(int *)((int)register0x00000054 + -0x70) = iVar58;
            *(int *)((int)register0x00000054 + -0x6c) = iVar42;
            *(int *)((int)register0x00000054 + -0x78) = iVar51;
            *(uint **)((int)register0x00000054 + -0x74) = puVar62;
            puVar24 = *(uint3 **)((int)register0x00000054 + -0x54);
            puVar29 = (uint *)(iVar42 - 1);
            do {
              puVar29 = (uint *)((int)puVar29 + 1);
              bVar4 = *(byte *)puVar29;
              uVar26 = *puVar62;
              uVar35 = (int)(short)(ushort)bVar4 * (int)(short)uVar1 >> 8;
              uVar23 = (uint)*(byte *)((int)puVar24 + 2);
              uVar60 = (uint)*(byte *)((int)puVar24 + 1);
              uVar8 = *puVar24;
              uVar27 = (uint)(byte)*puVar24;
              *(uint *)((int)register0x00000054 + -0x3c) = uVar26;
              puVar45 = (uint *)((uint)((int)(short)(ushort)bVar4 * (int)(short)uVar1) >> 8);
              puVar12 = (uint *)(uVar26 >> 0x18);
              uVar33 = uVar60;
              uVar32 = uVar23;
              uVar59 = uVar27;
              if (0x2ffffff < uVar26) {
                if (uVar35 < 3) {
                  uVar59 = (uint)*(byte *)((int)register0x00000054 + -0x3c);
                  uVar33 = (uint)*(byte *)((int)register0x00000054 + -0x3b);
                  uVar32 = (uint)*(byte *)((int)register0x00000054 + -0x3a);
                  puVar45 = puVar12;
                }
                else if (puVar12 == (uint *)0xff) {
                  iVar51 = 0xff - uVar35;
                  uVar32 = (iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x3a) +
                           uVar35 * uVar23) * 0x10000 >> 0x18;
                  uVar33 = (iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x3b) +
                           uVar35 * uVar60) * 0x10000 >> 0x18;
                  uVar59 = (iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x3c) +
                           uVar35 * uVar27) * 0x10000 >> 0x18;
                  puVar45 = puVar12;
                }
                else {
                  if (((uint *)(uint)*(byte *)((int)register0x00000054 + -0x31) != puVar12) ||
                     ((uint *)(uint)*(byte *)((int)register0x00000054 + -0x35) != puVar45)) {
                    uVar26 = ~((int)((0xff - (int)puVar12) * (0xff - uVar35)) >> 8);
                    puVar12 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0x2b);
                    *(char *)((int)register0x00000054 + -0x2c) = (char)uVar26;
                    if (puVar12 == (uint *)0x0) goto LAB_0c14df4c;
                    *(char *)((int)register0x00000054 + -0x2b) =
                         (char)((uVar35 * 0xff) / (uVar26 & 0xff));
                  }
                  uVar35 = (uint)uVar8 | (int)puVar45 << 0x18;
                  if ((*(int *)((int)register0x00000054 + -0x3c) ==
                       *(int *)((int)register0x00000054 + -0x34)) &&
                     (uVar35 == *(uint *)((int)register0x00000054 + -0x38))) {
                    uVar59 = (uint)*(byte *)((int)register0x00000054 + -0x30);
                    uVar33 = (uint)*(byte *)((int)register0x00000054 + -0x2f);
                    uVar32 = (uint)*(byte *)((int)register0x00000054 + -0x2e);
                    puVar45 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0x2d);
                  }
                  else {
                    *(undefined4 *)((int)register0x00000054 + -0x34) =
                         *(undefined4 *)((int)register0x00000054 + -0x3c);
                    uVar26 = (uint)*(byte *)((int)register0x00000054 + -0x2b);
                    *(uint *)((int)register0x00000054 + -0x38) = uVar35;
                    *(uint *)((int)register0x00000054 + -0x58) =
                         (uint)*(byte *)((int)register0x00000054 + -0x3c);
                    if ((uVar26 < 0xfd) &&
                       (uVar33 = (uint)*(byte *)((int)register0x00000054 + -0x3b),
                       uVar32 = (uint)*(byte *)((int)register0x00000054 + -0x3a),
                       uVar59 = (uint)*(byte *)((int)register0x00000054 + -0x3c), 2 < uVar26)) {
                      iVar51 = 0xff - uVar26;
                      uVar33 = (uVar26 * uVar60 +
                               iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x3b)) * 0x10000
                               >> 0x18;
                      uVar32 = (uVar23 * uVar26 +
                               iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x3a)) * 0x10000
                               >> 0x18;
                      uVar59 = (uVar26 * uVar27 + iVar51 * *(int *)((int)register0x00000054 + -0x58)
                               ) * 0x10000 >> 0x18;
                    }
                    *(uint *)((int)register0x00000054 + -0x30) =
                         uVar59 | uVar33 << 8 | uVar32 << 0x10 |
                         (int)(uint)*(byte *)((int)register0x00000054 + -0x2c) << 0x18;
                    puVar45 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0x2c);
                  }
                }
              }
              puVar24 = (uint3 *)((int)puVar24 + (int)puVar22);
              *puVar62 = uVar59 | uVar33 << 8 | uVar32 << 0x10 | (int)puVar45 << 0x18;
              puVar62 = puVar62 + 1;
            } while (puVar46 != puVar29);
            iVar58 = *(int *)((int)register0x00000054 + -0x70);
            iVar42 = *(int *)((int)register0x00000054 + -0x6c);
            iVar51 = *(int *)((int)register0x00000054 + -0x78);
            puVar62 = *(uint **)((int)register0x00000054 + -0x74);
          }
          puVar62 = (uint *)((int)puVar62 + *(int *)((int)register0x00000054 + -100));
          iVar51 = iVar51 + 1;
          *(int *)((int)register0x00000054 + -0x54) =
               *(int *)((int)register0x00000054 + -0x54) + *(int *)((int)register0x00000054 + -0x68)
          ;
          iVar42 = iVar42 + iVar58;
          puVar46 = (uint *)((int)puVar46 + iVar58);
          if (*(int *)((int)register0x00000054 + -0x60) == iVar51) {
            return;
          }
        } while( true );
      }
    }
    else if (0 < *(int *)((int)register0x00000054 + -0x60)) {
      iVar42 = *(int *)((int)register0x00000054 + -0x5c);
      puVar29 = *(uint **)((int)register0x00000054 + -0x70);
      pbVar39 = *(byte **)((int)register0x00000054 + -0x54);
      puVar62 = (uint *)(*(int *)((int)register0x00000054 + -0x58) - 1);
      iVar51 = 0;
LAB_0c14db3a:
      if (0 < iVar42) {
        *(uint **)((int)register0x00000054 + -0x58) = puVar29;
        *(int *)((int)register0x00000054 + -0x54) = iVar42;
        *(uint **)((int)register0x00000054 + -0x74) = puVar62;
        *(int *)((int)register0x00000054 + -0x70) = iVar51;
        puVar46 = (uint *)((int)puVar62 + iVar42);
        *(byte **)((int)register0x00000054 + -0x5c) = pbVar39;
        pbVar65 = pbVar39;
LAB_0c14dc0e:
        bVar5 = *pbVar39;
        bVar2 = pbVar39[1];
        bVar4 = pbVar39[2];
        puVar62 = (uint *)((int)puVar62 + 1);
        bVar7 = *(byte *)puVar62;
        puVar12 = (uint *)(uint)bVar7;
        uVar35 = *puVar29;
        uVar32 = CONCAT13(bVar7,*(undefined3 *)pbVar39);
        *(uint *)((int)register0x00000054 + -0x44) = uVar35;
        uVar33 = uVar35 >> 0x18;
        if ((puVar12 < (uint *)0xfd) && (2 < uVar33)) {
          if (puVar12 < (uint *)0x3) {
            *puVar29 = *(uint *)((int)register0x00000054 + -0x44);
            goto joined_r0x0c14dc50;
          }
          if (uVar33 == 0xff) {
            iVar51 = 0xff - (int)puVar12;
            *(char *)((int)register0x00000054 + -0x3d) = (char)(uVar35 >> 0x18);
            *(char *)((int)register0x00000054 + -0x3e) =
                 (char)(iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x42) +
                        (int)(short)(ushort)bVar4 * (int)(short)(ushort)bVar7 >> 8);
            *(char *)((int)register0x00000054 + -0x3f) =
                 (char)(iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x43) +
                        (int)(short)(ushort)bVar7 * (int)(short)(ushort)bVar2 >> 8);
            *(char *)((int)register0x00000054 + -0x40) =
                 (char)(iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x44) +
                        (int)(short)(ushort)bVar7 * (int)(short)(ushort)bVar5 >> 8);
            uVar32 = *(uint *)((int)register0x00000054 + -0x40);
            goto LAB_0c14dc04;
          }
          if ((*(byte *)((int)register0x00000054 + -0x31) != uVar33) ||
             ((uint *)(uint)*(byte *)((int)register0x00000054 + -0x35) != puVar12)) {
            uVar35 = ~((int)((0xff - uVar33) * (0xff - (int)puVar12)) >> 8);
            puVar45 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0x2b);
            *(char *)((int)register0x00000054 + -0x2c) = (char)uVar35;
            if (puVar45 == (uint *)0x0) goto LAB_0c14df4c;
            *(char *)((int)register0x00000054 + -0x2b) =
                 (char)((uint)((int)puVar12 * 0xff) / (uVar35 & 0xff));
          }
          if ((*(int *)((int)register0x00000054 + -0x44) !=
               *(int *)((int)register0x00000054 + -0x34)) ||
             (*(uint *)((int)register0x00000054 + -0x38) != uVar32)) {
            *(uint *)((int)register0x00000054 + -0x38) = uVar32;
            *(undefined4 *)((int)register0x00000054 + -0x34) =
                 *(undefined4 *)((int)register0x00000054 + -0x44);
            uVar59 = (uint)*(byte *)((int)register0x00000054 + -0x2b);
            uVar35 = (uint)bVar4;
            uVar33 = (uint)bVar2;
            uVar32 = (uint)bVar5;
            if ((uVar59 < 0xfd) &&
               (uVar35 = (uint)*(byte *)((int)register0x00000054 + -0x42),
               uVar33 = (uint)*(byte *)((int)register0x00000054 + -0x43),
               uVar32 = (uint)*(byte *)((int)register0x00000054 + -0x44), 2 < uVar59)) {
              pbVar65 = (byte *)(0xff - uVar59);
              uVar35 = (bVar4 * uVar59 +
                       (int)pbVar65 * (uint)*(byte *)((int)register0x00000054 + -0x42)) * 0x10000 >>
                       0x18;
              uVar33 = (uVar59 * bVar2 +
                       (int)pbVar65 * (uint)*(byte *)((int)register0x00000054 + -0x43)) * 0x10000 >>
                       0x18;
              uVar32 = (uVar59 * bVar5 +
                       (int)pbVar65 * (uint)*(byte *)((int)register0x00000054 + -0x44)) * 0x10000 >>
                       0x18;
            }
            *(uint *)((int)register0x00000054 + -0x30) =
                 uVar32 | uVar33 << 8 | uVar35 << 0x10 |
                 (uint)*(byte *)((int)register0x00000054 + -0x2c) << 0x18;
          }
          uVar32 = *(uint *)((int)register0x00000054 + -0x30);
        }
LAB_0c14dc04:
        *puVar29 = uVar32;
joined_r0x0c14dc50:
        pbVar39 = pbVar39 + (int)puVar22;
        puVar29 = puVar29 + 1;
        if (puVar46 == puVar62) goto LAB_0c14dc52;
        goto LAB_0c14dc0e;
      }
      goto LAB_0c14dc5e;
    }
  }
  else if (0 < iVar51) {
    iVar51 = *(int *)((int)register0x00000054 + -0x58);
    iVar42 = 0;
    *(undefined4 **)((int)register0x00000054 + -0x58) = puVar22;
    *puVar21 = (int)pbVar65 * 0xff;
    do {
      if (*(int *)((int)register0x00000054 + -0x5c) < 1) {
        if (iVar51 == 0) goto LAB_0c14d95e;
LAB_0c14d56c:
        iVar51 = iVar51 + *(int *)((int)register0x00000054 + -0x6c);
      }
      else {
        puVar22 = param_1;
        if (iVar51 != 0) {
          puVar45 = (uint *)(*(int *)((int)register0x00000054 + -0x5c) + -1 + iVar51);
          *(int *)((int)register0x00000054 + -0x74) = iVar42;
          *(int *)((int)register0x00000054 + -0x70) = iVar51;
          *(byte **)((int)register0x00000054 + -0x7c) = pbVar39;
          *(uint **)((int)register0x00000054 + -0x78) = puVar62;
          *(int *)((int)register0x00000054 + -0x54) = iVar51 + -1;
          do {
            uVar35 = (uint)*(byte *)((int)param_1 + 0x22);
            uVar33 = (int)(short)(ushort)*(byte *)(*(int *)((int)register0x00000054 + -0x54) + 1) *
                     (int)(short)uVar1;
            *(byte **)((int)register0x00000054 + -0x54) =
                 (byte *)(*(int *)((int)register0x00000054 + -0x54) + 1);
            puVar46 = (uint *)((int)uVar33 >> 8);
            bVar2 = pbVar39[2];
            bVar4 = pbVar39[1];
            bVar5 = *pbVar39;
            puVar29 = (uint *)(uVar33 >> 8);
            if (uVar35 == 2) {
              uVar35 = (uint)*(byte *)((int)puVar62 + 1) - (uint)bVar4;
              uVar32 = (uint)*(byte *)((int)puVar62 + 2) - (uint)bVar2;
              uVar33 = (uint)(byte)*puVar62 - (uint)bVar5;
              uVar32 = uVar32 & ~((int)uVar32 >> 0x1f) & 0xff;
              uVar35 = uVar35 & ~((int)uVar35 >> 0x1f) & 0xff;
              uVar33 = uVar33 & ~((int)uVar33 >> 0x1f) & 0xff;
LAB_0c14d474:
              uVar59 = *puVar62;
              *(uint *)((int)register0x00000054 + -0x3c) = uVar59;
              uVar23 = uVar33 | uVar35 << 8 | uVar32 << 0x10 | (int)puVar29 << 0x18;
              puVar12 = (uint *)(uVar59 >> 0x18);
              *(uint *)((int)register0x00000054 + -0x40) = uVar23;
              uVar59 = uVar35;
              uVar26 = uVar33;
              uVar60 = uVar32;
              if ((puVar46 < (uint *)0xfd) && ((uint *)0x2 < puVar12)) {
                if (puVar46 < (uint *)0x3) {
                  uVar26 = (uint)*(byte *)((int)register0x00000054 + -0x3c);
                  uVar59 = (uint)*(byte *)((int)register0x00000054 + -0x3b);
                  uVar60 = (uint)*(byte *)((int)register0x00000054 + -0x3a);
                  puVar29 = puVar12;
                }
                else if (puVar12 == (uint *)0xff) {
                  iVar51 = 0xff - (int)puVar46;
                  uVar60 = (iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x3a) +
                           (int)puVar46 * uVar32) * 0x10000 >> 0x18;
                  uVar59 = (iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x3b) +
                           (int)puVar46 * uVar35) * 0x10000 >> 0x18;
                  uVar26 = (iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x3c) +
                           (int)puVar46 * uVar33) * 0x10000 >> 0x18;
                  puVar29 = puVar12;
                }
                else {
                  if (((uint *)(uint)*(byte *)((int)register0x00000054 + -0x31) == puVar12) &&
                     ((uint *)(uint)*(byte *)((int)register0x00000054 + -0x35) == puVar29)) {
                    if (*(int *)((int)register0x00000054 + -0x34) ==
                        *(int *)((int)register0x00000054 + -0x3c)) {
LAB_0c14d768:
                      if (uVar23 == *(uint *)((int)register0x00000054 + -0x38)) {
                        uVar26 = (uint)*(byte *)((int)register0x00000054 + -0x30);
                        uVar59 = (uint)*(byte *)((int)register0x00000054 + -0x2f);
                        uVar60 = (uint)*(byte *)((int)register0x00000054 + -0x2e);
                        puVar29 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0x2d);
                        goto LAB_0c14d54e;
                      }
                    }
                  }
                  else {
                    uVar27 = ~((0xff - (int)puVar12) * (0xff - (int)puVar46) >> 8);
                    *(char *)((int)register0x00000054 + -0x2c) = (char)uVar27;
                    if (*(char *)((int)register0x00000054 + -0x2b) == '\0') goto LAB_0c14df50;
                    *(char *)((int)register0x00000054 + -0x2b) =
                         (char)((uint)((int)puVar46 * 0xff) / (uVar27 & 0xff));
                    if (*(int *)((int)register0x00000054 + -0x34) ==
                        *(int *)((int)register0x00000054 + -0x3c)) goto LAB_0c14d768;
                  }
                  *(undefined4 *)((int)register0x00000054 + -0x38) =
                       *(undefined4 *)((int)register0x00000054 + -0x40);
                  *(undefined4 *)((int)register0x00000054 + -0x34) =
                       *(undefined4 *)((int)register0x00000054 + -0x3c);
                  bVar4 = *(byte *)((int)register0x00000054 + -0x2b);
                  uVar23 = (uint)bVar4;
                  if ((uVar23 < 0xfd) &&
                     (uVar59 = (uint)*(byte *)((int)register0x00000054 + -0x3b),
                     uVar26 = (uint)*(byte *)((int)register0x00000054 + -0x3c),
                     uVar60 = (uint)*(byte *)((int)register0x00000054 + -0x3a), 2 < uVar23)) {
                    iVar51 = 0xff - uVar23;
                    uVar59 = (iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x3b) +
                             (int)(short)uVar35 * (int)(short)(ushort)bVar4) * 0x10000 >> 0x18;
                    uVar26 = (iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x3c) +
                             (int)(short)uVar33 * (int)(short)(ushort)bVar4) * 0x10000 >> 0x18;
                    uVar60 = (iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x3a) +
                             (int)(short)(ushort)bVar4 * (int)(short)uVar32) * 0x10000 >> 0x18;
                  }
                  *(uint *)((int)register0x00000054 + -0x30) =
                       uVar26 | uVar59 << 8 | uVar60 << 0x10 |
                       (int)(uint)*(byte *)((int)register0x00000054 + -0x2c) << 0x18;
                  puVar29 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0x2c);
                }
              }
LAB_0c14d54e:
              *puVar62 = uVar26 | uVar59 << 8 | uVar60 << 0x10 | (int)puVar29 << 0x18;
            }
            else {
              if (uVar35 == 3) {
                uVar32 = (uint)((int)(short)(ushort)*(byte *)((int)puVar62 + 2) *
                               (int)(short)(ushort)bVar2) >> 8;
                uVar35 = (uint)((int)(short)(ushort)*(byte *)((int)puVar62 + 1) *
                               (int)(short)(ushort)bVar4) >> 8;
                uVar33 = (uint)((int)(short)(ushort)(byte)*puVar62 * (int)(short)(ushort)bVar5) >> 8
                ;
                goto LAB_0c14d474;
              }
              if (uVar35 == 1) {
                uVar32 = (uint)*(byte *)((int)puVar62 + 2) + (uint)bVar2;
                uVar35 = (uint)*(byte *)((int)puVar62 + 1) + (uint)bVar4;
                uVar33 = (uint)(byte)*puVar62 + (uint)bVar5;
                if (0xfe < uVar32) {
                  uVar32 = 0xff;
                }
                if (0xfe < uVar35) {
                  uVar35 = 0xff;
                }
                if (0xfe < uVar33) {
                  uVar33 = 0xff;
                }
                uVar32 = uVar32 & 0xff;
                uVar35 = uVar35 & 0xff;
                uVar33 = uVar33 & 0xff;
                goto LAB_0c14d474;
              }
              *(uint *)((int)register0x00000054 + -0x8c) = uVar35;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2cbdb2c4;
              FUN_0c175ce8(2,0x2cbdb25c,0x284,0x2cd8162c);
            }
            puVar62 = puVar62 + 1;
            pbVar39 = pbVar39 + *(int *)((int)register0x00000054 + -0x58);
          } while (puVar45 != *(uint **)((int)register0x00000054 + -0x54));
          iVar42 = *(int *)((int)register0x00000054 + -0x74);
          iVar51 = *(int *)((int)register0x00000054 + -0x70);
          pbVar39 = *(byte **)((int)register0x00000054 + -0x7c);
          puVar62 = *(uint **)((int)register0x00000054 + -0x78);
          goto LAB_0c14d56c;
        }
        *(int *)((int)register0x00000054 + -0x7c) = iVar42;
        *(byte **)((int)register0x00000054 + -0x84) = pbVar39;
        *(uint **)((int)register0x00000054 + -0x80) = puVar62;
        puVar45 = *(uint **)((int)register0x00000054 + -0x5c);
        puVar46 = *(uint **)((int)register0x00000054 + -0x58);
        puVar12 = (uint *)0x0;
        do {
          while( true ) {
            uVar35 = (uint)*(byte *)((int)param_1 + 0x22);
            bVar4 = pbVar39[2];
            bVar5 = pbVar39[1];
            bVar2 = *pbVar39;
            if (uVar35 != 2) break;
            uVar35 = (uint)*(byte *)((int)puVar62 + 1) - (uint)bVar5;
            uVar33 = (uint)*(byte *)((int)puVar62 + 2) - (uint)bVar4;
            uVar32 = (uint)(byte)*puVar62 - (uint)bVar2;
            uVar33 = uVar33 & ~((int)uVar33 >> 0x1f) & 0xff;
            uVar35 = uVar35 & ~((int)uVar35 >> 0x1f) & 0xff;
            uVar32 = uVar32 & ~((int)uVar32 >> 0x1f) & 0xff;
LAB_0c14d8c6:
            uVar59 = *puVar62;
            uVar26 = uVar32 | uVar35 << 8 | uVar33 << 0x10 | (int)pbVar65 << 0x18;
            *(uint *)((int)register0x00000054 + -0x3c) = uVar59;
            *(uint *)((int)register0x00000054 + -0x40) = uVar26;
            pbVar14 = (byte *)(uVar59 >> 0x18);
            pbVar13 = pbVar65;
            if ((pbVar65 < (byte *)0xfd) && ((byte *)0x2 < pbVar14)) {
              pbVar13 = pbVar14;
              if (pbVar65 < (byte *)0x3) {
                uVar32 = (uint)*(byte *)((int)register0x00000054 + -0x3c);
                uVar35 = (uint)*(byte *)((int)register0x00000054 + -0x3b);
                uVar33 = (uint)*(byte *)((int)register0x00000054 + -0x3a);
              }
              else if (pbVar14 == (byte *)0xff) {
                *(int *)((int)register0x00000054 + -0x74) = (int)(short)uVar1 * (int)(short)uVar32;
                *(uint *)((int)register0x00000054 + -0x54) =
                     (uint)*(byte *)((int)register0x00000054 + -0x3b);
                *(uint *)((int)register0x00000054 + -0x70) =
                     (uint)*(byte *)((int)register0x00000054 + -0x3c);
                iVar51 = 0xff - (int)pbVar65;
                *(int *)((int)register0x00000054 + -0x54) =
                     iVar51 * *(int *)((int)register0x00000054 + -0x54) +
                     (int)(short)uVar1 * (int)(short)uVar35;
                uVar33 = (iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x3a) +
                         (int)(short)uVar1 * (int)(short)uVar33) * 0x10000 >> 0x18;
                uVar35 = (uint)(*(int *)((int)register0x00000054 + -0x54) << 0x10) >> 0x18;
                uVar32 = (uint)((iVar51 * *(int *)((int)register0x00000054 + -0x70) +
                                *(int *)((int)register0x00000054 + -0x74)) * 0x10000) >> 0x18;
              }
              else {
                if (((byte *)(uint)*(byte *)((int)register0x00000054 + -0x31) != pbVar14) ||
                   ((byte *)(uint)*(byte *)((int)register0x00000054 + -0x35) != pbVar65)) {
                  uVar59 = ~((0xff - (int)pbVar14) * (0xff - (int)pbVar65) >> 8);
                  *(char *)((int)register0x00000054 + -0x2c) = (char)uVar59;
                  if (*(char *)((int)register0x00000054 + -0x2b) == '\0') goto LAB_0c14df50;
                  *(char *)((int)register0x00000054 + -0x2b) = (char)(*puVar21 / (uVar59 & 0xff));
                }
                if ((*(int *)((int)register0x00000054 + -0x3c) ==
                     *(int *)((int)register0x00000054 + -0x34)) &&
                   (*(uint *)((int)register0x00000054 + -0x38) == uVar26)) {
                  uVar32 = (uint)*(byte *)((int)register0x00000054 + -0x30);
                  uVar35 = (uint)*(byte *)((int)register0x00000054 + -0x2f);
                  uVar33 = (uint)*(byte *)((int)register0x00000054 + -0x2e);
                  pbVar13 = (byte *)(uint)*(byte *)((int)register0x00000054 + -0x2d);
                }
                else {
                  *(uint *)((int)register0x00000054 + -0x54) =
                       (uint)*(byte *)((int)register0x00000054 + -0x2b);
                  *(undefined4 *)((int)register0x00000054 + -0x38) =
                       *(undefined4 *)((int)register0x00000054 + -0x40);
                  *(uint *)((int)register0x00000054 + -0x78) =
                       (uint)*(byte *)((int)register0x00000054 + -0x3c);
                  uVar59 = *(uint *)((int)register0x00000054 + -0x54);
                  *(undefined4 *)((int)register0x00000054 + -0x34) =
                       *(undefined4 *)((int)register0x00000054 + -0x3c);
                  if (uVar59 < 0xfd) {
                    if (uVar59 < 3) {
                      uVar32 = *(uint *)((int)register0x00000054 + -0x78);
                      uVar35 = (uint)*(byte *)((int)register0x00000054 + -0x3b);
                      uVar33 = (uint)*(byte *)((int)register0x00000054 + -0x3a);
                    }
                    else {
                      *(uint *)((int)register0x00000054 + -0x74) = uVar59;
                      *(uint *)((int)register0x00000054 + -0x70) = 0xff - uVar59;
                      uVar32 = (*(int *)((int)register0x00000054 + -0x54) * uVar32 +
                               *(int *)((int)register0x00000054 + -0x70) *
                               *(int *)((int)register0x00000054 + -0x78)) * 0x10000 >> 0x18;
                      uVar35 = (*(int *)((int)register0x00000054 + -0x54) * uVar35 +
                               *(int *)((int)register0x00000054 + -0x70) *
                               (uint)*(byte *)((int)register0x00000054 + -0x3b)) * 0x10000 >> 0x18;
                      uVar33 = (uVar33 * *(int *)((int)register0x00000054 + -0x74) +
                               (0xff - uVar59) * (uint)*(byte *)((int)register0x00000054 + -0x3a)) *
                               0x10000 >> 0x18;
                    }
                  }
                  *(uint *)((int)register0x00000054 + -0x30) =
                       uVar32 & 0xff | uVar35 << 8 | uVar33 << 0x10 |
                       (int)(uint)*(byte *)((int)register0x00000054 + -0x2c) << 0x18;
                  pbVar13 = (byte *)(uint)*(byte *)((int)register0x00000054 + -0x2c);
                }
              }
            }
            puVar12 = (uint *)((int)puVar12 + 1);
            *puVar62 = uVar32 & 0xff | uVar35 << 8 | uVar33 << 0x10 | (int)pbVar13 << 0x18;
            pbVar39 = pbVar39 + (int)puVar46;
            puVar62 = puVar62 + 1;
            if (puVar45 == puVar12) goto LAB_0c14d956;
          }
          if (uVar35 == 3) {
            uVar33 = (uint)((int)(short)(ushort)*(byte *)((int)puVar62 + 2) *
                           (int)(short)(ushort)bVar4) >> 8;
            uVar35 = (uint)((int)(short)(ushort)*(byte *)((int)puVar62 + 1) *
                           (int)(short)(ushort)bVar5) >> 8;
            uVar32 = (uint)((int)(short)(ushort)(byte)*puVar62 * (int)(short)(ushort)bVar2) >> 8;
            goto LAB_0c14d8c6;
          }
          if (uVar35 == 1) {
            uVar33 = (uint)*(byte *)((int)puVar62 + 2) + (uint)bVar4;
            uVar35 = (uint)*(byte *)((int)puVar62 + 1) + (uint)bVar5;
            uVar32 = (uint)(byte)*puVar62 + (uint)bVar2;
            if (0xfe < uVar33) {
              uVar33 = 0xff;
            }
            if (0xfe < uVar35) {
              uVar35 = 0xff;
            }
            if (0xfe < uVar32) {
              uVar32 = 0xff;
            }
            uVar33 = uVar33 & 0xff;
            uVar35 = uVar35 & 0xff;
            uVar32 = uVar32 & 0xff;
            goto LAB_0c14d8c6;
          }
          *(uint *)((int)register0x00000054 + -0x8c) = uVar35;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2cbdb2c4;
          puVar12 = (uint *)((int)puVar12 + 1);
          FUN_0c175ce8(2,0x2cbdb25c,0x284,0x2cd8162c);
          pbVar39 = pbVar39 + (int)puVar46;
          puVar62 = puVar62 + 1;
        } while (puVar45 != puVar12);
LAB_0c14d956:
        puVar62 = *(uint **)((int)register0x00000054 + -0x80);
        iVar42 = *(int *)((int)register0x00000054 + -0x7c);
        pbVar39 = *(byte **)((int)register0x00000054 + -0x84);
LAB_0c14d95e:
        iVar51 = 0;
      }
      iVar42 = iVar42 + 1;
      puVar62 = (uint *)((int)puVar62 + *(int *)((int)register0x00000054 + -100));
      pbVar39 = pbVar39 + *(int *)((int)register0x00000054 + -0x68);
    } while (*(int *)((int)register0x00000054 + -0x60) != iVar42);
  }
  return;
code_r0x0c14e7a8:
  if (*(int *)((int)register0x00000054 + -0x98) < 1) {
    if (iVar51 == 0) goto code_r0x0c14f1b8;
code_r0x0c14e988:
    iVar51 = iVar51 + *(int *)((int)register0x00000054 + -0xb4);
  }
  else {
    uVar1 = (ushort)bVar4;
    if (iVar51 != 0) {
      iVar48 = *(int *)((int)register0x00000054 + -0x98) + -1 + iVar51;
      *(ushort **)((int)register0x00000054 + -0xbc) = puVar52;
      *(int *)((int)register0x00000054 + -0xb8) = iVar51;
      *(uint **)((int)register0x00000054 + -0xa0) = puVar21;
      *(int *)((int)register0x00000054 + -0x9c) = iVar42;
      *(int *)((int)register0x00000054 + -0xa8) = iVar58;
      *(ushort **)((int)register0x00000054 + -0xa4) = puVar38;
      *(int *)((int)register0x00000054 + -0x94) = iVar51 + -1;
      do {
        while( true ) {
          uVar59 = (uint)*(byte *)((int)param_1 + 0x22);
          uVar32 = (int)(short)(ushort)*(byte *)(*(int *)((int)register0x00000054 + -0x94) + 1) *
                   (int)(short)uVar1;
          uVar33 = (int)uVar32 >> 8;
          iVar51 = (int)((((uint)*puVar38 << 0x15) >> 0x1a) * 0x40d) >> 8;
          iVar42 = (int)((uint)(*(byte *)((int)puVar38 + 1) >> 3) * 0x83a) >> 8;
          iVar58 = (int)(((byte)*puVar38 & 0x1f) * 0x83a) >> 8;
          *(byte **)((int)register0x00000054 + -0x94) =
               (byte *)(*(int *)((int)register0x00000054 + -0x94) + 1);
          uVar32 = uVar32 >> 8;
          if (uVar59 != 2) break;
          uVar60 = (uint)*(byte *)((int)puVar21 + 2) - iVar42;
          uVar59 = (uint)*(byte *)((int)puVar21 + 1) - iVar51;
          uVar26 = (uint)(byte)*puVar21 - iVar58;
          uVar60 = uVar60 & ~((int)uVar60 >> 0x1f) & 0xff;
          uVar59 = uVar59 & ~((int)uVar59 >> 0x1f) & 0xff;
          uVar26 = uVar26 & ~((int)uVar26 >> 0x1f) & 0xff;
code_r0x0c14e876:
          uVar16 = *puVar21;
          *(uint *)((int)register0x00000054 + -0x74) = uVar16;
          uVar63 = uVar26 | uVar59 << 8 | uVar60 << 0x10 | uVar32 << 0x18;
          uVar16 = uVar16 >> 0x18;
          *(uint *)((int)register0x00000054 + -0x78) = uVar63;
          uVar23 = uVar59;
          uVar27 = uVar26;
          uVar61 = uVar60;
          if ((uVar33 < 0xfd) && (2 < uVar16)) {
            if (uVar33 < 3) {
              uVar27 = (uint)*(byte *)((int)register0x00000054 + -0x74);
              uVar23 = (uint)*(byte *)((int)register0x00000054 + -0x73);
              uVar61 = (uint)*(byte *)((int)register0x00000054 + -0x72);
              uVar32 = uVar16;
            }
            else if (uVar16 == 0xff) {
              iVar51 = 0xff - uVar33;
              uVar61 = (iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x72) + uVar33 * uVar60)
                       * 0x10000 >> 0x18;
              uVar23 = (iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x73) + uVar33 * uVar59)
                       * 0x10000 >> 0x18;
              uVar27 = (iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x74) + uVar33 * uVar26)
                       * 0x10000 >> 0x18;
              uVar32 = uVar16;
            }
            else {
              if ((*(byte *)((int)register0x00000054 + -0x41) != uVar16) ||
                 (*(byte *)((int)register0x00000054 + -0x45) != uVar32)) {
                uVar32 = ~((int)((0xff - uVar16) * (0xff - uVar33)) >> 8);
                *(char *)((int)register0x00000054 + -0x3c) = (char)uVar32;
                if (*(char *)((int)register0x00000054 + -0x3b) == '\0') goto code_r0x0c15017e;
                *(char *)((int)register0x00000054 + -0x3b) =
                     (char)((uVar33 * 0xff) / (uVar32 & 0xff));
              }
              if ((*(int *)((int)register0x00000054 + -0x44) ==
                   *(int *)((int)register0x00000054 + -0x74)) &&
                 (*(uint *)((int)register0x00000054 + -0x48) == uVar63)) {
                uVar27 = (uint)*(byte *)((int)register0x00000054 + -0x40);
                uVar23 = (uint)*(byte *)((int)register0x00000054 + -0x3f);
                uVar61 = (uint)*(byte *)((int)register0x00000054 + -0x3e);
                uVar32 = (uint)*(byte *)((int)register0x00000054 + -0x3d);
              }
              else {
                *(undefined4 *)((int)register0x00000054 + -0x48) =
                     *(undefined4 *)((int)register0x00000054 + -0x78);
                *(undefined4 *)((int)register0x00000054 + -0x44) =
                     *(undefined4 *)((int)register0x00000054 + -0x74);
                bVar5 = *(byte *)((int)register0x00000054 + -0x3b);
                uVar33 = (uint)bVar5;
                if ((uVar33 < 0xfd) &&
                   (uVar23 = (uint)*(byte *)((int)register0x00000054 + -0x73),
                   uVar27 = (uint)*(byte *)((int)register0x00000054 + -0x74),
                   uVar61 = (uint)*(byte *)((int)register0x00000054 + -0x72), 2 < uVar33)) {
                  iVar51 = 0xff - uVar33;
                  uVar23 = (iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x73) +
                           (int)(short)uVar59 * (int)(short)(ushort)bVar5) * 0x10000 >> 0x18;
                  uVar27 = (iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x74) +
                           (int)(short)uVar26 * (int)(short)(ushort)bVar5) * 0x10000 >> 0x18;
                  uVar61 = (iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x72) +
                           (int)(short)(ushort)bVar5 * (int)(short)uVar60) * 0x10000 >> 0x18;
                }
                *(uint *)((int)register0x00000054 + -0x40) =
                     uVar27 | uVar23 << 8 | uVar61 << 0x10 |
                     (uint)*(byte *)((int)register0x00000054 + -0x3c) << 0x18;
                uVar32 = (uint)*(byte *)((int)register0x00000054 + -0x3c);
              }
            }
          }
          iVar51 = *(int *)((int)register0x00000054 + -0x94);
          *puVar21 = uVar27 | uVar23 << 8 | uVar61 << 0x10 | uVar32 << 0x18;
          puVar38 = puVar38 + 1;
          puVar21 = puVar21 + 1;
          if (iVar48 == iVar51) goto code_r0x0c14e97c;
        }
        if (uVar59 == 3) {
          uVar60 = iVar42 * (uint)*(byte *)((int)puVar21 + 2) * 0x10000 >> 0x18;
          uVar59 = iVar51 * (uint)*(byte *)((int)puVar21 + 1) * 0x10000 >> 0x18;
          uVar26 = iVar58 * (uint)(byte)*puVar21 * 0x10000 >> 0x18;
          goto code_r0x0c14e876;
        }
        if (uVar59 == 1) {
          uVar60 = (uint)*(byte *)((int)puVar21 + 2) + iVar42;
          uVar59 = (uint)*(byte *)((int)puVar21 + 1) + iVar51;
          if (0xfe < uVar60) {
            uVar60 = 0xff;
          }
          uVar26 = (uint)(byte)*puVar21 + iVar58;
          if (0xfe < uVar59) {
            uVar59 = 0xff;
          }
          if (0xfe < uVar26) {
            uVar26 = 0xff;
          }
          uVar60 = uVar60 & 0xff;
          uVar59 = uVar59 & 0xff;
          uVar26 = uVar26 & 0xff;
          goto code_r0x0c14e876;
        }
        *(undefined4 *)((int)register0x00000054 + -0xd0) = 0x2cbdb2c4;
        *(uint *)((int)register0x00000054 + -0xcc) = uVar59;
        FUN_0c175ce8(2,0x2cbdb25c,0x284,0x2cd8162c);
        puVar38 = puVar38 + 1;
        puVar21 = puVar21 + 1;
      } while (iVar48 != *(int *)((int)register0x00000054 + -0x94));
code_r0x0c14e97c:
      puVar21 = *(uint **)((int)register0x00000054 + -0xa0);
      iVar42 = *(int *)((int)register0x00000054 + -0x9c);
      iVar58 = *(int *)((int)register0x00000054 + -0xa8);
      puVar38 = *(ushort **)((int)register0x00000054 + -0xa4);
      puVar52 = *(ushort **)((int)register0x00000054 + -0xbc);
      iVar51 = *(int *)((int)register0x00000054 + -0xb8);
      goto code_r0x0c14e988;
    }
    *(ushort **)((int)register0x00000054 + -0xa0) = puVar38;
    *(uint **)((int)register0x00000054 + -0x9c) = puVar21;
    *(int *)((int)register0x00000054 + -0x94) = iVar42;
    *(int *)((int)register0x00000054 + -0xa4) = iVar58;
    do {
      while( true ) {
        iVar51 = (int)((uint)(*(byte *)((int)puVar38 + 1) >> 3) * 0x83a) >> 8;
        iVar58 = (int)((((uint)*puVar38 << 0x15) >> 0x1a) * 0x40d) >> 8;
        iVar42 = (int)(((byte)*puVar38 & 0x1f) * 0x83a) >> 8;
        uVar33 = (uint)*(byte *)((int)param_1 + 0x22);
        if (uVar33 != 2) break;
        uVar32 = (uint)*(byte *)((int)puVar21 + 1) - iVar58;
        uVar59 = (uint)*(byte *)((int)puVar21 + 2) - iVar51;
        uVar33 = (uint)(byte)*puVar21 - iVar42;
        uVar59 = uVar59 & ~((int)uVar59 >> 0x1f) & 0xff;
        uVar32 = uVar32 & ~((int)uVar32 >> 0x1f) & 0xff;
        uVar33 = uVar33 & ~((int)uVar33 >> 0x1f) & 0xff;
code_r0x0c14f164:
        uVar60 = *puVar21;
        uVar23 = uVar33 | uVar32 << 8 | uVar59 << 0x10 | uVar35 << 0x18;
        *(uint *)((int)register0x00000054 + -0x74) = uVar60;
        *(uint *)((int)register0x00000054 + -0x78) = uVar23;
        uVar60 = uVar60 >> 0x18;
        uVar26 = uVar35;
        if ((uVar35 < 0xfd) && (2 < uVar60)) {
          uVar26 = uVar60;
          if (uVar35 < 3) {
            uVar33 = (uint)*(byte *)((int)register0x00000054 + -0x74);
            uVar32 = (uint)*(byte *)((int)register0x00000054 + -0x73);
            uVar59 = (uint)*(byte *)((int)register0x00000054 + -0x72);
          }
          else if (uVar60 == 0xff) {
            iVar51 = 0xff - uVar35;
            uVar59 = (iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x72) +
                     (int)(short)uVar1 * (int)(short)uVar59) * 0x10000 >> 0x18;
            uVar32 = (iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x73) +
                     (int)(short)uVar1 * (int)(short)uVar32) * 0x10000 >> 0x18;
            uVar33 = (iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x74) +
                     (int)(short)uVar1 * (int)(short)uVar33) * 0x10000 >> 0x18;
          }
          else {
            if ((*(byte *)((int)register0x00000054 + -0x41) != uVar60) ||
               (*(byte *)((int)register0x00000054 + -0x45) != uVar35)) {
              uVar26 = ~((int)((0xff - uVar60) * (0xff - uVar35)) >> 8);
              *(char *)((int)register0x00000054 + -0x3c) = (char)uVar26;
              if (*(char *)((int)register0x00000054 + -0x3b) == '\0') goto code_r0x0c15017e;
              *(char *)((int)register0x00000054 + -0x3b) =
                   (char)(*(uint *)((int)register0x00000054 + -0xc0) / (uVar26 & 0xff));
            }
            if ((*(int *)((int)register0x00000054 + -0x74) ==
                 *(int *)((int)register0x00000054 + -0x44)) &&
               (*(uint *)((int)register0x00000054 + -0x48) == uVar23)) {
              uVar33 = (uint)*(byte *)((int)register0x00000054 + -0x40);
              uVar32 = (uint)*(byte *)((int)register0x00000054 + -0x3f);
              uVar59 = (uint)*(byte *)((int)register0x00000054 + -0x3e);
              uVar26 = (uint)*(byte *)((int)register0x00000054 + -0x3d);
            }
            else {
              *(undefined4 *)((int)register0x00000054 + -0x48) =
                   *(undefined4 *)((int)register0x00000054 + -0x78);
              *(undefined4 *)((int)register0x00000054 + -0x44) =
                   *(undefined4 *)((int)register0x00000054 + -0x74);
              uVar26 = (uint)*(byte *)((int)register0x00000054 + -0x3b);
              uVar60 = uVar33;
              uVar23 = uVar32;
              uVar27 = uVar59;
              if ((uVar26 < 0xfd) &&
                 (uVar60 = (uint)*(byte *)((int)register0x00000054 + -0x74),
                 uVar23 = (uint)*(byte *)((int)register0x00000054 + -0x73),
                 uVar27 = (uint)*(byte *)((int)register0x00000054 + -0x72), 2 < uVar26)) {
                iVar51 = 0xff - uVar26;
                uVar60 = (uVar26 * uVar33 +
                         iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x74)) * 0x10000 >>
                         0x18;
                uVar23 = (uVar26 * uVar32 +
                         iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x73)) * 0x10000 >>
                         0x18;
                uVar27 = (uVar59 * uVar26 +
                         iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x72)) * 0x10000 >>
                         0x18;
              }
              *(uint *)((int)register0x00000054 + -0x40) =
                   uVar60 | uVar23 << 8 | uVar27 << 0x10 |
                   (uint)*(byte *)((int)register0x00000054 + -0x3c) << 0x18;
              uVar26 = (uint)*(byte *)((int)register0x00000054 + -0x3c);
              uVar33 = uVar60;
              uVar32 = uVar23;
              uVar59 = uVar27;
            }
          }
        }
        puVar38 = puVar38 + 1;
        *puVar21 = uVar33 | uVar32 << 8 | uVar59 << 0x10 | uVar26 << 0x18;
        puVar21 = puVar21 + 1;
        if (puVar52 == puVar38) goto code_r0x0c14f1ae;
      }
      if (uVar33 == 3) {
        uVar59 = iVar51 * (uint)*(byte *)((int)puVar21 + 2) * 0x10000 >> 0x18;
        uVar32 = iVar58 * (uint)*(byte *)((int)puVar21 + 1) * 0x10000 >> 0x18;
        uVar33 = iVar42 * (uint)(byte)*puVar21 * 0x10000 >> 0x18;
        goto code_r0x0c14f164;
      }
      if (uVar33 == 1) {
        uVar59 = (uint)*(byte *)((int)puVar21 + 2) + iVar51;
        uVar32 = (uint)*(byte *)((int)puVar21 + 1) + iVar58;
        uVar33 = (uint)(byte)*puVar21 + iVar42;
        if (0xfe < uVar59) {
          uVar59 = 0xff;
        }
        if (0xfe < uVar32) {
          uVar32 = 0xff;
        }
        if (0xfe < uVar33) {
          uVar33 = 0xff;
        }
        uVar59 = uVar59 & 0xff;
        uVar32 = uVar32 & 0xff;
        uVar33 = uVar33 & 0xff;
        goto code_r0x0c14f164;
      }
      *(uint *)((int)register0x00000054 + -0xcc) = uVar33;
      *(undefined4 *)((int)register0x00000054 + -0xd0) = 0x2cbdb2c4;
      puVar38 = puVar38 + 1;
      FUN_0c175ce8(2,0x2cbdb25c,0x284,0x2cd8162c);
      puVar21 = puVar21 + 1;
    } while (puVar52 != puVar38);
code_r0x0c14f1ae:
    puVar38 = *(ushort **)((int)register0x00000054 + -0xa0);
    puVar21 = *(uint **)((int)register0x00000054 + -0x9c);
    iVar42 = *(int *)((int)register0x00000054 + -0x94);
    iVar58 = *(int *)((int)register0x00000054 + -0xa4);
code_r0x0c14f1b8:
    iVar51 = 0;
  }
  iVar58 = iVar58 + 1;
  puVar21 = (uint *)((int)puVar21 + *(int *)((int)register0x00000054 + -0xb0));
  puVar38 = (ushort *)((int)puVar38 + iVar42);
  puVar52 = (ushort *)((int)puVar52 + iVar42);
  if (*(int *)((int)register0x00000054 + -0xac) == iVar58) {
    return;
  }
  goto code_r0x0c14e7a8;
LAB_0c14dc52:
  puVar29 = *(uint **)((int)register0x00000054 + -0x58);
  iVar42 = *(int *)((int)register0x00000054 + -0x54);
  puVar62 = *(uint **)((int)register0x00000054 + -0x74);
  iVar51 = *(int *)((int)register0x00000054 + -0x70);
  pbVar39 = *(byte **)((int)register0x00000054 + -0x5c);
LAB_0c14dc5e:
  iVar51 = iVar51 + 1;
  puVar29 = (uint *)((int)puVar29 + *(int *)((int)register0x00000054 + -100));
  pbVar39 = pbVar39 + *(int *)((int)register0x00000054 + -0x68);
  puVar62 = (uint *)((int)puVar62 + *(int *)((int)register0x00000054 + -0x6c));
  if (*(int *)((int)register0x00000054 + -0x60) == iVar51) {
    return;
  }
  goto LAB_0c14db3a;
LAB_0c14e6d6:
  unaff_r5 = (uint *)0x2cbdb2ac;
  puVar62 = (uint *)0x2cd81668;
  *(undefined4 *)((int)register0x00000054 + -0x108) = 0x2cbda4e4;
  *(undefined4 *)((int)register0x00000054 + -0x104) = 0x2cbdb2ac;
  FUN_0c175ce8(3,0x2cbdb25c,0x256);
  FUN_0c173b98();
LAB_0c14e6f0:
  cVar28 = (char)puVar62;
  in_lr = 0xc14e6f5;
  FUN_0c14d31c();
  param_1 = (undefined4 *)((int)unaff_r5 >> 0x19);
  unaff_r4 = (int)cVar28;
  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x108);
  goto code_r0x0c14e704;
LAB_0c14df4c:
  FUN_0c14d31c();
LAB_0c14df50:
  cVar28 = 'h';
  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2cbda4e4;
  *(undefined4 *)((int)register0x00000054 + -0x8c) = 0x2cbdb2ac;
  FUN_0c175ce8(3,0x2cbdb25c,0x256);
  uVar25 = 0xc14df6b;
  FUN_0c173b98();
  unaff_r10 = uRam0000002a;
  unaff_r8 = uRam00000026;
  unaff_r9 = uRam00000022;
  unaff_r11 = puRam0000001e;
  *(undefined4 *)((int)register0x00000054 + -0x94) = uVar25;
  *(byte **)((int)register0x00000054 + -0x98) = pbVar65;
  *(undefined4 **)((int)register0x00000054 + -0x9c) = puVar22;
  *(uint **)((int)register0x00000054 + -0xa0) = puVar45;
  *(uint **)((int)register0x00000054 + -0xa4) = puVar46;
  *(uint **)((int)register0x00000054 + -0xa8) = puVar21;
  *(uint **)((int)register0x00000054 + -0xac) = puVar12;
  *(undefined4 *)((int)register0x00000054 + -0xb0) = 0x2cbdb2ac;
  *(int *)((int)register0x00000054 + -0xb4) = (int)cVar28;
  unaff_r7 = (undefined1 *)((int)register0x00000054 + -0x100);
  *(undefined4 *)((int)register0x00000054 + -0xe4) = uRam0000001a;
  bVar4 = uRam0000002e._3_1_;
  FUN_0c17a1f8((undefined1 *)((int)register0x00000054 + -200),0,4);
  FUN_0c17a1f8((undefined1 *)((int)register0x00000054 + -0xc4),0,4);
  FUN_0c17a1f8((undefined1 *)((int)register0x00000054 + -0xc0),0,4);
  *(undefined2 *)((int)register0x00000054 + -0xbc) = 0xffff;
  if (unaff_r8 == 0) {
    if (bVar4 < 0xfd) {
      uVar35 = FUN_0c174cec(uRam0000002e,bVar4);
      *(uint *)((int)register0x00000054 + -0xd4) = uVar35;
      if ((0 < (int)unaff_r11) && (0 < *(int *)((int)register0x00000054 + -0xe4))) {
        *(uint **)((int)register0x00000054 + -0xec) = unaff_r11;
        unaff_r11 = *(uint **)((int)register0x00000054 + -0xe4);
        unaff_r6 = (uint *)((int)register0x00000054 + -0xcc);
        *(uint *)((int)register0x00000054 + -0xf0) = unaff_r9;
        iVar51 = 0;
        unaff_r5 = puRam00000016;
        do {
          puVar62 = (uint *)0x0;
          *(int *)((int)register0x00000054 + -0xe8) = iVar51;
          *(uint **)((int)register0x00000054 + -0xe4) = unaff_r5;
          puVar21 = unaff_r5;
          do {
            uVar33 = *(uint *)(*(int *)((int)register0x00000054 + -0xe4) + (int)puVar62 * 4);
            *(uint *)((int)register0x00000054 + -0xd0) = uVar35;
            *unaff_r6 = uVar33;
            uVar33 = (uint)*(byte *)((int)register0x00000054 + -0xc9);
            uVar32 = uVar35 >> 0x18;
            if ((uVar35 < 0xfd000000) && (2 < uVar33)) {
              if (uVar32 < 3) {
                puVar45 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0xcc);
                uVar59 = (uint)*(byte *)((int)register0x00000054 + -0xcb);
                uVar26 = (uint)*(byte *)((int)register0x00000054 + -0xca);
              }
              else if (uVar33 == 0xff) {
                iVar51 = 0xff - uVar32;
                uVar26 = (*(byte *)((int)register0x00000054 + -0xce) * uVar32 +
                         iVar51 * (uint)*(byte *)((int)register0x00000054 + -0xca)) * 0x10000 >>
                         0x18;
                unaff_r9 = (uint)*(byte *)((int)register0x00000054 + -0xd0);
                uVar59 = (*(byte *)((int)register0x00000054 + -0xcf) * uVar32 +
                         iVar51 * (uint)*(byte *)((int)register0x00000054 + -0xcb)) * 0x10000 >>
                         0x18;
                puVar45 = (uint *)((unaff_r9 * uVar32 +
                                   iVar51 * (uint)*(byte *)((int)register0x00000054 + -0xcc)) *
                                   0x10000 >> 0x18);
              }
              else {
                if ((*(byte *)((int)register0x00000054 + -0xc1) != uVar33) ||
                   (*(byte *)((int)register0x00000054 + -0xc5) != uVar32)) {
                  unaff_r8 = 0xff - uVar33;
                  uVar33 = ~((int)(unaff_r8 * (0xff - uVar32)) >> 8);
                  *(char *)((int)register0x00000054 + -0xbc) = (char)uVar33;
                  if (*(char *)((int)register0x00000054 + -0xbb) == '\0') goto LAB_0c14e6f0;
                  *(char *)((int)register0x00000054 + -0xbb) =
                       (char)((uVar32 * 0xff) / (uVar33 & 0xff));
                }
                if ((*(int *)((int)register0x00000054 + -0xcc) ==
                     *(int *)((int)register0x00000054 + -0xc4)) &&
                   (*(int *)((int)register0x00000054 + -200) ==
                    *(int *)((int)register0x00000054 + -0xd0))) {
                  puVar45 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0xc0);
                  uVar59 = (uint)*(byte *)((int)register0x00000054 + -0xbf);
                  uVar26 = (uint)*(byte *)((int)register0x00000054 + -0xbe);
                  uVar33 = (uint)*(byte *)((int)register0x00000054 + -0xbd);
                }
                else {
                  uVar33 = (uint)*(byte *)((int)register0x00000054 + -0xbb);
                  *(undefined4 *)((int)register0x00000054 + -200) =
                       *(undefined4 *)((int)register0x00000054 + -0xd0);
                  *(undefined4 *)((int)register0x00000054 + -0xc4) =
                       *(undefined4 *)((int)register0x00000054 + -0xcc);
                  unaff_r5 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0xcc);
                  unaff_r9 = (uint)*(byte *)((int)register0x00000054 + -0xcb);
                  unaff_r10 = (uint)*(byte *)((int)register0x00000054 + -0xca);
                  uVar59 = (uint)*(byte *)((int)register0x00000054 + -0xcf);
                  uVar26 = (uint)*(byte *)((int)register0x00000054 + -0xce);
                  puVar45 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0xd0);
                  if ((uVar33 < 0xfd) &&
                     (uVar59 = unaff_r9, uVar26 = unaff_r10, puVar45 = unaff_r5, 2 < uVar33)) {
                    iVar51 = 0xff - uVar33;
                    unaff_r10 = *(byte *)((int)register0x00000054 + -0xce) * uVar33 +
                                iVar51 * unaff_r10;
                    unaff_r9 = uVar33 * *(byte *)((int)register0x00000054 + -0xcf) +
                               iVar51 * unaff_r9;
                    uVar59 = unaff_r9 * 0x10000 >> 0x18;
                    uVar26 = unaff_r10 * 0x10000 >> 0x18;
                    puVar45 = (uint *)((uVar33 * (int)(uint)*(byte *)((int)register0x00000054 +
                                                                     -0xd0) + iVar51 * (int)unaff_r5
                                       ) * 0x10000 >> 0x18);
                  }
                  uVar33 = (uint)*(byte *)((int)register0x00000054 + -0xbc);
                  *(uint *)((int)register0x00000054 + -0xc0) =
                       (uint)puVar45 | uVar59 << 8 | uVar26 << 0x10 | uVar33 << 0x18;
                }
              }
            }
            else {
              puVar45 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0xd0);
              uVar59 = (uint)*(byte *)((int)register0x00000054 + -0xcf);
              uVar26 = (uint)*(byte *)((int)register0x00000054 + -0xce);
              uVar33 = uVar32;
            }
            puVar62 = (uint *)((int)puVar62 + 1);
            *puVar21 = (uint)puVar45 | uVar59 << 8 | uVar26 << 0x10 | uVar33 << 0x18;
            puVar21 = puVar21 + 1;
          } while (unaff_r11 != puVar62);
          unaff_r5 = (uint *)(*(int *)((int)register0x00000054 + -0xe4) +
                             *(int *)((int)register0x00000054 + -0xf0));
          iVar51 = *(int *)((int)register0x00000054 + -0xe8) + 1;
          if (*(int *)((int)register0x00000054 + -0xec) == iVar51) {
            return;
          }
        } while( true );
      }
    }
    else {
      uVar35 = FUN_0c174d44(uRam0000002e);
      if (0 < (int)unaff_r11) {
        iVar51 = *(int *)((int)register0x00000054 + -0xe4);
        uVar33 = (iVar51 - 0x11U >> 4) + 1;
        puVar21 = (uint *)0x0;
        puVar62 = puRam00000016;
        do {
          if (iVar51 < 0x11) {
            iVar42 = 0;
          }
          else {
            uVar32 = 0;
            puVar45 = puVar62;
            do {
              uVar32 = uVar32 + 1;
              *puVar45 = uVar35;
              puVar45[1] = uVar35;
              puVar45[2] = uVar35;
              puVar45[3] = uVar35;
              puVar45[4] = uVar35;
              puVar45[5] = uVar35;
              puVar45[6] = uVar35;
              puVar45[7] = uVar35;
              puVar45[8] = uVar35;
              puVar45[9] = uVar35;
              puVar45[10] = uVar35;
              puVar45[0xb] = uVar35;
              puVar45[0xc] = uVar35;
              puVar45[0xd] = uVar35;
              puVar45[0xe] = uVar35;
              puVar45[0xf] = uVar35;
              puVar45 = puVar45 + 0x10;
              iVar42 = uVar33 * 0x10;
            } while (uVar32 < uVar33);
          }
          if (((((iVar42 < iVar51) && (puVar62[iVar42] = uVar35, iVar42 + 1 < iVar51)) &&
               (puVar62[iVar42 + 1] = uVar35, iVar42 + 2 < iVar51)) &&
              ((puVar62[iVar42 + 2] = uVar35, iVar42 + 3 < iVar51 &&
               (puVar62[iVar42 + 3] = uVar35, iVar42 + 4 < iVar51)))) &&
             ((((puVar62[iVar42 + 4] = uVar35, iVar42 + 5 < iVar51 &&
                ((puVar62[iVar42 + 5] = uVar35, iVar42 + 6 < iVar51 &&
                 (puVar62[iVar42 + 6] = uVar35, iVar42 + 7 < iVar51)))) &&
               (puVar62[iVar42 + 7] = uVar35, iVar42 + 8 < iVar51)) &&
              ((((puVar62[iVar42 + 8] = uVar35, iVar42 + 9 < iVar51 &&
                 (puVar62[iVar42 + 9] = uVar35, iVar42 + 10 < iVar51)) &&
                (puVar62[iVar42 + 10] = uVar35, iVar42 + 0xb < iVar51)) &&
               (((puVar62[iVar42 + 0xb] = uVar35, iVar42 + 0xc < iVar51 &&
                 (puVar62[iVar42 + 0xc] = uVar35, iVar42 + 0xd < iVar51)) &&
                ((puVar62[iVar42 + 0xd] = uVar35, iVar42 + 0xe < iVar51 &&
                 ((puVar62[iVar42 + 0xe] = uVar35, iVar42 + 0xf < iVar51 &&
                  (puVar62[iVar42 + 0xf] = uVar35, iVar42 + 0x10 < iVar51)))))))))))) {
            puVar62[iVar42 + 0x10] = uVar35;
          }
          puVar21 = (uint *)((int)puVar21 + 1);
          puVar62 = (uint *)((int)puVar62 + unaff_r9);
        } while (unaff_r11 != puVar21);
        return;
      }
    }
  }
  else if (bVar4 < 0xfd) {
    uVar25 = FUN_0c174cec(uRam0000002e,bVar4);
    *(undefined4 *)((int)register0x00000054 + -0xdc) = uVar25;
    if (0 < (int)unaff_r11) {
      *(uint *)((int)register0x00000054 + -0xfc) = unaff_r9;
      *(uint **)((int)register0x00000054 + -0xf8) = unaff_r11;
      iVar51 = 0;
      pbVar65 = (byte *)(unaff_r8 + *(int *)((int)register0x00000054 + -0xe4) + -1);
      uVar35 = unaff_r10;
      unaff_r11 = puRam00000016;
      do {
        if (0 < *(int *)((int)register0x00000054 + -0xe4)) {
          *(uint **)((int)register0x00000054 + -0xec) = unaff_r11;
          *(uint *)((int)register0x00000054 + -0xe8) = unaff_r10;
          *(int *)((int)register0x00000054 + -0xf4) = iVar51;
          *(uint *)((int)register0x00000054 + -0xf0) = unaff_r8;
          pbVar39 = (byte *)(unaff_r8 - 1);
          unaff_r6 = (uint *)((int)register0x00000054 + -0xcc);
          puVar21 = unaff_r11;
          do {
            pbVar39 = pbVar39 + 1;
            uVar32 = *puVar21;
            uVar33 = (int)(short)(ushort)*pbVar39 * (int)(short)(ushort)bVar4;
            unaff_r8 = uVar33 >> 8;
            *(char *)((int)register0x00000054 + -0xd9) = (char)(uVar33 >> 8);
            *unaff_r6 = uVar32;
            *(undefined4 *)((int)register0x00000054 + -0xd0) =
                 *(undefined4 *)((int)register0x00000054 + -0xdc);
            uVar32 = (uint)*(byte *)((int)register0x00000054 + -0xc9);
            uVar33 = (int)uVar33 >> 8;
            if (uVar32 < 3) {
              uVar33 = (uint)*(byte *)((int)register0x00000054 + -0xd0);
              uVar59 = (uint)*(byte *)((int)register0x00000054 + -0xcf);
              uVar26 = (uint)*(byte *)((int)register0x00000054 + -0xce);
              uVar32 = unaff_r8;
            }
            else if (uVar33 < 3) {
              uVar33 = (uint)*(byte *)((int)register0x00000054 + -0xcc);
              uVar59 = (uint)*(byte *)((int)register0x00000054 + -0xcb);
              uVar26 = (uint)*(byte *)((int)register0x00000054 + -0xca);
            }
            else if (uVar32 == 0xff) {
              iVar51 = 0xff - uVar33;
              uVar26 = (uVar33 * *(byte *)((int)register0x00000054 + -0xce) +
                       iVar51 * (uint)*(byte *)((int)register0x00000054 + -0xca)) * 0x10000 >> 0x18;
              unaff_r9 = (uint)*(byte *)((int)register0x00000054 + -0xd0);
              uVar59 = (uVar33 * *(byte *)((int)register0x00000054 + -0xcf) +
                       iVar51 * (uint)*(byte *)((int)register0x00000054 + -0xcb)) * 0x10000 >> 0x18;
              uVar33 = (uVar33 * unaff_r9 +
                       iVar51 * (uint)*(byte *)((int)register0x00000054 + -0xcc)) * 0x10000 >> 0x18;
            }
            else {
              if ((*(byte *)((int)register0x00000054 + -0xc1) == uVar32) &&
                 (*(byte *)((int)register0x00000054 + -0xc5) == unaff_r8)) {
                iVar51 = *(int *)((int)register0x00000054 + -0xd0);
                if (*(int *)((int)register0x00000054 + -0xcc) ==
                    *(int *)((int)register0x00000054 + -0xc4)) {
LAB_0c14e2e8:
                  if (*(int *)((int)register0x00000054 + -200) == iVar51) {
                    uVar33 = (uint)*(byte *)((int)register0x00000054 + -0xc0);
                    uVar59 = (uint)*(byte *)((int)register0x00000054 + -0xbf);
                    uVar26 = (uint)*(byte *)((int)register0x00000054 + -0xbe);
                    uVar32 = (uint)*(byte *)((int)register0x00000054 + -0xbd);
                    goto LAB_0c14e220;
                  }
                }
              }
              else {
                uVar32 = ~((int)((0xff - uVar33) * (0xff - uVar32)) >> 8);
                *(char *)((int)register0x00000054 + -0xbc) = (char)uVar32;
                unaff_r10 = uVar35;
                if (*(char *)((int)register0x00000054 + -0xbb) == '\0') goto LAB_0c14e6d6;
                iVar51 = *(int *)((int)register0x00000054 + -0xd0);
                *(char *)((int)register0x00000054 + -0xbb) =
                     (char)((uVar33 * 0xff) / (uVar32 & 0xff));
                if (*(int *)((int)register0x00000054 + -0xcc) ==
                    *(int *)((int)register0x00000054 + -0xc4)) goto LAB_0c14e2e8;
              }
              uVar32 = (uint)*(byte *)((int)register0x00000054 + -0xbb);
              *(undefined4 *)((int)register0x00000054 + -200) =
                   *(undefined4 *)((int)register0x00000054 + -0xd0);
              *(undefined4 *)((int)register0x00000054 + -0xc4) =
                   *(undefined4 *)((int)register0x00000054 + -0xcc);
              unaff_r9 = (uint)*(byte *)((int)register0x00000054 + -0xcb);
              uVar35 = (uint)*(byte *)((int)register0x00000054 + -0xca);
              uVar59 = (uint)*(byte *)((int)register0x00000054 + -0xcf);
              uVar26 = (uint)*(byte *)((int)register0x00000054 + -0xce);
              uVar33 = (uint)*(byte *)((int)register0x00000054 + -0xd0);
              if ((uVar32 < 0xfd) &&
                 (uVar59 = unaff_r9, uVar26 = uVar35,
                 uVar33 = (uint)*(byte *)((int)register0x00000054 + -0xcc), 2 < uVar32)) {
                unaff_r11 = (uint *)(0xff - uVar32);
                uVar35 = *(byte *)((int)register0x00000054 + -0xce) * uVar32 +
                         (int)unaff_r11 * uVar35;
                unaff_r9 = uVar32 * *(byte *)((int)register0x00000054 + -0xcf) +
                           (int)unaff_r11 * unaff_r9;
                uVar59 = unaff_r9 * 0x10000 >> 0x18;
                uVar26 = uVar35 * 0x10000 >> 0x18;
                uVar33 = (uVar32 * *(byte *)((int)register0x00000054 + -0xd0) +
                         (int)unaff_r11 * (uint)*(byte *)((int)register0x00000054 + -0xcc)) *
                         0x10000 >> 0x18;
              }
              uVar32 = (uint)*(byte *)((int)register0x00000054 + -0xbc);
              *(uint *)((int)register0x00000054 + -0xc0) =
                   uVar33 | uVar59 << 8 | uVar26 << 0x10 | uVar32 << 0x18;
            }
LAB_0c14e220:
            *puVar21 = uVar33 | uVar59 << 8 | uVar26 << 0x10 | uVar32 << 0x18;
            puVar21 = puVar21 + 1;
          } while (pbVar65 != pbVar39);
          unaff_r11 = *(uint **)((int)register0x00000054 + -0xec);
          unaff_r10 = *(uint *)((int)register0x00000054 + -0xe8);
          iVar51 = *(int *)((int)register0x00000054 + -0xf4);
          unaff_r8 = *(uint *)((int)register0x00000054 + -0xf0);
        }
        iVar51 = iVar51 + 1;
        unaff_r11 = (uint *)((int)unaff_r11 + *(int *)((int)register0x00000054 + -0xfc));
        unaff_r8 = unaff_r8 + unaff_r10;
        pbVar65 = pbVar65 + unaff_r10;
      } while (*(int *)((int)register0x00000054 + -0xf8) != iVar51);
    }
  }
  else {
    uVar25 = FUN_0c174cec(uRam0000002e,0xff);
    *(undefined4 *)((int)register0x00000054 + -0xe0) = uVar25;
    if (0 < (int)unaff_r11) {
      iVar51 = 0;
      *(uint *)((int)register0x00000054 + -0xf4) = unaff_r9;
      *(uint **)((int)register0x00000054 + -0xf0) = unaff_r11;
      pbVar65 = (byte *)(unaff_r8 + *(int *)((int)register0x00000054 + -0xe4) + -1);
      puVar21 = puRam00000016;
      do {
        if (0 < *(int *)((int)register0x00000054 + -0xe4)) {
          *(uint **)((int)register0x00000054 + -0xec) = puVar21;
          *(uint *)((int)register0x00000054 + -0xe8) = unaff_r10;
          pbVar39 = (byte *)(unaff_r8 - 1);
          do {
            pbVar39 = pbVar39 + 1;
            unaff_r6 = (uint *)(uint)*pbVar39;
            uVar35 = *puVar21;
            *(byte *)((int)register0x00000054 + -0xdd) = *pbVar39;
            *(uint *)((int)register0x00000054 + -0xd4) = uVar35;
            *(undefined4 *)((int)register0x00000054 + -0xd8) =
                 *(undefined4 *)((int)register0x00000054 + -0xe0);
            puVar62 = (uint *)(uVar35 >> 0x18);
            if ((unaff_r6 < (uint *)0xfd) && ((uint *)0x2 < puVar62)) {
              if (unaff_r6 < (uint *)0x3) {
                uVar32 = (uint)*(byte *)((int)register0x00000054 + -0xd3);
                uVar35 = (uint)*(byte *)((int)register0x00000054 + -0xd4);
                uVar33 = (uint)*(byte *)((int)register0x00000054 + -0xd2);
              }
              else if (puVar62 == (uint *)0xff) {
                iVar42 = 0xff - (int)unaff_r6;
                uVar33 = ((uint)*(byte *)((int)register0x00000054 + -0xd6) * (int)unaff_r6 +
                         iVar42 * (uint)*(byte *)((int)register0x00000054 + -0xd2)) * 0x10000 >>
                         0x18;
                unaff_r9 = (uint)*(byte *)((int)register0x00000054 + -0xd8);
                uVar32 = ((uint)*(byte *)((int)register0x00000054 + -0xd7) * (int)unaff_r6 +
                         iVar42 * (uint)*(byte *)((int)register0x00000054 + -0xd3)) * 0x10000 >>
                         0x18;
                uVar35 = (unaff_r9 * (int)unaff_r6 +
                         iVar42 * (uint)*(byte *)((int)register0x00000054 + -0xd4)) * 0x10000 >>
                         0x18;
              }
              else {
                if (((uint *)(uint)*(byte *)((int)register0x00000054 + -0xc1) == puVar62) &&
                   ((uint *)(uint)*(byte *)((int)register0x00000054 + -0xc5) == unaff_r6)) {
                  iVar42 = *(int *)((int)register0x00000054 + -0xd8);
                  if (*(int *)((int)register0x00000054 + -0xd4) ==
                      *(int *)((int)register0x00000054 + -0xc4)) {
LAB_0c14e318:
                    if (*(int *)((int)register0x00000054 + -200) == iVar42) {
                      uVar35 = (uint)*(byte *)((int)register0x00000054 + -0xc0);
                      uVar32 = (uint)*(byte *)((int)register0x00000054 + -0xbf);
                      uVar33 = (uint)*(byte *)((int)register0x00000054 + -0xbe);
                      puVar62 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0xbd);
                      goto LAB_0c14e0ce;
                    }
                  }
                }
                else {
                  uVar35 = ~((0xff - (int)puVar62) * (0xff - (int)unaff_r6) >> 8);
                  *(char *)((int)register0x00000054 + -0xbc) = (char)uVar35;
                  if (*(char *)((int)register0x00000054 + -0xbb) == '\0') goto LAB_0c14e6d6;
                  iVar42 = *(int *)((int)register0x00000054 + -0xd8);
                  *(char *)((int)register0x00000054 + -0xbb) =
                       (char)((uint)((int)unaff_r6 * 0xff) / (uVar35 & 0xff));
                  if (*(int *)((int)register0x00000054 + -0xd4) ==
                      *(int *)((int)register0x00000054 + -0xc4)) goto LAB_0c14e318;
                }
                uVar59 = (uint)*(byte *)((int)register0x00000054 + -0xbb);
                *(undefined4 *)((int)register0x00000054 + -200) =
                     *(undefined4 *)((int)register0x00000054 + -0xd8);
                *(undefined4 *)((int)register0x00000054 + -0xc4) =
                     *(undefined4 *)((int)register0x00000054 + -0xd4);
                unaff_r9 = (uint)*(byte *)((int)register0x00000054 + -0xd3);
                unaff_r10 = (uint)*(byte *)((int)register0x00000054 + -0xd2);
                uVar35 = (uint)*(byte *)((int)register0x00000054 + -0xd8);
                uVar33 = (uint)*(byte *)((int)register0x00000054 + -0xd6);
                uVar32 = (uint)*(byte *)((int)register0x00000054 + -0xd7);
                if ((uVar59 < 0xfd) &&
                   (uVar35 = (uint)*(byte *)((int)register0x00000054 + -0xd4), uVar33 = unaff_r10,
                   uVar32 = unaff_r9, 2 < uVar59)) {
                  unaff_r11 = (uint *)(0xff - uVar59);
                  unaff_r10 = *(byte *)((int)register0x00000054 + -0xd6) * uVar59 +
                              (int)unaff_r11 * unaff_r10;
                  unaff_r9 = uVar59 * *(byte *)((int)register0x00000054 + -0xd7) +
                             (int)unaff_r11 * unaff_r9;
                  uVar35 = (uVar59 * *(byte *)((int)register0x00000054 + -0xd8) +
                           (int)unaff_r11 * (uint)*(byte *)((int)register0x00000054 + -0xd4)) *
                           0x10000 >> 0x18;
                  uVar33 = unaff_r10 * 0x10000 >> 0x18;
                  uVar32 = unaff_r9 * 0x10000 >> 0x18;
                }
                puVar62 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0xbc);
                *(uint *)((int)register0x00000054 + -0xc0) =
                     uVar35 | uVar32 << 8 | uVar33 << 0x10 | (int)puVar62 << 0x18;
              }
            }
            else {
              uVar35 = (uint)*(byte *)((int)register0x00000054 + -0xd8);
              uVar32 = (uint)*(byte *)((int)register0x00000054 + -0xd7);
              uVar33 = (uint)*(byte *)((int)register0x00000054 + -0xd6);
              puVar62 = unaff_r6;
            }
LAB_0c14e0ce:
            *puVar21 = uVar35 | uVar32 << 8 | uVar33 << 0x10 | (int)puVar62 << 0x18;
            puVar21 = puVar21 + 1;
          } while (pbVar65 != pbVar39);
          puVar21 = *(uint **)((int)register0x00000054 + -0xec);
          unaff_r10 = *(uint *)((int)register0x00000054 + -0xe8);
        }
        iVar51 = iVar51 + 1;
        puVar21 = (uint *)((int)puVar21 + *(int *)((int)register0x00000054 + -0xf4));
        unaff_r8 = unaff_r8 + unaff_r10;
        pbVar65 = pbVar65 + unaff_r10;
        if (*(int *)((int)register0x00000054 + -0xf0) == iVar51) {
          return;
        }
      } while( true );
    }
  }
  return;
code_r0x0c15017e:
  FUN_0c14d31c();
LAB_0c150182:
  *(undefined4 *)((int)register0x00000054 + -0xd0) = 0x2cbdb2e4;
  FUN_0c175ce8(2,0x2cbdb25c,0x108,0x2cd81644);
  return;
code_r0x0c14e9b8:
  iVar42 = param_1[2];
  *(undefined4 *)((int)register0x00000054 + -0x98) = param_1[1];
  *(uint *)((int)register0x00000054 + -0x94) = (uint)*(byte *)((int)param_1 + 0x21);
  puVar21 = (uint *)*param_1;
  *(undefined4 *)((int)register0x00000054 + -0xa0) = param_1[3];
  puVar24 = (uint3 *)param_1[6];
  *(int *)((int)register0x00000054 + -0x9c) = iVar42;
  *(undefined4 *)((int)register0x00000054 + -0xa4) = param_1[7];
  iVar51 = param_1[4];
  *(undefined4 *)((int)register0x00000054 + -0xa8) = param_1[5];
  FUN_0c17a1f8((undefined1 *)((int)register0x00000054 + -0x38),0,4);
  FUN_0c17a1f8((undefined1 *)((int)register0x00000054 + -0x34),0,4);
  FUN_0c17a1f8((undefined1 *)((int)register0x00000054 + -0x30),0,4);
  cVar28 = *(char *)((int)param_1 + 0x22);
  *(undefined2 *)((int)register0x00000054 + -0x2c) = 0xffff;
  if (cVar28 == '\0') {
    if (iVar51 == 0) {
      if (*(uint *)((int)register0x00000054 + -0x94) < 0xfd) {
        if (0 < *(int *)((int)register0x00000054 + -0x9c)) {
          iVar42 = *(int *)((int)register0x00000054 + -0x98);
          iVar51 = 0;
          do {
            if (0 < iVar42) {
              iVar58 = 0;
              *(uint3 **)((int)register0x00000054 + -0x98) = puVar24;
              *(int *)((int)register0x00000054 + -0xa8) = iVar51;
              puVar62 = puVar21;
              do {
                uVar16 = (uint)(byte)*puVar24;
                uVar35 = (int)(short)(ushort)*(byte *)((int)puVar24 + 3) *
                         (int)(short)*(undefined4 *)((int)register0x00000054 + -0x94);
                uVar27 = (uint)*(byte *)((int)puVar24 + 1);
                uVar23 = (uint)*(byte *)((int)puVar24 + 2);
                uVar26 = puVar21[iVar58];
                uVar32 = uVar35 >> 8;
                uVar60 = (uint)*puVar24 | uVar32 << 0x18;
                *(uint *)((int)register0x00000054 + -100) = uVar26;
                iVar51 = (int)uVar35 >> 8;
                *(uint *)((int)register0x00000054 + -0x68) = uVar60;
                uVar61 = uVar26 >> 0x18;
                uVar35 = uVar23;
                uVar33 = uVar27;
                uVar59 = uVar16;
                if (0x2ffffff < uVar26) {
                  if (iVar51 < 3) {
                    uVar59 = (uint)*(byte *)((int)register0x00000054 + -100);
                    uVar33 = (uint)*(byte *)((int)register0x00000054 + -99);
                    uVar35 = (uint)*(byte *)((int)register0x00000054 + -0x62);
                    uVar32 = uVar61;
                  }
                  else if (uVar61 == 0xff) {
                    iVar48 = 0xff - iVar51;
                    uVar35 = (iVar48 * (uint)*(byte *)((int)register0x00000054 + -0x62) +
                             iVar51 * uVar23) * 0x10000 >> 0x18;
                    uVar33 = (iVar48 * (uint)*(byte *)((int)register0x00000054 + -99) +
                             iVar51 * uVar27) * 0x10000 >> 0x18;
                    uVar59 = (iVar48 * (uint)*(byte *)((int)register0x00000054 + -100) +
                             iVar51 * uVar16) * 0x10000 >> 0x18;
                    uVar32 = uVar61;
                  }
                  else {
                    if ((*(byte *)((int)register0x00000054 + -0x31) != uVar61) ||
                       (*(byte *)((int)register0x00000054 + -0x35) != uVar32)) {
                      uVar32 = ~((int)((0xff - uVar61) * (0xff - iVar51)) >> 8);
                      *(char *)((int)register0x00000054 + -0x2c) = (char)uVar32;
                      if (*(char *)((int)register0x00000054 + -0x2b) == '\0') goto code_r0x0c15017e;
                      *(char *)((int)register0x00000054 + -0x2b) =
                           (char)((uint)(iVar51 * 0xff) / (uVar32 & 0xff));
                    }
                    if ((*(int *)((int)register0x00000054 + -100) ==
                         *(int *)((int)register0x00000054 + -0x34)) &&
                       (uVar60 == *(uint *)((int)register0x00000054 + -0x38))) {
                      uVar59 = (uint)*(byte *)((int)register0x00000054 + -0x30);
                      uVar33 = (uint)*(byte *)((int)register0x00000054 + -0x2f);
                      uVar35 = (uint)*(byte *)((int)register0x00000054 + -0x2e);
                      uVar32 = (uint)*(byte *)((int)register0x00000054 + -0x2d);
                    }
                    else {
                      *(undefined4 *)((int)register0x00000054 + -0x38) =
                           *(undefined4 *)((int)register0x00000054 + -0x68);
                      *(undefined4 *)((int)register0x00000054 + -0x34) =
                           *(undefined4 *)((int)register0x00000054 + -100);
                      uVar32 = (uint)*(byte *)((int)register0x00000054 + -0x2b);
                      if ((uVar32 < 0xfd) &&
                         (uVar35 = (uint)*(byte *)((int)register0x00000054 + -0x62),
                         uVar33 = (uint)*(byte *)((int)register0x00000054 + -99),
                         uVar59 = (uint)*(byte *)((int)register0x00000054 + -100), 2 < uVar32)) {
                        iVar51 = 0xff - uVar32;
                        uVar35 = (uVar23 * uVar32 +
                                 iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x62)) *
                                 0x10000 >> 0x18;
                        uVar33 = (uVar32 * uVar27 +
                                 iVar51 * (uint)*(byte *)((int)register0x00000054 + -99)) * 0x10000
                                 >> 0x18;
                        uVar59 = (uVar32 * uVar16 +
                                 iVar51 * (uint)*(byte *)((int)register0x00000054 + -100)) * 0x10000
                                 >> 0x18;
                      }
                      *(uint *)((int)register0x00000054 + -0x30) =
                           uVar59 | uVar33 << 8 | uVar35 << 0x10 |
                           (uint)*(byte *)((int)register0x00000054 + -0x2c) << 0x18;
                      uVar32 = (uint)*(byte *)((int)register0x00000054 + -0x2c);
                    }
                  }
                }
                iVar58 = iVar58 + 1;
                puVar24 = puVar24 + 1;
                *puVar62 = uVar59 | uVar33 << 8 | uVar35 << 0x10 | uVar32 << 0x18;
                puVar62 = puVar62 + 1;
              } while (iVar42 != iVar58);
              puVar24 = *(uint3 **)((int)register0x00000054 + -0x98);
              iVar51 = *(int *)((int)register0x00000054 + -0xa8);
            }
            iVar51 = iVar51 + 1;
            puVar21 = (uint *)((int)puVar21 + *(int *)((int)register0x00000054 + -0xa0));
            puVar24 = (uint3 *)((int)puVar24 + *(int *)((int)register0x00000054 + -0xa4));
          } while (*(int *)((int)register0x00000054 + -0x9c) != iVar51);
        }
      }
      else if (0 < *(int *)((int)register0x00000054 + -0x9c)) {
        iVar42 = *(int *)((int)register0x00000054 + -0x98);
        iVar51 = 0;
        do {
          if (0 < iVar42) {
            iVar58 = 0;
            *(int *)((int)register0x00000054 + -0x94) = iVar51;
            puVar62 = puVar21;
            do {
              uVar33 = *(uint *)(puVar24 + iVar58);
              *(uint *)((int)register0x00000054 + -0x70) = uVar33;
              uVar35 = puVar21[iVar58];
              *(uint *)((int)register0x00000054 + -0x6c) = uVar35;
              uVar32 = uVar33 >> 0x18;
              uVar35 = uVar35 >> 0x18;
              if ((uVar33 < 0xfd000000) && (2 < uVar35)) {
                if (uVar32 < 3) {
                  uVar59 = (uint)*(byte *)((int)register0x00000054 + -0x6b);
                  uVar33 = (uint)*(byte *)((int)register0x00000054 + -0x6c);
                  uVar26 = (uint)*(byte *)((int)register0x00000054 + -0x6a);
                }
                else if (uVar35 == 0xff) {
                  iVar51 = 0xff - uVar32;
                  uVar26 = (*(byte *)((int)register0x00000054 + -0x6e) * uVar32 +
                           iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x6a)) * 0x10000 >>
                           0x18;
                  uVar59 = (*(byte *)((int)register0x00000054 + -0x6f) * uVar32 +
                           iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x6b)) * 0x10000 >>
                           0x18;
                  uVar33 = (*(byte *)((int)register0x00000054 + -0x70) * uVar32 +
                           iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x6c)) * 0x10000 >>
                           0x18;
                }
                else {
                  if ((*(byte *)((int)register0x00000054 + -0x31) != uVar35) ||
                     (*(byte *)((int)register0x00000054 + -0x35) != uVar32)) {
                    uVar35 = ~((int)((0xff - uVar35) * (0xff - uVar32)) >> 8);
                    *(char *)((int)register0x00000054 + -0x2c) = (char)uVar35;
                    if (*(char *)((int)register0x00000054 + -0x2b) == '\0') goto code_r0x0c15017e;
                    *(char *)((int)register0x00000054 + -0x2b) =
                         (char)((uVar32 * 0xff) / (uVar35 & 0xff));
                  }
                  if ((*(int *)((int)register0x00000054 + -0x6c) ==
                       *(int *)((int)register0x00000054 + -0x34)) &&
                     (*(int *)((int)register0x00000054 + -0x38) ==
                      *(int *)((int)register0x00000054 + -0x70))) {
                    uVar33 = (uint)*(byte *)((int)register0x00000054 + -0x30);
                    uVar59 = (uint)*(byte *)((int)register0x00000054 + -0x2f);
                    uVar26 = (uint)*(byte *)((int)register0x00000054 + -0x2e);
                    uVar35 = (uint)*(byte *)((int)register0x00000054 + -0x2d);
                  }
                  else {
                    uVar35 = (uint)*(byte *)((int)register0x00000054 + -0x2b);
                    *(undefined4 *)((int)register0x00000054 + -0x38) =
                         *(undefined4 *)((int)register0x00000054 + -0x70);
                    *(undefined4 *)((int)register0x00000054 + -0x34) =
                         *(undefined4 *)((int)register0x00000054 + -0x6c);
                    uVar33 = (uint)*(byte *)((int)register0x00000054 + -0x70);
                    uVar59 = (uint)*(byte *)((int)register0x00000054 + -0x6f);
                    uVar26 = (uint)*(byte *)((int)register0x00000054 + -0x6e);
                    if ((uVar35 < 0xfd) &&
                       (uVar33 = (uint)*(byte *)((int)register0x00000054 + -0x6c),
                       uVar59 = (uint)*(byte *)((int)register0x00000054 + -0x6b),
                       uVar26 = (uint)*(byte *)((int)register0x00000054 + -0x6a), 2 < uVar35)) {
                      iVar51 = 0xff - uVar35;
                      uVar33 = (uVar35 * *(byte *)((int)register0x00000054 + -0x70) +
                               iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x6c)) * 0x10000
                               >> 0x18;
                      uVar59 = (uVar35 * *(byte *)((int)register0x00000054 + -0x6f) +
                               iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x6b)) * 0x10000
                               >> 0x18;
                      uVar26 = (*(byte *)((int)register0x00000054 + -0x6e) * uVar35 +
                               iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x6a)) * 0x10000
                               >> 0x18;
                    }
                    uVar35 = (uint)*(byte *)((int)register0x00000054 + -0x2c);
                    *(uint *)((int)register0x00000054 + -0x30) =
                         uVar33 | uVar59 << 8 | uVar26 << 0x10 | uVar35 << 0x18;
                  }
                }
              }
              else {
                uVar33 = (uint)*(byte *)((int)register0x00000054 + -0x70);
                uVar59 = (uint)*(byte *)((int)register0x00000054 + -0x6f);
                uVar26 = (uint)*(byte *)((int)register0x00000054 + -0x6e);
                uVar35 = uVar32;
              }
              iVar58 = iVar58 + 1;
              *puVar62 = uVar33 | uVar59 << 8 | uVar26 << 0x10 | uVar35 << 0x18;
              puVar62 = puVar62 + 1;
            } while (iVar42 != iVar58);
            iVar51 = *(int *)((int)register0x00000054 + -0x94);
          }
          iVar51 = iVar51 + 1;
          puVar21 = (uint *)((int)puVar21 + *(int *)((int)register0x00000054 + -0xa0));
          puVar24 = (uint3 *)((int)puVar24 + *(int *)((int)register0x00000054 + -0xa4));
        } while (*(int *)((int)register0x00000054 + -0x9c) != iVar51);
      }
    }
    else if (*(uint *)((int)register0x00000054 + -0x94) < 0xfd) {
      if (0 < *(int *)((int)register0x00000054 + -0x9c)) {
        iVar42 = 0;
        do {
          if (0 < *(int *)((int)register0x00000054 + -0x98)) {
            iVar58 = 0;
            *(uint3 **)((int)register0x00000054 + -0xb0) = puVar24;
            *(int *)((int)register0x00000054 + -0xac) = iVar42;
            pbVar65 = (byte *)(iVar51 + -1);
            *(int *)((int)register0x00000054 + -0xb4) = iVar51;
            puVar62 = puVar21;
            do {
              uVar16 = (uint)(byte)*puVar24;
              pbVar65 = pbVar65 + 1;
              uVar27 = (uint)*(byte *)((int)puVar24 + 1);
              uVar35 = (uint)*pbVar65 *
                       (int)(short)(ushort)*(byte *)((int)puVar24 + 3) *
                       (int)(short)*(undefined4 *)((int)register0x00000054 + -0x94);
              uVar23 = (uint)*(byte *)((int)puVar24 + 2);
              uVar26 = puVar21[iVar58];
              uVar32 = uVar35 >> 0x10;
              uVar60 = (uint)*puVar24 | uVar32 << 0x18;
              *(uint *)((int)register0x00000054 + -0x54) = uVar26;
              *(uint *)((int)register0x00000054 + -0x58) = uVar60;
              iVar51 = (int)uVar35 >> 0x10;
              uVar61 = uVar26 >> 0x18;
              uVar35 = uVar23;
              uVar33 = uVar27;
              uVar59 = uVar16;
              if (0x2ffffff < uVar26) {
                if (iVar51 < 3) {
                  uVar59 = (uint)*(byte *)((int)register0x00000054 + -0x54);
                  uVar33 = (uint)*(byte *)((int)register0x00000054 + -0x53);
                  uVar35 = (uint)*(byte *)((int)register0x00000054 + -0x52);
                  uVar32 = uVar61;
                }
                else if (uVar61 == 0xff) {
                  iVar42 = 0xff - iVar51;
                  uVar35 = (iVar42 * (uint)*(byte *)((int)register0x00000054 + -0x52) +
                           iVar51 * uVar23) * 0x10000 >> 0x18;
                  uVar33 = (iVar42 * (uint)*(byte *)((int)register0x00000054 + -0x53) +
                           iVar51 * uVar27) * 0x10000 >> 0x18;
                  uVar59 = (iVar42 * (uint)*(byte *)((int)register0x00000054 + -0x54) +
                           iVar51 * uVar16) * 0x10000 >> 0x18;
                  uVar32 = uVar61;
                }
                else {
                  if ((*(byte *)((int)register0x00000054 + -0x31) != uVar61) ||
                     (*(byte *)((int)register0x00000054 + -0x35) != uVar32)) {
                    uVar32 = ~((int)((0xff - uVar61) * (0xff - iVar51)) >> 8);
                    *(char *)((int)register0x00000054 + -0x2c) = (char)uVar32;
                    if (*(char *)((int)register0x00000054 + -0x2b) == '\0') goto code_r0x0c15017e;
                    *(char *)((int)register0x00000054 + -0x2b) =
                         (char)((uint)(iVar51 * 0xff) / (uVar32 & 0xff));
                  }
                  if ((*(int *)((int)register0x00000054 + -0x54) ==
                       *(int *)((int)register0x00000054 + -0x34)) &&
                     (uVar60 == *(uint *)((int)register0x00000054 + -0x38))) {
                    uVar59 = (uint)*(byte *)((int)register0x00000054 + -0x30);
                    uVar33 = (uint)*(byte *)((int)register0x00000054 + -0x2f);
                    uVar35 = (uint)*(byte *)((int)register0x00000054 + -0x2e);
                    uVar32 = (uint)*(byte *)((int)register0x00000054 + -0x2d);
                  }
                  else {
                    *(undefined4 *)((int)register0x00000054 + -0x38) =
                         *(undefined4 *)((int)register0x00000054 + -0x58);
                    *(undefined4 *)((int)register0x00000054 + -0x34) =
                         *(undefined4 *)((int)register0x00000054 + -0x54);
                    uVar32 = (uint)*(byte *)((int)register0x00000054 + -0x2b);
                    if ((uVar32 < 0xfd) &&
                       (uVar35 = (uint)*(byte *)((int)register0x00000054 + -0x52),
                       uVar33 = (uint)*(byte *)((int)register0x00000054 + -0x53),
                       uVar59 = (uint)*(byte *)((int)register0x00000054 + -0x54), 2 < uVar32)) {
                      iVar51 = 0xff - uVar32;
                      uVar35 = (uVar23 * uVar32 +
                               iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x52)) * 0x10000
                               >> 0x18;
                      uVar33 = (uVar32 * uVar27 +
                               iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x53)) * 0x10000
                               >> 0x18;
                      uVar59 = (uVar32 * uVar16 +
                               iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x54)) * 0x10000
                               >> 0x18;
                    }
                    *(uint *)((int)register0x00000054 + -0x30) =
                         uVar59 | uVar33 << 8 | uVar35 << 0x10 |
                         (uint)*(byte *)((int)register0x00000054 + -0x2c) << 0x18;
                    uVar32 = (uint)*(byte *)((int)register0x00000054 + -0x2c);
                  }
                }
              }
              *puVar62 = uVar59 | uVar33 << 8 | uVar35 << 0x10 | uVar32 << 0x18;
              iVar58 = iVar58 + 1;
              puVar24 = puVar24 + 1;
              puVar62 = puVar62 + 1;
            } while (*(int *)((int)register0x00000054 + -0x98) != iVar58);
            iVar51 = *(int *)((int)register0x00000054 + -0xb4);
            puVar24 = *(uint3 **)((int)register0x00000054 + -0xb0);
            iVar42 = *(int *)((int)register0x00000054 + -0xac);
          }
          iVar42 = iVar42 + 1;
          puVar21 = (uint *)((int)puVar21 + *(int *)((int)register0x00000054 + -0xa0));
          puVar24 = (uint3 *)((int)puVar24 + *(int *)((int)register0x00000054 + -0xa4));
          iVar51 = iVar51 + *(int *)((int)register0x00000054 + -0xa8);
        } while (*(int *)((int)register0x00000054 + -0x9c) != iVar42);
      }
    }
    else if (0 < *(int *)((int)register0x00000054 + -0x9c)) {
      iVar42 = 0;
      do {
        if (0 < *(int *)((int)register0x00000054 + -0x98)) {
          iVar58 = 0;
          *(int *)((int)register0x00000054 + -0xb0) = iVar42;
          *(int *)((int)register0x00000054 + -0xac) = iVar51;
          pbVar65 = (byte *)(iVar51 + -1);
          *(uint3 **)((int)register0x00000054 + -0x94) = puVar24;
          puVar62 = puVar21;
          do {
            pbVar65 = pbVar65 + 1;
            uVar63 = (uint)(byte)*puVar24;
            uVar23 = (int)(short)(ushort)*(byte *)((int)puVar24 + 3) * (int)(short)(ushort)*pbVar65;
            uVar16 = (uint)*(byte *)((int)puVar24 + 1);
            uVar61 = (uint)*(byte *)((int)puVar24 + 2);
            uVar60 = puVar21[iVar58];
            uVar59 = uVar23 >> 8;
            uVar27 = (uint)*puVar24 | uVar59 << 0x18;
            *(uint *)((int)register0x00000054 + -0x5c) = uVar60;
            *(uint *)((int)register0x00000054 + -0x60) = uVar27;
            uVar60 = uVar60 >> 0x18;
            uVar35 = (int)uVar23 >> 8;
            uVar33 = uVar61;
            uVar32 = uVar16;
            uVar26 = uVar63;
            if ((uVar23 < 0xfd00) && (2 < uVar60)) {
              if (uVar35 < 3) {
                uVar26 = (uint)*(byte *)((int)register0x00000054 + -0x5c);
                uVar32 = (uint)*(byte *)((int)register0x00000054 + -0x5b);
                uVar33 = (uint)*(byte *)((int)register0x00000054 + -0x5a);
                uVar59 = uVar60;
              }
              else if (uVar60 == 0xff) {
                iVar51 = 0xff - uVar35;
                uVar33 = (iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x5a) +
                         uVar35 * uVar61) * 0x10000 >> 0x18;
                uVar32 = (iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x5b) +
                         uVar35 * uVar16) * 0x10000 >> 0x18;
                uVar26 = (iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x5c) +
                         uVar35 * uVar63) * 0x10000 >> 0x18;
                uVar59 = uVar60;
              }
              else {
                if ((*(byte *)((int)register0x00000054 + -0x31) != uVar60) ||
                   (*(byte *)((int)register0x00000054 + -0x35) != uVar59)) {
                  uVar59 = ~((int)((0xff - uVar60) * (0xff - uVar35)) >> 8);
                  *(char *)((int)register0x00000054 + -0x2c) = (char)uVar59;
                  if (*(char *)((int)register0x00000054 + -0x2b) == '\0') goto code_r0x0c15017e;
                  *(char *)((int)register0x00000054 + -0x2b) =
                       (char)((uVar35 * 0xff) / (uVar59 & 0xff));
                }
                if ((*(int *)((int)register0x00000054 + -0x5c) ==
                     *(int *)((int)register0x00000054 + -0x34)) &&
                   (uVar27 == *(uint *)((int)register0x00000054 + -0x38))) {
                  uVar26 = (uint)*(byte *)((int)register0x00000054 + -0x30);
                  uVar32 = (uint)*(byte *)((int)register0x00000054 + -0x2f);
                  uVar33 = (uint)*(byte *)((int)register0x00000054 + -0x2e);
                  uVar59 = (uint)*(byte *)((int)register0x00000054 + -0x2d);
                }
                else {
                  *(undefined4 *)((int)register0x00000054 + -0x38) =
                       *(undefined4 *)((int)register0x00000054 + -0x60);
                  *(undefined4 *)((int)register0x00000054 + -0x34) =
                       *(undefined4 *)((int)register0x00000054 + -0x5c);
                  uVar35 = (uint)*(byte *)((int)register0x00000054 + -0x2b);
                  if ((uVar35 < 0xfd) &&
                     (uVar33 = (uint)*(byte *)((int)register0x00000054 + -0x5a),
                     uVar32 = (uint)*(byte *)((int)register0x00000054 + -0x5b),
                     uVar26 = (uint)*(byte *)((int)register0x00000054 + -0x5c), 2 < uVar35)) {
                    iVar51 = 0xff - uVar35;
                    uVar33 = (uVar61 * uVar35 +
                             iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x5a)) * 0x10000 >>
                             0x18;
                    uVar32 = (uVar35 * uVar16 +
                             iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x5b)) * 0x10000 >>
                             0x18;
                    uVar26 = (uVar35 * uVar63 +
                             iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x5c)) * 0x10000 >>
                             0x18;
                  }
                  *(uint *)((int)register0x00000054 + -0x30) =
                       uVar26 | uVar32 << 8 | uVar33 << 0x10 |
                       (uint)*(byte *)((int)register0x00000054 + -0x2c) << 0x18;
                  uVar59 = (uint)*(byte *)((int)register0x00000054 + -0x2c);
                }
              }
            }
            *puVar62 = uVar26 | uVar32 << 8 | uVar33 << 0x10 | uVar59 << 0x18;
            iVar58 = iVar58 + 1;
            puVar24 = puVar24 + 1;
            puVar62 = puVar62 + 1;
          } while (*(int *)((int)register0x00000054 + -0x98) != iVar58);
          puVar24 = *(uint3 **)((int)register0x00000054 + -0x94);
          iVar42 = *(int *)((int)register0x00000054 + -0xb0);
          iVar51 = *(int *)((int)register0x00000054 + -0xac);
        }
        iVar42 = iVar42 + 1;
        puVar21 = (uint *)((int)puVar21 + *(int *)((int)register0x00000054 + -0xa0));
        puVar24 = (uint3 *)((int)puVar24 + *(int *)((int)register0x00000054 + -0xa4));
        iVar51 = iVar51 + *(int *)((int)register0x00000054 + -0xa8);
      } while (*(int *)((int)register0x00000054 + -0x9c) != iVar42);
    }
  }
  else if (0 < iVar42) {
    iVar42 = 0;
    iVar58 = *(int *)((int)register0x00000054 + -0x94);
    do {
      if (*(int *)((int)register0x00000054 + -0x98) < 1) {
        if (iVar51 == 0) goto code_r0x0c14f3f4;
code_r0x0c14ebe0:
        iVar51 = iVar51 + *(int *)((int)register0x00000054 + -0xa8);
      }
      else {
        if (iVar51 != 0) {
          iVar48 = *(int *)((int)register0x00000054 + -0x98) + -1 + iVar51;
          *(int *)((int)register0x00000054 + -0xb8) = iVar42;
          *(uint **)((int)register0x00000054 + -0xb4) = puVar21;
          *(int *)((int)register0x00000054 + -0xb0) = iVar51;
          *(uint3 **)((int)register0x00000054 + -0xac) = puVar24;
          *(int *)((int)register0x00000054 + -0x94) = iVar51 + -1;
          do {
            while( true ) {
              uVar33 = (uint)*(byte *)((int)param_1 + 0x22);
              bVar5 = *(byte *)(*(int *)((int)register0x00000054 + -0x94) + 1);
              *(byte **)((int)register0x00000054 + -0x94) =
                   (byte *)(*(int *)((int)register0x00000054 + -0x94) + 1);
              bVar4 = (byte)*puVar24;
              uVar35 = iVar58 * (int)(short)(ushort)bVar5 *
                                (int)(short)(ushort)*(byte *)((int)puVar24 + 3);
              bVar5 = *(byte *)((int)puVar24 + 1);
              iVar51 = (int)uVar35 >> 0x10;
              bVar2 = *(byte *)((int)puVar24 + 2);
              uVar35 = uVar35 >> 0x10;
              if (uVar33 != 2) break;
              uVar33 = (uint)*(byte *)((int)puVar21 + 1) - (uint)bVar5;
              uVar59 = (uint)*(byte *)((int)puVar21 + 2) - (uint)bVar2;
              uVar32 = (uint)(byte)*puVar21 - (uint)bVar4;
              uVar59 = uVar59 & ~((int)uVar59 >> 0x1f) & 0xff;
              uVar33 = uVar33 & ~((int)uVar33 >> 0x1f) & 0xff;
              uVar32 = uVar32 & ~((int)uVar32 >> 0x1f) & 0xff;
code_r0x0c14ead4:
              uVar27 = *puVar21;
              *(uint *)((int)register0x00000054 + -0x4c) = uVar27;
              uVar61 = uVar32 | uVar33 << 8 | uVar59 << 0x10 | uVar35 << 0x18;
              uVar27 = uVar27 >> 0x18;
              *(uint *)((int)register0x00000054 + -0x50) = uVar61;
              uVar26 = uVar33;
              uVar60 = uVar32;
              uVar23 = uVar59;
              if ((uVar35 != 0xfd) && (2 < uVar27)) {
                if (iVar51 < 3) {
                  uVar60 = (uint)*(byte *)((int)register0x00000054 + -0x4c);
                  uVar26 = (uint)*(byte *)((int)register0x00000054 + -0x4b);
                  uVar23 = (uint)*(byte *)((int)register0x00000054 + -0x4a);
                  uVar35 = uVar27;
                }
                else if (uVar27 == 0xff) {
                  iVar42 = 0xff - iVar51;
                  uVar23 = (iVar42 * (uint)*(byte *)((int)register0x00000054 + -0x4a) +
                           iVar51 * uVar59) * 0x10000 >> 0x18;
                  uVar26 = (iVar42 * (uint)*(byte *)((int)register0x00000054 + -0x4b) +
                           iVar51 * uVar33) * 0x10000 >> 0x18;
                  uVar60 = (iVar42 * (uint)*(byte *)((int)register0x00000054 + -0x4c) +
                           iVar51 * uVar32) * 0x10000 >> 0x18;
                  uVar35 = uVar27;
                }
                else {
                  if ((*(byte *)((int)register0x00000054 + -0x31) != uVar27) ||
                     (*(byte *)((int)register0x00000054 + -0x35) != uVar35)) {
                    uVar35 = ~((int)((0xff - uVar27) * (0xff - iVar51)) >> 8);
                    *(char *)((int)register0x00000054 + -0x2c) = (char)uVar35;
                    if (*(char *)((int)register0x00000054 + -0x2b) == '\0') goto code_r0x0c15017e;
                    *(char *)((int)register0x00000054 + -0x2b) =
                         (char)((uint)(iVar51 * 0xff) / (uVar35 & 0xff));
                  }
                  if ((*(int *)((int)register0x00000054 + -0x34) ==
                       *(int *)((int)register0x00000054 + -0x4c)) &&
                     (uVar61 == *(uint *)((int)register0x00000054 + -0x38))) {
                    uVar60 = (uint)*(byte *)((int)register0x00000054 + -0x30);
                    uVar26 = (uint)*(byte *)((int)register0x00000054 + -0x2f);
                    uVar23 = (uint)*(byte *)((int)register0x00000054 + -0x2e);
                    uVar35 = (uint)*(byte *)((int)register0x00000054 + -0x2d);
                  }
                  else {
                    *(undefined4 *)((int)register0x00000054 + -0x38) =
                         *(undefined4 *)((int)register0x00000054 + -0x50);
                    *(undefined4 *)((int)register0x00000054 + -0x34) =
                         *(undefined4 *)((int)register0x00000054 + -0x4c);
                    bVar4 = *(byte *)((int)register0x00000054 + -0x2b);
                    uVar35 = (uint)bVar4;
                    if ((uVar35 < 0xfd) &&
                       (uVar26 = (uint)*(byte *)((int)register0x00000054 + -0x4b),
                       uVar60 = (uint)*(byte *)((int)register0x00000054 + -0x4c),
                       uVar23 = (uint)*(byte *)((int)register0x00000054 + -0x4a), 2 < uVar35)) {
                      iVar51 = 0xff - uVar35;
                      uVar26 = (iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x4b) +
                               (int)(short)uVar33 * (int)(short)(ushort)bVar4) * 0x10000 >> 0x18;
                      uVar60 = (iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x4c) +
                               (int)(short)uVar32 * (int)(short)(ushort)bVar4) * 0x10000 >> 0x18;
                      uVar23 = (iVar51 * (uint)*(byte *)((int)register0x00000054 + -0x4a) +
                               (int)(short)(ushort)bVar4 * (int)(short)uVar59) * 0x10000 >> 0x18;
                    }
                    *(uint *)((int)register0x00000054 + -0x30) =
                         uVar60 | uVar26 << 8 | uVar23 << 0x10 |
                         (uint)*(byte *)((int)register0x00000054 + -0x2c) << 0x18;
                    uVar35 = (uint)*(byte *)((int)register0x00000054 + -0x2c);
                  }
                }
              }
              iVar51 = *(int *)((int)register0x00000054 + -0x94);
              *puVar21 = uVar60 | uVar26 << 8 | uVar23 << 0x10 | uVar35 << 0x18;
              puVar24 = puVar24 + 1;
              puVar21 = puVar21 + 1;
              if (iVar48 == iVar51) goto code_r0x0c14ebd8;
            }
            if (uVar33 == 3) {
              uVar59 = (uint)((int)(short)(ushort)*(byte *)((int)puVar21 + 2) *
                             (int)(short)(ushort)bVar2) >> 8;
              uVar33 = (uint)((int)(short)(ushort)*(byte *)((int)puVar21 + 1) *
                             (int)(short)(ushort)bVar5) >> 8;
              uVar32 = (uint)((int)(short)(ushort)(byte)*puVar21 * (int)(short)(ushort)bVar4) >> 8;
              goto code_r0x0c14ead4;
            }
            if (uVar33 == 1) {
              uVar59 = (uint)*(byte *)((int)puVar21 + 2) + (uint)bVar2;
              uVar33 = (uint)*(byte *)((int)puVar21 + 1) + (uint)bVar5;
              uVar32 = (uint)(byte)*puVar21 + (uint)bVar4;
              if (0xfe < uVar59) {
                uVar59 = 0xff;
              }
              if (0xfe < uVar33) {
                uVar33 = 0xff;
              }
              if (0xfe < uVar32) {
                uVar32 = 0xff;
              }
              uVar59 = uVar59 & 0xff;
              uVar33 = uVar33 & 0xff;
              uVar32 = uVar32 & 0xff;
              goto code_r0x0c14ead4;
            }
            *(uint *)((int)register0x00000054 + -0xcc) = uVar33;
            *(undefined4 *)((int)register0x00000054 + -0xd0) = 0x2cbdb2c4;
            FUN_0c175ce8(2,0x2cbdb25c,0x284,0x2cd8162c);
            puVar24 = puVar24 + 1;
            puVar21 = puVar21 + 1;
          } while (iVar48 != *(int *)((int)register0x00000054 + -0x94));
code_r0x0c14ebd8:
          iVar51 = *(int *)((int)register0x00000054 + -0xb0);
          puVar24 = *(uint3 **)((int)register0x00000054 + -0xac);
          iVar42 = *(int *)((int)register0x00000054 + -0xb8);
          puVar21 = *(uint **)((int)register0x00000054 + -0xb4);
          goto code_r0x0c14ebe0;
        }
        *(int *)((int)register0x00000054 + -0xb4) = iVar42;
        *(uint **)((int)register0x00000054 + -0xb0) = puVar21;
        *(uint3 **)((int)register0x00000054 + -0xac) = puVar24;
        iVar51 = *(int *)((int)register0x00000054 + -0x98);
        *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
        do {
          uVar33 = (uint)*(byte *)((int)param_1 + 0x22);
          uVar35 = (int)(short)(ushort)*(byte *)((int)puVar24 + 3) * (int)(short)iVar58;
          iVar42 = (int)uVar35 >> 8;
          bVar4 = (byte)*puVar24;
          bVar2 = *(byte *)((int)puVar24 + 1);
          bVar5 = *(byte *)((int)puVar24 + 2);
          uVar35 = uVar35 >> 8;
          if (uVar33 == 2) {
            uVar32 = (uint)*(byte *)((int)puVar21 + 2) - (uint)bVar5;
            uVar33 = (uint)*(byte *)((int)puVar21 + 1) - (uint)bVar2;
            uVar59 = (uint)(byte)*puVar21 - (uint)bVar4;
            uVar32 = uVar32 & ~((int)uVar32 >> 0x1f) & 0xff;
            uVar33 = uVar33 & ~((int)uVar33 >> 0x1f) & 0xff;
            uVar59 = uVar59 & ~((int)uVar59 >> 0x1f) & 0xff;
code_r0x0c14f252:
            uVar27 = *puVar21;
            uVar61 = uVar59 | uVar33 << 8 | uVar32 << 0x10 | uVar35 << 0x18;
            *(uint *)((int)register0x00000054 + -0x4c) = uVar27;
            *(uint *)((int)register0x00000054 + -0x50) = uVar61;
            uVar27 = uVar27 >> 0x18;
            uVar26 = uVar33;
            uVar60 = uVar32;
            uVar23 = uVar59;
            if ((iVar42 < 0xfd) && (2 < uVar27)) {
              if (iVar42 < 3) {
                uVar23 = (uint)*(byte *)((int)register0x00000054 + -0x4c);
                uVar26 = (uint)*(byte *)((int)register0x00000054 + -0x4b);
                uVar60 = (uint)*(byte *)((int)register0x00000054 + -0x4a);
                uVar35 = uVar27;
              }
              else if (uVar27 == 0xff) {
                iVar48 = 0xff - iVar42;
                uVar60 = (iVar48 * (uint)*(byte *)((int)register0x00000054 + -0x4a) +
                         iVar42 * uVar32) * 0x10000 >> 0x18;
                uVar26 = (iVar48 * (uint)*(byte *)((int)register0x00000054 + -0x4b) +
                         iVar42 * uVar33) * 0x10000 >> 0x18;
                uVar23 = (iVar48 * (uint)*(byte *)((int)register0x00000054 + -0x4c) +
                         iVar42 * uVar59) * 0x10000 >> 0x18;
                uVar35 = uVar27;
              }
              else {
                if ((*(byte *)((int)register0x00000054 + -0x31) != uVar27) ||
                   (*(byte *)((int)register0x00000054 + -0x35) != uVar35)) {
                  uVar35 = ~((int)((0xff - uVar27) * (0xff - iVar42)) >> 8);
                  *(char *)((int)register0x00000054 + -0x2c) = (char)uVar35;
                  if (*(char *)((int)register0x00000054 + -0x2b) == '\0') goto code_r0x0c15017e;
                  *(char *)((int)register0x00000054 + -0x2b) =
                       (char)((uint)(iVar42 * 0xff) / (uVar35 & 0xff));
                }
                if ((*(int *)((int)register0x00000054 + -0x4c) ==
                     *(int *)((int)register0x00000054 + -0x34)) &&
                   (uVar61 == *(uint *)((int)register0x00000054 + -0x38))) {
                  uVar23 = (uint)*(byte *)((int)register0x00000054 + -0x30);
                  uVar26 = (uint)*(byte *)((int)register0x00000054 + -0x2f);
                  uVar60 = (uint)*(byte *)((int)register0x00000054 + -0x2e);
                  uVar35 = (uint)*(byte *)((int)register0x00000054 + -0x2d);
                }
                else {
                  *(undefined4 *)((int)register0x00000054 + -0x38) =
                       *(undefined4 *)((int)register0x00000054 + -0x50);
                  *(undefined4 *)((int)register0x00000054 + -0x34) =
                       *(undefined4 *)((int)register0x00000054 + -0x4c);
                  uVar35 = (uint)*(byte *)((int)register0x00000054 + -0x2b);
                  if ((uVar35 < 0xfd) &&
                     (uVar26 = (uint)*(byte *)((int)register0x00000054 + -0x4b),
                     uVar60 = (uint)*(byte *)((int)register0x00000054 + -0x4a),
                     uVar23 = (uint)*(byte *)((int)register0x00000054 + -0x4c), 2 < uVar35)) {
                    iVar42 = 0xff - uVar35;
                    uVar26 = (uVar35 * uVar33 +
                             iVar42 * (uint)*(byte *)((int)register0x00000054 + -0x4b)) * 0x10000 >>
                             0x18;
                    uVar60 = (uVar32 * uVar35 +
                             iVar42 * (uint)*(byte *)((int)register0x00000054 + -0x4a)) * 0x10000 >>
                             0x18;
                    uVar23 = (uVar35 * uVar59 +
                             iVar42 * (uint)*(byte *)((int)register0x00000054 + -0x4c)) * 0x10000 >>
                             0x18;
                  }
                  *(uint *)((int)register0x00000054 + -0x30) =
                       uVar23 | uVar26 << 8 | uVar60 << 0x10 |
                       (uint)*(byte *)((int)register0x00000054 + -0x2c) << 0x18;
                  uVar35 = (uint)*(byte *)((int)register0x00000054 + -0x2c);
                }
              }
            }
            *puVar21 = uVar23 | uVar26 << 8 | uVar60 << 0x10 | uVar35 << 0x18;
          }
          else {
            if (uVar33 == 3) {
              uVar32 = (uint)((int)(short)(ushort)*(byte *)((int)puVar21 + 2) *
                             (int)(short)(ushort)bVar5) >> 8;
              uVar33 = (uint)((int)(short)(ushort)*(byte *)((int)puVar21 + 1) *
                             (int)(short)(ushort)bVar2) >> 8;
              uVar59 = (uint)((int)(short)(ushort)(byte)*puVar21 * (int)(short)(ushort)bVar4) >> 8;
              goto code_r0x0c14f252;
            }
            if (uVar33 == 1) {
              uVar32 = (uint)*(byte *)((int)puVar21 + 2) + (uint)bVar5;
              uVar33 = (uint)*(byte *)((int)puVar21 + 1) + (uint)bVar2;
              if (0xfe < uVar32) {
                uVar32 = 0xff;
              }
              uVar59 = (uint)(byte)*puVar21 + (uint)bVar4;
              if (0xfe < uVar33) {
                uVar33 = 0xff;
              }
              if (0xfe < uVar59) {
                uVar59 = 0xff;
              }
              uVar32 = uVar32 & 0xff;
              uVar33 = uVar33 & 0xff;
              uVar59 = uVar59 & 0xff;
              goto code_r0x0c14f252;
            }
            *(uint *)((int)register0x00000054 + -0xcc) = uVar33;
            *(undefined4 *)((int)register0x00000054 + -0xd0) = 0x2cbdb2c4;
            FUN_0c175ce8(2,0x2cbdb25c,0x284,0x2cd8162c);
          }
          iVar42 = *(int *)((int)register0x00000054 + -0x94);
          puVar24 = puVar24 + 1;
          *(int *)((int)register0x00000054 + -0x94) = iVar42 + 1;
          puVar21 = puVar21 + 1;
        } while (iVar51 != iVar42 + 1);
        iVar42 = *(int *)((int)register0x00000054 + -0xb4);
        puVar21 = *(uint **)((int)register0x00000054 + -0xb0);
        puVar24 = *(uint3 **)((int)register0x00000054 + -0xac);
code_r0x0c14f3f4:
        iVar51 = 0;
      }
      iVar42 = iVar42 + 1;
      puVar21 = (uint *)((int)puVar21 + *(int *)((int)register0x00000054 + -0xa0));
      puVar24 = (uint3 *)((int)puVar24 + *(int *)((int)register0x00000054 + -0xa4));
    } while (*(int *)((int)register0x00000054 + -0x9c) != iVar42);
  }
  return;
}


