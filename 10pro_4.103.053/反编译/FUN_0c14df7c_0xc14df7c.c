// FUN_0c14df7c @ 0xc14df7c  (thumb)

void FUN_0c14df7c(uint *param_1)

{
  byte bVar1;
  ushort uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined1 uVar6;
  byte bVar7;
  uint3 uVar8;
  undefined3 uVar9;
  undefined2 uVar10;
  ushort uVar11;
  byte *pbVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  uint uVar15;
  uint *puVar16;
  undefined4 *puVar17;
  uint uVar18;
  ushort *puVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  uint uVar22;
  uint3 *puVar23;
  uint uVar24;
  char cVar25;
  undefined1 *puVar26;
  undefined2 *puVar27;
  byte *pbVar28;
  uint *puVar29;
  undefined2 *puVar30;
  int unaff_r4;
  int iVar31;
  uint *puVar32;
  undefined4 *puVar33;
  undefined4 unaff_r5;
  int iVar34;
  uint uVar35;
  undefined4 uVar36;
  ushort *puVar37;
  undefined1 *puVar38;
  undefined1 *puVar39;
  uint *unaff_r6;
  uint uVar40;
  uint *puVar41;
  int iVar42;
  uint *unaff_r7;
  undefined4 uVar43;
  uint *unaff_r8;
  uint uVar44;
  undefined4 uVar45;
  uint *unaff_r9;
  uint uVar46;
  int iVar47;
  undefined4 uVar48;
  int iVar49;
  undefined4 *unaff_r10;
  uint uVar50;
  ushort *puVar51;
  undefined4 uVar52;
  int iVar53;
  byte *unaff_r11;
  uint *puVar54;
  undefined4 uVar55;
  undefined1 *puVar56;
  undefined1 *puVar57;
  int iVar58;
  uint uVar59;
  undefined4 in_lr;
  byte *pbVar60;
  uint uVar61;
  undefined4 uVar62;
  int *piVar63;
  
code_r0x0c14df7c:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(byte **)((int)register0x00000054 + -8) = unaff_r11;
  *(undefined4 **)((int)register0x00000054 + -0xc) = unaff_r10;
  *(uint **)((int)register0x00000054 + -0x10) = unaff_r9;
  *(uint **)((int)register0x00000054 + -0x14) = unaff_r8;
  *(uint **)((int)register0x00000054 + -0x18) = unaff_r7;
  *(uint **)((int)register0x00000054 + -0x1c) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x24) = unaff_r4;
  uVar44 = param_1[4];
  uVar50 = param_1[5];
  *(uint *)((int)register0x00000054 + -0x54) = param_1[1];
  puVar54 = (uint *)param_1[2];
  bVar1 = *(byte *)((int)param_1 + 0x1b);
  uVar46 = param_1[3];
  FUN_0c17a1f8((undefined1 *)((int)register0x00000054 + -0x38),0,4);
  FUN_0c17a1f8((undefined1 *)((int)register0x00000054 + -0x34),0,4);
  FUN_0c17a1f8((undefined1 *)((int)register0x00000054 + -0x30),0,4);
  *(undefined2 *)((int)register0x00000054 + -0x2c) = 0xffff;
  if (uVar44 == 0) {
    if (bVar1 < 0xfd) {
      uVar15 = FUN_0c174cec(param_1[6],bVar1);
      param_1 = (uint *)*param_1;
      *(uint *)((int)register0x00000054 + -0x44) = uVar15;
      if ((0 < (int)puVar54) && (0 < *(int *)((int)register0x00000054 + -0x54))) {
        *(uint **)((int)register0x00000054 + -0x5c) = puVar54;
        puVar54 = *(uint **)((int)register0x00000054 + -0x54);
        puVar41 = (uint *)((int)register0x00000054 + -0x3c);
        *(uint *)((int)register0x00000054 + -0x60) = uVar46;
        iVar31 = 0;
        do {
          puVar29 = (uint *)0x0;
          *(int *)((int)register0x00000054 + -0x58) = iVar31;
          *(uint **)((int)register0x00000054 + -0x54) = param_1;
          puVar16 = param_1;
          do {
            uVar44 = *(uint *)(*(int *)((int)register0x00000054 + -0x54) + (int)puVar29 * 4);
            *(uint *)((int)register0x00000054 + -0x40) = uVar15;
            *puVar41 = uVar44;
            uVar44 = (uint)*(byte *)((int)register0x00000054 + -0x39);
            uVar22 = uVar15 >> 0x18;
            if ((uVar15 < 0xfd000000) && (2 < uVar44)) {
              if (uVar22 < 3) {
                puVar32 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0x3c);
                uVar35 = (uint)*(byte *)((int)register0x00000054 + -0x3b);
                uVar40 = (uint)*(byte *)((int)register0x00000054 + -0x3a);
              }
              else if (uVar44 == 0xff) {
                iVar31 = 0xff - uVar22;
                uVar40 = (*(byte *)((int)register0x00000054 + -0x3e) * uVar22 +
                         iVar31 * (uint)*(byte *)((int)register0x00000054 + -0x3a)) * 0x10000 >>
                         0x18;
                uVar46 = (uint)*(byte *)((int)register0x00000054 + -0x40);
                uVar35 = (*(byte *)((int)register0x00000054 + -0x3f) * uVar22 +
                         iVar31 * (uint)*(byte *)((int)register0x00000054 + -0x3b)) * 0x10000 >>
                         0x18;
                puVar32 = (uint *)((uVar46 * uVar22 +
                                   iVar31 * (uint)*(byte *)((int)register0x00000054 + -0x3c)) *
                                   0x10000 >> 0x18);
              }
              else {
                if ((*(byte *)((int)register0x00000054 + -0x31) != uVar44) ||
                   (*(byte *)((int)register0x00000054 + -0x35) != uVar22)) {
                  uVar44 = 0xff - uVar44;
                  uVar35 = ~((int)(uVar44 * (0xff - uVar22)) >> 8);
                  *(char *)((int)register0x00000054 + -0x2c) = (char)uVar35;
                  if (*(char *)((int)register0x00000054 + -0x2b) == '\0') goto LAB_0c14e6f0;
                  *(char *)((int)register0x00000054 + -0x2b) =
                       (char)((uVar22 * 0xff) / (uVar35 & 0xff));
                }
                if ((*(int *)((int)register0x00000054 + -0x3c) ==
                     *(int *)((int)register0x00000054 + -0x34)) &&
                   (*(int *)((int)register0x00000054 + -0x38) ==
                    *(int *)((int)register0x00000054 + -0x40))) {
                  puVar32 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0x30);
                  uVar35 = (uint)*(byte *)((int)register0x00000054 + -0x2f);
                  uVar40 = (uint)*(byte *)((int)register0x00000054 + -0x2e);
                  uVar44 = (uint)*(byte *)((int)register0x00000054 + -0x2d);
                }
                else {
                  uVar44 = (uint)*(byte *)((int)register0x00000054 + -0x2b);
                  *(undefined4 *)((int)register0x00000054 + -0x38) =
                       *(undefined4 *)((int)register0x00000054 + -0x40);
                  *(undefined4 *)((int)register0x00000054 + -0x34) =
                       *(undefined4 *)((int)register0x00000054 + -0x3c);
                  param_1 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0x3c);
                  uVar46 = (uint)*(byte *)((int)register0x00000054 + -0x3b);
                  uVar50 = (uint)*(byte *)((int)register0x00000054 + -0x3a);
                  uVar35 = (uint)*(byte *)((int)register0x00000054 + -0x3f);
                  uVar40 = (uint)*(byte *)((int)register0x00000054 + -0x3e);
                  puVar32 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0x40);
                  if ((uVar44 < 0xfd) &&
                     (uVar35 = uVar46, uVar40 = uVar50, puVar32 = param_1, 2 < uVar44)) {
                    iVar31 = 0xff - uVar44;
                    uVar50 = *(byte *)((int)register0x00000054 + -0x3e) * uVar44 + iVar31 * uVar50;
                    uVar46 = uVar44 * *(byte *)((int)register0x00000054 + -0x3f) + iVar31 * uVar46;
                    uVar35 = uVar46 * 0x10000 >> 0x18;
                    uVar40 = uVar50 * 0x10000 >> 0x18;
                    puVar32 = (uint *)((uVar44 * (int)(uint)*(byte *)((int)register0x00000054 +
                                                                     -0x40) + iVar31 * (int)param_1)
                                       * 0x10000 >> 0x18);
                  }
                  uVar44 = (uint)*(byte *)((int)register0x00000054 + -0x2c);
                  *(uint *)((int)register0x00000054 + -0x30) =
                       (uint)puVar32 | uVar35 << 8 | uVar40 << 0x10 | uVar44 << 0x18;
                }
              }
            }
            else {
              puVar32 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0x40);
              uVar35 = (uint)*(byte *)((int)register0x00000054 + -0x3f);
              uVar40 = (uint)*(byte *)((int)register0x00000054 + -0x3e);
              uVar44 = uVar22;
            }
            puVar29 = (uint *)((int)puVar29 + 1);
            *puVar16 = (uint)puVar32 | uVar35 << 8 | uVar40 << 0x10 | uVar44 << 0x18;
            puVar16 = puVar16 + 1;
          } while (puVar54 != puVar29);
          param_1 = (uint *)(*(int *)((int)register0x00000054 + -0x54) +
                            *(int *)((int)register0x00000054 + -0x60));
          iVar31 = *(int *)((int)register0x00000054 + -0x58) + 1;
          if (*(int *)((int)register0x00000054 + -0x5c) == iVar31) {
            return;
          }
        } while( true );
      }
    }
    else {
      uVar14 = FUN_0c174d44(param_1[6]);
      puVar17 = (undefined4 *)*param_1;
      if (0 < (int)puVar54) {
        iVar31 = *(int *)((int)register0x00000054 + -0x54);
        uVar50 = (iVar31 - 0x11U >> 4) + 1;
        puVar41 = (uint *)0x0;
        do {
          if (iVar31 < 0x11) {
            iVar34 = 0;
          }
          else {
            uVar44 = 0;
            puVar33 = puVar17;
            do {
              uVar44 = uVar44 + 1;
              *puVar33 = uVar14;
              puVar33[1] = uVar14;
              puVar33[2] = uVar14;
              puVar33[3] = uVar14;
              puVar33[4] = uVar14;
              puVar33[5] = uVar14;
              puVar33[6] = uVar14;
              puVar33[7] = uVar14;
              puVar33[8] = uVar14;
              puVar33[9] = uVar14;
              puVar33[10] = uVar14;
              puVar33[0xb] = uVar14;
              puVar33[0xc] = uVar14;
              puVar33[0xd] = uVar14;
              puVar33[0xe] = uVar14;
              puVar33[0xf] = uVar14;
              puVar33 = puVar33 + 0x10;
              iVar34 = uVar50 * 0x10;
            } while (uVar44 < uVar50);
          }
          if (((((iVar34 < iVar31) && (puVar17[iVar34] = uVar14, iVar34 + 1 < iVar31)) &&
               (puVar17[iVar34 + 1] = uVar14, iVar34 + 2 < iVar31)) &&
              ((puVar17[iVar34 + 2] = uVar14, iVar34 + 3 < iVar31 &&
               (puVar17[iVar34 + 3] = uVar14, iVar34 + 4 < iVar31)))) &&
             ((((puVar17[iVar34 + 4] = uVar14, iVar34 + 5 < iVar31 &&
                ((puVar17[iVar34 + 5] = uVar14, iVar34 + 6 < iVar31 &&
                 (puVar17[iVar34 + 6] = uVar14, iVar34 + 7 < iVar31)))) &&
               (puVar17[iVar34 + 7] = uVar14, iVar34 + 8 < iVar31)) &&
              ((((puVar17[iVar34 + 8] = uVar14, iVar34 + 9 < iVar31 &&
                 (puVar17[iVar34 + 9] = uVar14, iVar34 + 10 < iVar31)) &&
                (puVar17[iVar34 + 10] = uVar14, iVar34 + 0xb < iVar31)) &&
               (((puVar17[iVar34 + 0xb] = uVar14, iVar34 + 0xc < iVar31 &&
                 (puVar17[iVar34 + 0xc] = uVar14, iVar34 + 0xd < iVar31)) &&
                ((puVar17[iVar34 + 0xd] = uVar14, iVar34 + 0xe < iVar31 &&
                 ((puVar17[iVar34 + 0xe] = uVar14, iVar34 + 0xf < iVar31 &&
                  (puVar17[iVar34 + 0xf] = uVar14, iVar34 + 0x10 < iVar31)))))))))))) {
            puVar17[iVar34 + 0x10] = uVar14;
          }
          puVar41 = (uint *)((int)puVar41 + 1);
          puVar17 = (undefined4 *)((int)puVar17 + uVar46);
        } while (puVar54 != puVar41);
        return;
      }
    }
  }
  else if (bVar1 < 0xfd) {
    uVar14 = FUN_0c174cec(param_1[6],bVar1);
    param_1 = (uint *)*param_1;
    *(undefined4 *)((int)register0x00000054 + -0x4c) = uVar14;
    if (0 < (int)puVar54) {
      *(uint *)((int)register0x00000054 + -0x6c) = uVar46;
      *(uint **)((int)register0x00000054 + -0x68) = puVar54;
      iVar31 = 0;
      pbVar60 = (byte *)(uVar44 + *(int *)((int)register0x00000054 + -0x54) + -1);
      uVar15 = uVar50;
      puVar54 = param_1;
      do {
        if (0 < *(int *)((int)register0x00000054 + -0x54)) {
          *(uint **)((int)register0x00000054 + -0x5c) = puVar54;
          *(uint *)((int)register0x00000054 + -0x58) = uVar50;
          *(int *)((int)register0x00000054 + -100) = iVar31;
          *(uint *)((int)register0x00000054 + -0x60) = uVar44;
          pbVar28 = (byte *)(uVar44 - 1);
          puVar41 = (uint *)((int)register0x00000054 + -0x3c);
          puVar16 = puVar54;
          do {
            pbVar28 = pbVar28 + 1;
            uVar50 = *puVar16;
            uVar22 = (int)(short)(ushort)*pbVar28 * (int)(short)(ushort)bVar1;
            uVar44 = uVar22 >> 8;
            *(char *)((int)register0x00000054 + -0x49) = (char)(uVar22 >> 8);
            *puVar41 = uVar50;
            *(undefined4 *)((int)register0x00000054 + -0x40) =
                 *(undefined4 *)((int)register0x00000054 + -0x4c);
            uVar50 = (uint)*(byte *)((int)register0x00000054 + -0x39);
            uVar22 = (int)uVar22 >> 8;
            if (uVar50 < 3) {
              uVar22 = (uint)*(byte *)((int)register0x00000054 + -0x40);
              uVar35 = (uint)*(byte *)((int)register0x00000054 + -0x3f);
              uVar40 = (uint)*(byte *)((int)register0x00000054 + -0x3e);
              uVar50 = uVar44;
            }
            else if (uVar22 < 3) {
              uVar22 = (uint)*(byte *)((int)register0x00000054 + -0x3c);
              uVar35 = (uint)*(byte *)((int)register0x00000054 + -0x3b);
              uVar40 = (uint)*(byte *)((int)register0x00000054 + -0x3a);
            }
            else if (uVar50 == 0xff) {
              iVar31 = 0xff - uVar22;
              uVar40 = (uVar22 * *(byte *)((int)register0x00000054 + -0x3e) +
                       iVar31 * (uint)*(byte *)((int)register0x00000054 + -0x3a)) * 0x10000 >> 0x18;
              uVar46 = (uint)*(byte *)((int)register0x00000054 + -0x40);
              uVar35 = (uVar22 * *(byte *)((int)register0x00000054 + -0x3f) +
                       iVar31 * (uint)*(byte *)((int)register0x00000054 + -0x3b)) * 0x10000 >> 0x18;
              uVar22 = (uVar22 * uVar46 + iVar31 * (uint)*(byte *)((int)register0x00000054 + -0x3c))
                       * 0x10000 >> 0x18;
            }
            else {
              if ((*(byte *)((int)register0x00000054 + -0x31) == uVar50) &&
                 (*(byte *)((int)register0x00000054 + -0x35) == uVar44)) {
                iVar31 = *(int *)((int)register0x00000054 + -0x40);
                if (*(int *)((int)register0x00000054 + -0x3c) ==
                    *(int *)((int)register0x00000054 + -0x34)) {
LAB_0c14e2e8:
                  if (*(int *)((int)register0x00000054 + -0x38) == iVar31) {
                    uVar22 = (uint)*(byte *)((int)register0x00000054 + -0x30);
                    uVar35 = (uint)*(byte *)((int)register0x00000054 + -0x2f);
                    uVar40 = (uint)*(byte *)((int)register0x00000054 + -0x2e);
                    uVar50 = (uint)*(byte *)((int)register0x00000054 + -0x2d);
                    goto LAB_0c14e220;
                  }
                }
              }
              else {
                uVar35 = ~((int)((0xff - uVar22) * (0xff - uVar50)) >> 8);
                *(char *)((int)register0x00000054 + -0x2c) = (char)uVar35;
                uVar50 = uVar15;
                if (*(char *)((int)register0x00000054 + -0x2b) == '\0') goto LAB_0c14e6d6;
                iVar31 = *(int *)((int)register0x00000054 + -0x40);
                *(char *)((int)register0x00000054 + -0x2b) =
                     (char)((uVar22 * 0xff) / (uVar35 & 0xff));
                if (*(int *)((int)register0x00000054 + -0x3c) ==
                    *(int *)((int)register0x00000054 + -0x34)) goto LAB_0c14e2e8;
              }
              uVar50 = (uint)*(byte *)((int)register0x00000054 + -0x2b);
              *(undefined4 *)((int)register0x00000054 + -0x38) =
                   *(undefined4 *)((int)register0x00000054 + -0x40);
              *(undefined4 *)((int)register0x00000054 + -0x34) =
                   *(undefined4 *)((int)register0x00000054 + -0x3c);
              uVar46 = (uint)*(byte *)((int)register0x00000054 + -0x3b);
              uVar15 = (uint)*(byte *)((int)register0x00000054 + -0x3a);
              uVar35 = (uint)*(byte *)((int)register0x00000054 + -0x3f);
              uVar40 = (uint)*(byte *)((int)register0x00000054 + -0x3e);
              uVar22 = (uint)*(byte *)((int)register0x00000054 + -0x40);
              if ((uVar50 < 0xfd) &&
                 (uVar35 = uVar46, uVar40 = uVar15,
                 uVar22 = (uint)*(byte *)((int)register0x00000054 + -0x3c), 2 < uVar50)) {
                puVar54 = (uint *)(0xff - uVar50);
                uVar15 = *(byte *)((int)register0x00000054 + -0x3e) * uVar50 + (int)puVar54 * uVar15
                ;
                uVar46 = uVar50 * *(byte *)((int)register0x00000054 + -0x3f) + (int)puVar54 * uVar46
                ;
                uVar35 = uVar46 * 0x10000 >> 0x18;
                uVar40 = uVar15 * 0x10000 >> 0x18;
                uVar22 = (uVar50 * *(byte *)((int)register0x00000054 + -0x40) +
                         (int)puVar54 * (uint)*(byte *)((int)register0x00000054 + -0x3c)) * 0x10000
                         >> 0x18;
              }
              uVar50 = (uint)*(byte *)((int)register0x00000054 + -0x2c);
              *(uint *)((int)register0x00000054 + -0x30) =
                   uVar22 | uVar35 << 8 | uVar40 << 0x10 | uVar50 << 0x18;
            }
LAB_0c14e220:
            *puVar16 = uVar22 | uVar35 << 8 | uVar40 << 0x10 | uVar50 << 0x18;
            puVar16 = puVar16 + 1;
          } while (pbVar60 != pbVar28);
          puVar54 = *(uint **)((int)register0x00000054 + -0x5c);
          uVar50 = *(uint *)((int)register0x00000054 + -0x58);
          iVar31 = *(int *)((int)register0x00000054 + -100);
          uVar44 = *(uint *)((int)register0x00000054 + -0x60);
        }
        iVar31 = iVar31 + 1;
        puVar54 = (uint *)((int)puVar54 + *(int *)((int)register0x00000054 + -0x6c));
        uVar44 = uVar44 + uVar50;
        pbVar60 = pbVar60 + uVar50;
      } while (*(int *)((int)register0x00000054 + -0x68) != iVar31);
    }
  }
  else {
    uVar14 = FUN_0c174cec(param_1[6],0xff);
    param_1 = (uint *)*param_1;
    *(undefined4 *)((int)register0x00000054 + -0x50) = uVar14;
    if (0 < (int)puVar54) {
      iVar31 = 0;
      *(uint *)((int)register0x00000054 + -100) = uVar46;
      *(uint **)((int)register0x00000054 + -0x60) = puVar54;
      pbVar60 = (byte *)(uVar44 + *(int *)((int)register0x00000054 + -0x54) + -1);
      do {
        if (0 < *(int *)((int)register0x00000054 + -0x54)) {
          *(uint **)((int)register0x00000054 + -0x5c) = param_1;
          *(uint *)((int)register0x00000054 + -0x58) = uVar50;
          pbVar28 = (byte *)(uVar44 - 1);
          do {
            pbVar28 = pbVar28 + 1;
            puVar41 = (uint *)(uint)*pbVar28;
            uVar15 = *param_1;
            *(byte *)((int)register0x00000054 + -0x4d) = *pbVar28;
            *(uint *)((int)register0x00000054 + -0x44) = uVar15;
            *(undefined4 *)((int)register0x00000054 + -0x48) =
                 *(undefined4 *)((int)register0x00000054 + -0x50);
            puVar16 = (uint *)(uVar15 >> 0x18);
            if ((puVar41 < (uint *)0xfd) && ((uint *)0x2 < puVar16)) {
              if (puVar41 < (uint *)0x3) {
                uVar35 = (uint)*(byte *)((int)register0x00000054 + -0x43);
                uVar15 = (uint)*(byte *)((int)register0x00000054 + -0x44);
                uVar22 = (uint)*(byte *)((int)register0x00000054 + -0x42);
              }
              else if (puVar16 == (uint *)0xff) {
                iVar34 = 0xff - (int)puVar41;
                uVar22 = ((uint)*(byte *)((int)register0x00000054 + -0x46) * (int)puVar41 +
                         iVar34 * (uint)*(byte *)((int)register0x00000054 + -0x42)) * 0x10000 >>
                         0x18;
                uVar46 = (uint)*(byte *)((int)register0x00000054 + -0x48);
                uVar35 = ((uint)*(byte *)((int)register0x00000054 + -0x47) * (int)puVar41 +
                         iVar34 * (uint)*(byte *)((int)register0x00000054 + -0x43)) * 0x10000 >>
                         0x18;
                uVar15 = (uVar46 * (int)puVar41 +
                         iVar34 * (uint)*(byte *)((int)register0x00000054 + -0x44)) * 0x10000 >>
                         0x18;
              }
              else {
                if (((uint *)(uint)*(byte *)((int)register0x00000054 + -0x31) == puVar16) &&
                   ((uint *)(uint)*(byte *)((int)register0x00000054 + -0x35) == puVar41)) {
                  iVar34 = *(int *)((int)register0x00000054 + -0x48);
                  if (*(int *)((int)register0x00000054 + -0x44) ==
                      *(int *)((int)register0x00000054 + -0x34)) {
LAB_0c14e318:
                    if (*(int *)((int)register0x00000054 + -0x38) == iVar34) {
                      uVar15 = (uint)*(byte *)((int)register0x00000054 + -0x30);
                      uVar35 = (uint)*(byte *)((int)register0x00000054 + -0x2f);
                      uVar22 = (uint)*(byte *)((int)register0x00000054 + -0x2e);
                      puVar16 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0x2d);
                      goto LAB_0c14e0ce;
                    }
                  }
                }
                else {
                  uVar15 = ~((0xff - (int)puVar16) * (0xff - (int)puVar41) >> 8);
                  *(char *)((int)register0x00000054 + -0x2c) = (char)uVar15;
                  if (*(char *)((int)register0x00000054 + -0x2b) == '\0') goto LAB_0c14e6d6;
                  iVar34 = *(int *)((int)register0x00000054 + -0x48);
                  *(char *)((int)register0x00000054 + -0x2b) =
                       (char)((uint)((int)puVar41 * 0xff) / (uVar15 & 0xff));
                  if (*(int *)((int)register0x00000054 + -0x44) ==
                      *(int *)((int)register0x00000054 + -0x34)) goto LAB_0c14e318;
                }
                uVar40 = (uint)*(byte *)((int)register0x00000054 + -0x2b);
                *(undefined4 *)((int)register0x00000054 + -0x38) =
                     *(undefined4 *)((int)register0x00000054 + -0x48);
                *(undefined4 *)((int)register0x00000054 + -0x34) =
                     *(undefined4 *)((int)register0x00000054 + -0x44);
                uVar46 = (uint)*(byte *)((int)register0x00000054 + -0x43);
                uVar50 = (uint)*(byte *)((int)register0x00000054 + -0x42);
                uVar15 = (uint)*(byte *)((int)register0x00000054 + -0x48);
                uVar22 = (uint)*(byte *)((int)register0x00000054 + -0x46);
                uVar35 = (uint)*(byte *)((int)register0x00000054 + -0x47);
                if ((uVar40 < 0xfd) &&
                   (uVar15 = (uint)*(byte *)((int)register0x00000054 + -0x44), uVar22 = uVar50,
                   uVar35 = uVar46, 2 < uVar40)) {
                  puVar54 = (uint *)(0xff - uVar40);
                  uVar50 = *(byte *)((int)register0x00000054 + -0x46) * uVar40 +
                           (int)puVar54 * uVar50;
                  uVar46 = uVar40 * *(byte *)((int)register0x00000054 + -0x47) +
                           (int)puVar54 * uVar46;
                  uVar15 = (uVar40 * *(byte *)((int)register0x00000054 + -0x48) +
                           (int)puVar54 * (uint)*(byte *)((int)register0x00000054 + -0x44)) *
                           0x10000 >> 0x18;
                  uVar22 = uVar50 * 0x10000 >> 0x18;
                  uVar35 = uVar46 * 0x10000 >> 0x18;
                }
                puVar16 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0x2c);
                *(uint *)((int)register0x00000054 + -0x30) =
                     uVar15 | uVar35 << 8 | uVar22 << 0x10 | (int)puVar16 << 0x18;
              }
            }
            else {
              uVar15 = (uint)*(byte *)((int)register0x00000054 + -0x48);
              uVar35 = (uint)*(byte *)((int)register0x00000054 + -0x47);
              uVar22 = (uint)*(byte *)((int)register0x00000054 + -0x46);
              puVar16 = puVar41;
            }
LAB_0c14e0ce:
            *param_1 = uVar15 | uVar35 << 8 | uVar22 << 0x10 | (int)puVar16 << 0x18;
            param_1 = param_1 + 1;
          } while (pbVar60 != pbVar28);
          param_1 = *(uint **)((int)register0x00000054 + -0x5c);
          uVar50 = *(uint *)((int)register0x00000054 + -0x58);
        }
        iVar31 = iVar31 + 1;
        param_1 = (uint *)((int)param_1 + *(int *)((int)register0x00000054 + -100));
        uVar44 = uVar44 + uVar50;
        pbVar60 = pbVar60 + uVar50;
        if (*(int *)((int)register0x00000054 + -0x60) == iVar31) {
          return;
        }
      } while( true );
    }
  }
  return;
code_r0x0c14e7a8:
  if (*(int *)((int)register0x00000054 + -0x110) < 1) {
    if (iVar31 == 0) goto code_r0x0c14f1b8;
code_r0x0c14e988:
    iVar31 = iVar31 + *(int *)((int)register0x00000054 + -300);
  }
  else {
    uVar2 = (ushort)bVar1;
    if (iVar31 != 0) {
      iVar47 = *(int *)((int)register0x00000054 + -0x110) + -1 + iVar31;
      *(ushort **)((int)register0x00000054 + -0x134) = puVar51;
      *(int *)((int)register0x00000054 + -0x130) = iVar31;
      *(uint **)((int)register0x00000054 + -0x118) = puVar54;
      *(int *)((int)register0x00000054 + -0x114) = iVar34;
      *(int *)((int)register0x00000054 + -0x120) = iVar58;
      *(ushort **)((int)register0x00000054 + -0x11c) = puVar37;
      *(int *)((int)register0x00000054 + -0x10c) = iVar31 + -1;
      do {
        while( true ) {
          uVar15 = (uint)*(byte *)((int)puVar17 + 0x22);
          uVar46 = (int)(short)(ushort)*(byte *)(*(int *)((int)register0x00000054 + -0x10c) + 1) *
                   (int)(short)uVar2;
          uVar44 = (int)uVar46 >> 8;
          iVar31 = (int)((((uint)*puVar37 << 0x15) >> 0x1a) * 0x40d) >> 8;
          iVar34 = (int)((uint)(*(byte *)((int)puVar37 + 1) >> 3) * 0x83a) >> 8;
          iVar58 = (int)(((byte)*puVar37 & 0x1f) * 0x83a) >> 8;
          *(byte **)((int)register0x00000054 + -0x10c) =
               (byte *)(*(int *)((int)register0x00000054 + -0x10c) + 1);
          uVar46 = uVar46 >> 8;
          if (uVar15 != 2) break;
          uVar35 = (uint)*(byte *)((int)puVar54 + 2) - iVar34;
          uVar15 = (uint)*(byte *)((int)puVar54 + 1) - iVar31;
          uVar22 = (uint)(byte)*puVar54 - iVar58;
          uVar35 = uVar35 & ~((int)uVar35 >> 0x1f) & 0xff;
          uVar15 = uVar15 & ~((int)uVar15 >> 0x1f) & 0xff;
          uVar22 = uVar22 & ~((int)uVar22 >> 0x1f) & 0xff;
code_r0x0c14e876:
          uVar18 = *puVar54;
          *(uint *)((int)register0x00000054 + -0xec) = uVar18;
          uVar61 = uVar22 | uVar15 << 8 | uVar35 << 0x10 | uVar46 << 0x18;
          uVar18 = uVar18 >> 0x18;
          *(uint *)((int)register0x00000054 + -0xf0) = uVar61;
          uVar40 = uVar15;
          uVar24 = uVar22;
          uVar59 = uVar35;
          if ((uVar44 < 0xfd) && (2 < uVar18)) {
            if (uVar44 < 3) {
              uVar24 = (uint)*(byte *)((int)register0x00000054 + -0xec);
              uVar40 = (uint)*(byte *)((int)register0x00000054 + -0xeb);
              uVar59 = (uint)*(byte *)((int)register0x00000054 + -0xea);
              uVar46 = uVar18;
            }
            else if (uVar18 == 0xff) {
              iVar31 = 0xff - uVar44;
              uVar59 = (iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xea) + uVar44 * uVar35)
                       * 0x10000 >> 0x18;
              uVar40 = (iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xeb) + uVar44 * uVar15)
                       * 0x10000 >> 0x18;
              uVar24 = (iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xec) + uVar44 * uVar22)
                       * 0x10000 >> 0x18;
              uVar46 = uVar18;
            }
            else {
              if ((*(byte *)((int)register0x00000054 + -0xb9) != uVar18) ||
                 (*(byte *)((int)register0x00000054 + -0xbd) != uVar46)) {
                uVar46 = ~((int)((0xff - uVar18) * (0xff - uVar44)) >> 8);
                *(char *)((int)register0x00000054 + -0xb4) = (char)uVar46;
                if (*(char *)((int)register0x00000054 + -0xb3) == '\0') goto code_r0x0c15017e;
                *(char *)((int)register0x00000054 + -0xb3) =
                     (char)((uVar44 * 0xff) / (uVar46 & 0xff));
              }
              if ((*(int *)((int)register0x00000054 + -0xbc) ==
                   *(int *)((int)register0x00000054 + -0xec)) &&
                 (*(uint *)((int)register0x00000054 + -0xc0) == uVar61)) {
                uVar24 = (uint)*(byte *)((int)register0x00000054 + -0xb8);
                uVar40 = (uint)*(byte *)((int)register0x00000054 + -0xb7);
                uVar59 = (uint)*(byte *)((int)register0x00000054 + -0xb6);
                uVar46 = (uint)*(byte *)((int)register0x00000054 + -0xb5);
              }
              else {
                *(undefined4 *)((int)register0x00000054 + -0xc0) =
                     *(undefined4 *)((int)register0x00000054 + -0xf0);
                *(undefined4 *)((int)register0x00000054 + -0xbc) =
                     *(undefined4 *)((int)register0x00000054 + -0xec);
                bVar5 = *(byte *)((int)register0x00000054 + -0xb3);
                uVar44 = (uint)bVar5;
                if ((uVar44 < 0xfd) &&
                   (uVar40 = (uint)*(byte *)((int)register0x00000054 + -0xeb),
                   uVar24 = (uint)*(byte *)((int)register0x00000054 + -0xec),
                   uVar59 = (uint)*(byte *)((int)register0x00000054 + -0xea), 2 < uVar44)) {
                  iVar31 = 0xff - uVar44;
                  uVar40 = (iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xeb) +
                           (int)(short)uVar15 * (int)(short)(ushort)bVar5) * 0x10000 >> 0x18;
                  uVar24 = (iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xec) +
                           (int)(short)uVar22 * (int)(short)(ushort)bVar5) * 0x10000 >> 0x18;
                  uVar59 = (iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xea) +
                           (int)(short)(ushort)bVar5 * (int)(short)uVar35) * 0x10000 >> 0x18;
                }
                *(uint *)((int)register0x00000054 + -0xb8) =
                     uVar24 | uVar40 << 8 | uVar59 << 0x10 |
                     (uint)*(byte *)((int)register0x00000054 + -0xb4) << 0x18;
                uVar46 = (uint)*(byte *)((int)register0x00000054 + -0xb4);
              }
            }
          }
          iVar31 = *(int *)((int)register0x00000054 + -0x10c);
          *puVar54 = uVar24 | uVar40 << 8 | uVar59 << 0x10 | uVar46 << 0x18;
          puVar37 = puVar37 + 1;
          puVar54 = puVar54 + 1;
          if (iVar47 == iVar31) goto code_r0x0c14e97c;
        }
        if (uVar15 == 3) {
          uVar35 = iVar34 * (uint)*(byte *)((int)puVar54 + 2) * 0x10000 >> 0x18;
          uVar15 = iVar31 * (uint)*(byte *)((int)puVar54 + 1) * 0x10000 >> 0x18;
          uVar22 = iVar58 * (uint)(byte)*puVar54 * 0x10000 >> 0x18;
          goto code_r0x0c14e876;
        }
        if (uVar15 == 1) {
          uVar35 = (uint)*(byte *)((int)puVar54 + 2) + iVar34;
          uVar15 = (uint)*(byte *)((int)puVar54 + 1) + iVar31;
          if (0xfe < uVar35) {
            uVar35 = 0xff;
          }
          uVar22 = (uint)(byte)*puVar54 + iVar58;
          if (0xfe < uVar15) {
            uVar15 = 0xff;
          }
          if (0xfe < uVar22) {
            uVar22 = 0xff;
          }
          uVar35 = uVar35 & 0xff;
          uVar15 = uVar15 & 0xff;
          uVar22 = uVar22 & 0xff;
          goto code_r0x0c14e876;
        }
        *(undefined4 *)((int)register0x00000054 + -0x148) = 0x2cbdb2c4;
        *(uint *)((int)register0x00000054 + -0x144) = uVar15;
        FUN_0c175ce8(2,0x2cbdb25c,0x284,0x2cd8162c);
        puVar37 = puVar37 + 1;
        puVar54 = puVar54 + 1;
      } while (iVar47 != *(int *)((int)register0x00000054 + -0x10c));
code_r0x0c14e97c:
      puVar54 = *(uint **)((int)register0x00000054 + -0x118);
      iVar34 = *(int *)((int)register0x00000054 + -0x114);
      iVar58 = *(int *)((int)register0x00000054 + -0x120);
      puVar37 = *(ushort **)((int)register0x00000054 + -0x11c);
      puVar51 = *(ushort **)((int)register0x00000054 + -0x134);
      iVar31 = *(int *)((int)register0x00000054 + -0x130);
      goto code_r0x0c14e988;
    }
    *(ushort **)((int)register0x00000054 + -0x118) = puVar37;
    *(uint **)((int)register0x00000054 + -0x114) = puVar54;
    *(int *)((int)register0x00000054 + -0x10c) = iVar34;
    *(int *)((int)register0x00000054 + -0x11c) = iVar58;
    do {
      while( true ) {
        iVar31 = (int)((uint)(*(byte *)((int)puVar37 + 1) >> 3) * 0x83a) >> 8;
        iVar58 = (int)((((uint)*puVar37 << 0x15) >> 0x1a) * 0x40d) >> 8;
        iVar34 = (int)(((byte)*puVar37 & 0x1f) * 0x83a) >> 8;
        uVar44 = (uint)*(byte *)((int)puVar17 + 0x22);
        if (uVar44 != 2) break;
        uVar46 = (uint)*(byte *)((int)puVar54 + 1) - iVar58;
        uVar15 = (uint)*(byte *)((int)puVar54 + 2) - iVar31;
        uVar44 = (uint)(byte)*puVar54 - iVar34;
        uVar15 = uVar15 & ~((int)uVar15 >> 0x1f) & 0xff;
        uVar46 = uVar46 & ~((int)uVar46 >> 0x1f) & 0xff;
        uVar44 = uVar44 & ~((int)uVar44 >> 0x1f) & 0xff;
code_r0x0c14f164:
        uVar35 = *puVar54;
        uVar40 = uVar44 | uVar46 << 8 | uVar15 << 0x10 | uVar50 << 0x18;
        *(uint *)((int)register0x00000054 + -0xec) = uVar35;
        *(uint *)((int)register0x00000054 + -0xf0) = uVar40;
        uVar35 = uVar35 >> 0x18;
        uVar22 = uVar50;
        if ((uVar50 < 0xfd) && (2 < uVar35)) {
          uVar22 = uVar35;
          if (uVar50 < 3) {
            uVar44 = (uint)*(byte *)((int)register0x00000054 + -0xec);
            uVar46 = (uint)*(byte *)((int)register0x00000054 + -0xeb);
            uVar15 = (uint)*(byte *)((int)register0x00000054 + -0xea);
          }
          else if (uVar35 == 0xff) {
            iVar31 = 0xff - uVar50;
            uVar15 = (iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xea) +
                     (int)(short)uVar2 * (int)(short)uVar15) * 0x10000 >> 0x18;
            uVar46 = (iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xeb) +
                     (int)(short)uVar2 * (int)(short)uVar46) * 0x10000 >> 0x18;
            uVar44 = (iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xec) +
                     (int)(short)uVar2 * (int)(short)uVar44) * 0x10000 >> 0x18;
          }
          else {
            if ((*(byte *)((int)register0x00000054 + -0xb9) != uVar35) ||
               (*(byte *)((int)register0x00000054 + -0xbd) != uVar50)) {
              uVar22 = ~((int)((0xff - uVar35) * (0xff - uVar50)) >> 8);
              *(char *)((int)register0x00000054 + -0xb4) = (char)uVar22;
              if (*(char *)((int)register0x00000054 + -0xb3) == '\0') goto code_r0x0c15017e;
              *(char *)((int)register0x00000054 + -0xb3) =
                   (char)(*(uint *)((int)register0x00000054 + -0x138) / (uVar22 & 0xff));
            }
            if ((*(int *)((int)register0x00000054 + -0xec) ==
                 *(int *)((int)register0x00000054 + -0xbc)) &&
               (*(uint *)((int)register0x00000054 + -0xc0) == uVar40)) {
              uVar44 = (uint)*(byte *)((int)register0x00000054 + -0xb8);
              uVar46 = (uint)*(byte *)((int)register0x00000054 + -0xb7);
              uVar15 = (uint)*(byte *)((int)register0x00000054 + -0xb6);
              uVar22 = (uint)*(byte *)((int)register0x00000054 + -0xb5);
            }
            else {
              *(undefined4 *)((int)register0x00000054 + -0xc0) =
                   *(undefined4 *)((int)register0x00000054 + -0xf0);
              *(undefined4 *)((int)register0x00000054 + -0xbc) =
                   *(undefined4 *)((int)register0x00000054 + -0xec);
              uVar22 = (uint)*(byte *)((int)register0x00000054 + -0xb3);
              uVar35 = uVar44;
              uVar40 = uVar46;
              uVar24 = uVar15;
              if ((uVar22 < 0xfd) &&
                 (uVar35 = (uint)*(byte *)((int)register0x00000054 + -0xec),
                 uVar40 = (uint)*(byte *)((int)register0x00000054 + -0xeb),
                 uVar24 = (uint)*(byte *)((int)register0x00000054 + -0xea), 2 < uVar22)) {
                iVar31 = 0xff - uVar22;
                uVar35 = (uVar22 * uVar44 +
                         iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xec)) * 0x10000 >>
                         0x18;
                uVar40 = (uVar22 * uVar46 +
                         iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xeb)) * 0x10000 >>
                         0x18;
                uVar24 = (uVar15 * uVar22 +
                         iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xea)) * 0x10000 >>
                         0x18;
              }
              *(uint *)((int)register0x00000054 + -0xb8) =
                   uVar35 | uVar40 << 8 | uVar24 << 0x10 |
                   (uint)*(byte *)((int)register0x00000054 + -0xb4) << 0x18;
              uVar22 = (uint)*(byte *)((int)register0x00000054 + -0xb4);
              uVar44 = uVar35;
              uVar46 = uVar40;
              uVar15 = uVar24;
            }
          }
        }
        puVar37 = puVar37 + 1;
        *puVar54 = uVar44 | uVar46 << 8 | uVar15 << 0x10 | uVar22 << 0x18;
        puVar54 = puVar54 + 1;
        if (puVar51 == puVar37) goto code_r0x0c14f1ae;
      }
      if (uVar44 == 3) {
        uVar15 = iVar31 * (uint)*(byte *)((int)puVar54 + 2) * 0x10000 >> 0x18;
        uVar46 = iVar58 * (uint)*(byte *)((int)puVar54 + 1) * 0x10000 >> 0x18;
        uVar44 = iVar34 * (uint)(byte)*puVar54 * 0x10000 >> 0x18;
        goto code_r0x0c14f164;
      }
      if (uVar44 == 1) {
        uVar15 = (uint)*(byte *)((int)puVar54 + 2) + iVar31;
        uVar46 = (uint)*(byte *)((int)puVar54 + 1) + iVar58;
        uVar44 = (uint)(byte)*puVar54 + iVar34;
        if (0xfe < uVar15) {
          uVar15 = 0xff;
        }
        if (0xfe < uVar46) {
          uVar46 = 0xff;
        }
        if (0xfe < uVar44) {
          uVar44 = 0xff;
        }
        uVar15 = uVar15 & 0xff;
        uVar46 = uVar46 & 0xff;
        uVar44 = uVar44 & 0xff;
        goto code_r0x0c14f164;
      }
      *(uint *)((int)register0x00000054 + -0x144) = uVar44;
      *(undefined4 *)((int)register0x00000054 + -0x148) = 0x2cbdb2c4;
      puVar37 = puVar37 + 1;
      FUN_0c175ce8(2,0x2cbdb25c,0x284,0x2cd8162c);
      puVar54 = puVar54 + 1;
    } while (puVar51 != puVar37);
code_r0x0c14f1ae:
    puVar37 = *(ushort **)((int)register0x00000054 + -0x118);
    puVar54 = *(uint **)((int)register0x00000054 + -0x114);
    iVar34 = *(int *)((int)register0x00000054 + -0x10c);
    iVar58 = *(int *)((int)register0x00000054 + -0x11c);
code_r0x0c14f1b8:
    iVar31 = 0;
  }
  iVar58 = iVar58 + 1;
  puVar54 = (uint *)((int)puVar54 + *(int *)((int)register0x00000054 + -0x128));
  puVar37 = (ushort *)((int)puVar37 + iVar34);
  puVar51 = (ushort *)((int)puVar51 + iVar34);
  if (*(int *)((int)register0x00000054 + -0x124) == iVar58) {
    return;
  }
  goto code_r0x0c14e7a8;
code_r0x0c14ea2a:
  if (*(int *)((int)register0x00000054 + -0x110) < 1) {
    if (iVar31 == 0) goto code_r0x0c14f3f4;
code_r0x0c14ebe0:
    iVar31 = iVar31 + *(int *)((int)register0x00000054 + -0x120);
  }
  else {
    if (iVar31 != 0) {
      iVar47 = *(int *)((int)register0x00000054 + -0x110) + -1 + iVar31;
      *(int *)((int)register0x00000054 + -0x130) = iVar34;
      *(uint **)((int)register0x00000054 + -300) = puVar54;
      *(int *)((int)register0x00000054 + -0x128) = iVar31;
      *(uint3 **)((int)register0x00000054 + -0x124) = puVar23;
      *(int *)((int)register0x00000054 + -0x10c) = iVar31 + -1;
      do {
        while( true ) {
          uVar44 = (uint)*(byte *)((int)puVar17 + 0x22);
          bVar5 = *(byte *)(*(int *)((int)register0x00000054 + -0x10c) + 1);
          *(byte **)((int)register0x00000054 + -0x10c) =
               (byte *)(*(int *)((int)register0x00000054 + -0x10c) + 1);
          bVar1 = (byte)*puVar23;
          uVar50 = iVar58 * (int)(short)(ushort)bVar5 *
                            (int)(short)(ushort)*(byte *)((int)puVar23 + 3);
          bVar5 = *(byte *)((int)puVar23 + 1);
          iVar31 = (int)uVar50 >> 0x10;
          bVar3 = *(byte *)((int)puVar23 + 2);
          uVar50 = uVar50 >> 0x10;
          if (uVar44 != 2) break;
          uVar44 = (uint)*(byte *)((int)puVar54 + 1) - (uint)bVar5;
          uVar15 = (uint)*(byte *)((int)puVar54 + 2) - (uint)bVar3;
          uVar46 = (uint)(byte)*puVar54 - (uint)bVar1;
          uVar15 = uVar15 & ~((int)uVar15 >> 0x1f) & 0xff;
          uVar44 = uVar44 & ~((int)uVar44 >> 0x1f) & 0xff;
          uVar46 = uVar46 & ~((int)uVar46 >> 0x1f) & 0xff;
code_r0x0c14ead4:
          uVar24 = *puVar54;
          *(uint *)((int)register0x00000054 + -0xc4) = uVar24;
          uVar59 = uVar46 | uVar44 << 8 | uVar15 << 0x10 | uVar50 << 0x18;
          uVar24 = uVar24 >> 0x18;
          *(uint *)((int)register0x00000054 + -200) = uVar59;
          uVar22 = uVar44;
          uVar35 = uVar46;
          uVar40 = uVar15;
          if ((uVar50 != 0xfd) && (2 < uVar24)) {
            if (iVar31 < 3) {
              uVar35 = (uint)*(byte *)((int)register0x00000054 + -0xc4);
              uVar22 = (uint)*(byte *)((int)register0x00000054 + -0xc3);
              uVar40 = (uint)*(byte *)((int)register0x00000054 + -0xc2);
              uVar50 = uVar24;
            }
            else if (uVar24 == 0xff) {
              iVar34 = 0xff - iVar31;
              uVar40 = (iVar34 * (uint)*(byte *)((int)register0x00000054 + -0xc2) + iVar31 * uVar15)
                       * 0x10000 >> 0x18;
              uVar22 = (iVar34 * (uint)*(byte *)((int)register0x00000054 + -0xc3) + iVar31 * uVar44)
                       * 0x10000 >> 0x18;
              uVar35 = (iVar34 * (uint)*(byte *)((int)register0x00000054 + -0xc4) + iVar31 * uVar46)
                       * 0x10000 >> 0x18;
              uVar50 = uVar24;
            }
            else {
              if ((*(byte *)((int)register0x00000054 + -0xa9) != uVar24) ||
                 (*(byte *)((int)register0x00000054 + -0xad) != uVar50)) {
                uVar50 = ~((int)((0xff - uVar24) * (0xff - iVar31)) >> 8);
                *(char *)((int)register0x00000054 + -0xa4) = (char)uVar50;
                if (*(char *)((int)register0x00000054 + -0xa3) == '\0') goto code_r0x0c15017e;
                *(char *)((int)register0x00000054 + -0xa3) =
                     (char)((uint)(iVar31 * 0xff) / (uVar50 & 0xff));
              }
              if ((*(int *)((int)register0x00000054 + -0xac) ==
                   *(int *)((int)register0x00000054 + -0xc4)) &&
                 (uVar59 == *(uint *)((int)register0x00000054 + -0xb0))) {
                uVar35 = (uint)*(byte *)((int)register0x00000054 + -0xa8);
                uVar22 = (uint)*(byte *)((int)register0x00000054 + -0xa7);
                uVar40 = (uint)*(byte *)((int)register0x00000054 + -0xa6);
                uVar50 = (uint)*(byte *)((int)register0x00000054 + -0xa5);
              }
              else {
                *(undefined4 *)((int)register0x00000054 + -0xb0) =
                     *(undefined4 *)((int)register0x00000054 + -200);
                *(undefined4 *)((int)register0x00000054 + -0xac) =
                     *(undefined4 *)((int)register0x00000054 + -0xc4);
                bVar1 = *(byte *)((int)register0x00000054 + -0xa3);
                uVar50 = (uint)bVar1;
                if ((uVar50 < 0xfd) &&
                   (uVar22 = (uint)*(byte *)((int)register0x00000054 + -0xc3),
                   uVar35 = (uint)*(byte *)((int)register0x00000054 + -0xc4),
                   uVar40 = (uint)*(byte *)((int)register0x00000054 + -0xc2), 2 < uVar50)) {
                  iVar31 = 0xff - uVar50;
                  uVar22 = (iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xc3) +
                           (int)(short)uVar44 * (int)(short)(ushort)bVar1) * 0x10000 >> 0x18;
                  uVar35 = (iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xc4) +
                           (int)(short)uVar46 * (int)(short)(ushort)bVar1) * 0x10000 >> 0x18;
                  uVar40 = (iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xc2) +
                           (int)(short)(ushort)bVar1 * (int)(short)uVar15) * 0x10000 >> 0x18;
                }
                *(uint *)((int)register0x00000054 + -0xa8) =
                     uVar35 | uVar22 << 8 | uVar40 << 0x10 |
                     (uint)*(byte *)((int)register0x00000054 + -0xa4) << 0x18;
                uVar50 = (uint)*(byte *)((int)register0x00000054 + -0xa4);
              }
            }
          }
          iVar31 = *(int *)((int)register0x00000054 + -0x10c);
          *puVar54 = uVar35 | uVar22 << 8 | uVar40 << 0x10 | uVar50 << 0x18;
          puVar23 = puVar23 + 1;
          puVar54 = puVar54 + 1;
          if (iVar47 == iVar31) goto code_r0x0c14ebd8;
        }
        if (uVar44 == 3) {
          uVar15 = (uint)((int)(short)(ushort)*(byte *)((int)puVar54 + 2) *
                         (int)(short)(ushort)bVar3) >> 8;
          uVar44 = (uint)((int)(short)(ushort)*(byte *)((int)puVar54 + 1) *
                         (int)(short)(ushort)bVar5) >> 8;
          uVar46 = (uint)((int)(short)(ushort)(byte)*puVar54 * (int)(short)(ushort)bVar1) >> 8;
          goto code_r0x0c14ead4;
        }
        if (uVar44 == 1) {
          uVar15 = (uint)*(byte *)((int)puVar54 + 2) + (uint)bVar3;
          uVar44 = (uint)*(byte *)((int)puVar54 + 1) + (uint)bVar5;
          uVar46 = (uint)(byte)*puVar54 + (uint)bVar1;
          if (0xfe < uVar15) {
            uVar15 = 0xff;
          }
          if (0xfe < uVar44) {
            uVar44 = 0xff;
          }
          if (0xfe < uVar46) {
            uVar46 = 0xff;
          }
          uVar15 = uVar15 & 0xff;
          uVar44 = uVar44 & 0xff;
          uVar46 = uVar46 & 0xff;
          goto code_r0x0c14ead4;
        }
        *(uint *)((int)register0x00000054 + -0x144) = uVar44;
        *(undefined4 *)((int)register0x00000054 + -0x148) = 0x2cbdb2c4;
        FUN_0c175ce8(2,0x2cbdb25c,0x284,0x2cd8162c);
        puVar23 = puVar23 + 1;
        puVar54 = puVar54 + 1;
      } while (iVar47 != *(int *)((int)register0x00000054 + -0x10c));
code_r0x0c14ebd8:
      iVar31 = *(int *)((int)register0x00000054 + -0x128);
      puVar23 = *(uint3 **)((int)register0x00000054 + -0x124);
      iVar34 = *(int *)((int)register0x00000054 + -0x130);
      puVar54 = *(uint **)((int)register0x00000054 + -300);
      goto code_r0x0c14ebe0;
    }
    *(int *)((int)register0x00000054 + -300) = iVar34;
    *(uint **)((int)register0x00000054 + -0x128) = puVar54;
    *(uint3 **)((int)register0x00000054 + -0x124) = puVar23;
    iVar31 = *(int *)((int)register0x00000054 + -0x110);
    *(undefined4 *)((int)register0x00000054 + -0x10c) = 0;
    do {
      uVar44 = (uint)*(byte *)((int)puVar17 + 0x22);
      uVar50 = (int)(short)(ushort)*(byte *)((int)puVar23 + 3) * (int)(short)iVar58;
      iVar34 = (int)uVar50 >> 8;
      bVar1 = (byte)*puVar23;
      bVar3 = *(byte *)((int)puVar23 + 1);
      bVar5 = *(byte *)((int)puVar23 + 2);
      uVar50 = uVar50 >> 8;
      if (uVar44 == 2) {
        uVar46 = (uint)*(byte *)((int)puVar54 + 2) - (uint)bVar5;
        uVar44 = (uint)*(byte *)((int)puVar54 + 1) - (uint)bVar3;
        uVar15 = (uint)(byte)*puVar54 - (uint)bVar1;
        uVar46 = uVar46 & ~((int)uVar46 >> 0x1f) & 0xff;
        uVar44 = uVar44 & ~((int)uVar44 >> 0x1f) & 0xff;
        uVar15 = uVar15 & ~((int)uVar15 >> 0x1f) & 0xff;
code_r0x0c14f252:
        uVar24 = *puVar54;
        uVar59 = uVar15 | uVar44 << 8 | uVar46 << 0x10 | uVar50 << 0x18;
        *(uint *)((int)register0x00000054 + -0xc4) = uVar24;
        *(uint *)((int)register0x00000054 + -200) = uVar59;
        uVar24 = uVar24 >> 0x18;
        uVar22 = uVar44;
        uVar35 = uVar46;
        uVar40 = uVar15;
        if ((iVar34 < 0xfd) && (2 < uVar24)) {
          if (iVar34 < 3) {
            uVar40 = (uint)*(byte *)((int)register0x00000054 + -0xc4);
            uVar22 = (uint)*(byte *)((int)register0x00000054 + -0xc3);
            uVar35 = (uint)*(byte *)((int)register0x00000054 + -0xc2);
            uVar50 = uVar24;
          }
          else if (uVar24 == 0xff) {
            iVar47 = 0xff - iVar34;
            uVar35 = (iVar47 * (uint)*(byte *)((int)register0x00000054 + -0xc2) + iVar34 * uVar46) *
                     0x10000 >> 0x18;
            uVar22 = (iVar47 * (uint)*(byte *)((int)register0x00000054 + -0xc3) + iVar34 * uVar44) *
                     0x10000 >> 0x18;
            uVar40 = (iVar47 * (uint)*(byte *)((int)register0x00000054 + -0xc4) + iVar34 * uVar15) *
                     0x10000 >> 0x18;
            uVar50 = uVar24;
          }
          else {
            if ((*(byte *)((int)register0x00000054 + -0xa9) != uVar24) ||
               (*(byte *)((int)register0x00000054 + -0xad) != uVar50)) {
              uVar50 = ~((int)((0xff - uVar24) * (0xff - iVar34)) >> 8);
              *(char *)((int)register0x00000054 + -0xa4) = (char)uVar50;
              if (*(char *)((int)register0x00000054 + -0xa3) == '\0') goto code_r0x0c15017e;
              *(char *)((int)register0x00000054 + -0xa3) =
                   (char)((uint)(iVar34 * 0xff) / (uVar50 & 0xff));
            }
            if ((*(int *)((int)register0x00000054 + -0xc4) ==
                 *(int *)((int)register0x00000054 + -0xac)) &&
               (uVar59 == *(uint *)((int)register0x00000054 + -0xb0))) {
              uVar40 = (uint)*(byte *)((int)register0x00000054 + -0xa8);
              uVar22 = (uint)*(byte *)((int)register0x00000054 + -0xa7);
              uVar35 = (uint)*(byte *)((int)register0x00000054 + -0xa6);
              uVar50 = (uint)*(byte *)((int)register0x00000054 + -0xa5);
            }
            else {
              *(undefined4 *)((int)register0x00000054 + -0xb0) =
                   *(undefined4 *)((int)register0x00000054 + -200);
              *(undefined4 *)((int)register0x00000054 + -0xac) =
                   *(undefined4 *)((int)register0x00000054 + -0xc4);
              uVar50 = (uint)*(byte *)((int)register0x00000054 + -0xa3);
              if ((uVar50 < 0xfd) &&
                 (uVar22 = (uint)*(byte *)((int)register0x00000054 + -0xc3),
                 uVar35 = (uint)*(byte *)((int)register0x00000054 + -0xc2),
                 uVar40 = (uint)*(byte *)((int)register0x00000054 + -0xc4), 2 < uVar50)) {
                iVar34 = 0xff - uVar50;
                uVar22 = (uVar50 * uVar44 +
                         iVar34 * (uint)*(byte *)((int)register0x00000054 + -0xc3)) * 0x10000 >>
                         0x18;
                uVar35 = (uVar46 * uVar50 +
                         iVar34 * (uint)*(byte *)((int)register0x00000054 + -0xc2)) * 0x10000 >>
                         0x18;
                uVar40 = (uVar50 * uVar15 +
                         iVar34 * (uint)*(byte *)((int)register0x00000054 + -0xc4)) * 0x10000 >>
                         0x18;
              }
              *(uint *)((int)register0x00000054 + -0xa8) =
                   uVar40 | uVar22 << 8 | uVar35 << 0x10 |
                   (uint)*(byte *)((int)register0x00000054 + -0xa4) << 0x18;
              uVar50 = (uint)*(byte *)((int)register0x00000054 + -0xa4);
            }
          }
        }
        *puVar54 = uVar40 | uVar22 << 8 | uVar35 << 0x10 | uVar50 << 0x18;
      }
      else {
        if (uVar44 == 3) {
          uVar46 = (uint)((int)(short)(ushort)*(byte *)((int)puVar54 + 2) *
                         (int)(short)(ushort)bVar5) >> 8;
          uVar44 = (uint)((int)(short)(ushort)*(byte *)((int)puVar54 + 1) *
                         (int)(short)(ushort)bVar3) >> 8;
          uVar15 = (uint)((int)(short)(ushort)(byte)*puVar54 * (int)(short)(ushort)bVar1) >> 8;
          goto code_r0x0c14f252;
        }
        if (uVar44 == 1) {
          uVar46 = (uint)*(byte *)((int)puVar54 + 2) + (uint)bVar5;
          uVar44 = (uint)*(byte *)((int)puVar54 + 1) + (uint)bVar3;
          if (0xfe < uVar46) {
            uVar46 = 0xff;
          }
          uVar15 = (uint)(byte)*puVar54 + (uint)bVar1;
          if (0xfe < uVar44) {
            uVar44 = 0xff;
          }
          if (0xfe < uVar15) {
            uVar15 = 0xff;
          }
          uVar46 = uVar46 & 0xff;
          uVar44 = uVar44 & 0xff;
          uVar15 = uVar15 & 0xff;
          goto code_r0x0c14f252;
        }
        *(uint *)((int)register0x00000054 + -0x144) = uVar44;
        *(undefined4 *)((int)register0x00000054 + -0x148) = 0x2cbdb2c4;
        FUN_0c175ce8(2,0x2cbdb25c,0x284,0x2cd8162c);
      }
      iVar34 = *(int *)((int)register0x00000054 + -0x10c);
      puVar23 = puVar23 + 1;
      *(int *)((int)register0x00000054 + -0x10c) = iVar34 + 1;
      puVar54 = puVar54 + 1;
    } while (iVar31 != iVar34 + 1);
    iVar34 = *(int *)((int)register0x00000054 + -300);
    puVar54 = *(uint **)((int)register0x00000054 + -0x128);
    puVar23 = *(uint3 **)((int)register0x00000054 + -0x124);
code_r0x0c14f3f4:
    iVar31 = 0;
  }
  iVar34 = iVar34 + 1;
  puVar54 = (uint *)((int)puVar54 + *(int *)((int)register0x00000054 + -0x118));
  puVar23 = (uint3 *)((int)puVar23 + *(int *)((int)register0x00000054 + -0x11c));
  if (*(int *)((int)register0x00000054 + -0x114) == iVar34) {
    return;
  }
  goto code_r0x0c14ea2a;
LAB_0c14dc52:
  puVar41 = *(uint **)((int)register0x00000054 + -0xd0);
  iVar34 = *(int *)((int)register0x00000054 + -0xcc);
  puVar54 = *(uint **)((int)register0x00000054 + -0xec);
  iVar31 = *(int *)((int)register0x00000054 + -0xe8);
  pbVar60 = *(byte **)((int)register0x00000054 + -0xd4);
LAB_0c14dc5e:
  iVar31 = iVar31 + 1;
  puVar41 = (uint *)((int)puVar41 + *(int *)((int)register0x00000054 + -0xdc));
  pbVar60 = pbVar60 + *(int *)((int)register0x00000054 + -0xe0);
  puVar54 = (uint *)((int)puVar54 + *(int *)((int)register0x00000054 + -0xe4));
  if (*(int *)((int)register0x00000054 + -0xd8) == iVar31) {
    return;
  }
  goto LAB_0c14db3a;
LAB_0c14df4c:
  FUN_0c14d31c();
LAB_0c14df50:
  unaff_r5 = 0x2cbdb2ac;
  cVar25 = 'h';
  *(undefined4 *)((int)register0x00000054 + -0x108) = 0x2cbda4e4;
  *(undefined4 *)((int)register0x00000054 + -0x104) = 0x2cbdb2ac;
  FUN_0c175ce8(3,0x2cbdb25c,0x256);
  in_lr = 0xc14df6b;
  FUN_0c173b98();
  param_1 = (uint *)0x16;
  unaff_r4 = (int)cVar25;
  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x108);
  goto code_r0x0c14df7c;
code_r0x0c15017e:
  FUN_0c14d31c();
LAB_0c150182:
  *(undefined4 *)((int)register0x00000054 + -0x148) = 0x2cbdb2e4;
  FUN_0c175ce8(2,0x2cbdb25c,0x108,0x2cd81644);
  return;
LAB_0c14e6d6:
  param_1 = (uint *)0x2cbdb2ac;
  puVar29 = (uint *)0x2cd81668;
  *(undefined4 *)((int)register0x00000054 + -0x78) = 0x2cbda4e4;
  *(undefined4 *)((int)register0x00000054 + -0x74) = 0x2cbdb2ac;
  FUN_0c175ce8(3,0x2cbdb25c,0x256);
  FUN_0c173b98();
LAB_0c14e6f0:
  cVar25 = (char)puVar29;
  uVar14 = 0xc14e6f5;
  FUN_0c14d31c();
  puVar17 = (undefined4 *)((int)param_1 >> 0x19);
  *(undefined4 *)((int)register0x00000054 + -0x7c) = uVar14;
  *(uint **)((int)register0x00000054 + -0x80) = puVar54;
  *(uint *)((int)register0x00000054 + -0x84) = uVar50;
  *(uint *)((int)register0x00000054 + -0x88) = uVar46;
  *(uint *)((int)register0x00000054 + -0x8c) = uVar44;
  *(undefined1 **)((int)register0x00000054 + -0x90) =
       (undefined1 *)((int)register0x00000054 + -0x70);
  *(uint **)((int)register0x00000054 + -0x94) = puVar41;
  *(uint **)((int)register0x00000054 + -0x98) = param_1;
  piVar63 = (int *)((int)register0x00000054 + -0x9c);
  *piVar63 = (int)cVar25;
  switch(*(undefined1 *)(puVar17 + 8)) {
  case 0xf:
    unaff_r10 = (undefined4 *)0x3;
    iVar31 = *piVar63;
    uVar14 = *(undefined4 *)((int)register0x00000054 + -0x98);
    uVar36 = *(undefined4 *)((int)register0x00000054 + -0x94);
    uVar43 = *(undefined4 *)((int)register0x00000054 + -0x90);
    uVar45 = *(undefined4 *)((int)register0x00000054 + -0x8c);
    uVar48 = *(undefined4 *)((int)register0x00000054 + -0x88);
    uVar52 = *(undefined4 *)((int)register0x00000054 + -0x84);
    uVar55 = *(undefined4 *)((int)register0x00000054 + -0x80);
    uVar62 = *(undefined4 *)((int)register0x00000054 + -0x7c);
    break;
  case 0x10:
    iVar34 = puVar17[2];
    *(undefined4 *)((int)register0x00000054 + -0x110) = puVar17[1];
    *(uint *)((int)register0x00000054 + -0x10c) = (uint)*(byte *)((int)puVar17 + 0x21);
    puVar54 = (uint *)*puVar17;
    *(undefined4 *)((int)register0x00000054 + -0x118) = puVar17[3];
    puVar23 = (uint3 *)puVar17[6];
    *(int *)((int)register0x00000054 + -0x114) = iVar34;
    *(undefined4 *)((int)register0x00000054 + -0x11c) = puVar17[7];
    iVar31 = puVar17[4];
    *(undefined4 *)((int)register0x00000054 + -0x120) = puVar17[5];
    FUN_0c17a1f8((undefined1 *)((int)register0x00000054 + -0xb0),0,4);
    FUN_0c17a1f8((undefined1 *)((int)register0x00000054 + -0xac),0,4);
    FUN_0c17a1f8((undefined1 *)((int)register0x00000054 + -0xa8),0,4);
    cVar25 = *(char *)((int)puVar17 + 0x22);
    *(undefined2 *)((int)register0x00000054 + -0xa4) = 0xffff;
    if (cVar25 == '\0') {
      if (iVar31 == 0) {
        if (0xfc < *(uint *)((int)register0x00000054 + -0x10c)) {
          if (*(int *)((int)register0x00000054 + -0x114) < 1) {
            return;
          }
          iVar34 = *(int *)((int)register0x00000054 + -0x110);
          iVar31 = 0;
          do {
            if (0 < iVar34) {
              iVar58 = 0;
              *(int *)((int)register0x00000054 + -0x10c) = iVar31;
              puVar41 = puVar54;
              do {
                uVar44 = *(uint *)(puVar23 + iVar58);
                *(uint *)((int)register0x00000054 + -0xe8) = uVar44;
                uVar50 = puVar54[iVar58];
                *(uint *)((int)register0x00000054 + -0xe4) = uVar50;
                uVar46 = uVar44 >> 0x18;
                uVar50 = uVar50 >> 0x18;
                if ((uVar44 < 0xfd000000) && (2 < uVar50)) {
                  if (uVar46 < 3) {
                    uVar15 = (uint)*(byte *)((int)register0x00000054 + -0xe3);
                    uVar44 = (uint)*(byte *)((int)register0x00000054 + -0xe4);
                    uVar22 = (uint)*(byte *)((int)register0x00000054 + -0xe2);
                  }
                  else if (uVar50 == 0xff) {
                    iVar31 = 0xff - uVar46;
                    uVar22 = (*(byte *)((int)register0x00000054 + -0xe6) * uVar46 +
                             iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xe2)) * 0x10000 >>
                             0x18;
                    uVar15 = (*(byte *)((int)register0x00000054 + -0xe7) * uVar46 +
                             iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xe3)) * 0x10000 >>
                             0x18;
                    uVar44 = (*(byte *)((int)register0x00000054 + -0xe8) * uVar46 +
                             iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xe4)) * 0x10000 >>
                             0x18;
                  }
                  else {
                    if ((*(byte *)((int)register0x00000054 + -0xa9) != uVar50) ||
                       (*(byte *)((int)register0x00000054 + -0xad) != uVar46)) {
                      uVar50 = ~((int)((0xff - uVar50) * (0xff - uVar46)) >> 8);
                      *(char *)((int)register0x00000054 + -0xa4) = (char)uVar50;
                      if (*(char *)((int)register0x00000054 + -0xa3) == '\0') goto code_r0x0c15017e;
                      *(char *)((int)register0x00000054 + -0xa3) =
                           (char)((uVar46 * 0xff) / (uVar50 & 0xff));
                    }
                    if ((*(int *)((int)register0x00000054 + -0xe4) ==
                         *(int *)((int)register0x00000054 + -0xac)) &&
                       (*(int *)((int)register0x00000054 + -0xb0) ==
                        *(int *)((int)register0x00000054 + -0xe8))) {
                      uVar44 = (uint)*(byte *)((int)register0x00000054 + -0xa8);
                      uVar15 = (uint)*(byte *)((int)register0x00000054 + -0xa7);
                      uVar22 = (uint)*(byte *)((int)register0x00000054 + -0xa6);
                      uVar50 = (uint)*(byte *)((int)register0x00000054 + -0xa5);
                    }
                    else {
                      uVar50 = (uint)*(byte *)((int)register0x00000054 + -0xa3);
                      *(undefined4 *)((int)register0x00000054 + -0xb0) =
                           *(undefined4 *)((int)register0x00000054 + -0xe8);
                      *(undefined4 *)((int)register0x00000054 + -0xac) =
                           *(undefined4 *)((int)register0x00000054 + -0xe4);
                      uVar44 = (uint)*(byte *)((int)register0x00000054 + -0xe8);
                      uVar15 = (uint)*(byte *)((int)register0x00000054 + -0xe7);
                      uVar22 = (uint)*(byte *)((int)register0x00000054 + -0xe6);
                      if ((uVar50 < 0xfd) &&
                         (uVar44 = (uint)*(byte *)((int)register0x00000054 + -0xe4),
                         uVar15 = (uint)*(byte *)((int)register0x00000054 + -0xe3),
                         uVar22 = (uint)*(byte *)((int)register0x00000054 + -0xe2), 2 < uVar50)) {
                        iVar31 = 0xff - uVar50;
                        uVar44 = (uVar50 * *(byte *)((int)register0x00000054 + -0xe8) +
                                 iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xe4)) *
                                 0x10000 >> 0x18;
                        uVar15 = (uVar50 * *(byte *)((int)register0x00000054 + -0xe7) +
                                 iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xe3)) *
                                 0x10000 >> 0x18;
                        uVar22 = (*(byte *)((int)register0x00000054 + -0xe6) * uVar50 +
                                 iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xe2)) *
                                 0x10000 >> 0x18;
                      }
                      uVar50 = (uint)*(byte *)((int)register0x00000054 + -0xa4);
                      *(uint *)((int)register0x00000054 + -0xa8) =
                           uVar44 | uVar15 << 8 | uVar22 << 0x10 | uVar50 << 0x18;
                    }
                  }
                }
                else {
                  uVar44 = (uint)*(byte *)((int)register0x00000054 + -0xe8);
                  uVar15 = (uint)*(byte *)((int)register0x00000054 + -0xe7);
                  uVar22 = (uint)*(byte *)((int)register0x00000054 + -0xe6);
                  uVar50 = uVar46;
                }
                iVar58 = iVar58 + 1;
                *puVar41 = uVar44 | uVar15 << 8 | uVar22 << 0x10 | uVar50 << 0x18;
                puVar41 = puVar41 + 1;
              } while (iVar34 != iVar58);
              iVar31 = *(int *)((int)register0x00000054 + -0x10c);
            }
            iVar31 = iVar31 + 1;
            puVar54 = (uint *)((int)puVar54 + *(int *)((int)register0x00000054 + -0x118));
            puVar23 = (uint3 *)((int)puVar23 + *(int *)((int)register0x00000054 + -0x11c));
            if (*(int *)((int)register0x00000054 + -0x114) == iVar31) {
              return;
            }
          } while( true );
        }
        if (*(int *)((int)register0x00000054 + -0x114) < 1) {
          return;
        }
        iVar34 = *(int *)((int)register0x00000054 + -0x110);
        iVar31 = 0;
        do {
          if (0 < iVar34) {
            iVar58 = 0;
            *(uint3 **)((int)register0x00000054 + -0x110) = puVar23;
            *(int *)((int)register0x00000054 + -0x120) = iVar31;
            puVar41 = puVar54;
            do {
              uVar18 = (uint)(byte)*puVar23;
              uVar50 = (int)(short)(ushort)*(byte *)((int)puVar23 + 3) *
                       (int)(short)*(undefined4 *)((int)register0x00000054 + -0x10c);
              uVar24 = (uint)*(byte *)((int)puVar23 + 1);
              uVar40 = (uint)*(byte *)((int)puVar23 + 2);
              uVar22 = puVar54[iVar58];
              uVar46 = uVar50 >> 8;
              uVar35 = (uint)*puVar23 | uVar46 << 0x18;
              *(uint *)((int)register0x00000054 + -0xdc) = uVar22;
              iVar31 = (int)uVar50 >> 8;
              *(uint *)((int)register0x00000054 + -0xe0) = uVar35;
              uVar59 = uVar22 >> 0x18;
              uVar50 = uVar40;
              uVar44 = uVar24;
              uVar15 = uVar18;
              if (0x2ffffff < uVar22) {
                if (iVar31 < 3) {
                  uVar15 = (uint)*(byte *)((int)register0x00000054 + -0xdc);
                  uVar44 = (uint)*(byte *)((int)register0x00000054 + -0xdb);
                  uVar50 = (uint)*(byte *)((int)register0x00000054 + -0xda);
                  uVar46 = uVar59;
                }
                else if (uVar59 == 0xff) {
                  iVar47 = 0xff - iVar31;
                  uVar50 = (iVar47 * (uint)*(byte *)((int)register0x00000054 + -0xda) +
                           iVar31 * uVar40) * 0x10000 >> 0x18;
                  uVar44 = (iVar47 * (uint)*(byte *)((int)register0x00000054 + -0xdb) +
                           iVar31 * uVar24) * 0x10000 >> 0x18;
                  uVar15 = (iVar47 * (uint)*(byte *)((int)register0x00000054 + -0xdc) +
                           iVar31 * uVar18) * 0x10000 >> 0x18;
                  uVar46 = uVar59;
                }
                else {
                  if ((*(byte *)((int)register0x00000054 + -0xa9) != uVar59) ||
                     (*(byte *)((int)register0x00000054 + -0xad) != uVar46)) {
                    uVar46 = ~((int)((0xff - uVar59) * (0xff - iVar31)) >> 8);
                    *(char *)((int)register0x00000054 + -0xa4) = (char)uVar46;
                    if (*(char *)((int)register0x00000054 + -0xa3) == '\0') goto code_r0x0c15017e;
                    *(char *)((int)register0x00000054 + -0xa3) =
                         (char)((uint)(iVar31 * 0xff) / (uVar46 & 0xff));
                  }
                  if ((*(int *)((int)register0x00000054 + -0xdc) ==
                       *(int *)((int)register0x00000054 + -0xac)) &&
                     (uVar35 == *(uint *)((int)register0x00000054 + -0xb0))) {
                    uVar15 = (uint)*(byte *)((int)register0x00000054 + -0xa8);
                    uVar44 = (uint)*(byte *)((int)register0x00000054 + -0xa7);
                    uVar50 = (uint)*(byte *)((int)register0x00000054 + -0xa6);
                    uVar46 = (uint)*(byte *)((int)register0x00000054 + -0xa5);
                  }
                  else {
                    *(undefined4 *)((int)register0x00000054 + -0xb0) =
                         *(undefined4 *)((int)register0x00000054 + -0xe0);
                    *(undefined4 *)((int)register0x00000054 + -0xac) =
                         *(undefined4 *)((int)register0x00000054 + -0xdc);
                    uVar46 = (uint)*(byte *)((int)register0x00000054 + -0xa3);
                    if ((uVar46 < 0xfd) &&
                       (uVar50 = (uint)*(byte *)((int)register0x00000054 + -0xda),
                       uVar44 = (uint)*(byte *)((int)register0x00000054 + -0xdb),
                       uVar15 = (uint)*(byte *)((int)register0x00000054 + -0xdc), 2 < uVar46)) {
                      iVar31 = 0xff - uVar46;
                      uVar50 = (uVar40 * uVar46 +
                               iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xda)) * 0x10000
                               >> 0x18;
                      uVar44 = (uVar46 * uVar24 +
                               iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xdb)) * 0x10000
                               >> 0x18;
                      uVar15 = (uVar46 * uVar18 +
                               iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xdc)) * 0x10000
                               >> 0x18;
                    }
                    *(uint *)((int)register0x00000054 + -0xa8) =
                         uVar15 | uVar44 << 8 | uVar50 << 0x10 |
                         (uint)*(byte *)((int)register0x00000054 + -0xa4) << 0x18;
                    uVar46 = (uint)*(byte *)((int)register0x00000054 + -0xa4);
                  }
                }
              }
              iVar58 = iVar58 + 1;
              puVar23 = puVar23 + 1;
              *puVar41 = uVar15 | uVar44 << 8 | uVar50 << 0x10 | uVar46 << 0x18;
              puVar41 = puVar41 + 1;
            } while (iVar34 != iVar58);
            puVar23 = *(uint3 **)((int)register0x00000054 + -0x110);
            iVar31 = *(int *)((int)register0x00000054 + -0x120);
          }
          iVar31 = iVar31 + 1;
          puVar54 = (uint *)((int)puVar54 + *(int *)((int)register0x00000054 + -0x118));
          puVar23 = (uint3 *)((int)puVar23 + *(int *)((int)register0x00000054 + -0x11c));
          if (*(int *)((int)register0x00000054 + -0x114) == iVar31) {
            return;
          }
        } while( true );
      }
      if (*(uint *)((int)register0x00000054 + -0x10c) < 0xfd) {
        if (*(int *)((int)register0x00000054 + -0x114) < 1) {
          return;
        }
        iVar34 = 0;
        do {
          if (0 < *(int *)((int)register0x00000054 + -0x110)) {
            iVar58 = 0;
            *(uint3 **)((int)register0x00000054 + -0x128) = puVar23;
            *(int *)((int)register0x00000054 + -0x124) = iVar34;
            pbVar60 = (byte *)(iVar31 + -1);
            *(int *)((int)register0x00000054 + -300) = iVar31;
            puVar41 = puVar54;
            do {
              uVar18 = (uint)(byte)*puVar23;
              pbVar60 = pbVar60 + 1;
              uVar24 = (uint)*(byte *)((int)puVar23 + 1);
              uVar50 = (uint)*pbVar60 *
                       (int)(short)(ushort)*(byte *)((int)puVar23 + 3) *
                       (int)(short)*(undefined4 *)((int)register0x00000054 + -0x10c);
              uVar40 = (uint)*(byte *)((int)puVar23 + 2);
              uVar22 = puVar54[iVar58];
              uVar46 = uVar50 >> 0x10;
              uVar35 = (uint)*puVar23 | uVar46 << 0x18;
              *(uint *)((int)register0x00000054 + -0xcc) = uVar22;
              *(uint *)((int)register0x00000054 + -0xd0) = uVar35;
              iVar31 = (int)uVar50 >> 0x10;
              uVar59 = uVar22 >> 0x18;
              uVar50 = uVar40;
              uVar44 = uVar24;
              uVar15 = uVar18;
              if (0x2ffffff < uVar22) {
                if (iVar31 < 3) {
                  uVar15 = (uint)*(byte *)((int)register0x00000054 + -0xcc);
                  uVar44 = (uint)*(byte *)((int)register0x00000054 + -0xcb);
                  uVar50 = (uint)*(byte *)((int)register0x00000054 + -0xca);
                  uVar46 = uVar59;
                }
                else if (uVar59 == 0xff) {
                  iVar34 = 0xff - iVar31;
                  uVar50 = (iVar34 * (uint)*(byte *)((int)register0x00000054 + -0xca) +
                           iVar31 * uVar40) * 0x10000 >> 0x18;
                  uVar44 = (iVar34 * (uint)*(byte *)((int)register0x00000054 + -0xcb) +
                           iVar31 * uVar24) * 0x10000 >> 0x18;
                  uVar15 = (iVar34 * (uint)*(byte *)((int)register0x00000054 + -0xcc) +
                           iVar31 * uVar18) * 0x10000 >> 0x18;
                  uVar46 = uVar59;
                }
                else {
                  if ((*(byte *)((int)register0x00000054 + -0xa9) != uVar59) ||
                     (*(byte *)((int)register0x00000054 + -0xad) != uVar46)) {
                    uVar46 = ~((int)((0xff - uVar59) * (0xff - iVar31)) >> 8);
                    *(char *)((int)register0x00000054 + -0xa4) = (char)uVar46;
                    if (*(char *)((int)register0x00000054 + -0xa3) == '\0') goto code_r0x0c15017e;
                    *(char *)((int)register0x00000054 + -0xa3) =
                         (char)((uint)(iVar31 * 0xff) / (uVar46 & 0xff));
                  }
                  if ((*(int *)((int)register0x00000054 + -0xcc) ==
                       *(int *)((int)register0x00000054 + -0xac)) &&
                     (uVar35 == *(uint *)((int)register0x00000054 + -0xb0))) {
                    uVar15 = (uint)*(byte *)((int)register0x00000054 + -0xa8);
                    uVar44 = (uint)*(byte *)((int)register0x00000054 + -0xa7);
                    uVar50 = (uint)*(byte *)((int)register0x00000054 + -0xa6);
                    uVar46 = (uint)*(byte *)((int)register0x00000054 + -0xa5);
                  }
                  else {
                    *(undefined4 *)((int)register0x00000054 + -0xb0) =
                         *(undefined4 *)((int)register0x00000054 + -0xd0);
                    *(undefined4 *)((int)register0x00000054 + -0xac) =
                         *(undefined4 *)((int)register0x00000054 + -0xcc);
                    uVar46 = (uint)*(byte *)((int)register0x00000054 + -0xa3);
                    if ((uVar46 < 0xfd) &&
                       (uVar50 = (uint)*(byte *)((int)register0x00000054 + -0xca),
                       uVar44 = (uint)*(byte *)((int)register0x00000054 + -0xcb),
                       uVar15 = (uint)*(byte *)((int)register0x00000054 + -0xcc), 2 < uVar46)) {
                      iVar31 = 0xff - uVar46;
                      uVar50 = (uVar40 * uVar46 +
                               iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xca)) * 0x10000
                               >> 0x18;
                      uVar44 = (uVar46 * uVar24 +
                               iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xcb)) * 0x10000
                               >> 0x18;
                      uVar15 = (uVar46 * uVar18 +
                               iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xcc)) * 0x10000
                               >> 0x18;
                    }
                    *(uint *)((int)register0x00000054 + -0xa8) =
                         uVar15 | uVar44 << 8 | uVar50 << 0x10 |
                         (uint)*(byte *)((int)register0x00000054 + -0xa4) << 0x18;
                    uVar46 = (uint)*(byte *)((int)register0x00000054 + -0xa4);
                  }
                }
              }
              *puVar41 = uVar15 | uVar44 << 8 | uVar50 << 0x10 | uVar46 << 0x18;
              iVar58 = iVar58 + 1;
              puVar23 = puVar23 + 1;
              puVar41 = puVar41 + 1;
            } while (*(int *)((int)register0x00000054 + -0x110) != iVar58);
            iVar31 = *(int *)((int)register0x00000054 + -300);
            puVar23 = *(uint3 **)((int)register0x00000054 + -0x128);
            iVar34 = *(int *)((int)register0x00000054 + -0x124);
          }
          iVar34 = iVar34 + 1;
          puVar54 = (uint *)((int)puVar54 + *(int *)((int)register0x00000054 + -0x118));
          puVar23 = (uint3 *)((int)puVar23 + *(int *)((int)register0x00000054 + -0x11c));
          iVar31 = iVar31 + *(int *)((int)register0x00000054 + -0x120);
          if (*(int *)((int)register0x00000054 + -0x114) == iVar34) {
            return;
          }
        } while( true );
      }
      if (*(int *)((int)register0x00000054 + -0x114) < 1) {
        return;
      }
      iVar34 = 0;
      do {
        if (0 < *(int *)((int)register0x00000054 + -0x110)) {
          iVar58 = 0;
          *(int *)((int)register0x00000054 + -0x128) = iVar34;
          *(int *)((int)register0x00000054 + -0x124) = iVar31;
          pbVar60 = (byte *)(iVar31 + -1);
          *(uint3 **)((int)register0x00000054 + -0x10c) = puVar23;
          puVar41 = puVar54;
          do {
            pbVar60 = pbVar60 + 1;
            uVar61 = (uint)(byte)*puVar23;
            uVar40 = (int)(short)(ushort)*(byte *)((int)puVar23 + 3) * (int)(short)(ushort)*pbVar60;
            uVar18 = (uint)*(byte *)((int)puVar23 + 1);
            uVar59 = (uint)*(byte *)((int)puVar23 + 2);
            uVar35 = puVar54[iVar58];
            uVar15 = uVar40 >> 8;
            uVar24 = (uint)*puVar23 | uVar15 << 0x18;
            *(uint *)((int)register0x00000054 + -0xd4) = uVar35;
            *(uint *)((int)register0x00000054 + -0xd8) = uVar24;
            uVar35 = uVar35 >> 0x18;
            uVar50 = (int)uVar40 >> 8;
            uVar44 = uVar59;
            uVar46 = uVar18;
            uVar22 = uVar61;
            if ((uVar40 < 0xfd00) && (2 < uVar35)) {
              if (uVar50 < 3) {
                uVar22 = (uint)*(byte *)((int)register0x00000054 + -0xd4);
                uVar46 = (uint)*(byte *)((int)register0x00000054 + -0xd3);
                uVar44 = (uint)*(byte *)((int)register0x00000054 + -0xd2);
                uVar15 = uVar35;
              }
              else if (uVar35 == 0xff) {
                iVar31 = 0xff - uVar50;
                uVar44 = (iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xd2) +
                         uVar50 * uVar59) * 0x10000 >> 0x18;
                uVar46 = (iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xd3) +
                         uVar50 * uVar18) * 0x10000 >> 0x18;
                uVar22 = (iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xd4) +
                         uVar50 * uVar61) * 0x10000 >> 0x18;
                uVar15 = uVar35;
              }
              else {
                if ((*(byte *)((int)register0x00000054 + -0xa9) != uVar35) ||
                   (*(byte *)((int)register0x00000054 + -0xad) != uVar15)) {
                  uVar15 = ~((int)((0xff - uVar35) * (0xff - uVar50)) >> 8);
                  *(char *)((int)register0x00000054 + -0xa4) = (char)uVar15;
                  if (*(char *)((int)register0x00000054 + -0xa3) == '\0') goto code_r0x0c15017e;
                  *(char *)((int)register0x00000054 + -0xa3) =
                       (char)((uVar50 * 0xff) / (uVar15 & 0xff));
                }
                if ((*(int *)((int)register0x00000054 + -0xd4) ==
                     *(int *)((int)register0x00000054 + -0xac)) &&
                   (uVar24 == *(uint *)((int)register0x00000054 + -0xb0))) {
                  uVar22 = (uint)*(byte *)((int)register0x00000054 + -0xa8);
                  uVar46 = (uint)*(byte *)((int)register0x00000054 + -0xa7);
                  uVar44 = (uint)*(byte *)((int)register0x00000054 + -0xa6);
                  uVar15 = (uint)*(byte *)((int)register0x00000054 + -0xa5);
                }
                else {
                  *(undefined4 *)((int)register0x00000054 + -0xb0) =
                       *(undefined4 *)((int)register0x00000054 + -0xd8);
                  *(undefined4 *)((int)register0x00000054 + -0xac) =
                       *(undefined4 *)((int)register0x00000054 + -0xd4);
                  uVar50 = (uint)*(byte *)((int)register0x00000054 + -0xa3);
                  if ((uVar50 < 0xfd) &&
                     (uVar44 = (uint)*(byte *)((int)register0x00000054 + -0xd2),
                     uVar46 = (uint)*(byte *)((int)register0x00000054 + -0xd3),
                     uVar22 = (uint)*(byte *)((int)register0x00000054 + -0xd4), 2 < uVar50)) {
                    iVar31 = 0xff - uVar50;
                    uVar44 = (uVar59 * uVar50 +
                             iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xd2)) * 0x10000 >>
                             0x18;
                    uVar46 = (uVar50 * uVar18 +
                             iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xd3)) * 0x10000 >>
                             0x18;
                    uVar22 = (uVar50 * uVar61 +
                             iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xd4)) * 0x10000 >>
                             0x18;
                  }
                  *(uint *)((int)register0x00000054 + -0xa8) =
                       uVar22 | uVar46 << 8 | uVar44 << 0x10 |
                       (uint)*(byte *)((int)register0x00000054 + -0xa4) << 0x18;
                  uVar15 = (uint)*(byte *)((int)register0x00000054 + -0xa4);
                }
              }
            }
            *puVar41 = uVar22 | uVar46 << 8 | uVar44 << 0x10 | uVar15 << 0x18;
            iVar58 = iVar58 + 1;
            puVar23 = puVar23 + 1;
            puVar41 = puVar41 + 1;
          } while (*(int *)((int)register0x00000054 + -0x110) != iVar58);
          puVar23 = *(uint3 **)((int)register0x00000054 + -0x10c);
          iVar34 = *(int *)((int)register0x00000054 + -0x128);
          iVar31 = *(int *)((int)register0x00000054 + -0x124);
        }
        iVar34 = iVar34 + 1;
        puVar54 = (uint *)((int)puVar54 + *(int *)((int)register0x00000054 + -0x118));
        puVar23 = (uint3 *)((int)puVar23 + *(int *)((int)register0x00000054 + -0x11c));
        iVar31 = iVar31 + *(int *)((int)register0x00000054 + -0x120);
        if (*(int *)((int)register0x00000054 + -0x114) == iVar34) {
          return;
        }
      } while( true );
    }
    if (iVar34 < 1) {
      return;
    }
    iVar34 = 0;
    iVar58 = *(int *)((int)register0x00000054 + -0x10c);
    goto code_r0x0c14ea2a;
  case 0x11:
    unaff_r10 = (undefined4 *)0x4;
    iVar31 = *piVar63;
    uVar14 = *(undefined4 *)((int)register0x00000054 + -0x98);
    uVar36 = *(undefined4 *)((int)register0x00000054 + -0x94);
    uVar43 = *(undefined4 *)((int)register0x00000054 + -0x90);
    uVar45 = *(undefined4 *)((int)register0x00000054 + -0x8c);
    uVar48 = *(undefined4 *)((int)register0x00000054 + -0x88);
    uVar52 = *(undefined4 *)((int)register0x00000054 + -0x84);
    uVar55 = *(undefined4 *)((int)register0x00000054 + -0x80);
    uVar62 = *(undefined4 *)((int)register0x00000054 + -0x7c);
    break;
  case 0x12:
    uVar36 = puVar17[3];
    uVar14 = *puVar17;
    iVar34 = puVar17[2];
    bVar1 = *(byte *)((int)puVar17 + 0x21);
    uVar50 = (uint)bVar1;
    *(undefined4 *)((int)register0x00000054 + -0x110) = puVar17[1];
    *(undefined4 *)((int)register0x00000054 + -0x128) = uVar36;
    uVar36 = puVar17[7];
    puVar37 = (ushort *)puVar17[6];
    *(undefined4 *)((int)register0x00000054 + -0x10c) = uVar14;
    *(undefined4 *)((int)register0x00000054 + -0x130) = uVar36;
    *(int *)((int)register0x00000054 + -0x124) = iVar34;
    iVar31 = puVar17[4];
    uVar14 = puVar17[5];
    *(uint *)((int)register0x00000054 + -0x118) = uVar50;
    *(undefined4 *)((int)register0x00000054 + -300) = uVar14;
    *(ushort **)((int)register0x00000054 + -0x114) = puVar37;
    FUN_0c17a1f8((undefined1 *)((int)register0x00000054 + -0xc0),0,4);
    FUN_0c17a1f8((undefined1 *)((int)register0x00000054 + -0xbc),0,4);
    FUN_0c17a1f8((undefined1 *)((int)register0x00000054 + -0xb8),0,4);
    cVar25 = *(char *)((int)puVar17 + 0x22);
    *(undefined2 *)((int)register0x00000054 + -0xb4) = 0xffff;
    if (cVar25 == '\0') {
      if (iVar31 == 0) {
        if (*(int *)((int)register0x00000054 + -0x124) < 1) {
          return;
        }
        uVar50 = *(uint *)((int)register0x00000054 + -0x118);
        if (0xfc < uVar50) {
          iVar58 = *(int *)((int)register0x00000054 + -0x130);
          puVar54 = *(uint **)((int)register0x00000054 + -0x10c);
          iVar34 = *(int *)((int)register0x00000054 + -0x110);
          puVar37 = (ushort *)(*(int *)((int)register0x00000054 + -0x114) + iVar34 * 2);
          iVar31 = 0;
          do {
            if (0 < *(int *)((int)register0x00000054 + -0x110)) {
              puVar51 = puVar37 + -iVar34;
              puVar41 = puVar54;
              do {
                puVar19 = puVar51 + 1;
                uVar2 = *puVar51;
                *puVar41 = (int)((uVar2 & 0x1f) * 0x83a) >> 8 & 0xffU |
                           ((int)((((uint)uVar2 << 0x15) >> 0x1a) * 0x40d) >> 8 & 0xffU) << 8 |
                           ((int)((uint)(uVar2 >> 0xb) * 0x83a) >> 8 & 0xffU) << 0x10 |
                           uVar50 << 0x18;
                puVar51 = puVar19;
                puVar41 = puVar41 + 1;
              } while (puVar19 != puVar37);
            }
            iVar31 = iVar31 + 1;
            puVar54 = (uint *)((int)puVar54 + *(int *)((int)register0x00000054 + -0x128));
            puVar37 = (ushort *)((int)puVar37 + iVar58);
          } while (*(int *)((int)register0x00000054 + -0x124) != iVar31);
          return;
        }
        if (uVar50 < 3) {
          puVar54 = *(uint **)((int)register0x00000054 + -0x10c);
          puVar37 = *(ushort **)((int)register0x00000054 + -0x114);
          puVar41 = puVar54 + *(int *)((int)register0x00000054 + -0x110);
          iVar31 = 0;
          do {
            if (0 < *(int *)((int)register0x00000054 + -0x110)) {
              puVar51 = puVar37;
              puVar16 = puVar54;
              do {
                while( true ) {
                  bVar1 = *(byte *)((int)puVar51 + 1);
                  uVar2 = *puVar51;
                  uVar11 = *puVar51;
                  *(uint *)((int)register0x00000054 + -0x100) = *puVar16;
                  puVar51 = puVar51 + 1;
                  if (*(byte *)((int)register0x00000054 + -0xfd) < 3) break;
                  puVar29 = puVar16 + 1;
                  *puVar16 = *(uint *)((int)register0x00000054 + -0x100);
                  puVar16 = puVar29;
                  if (puVar29 == puVar41) goto code_r0x0c150148;
                }
                puVar29 = puVar16 + 1;
                *puVar16 = ((byte)uVar11 & 0x1f) * 0x83a0000 >> 0x18 |
                           ((((uint)uVar2 << 0x15) >> 0x1a) * 0x40d0000 >> 0x18) << 8 |
                           ((uint)(bVar1 >> 3) * 0x83a0000 >> 0x18) << 0x10 |
                           *(int *)((int)register0x00000054 + -0x118) << 0x18;
                puVar16 = puVar29;
              } while (puVar41 != puVar29);
            }
code_r0x0c150148:
            puVar54 = (uint *)((int)puVar54 + *(int *)((int)register0x00000054 + -0x128));
            puVar41 = (uint *)((int)puVar41 + *(int *)((int)register0x00000054 + -0x128));
            iVar31 = iVar31 + 1;
            puVar37 = (ushort *)((int)puVar37 + *(int *)((int)register0x00000054 + -0x130));
            if (*(int *)((int)register0x00000054 + -0x124) == iVar31) {
              return;
            }
          } while( true );
        }
        *(uint *)((int)register0x00000054 + -300) = uVar50 * 0xff;
        puVar37 = *(ushort **)((int)register0x00000054 + -0x114);
        *(uint *)((int)register0x00000054 + -0x120) = 0xff - uVar50;
        iVar31 = 0;
        do {
          if (0 < *(int *)((int)register0x00000054 + -0x110)) {
            iVar34 = 0;
            *(int *)((int)register0x00000054 + -0x138) = iVar31;
            *(ushort **)((int)register0x00000054 + -0x134) = puVar37;
            *(undefined1 **)((int)register0x00000054 + -0x11c) =
                 (undefined1 *)((int)register0x00000054 + -0x100);
            *(undefined4 *)((int)register0x00000054 + -0x114) =
                 *(undefined4 *)((int)register0x00000054 + -0x10c);
            do {
              uVar40 = ((uint)*puVar37 << 0x15) >> 0x1a;
              uVar35 = (byte)*puVar37 & 0x1f;
              uVar44 = (uint)(*(byte *)((int)puVar37 + 1) >> 3);
              uVar22 = uVar35 * 0x83a0000 >> 0x18;
              **(undefined4 **)((int)register0x00000054 + -0x11c) =
                   *(undefined4 *)(*(int *)((int)register0x00000054 + -0x10c) + iVar34 * 4);
              uVar15 = uVar40 * 0x40d0000 >> 0x18;
              uVar46 = uVar44 * 0x83a0000 >> 0x18;
              *(int *)((int)register0x00000054 + -0x118) = (int)(uVar35 * 0x83a) >> 8;
              uVar35 = (uint)*(byte *)((int)register0x00000054 + -0xfd);
              uVar24 = uVar22 | uVar15 << 8 | uVar46 << 0x10 | uVar50 << 0x18;
              iVar31 = (int)(uVar40 * 0x40d) >> 8;
              *(uint *)((int)register0x00000054 + -0x104) = uVar24;
              iVar58 = (int)(uVar44 * 0x83a) >> 8;
              uVar44 = uVar50;
              if (2 < uVar35) {
                if (uVar35 == 0xff) {
                  iVar47 = *(int *)((int)register0x00000054 + -0x120);
                  uVar46 = (iVar47 * (uint)*(byte *)((int)register0x00000054 + -0xfe) +
                           uVar50 * iVar58) * 0x10000 >> 0x18;
                  uVar15 = (iVar47 * (uint)*(byte *)((int)register0x00000054 + -0xff) +
                           uVar50 * iVar31) * 0x10000 >> 0x18;
                  uVar22 = (iVar47 * (uint)*(byte *)((int)register0x00000054 + -0x100) +
                           uVar50 * *(int *)((int)register0x00000054 + -0x118)) * 0x10000 >> 0x18;
                  uVar44 = 0xff;
                }
                else {
                  if ((*(byte *)((int)register0x00000054 + -0xb9) != uVar35) ||
                     (*(byte *)((int)register0x00000054 + -0xbd) != uVar50)) {
                    uVar44 = ~((int)(*(int *)((int)register0x00000054 + -0x120) * (0xff - uVar35))
                              >> 8);
                    *(char *)((int)register0x00000054 + -0xb4) = (char)uVar44;
                    if (*(char *)((int)register0x00000054 + -0xb3) == '\0') goto code_r0x0c15017e;
                    *(char *)((int)register0x00000054 + -0xb3) =
                         (char)(*(uint *)((int)register0x00000054 + -300) / (uVar44 & 0xff));
                  }
                  if ((*(int *)((int)register0x00000054 + -0xbc) ==
                       *(int *)((int)register0x00000054 + -0x100)) &&
                     (uVar24 == *(uint *)((int)register0x00000054 + -0xc0))) {
                    uVar22 = (uint)*(byte *)((int)register0x00000054 + -0xb8);
                    uVar15 = (uint)*(byte *)((int)register0x00000054 + -0xb7);
                    uVar46 = (uint)*(byte *)((int)register0x00000054 + -0xb6);
                    uVar44 = (uint)*(byte *)((int)register0x00000054 + -0xb5);
                  }
                  else {
                    *(undefined4 *)((int)register0x00000054 + -0xc0) =
                         *(undefined4 *)((int)register0x00000054 + -0x104);
                    *(undefined4 *)((int)register0x00000054 + -0xbc) =
                         *(undefined4 *)((int)register0x00000054 + -0x100);
                    uVar44 = (uint)*(byte *)((int)register0x00000054 + -0xb3);
                    if ((uVar44 < 0xfd) &&
                       (uVar46 = (uint)*(byte *)((int)register0x00000054 + -0xfe),
                       uVar15 = (uint)*(byte *)((int)register0x00000054 + -0xff),
                       uVar22 = (uint)*(byte *)((int)register0x00000054 + -0x100), 2 < uVar44)) {
                      iVar47 = 0xff - uVar44;
                      uVar46 = (iVar47 * (uint)*(byte *)((int)register0x00000054 + -0xfe) +
                               uVar44 * iVar58) * 0x10000 >> 0x18;
                      uVar15 = (iVar47 * (uint)*(byte *)((int)register0x00000054 + -0xff) +
                               uVar44 * iVar31) * 0x10000 >> 0x18;
                      uVar22 = (iVar47 * (uint)*(byte *)((int)register0x00000054 + -0x100) +
                               uVar44 * *(int *)((int)register0x00000054 + -0x118)) * 0x10000 >>
                               0x18;
                    }
                    *(uint *)((int)register0x00000054 + -0xb8) =
                         uVar22 | uVar15 << 8 | uVar46 << 0x10 |
                         (uint)*(byte *)((int)register0x00000054 + -0xb4) << 0x18;
                    uVar44 = (uint)*(byte *)((int)register0x00000054 + -0xb4);
                  }
                }
              }
              puVar54 = *(uint **)((int)register0x00000054 + -0x114);
              *puVar54 = uVar22 | uVar15 << 8 | uVar46 << 0x10 | uVar44 << 0x18;
              iVar34 = iVar34 + 1;
              puVar37 = puVar37 + 1;
              *(uint **)((int)register0x00000054 + -0x114) = puVar54 + 1;
            } while (*(int *)((int)register0x00000054 + -0x110) != iVar34);
            iVar31 = *(int *)((int)register0x00000054 + -0x138);
            puVar37 = *(ushort **)((int)register0x00000054 + -0x134);
          }
          iVar31 = iVar31 + 1;
          *(int *)((int)register0x00000054 + -0x10c) =
               *(int *)((int)register0x00000054 + -0x10c) +
               *(int *)((int)register0x00000054 + -0x128);
          puVar37 = (ushort *)((int)puVar37 + *(int *)((int)register0x00000054 + -0x130));
          if (*(int *)((int)register0x00000054 + -0x124) == iVar31) {
            return;
          }
        } while( true );
      }
      if (*(uint *)((int)register0x00000054 + -0x118) < 0xfd) {
        if (*(int *)((int)register0x00000054 + -0x124) < 1) {
          return;
        }
        puVar37 = *(ushort **)((int)register0x00000054 + -0x114);
        iVar34 = 0;
        do {
          if (0 < *(int *)((int)register0x00000054 + -0x110)) {
            pbVar60 = (byte *)(iVar31 + -1);
            *(ushort **)((int)register0x00000054 + -0x138) = puVar37;
            *(int *)((int)register0x00000054 + -0x134) = iVar34;
            iVar34 = 0;
            *(int *)((int)register0x00000054 + -0x13c) = iVar31;
            puVar54 = *(uint **)((int)register0x00000054 + -0x10c);
            do {
              uVar22 = *(uint *)(*(int *)((int)register0x00000054 + -0x10c) + iVar34 * 4);
              uVar50 = ((uint)*puVar37 << 0x15) >> 0x1a;
              pbVar60 = pbVar60 + 1;
              bVar1 = *pbVar60;
              uVar46 = (byte)*puVar37 & 0x1f;
              uVar44 = (uint)(*(byte *)((int)puVar37 + 1) >> 3);
              *(int *)((int)register0x00000054 + -0x11c) = (int)(uVar50 * 0x40d) >> 8;
              *(int *)((int)register0x00000054 + -0x114) =
                   (int)(short)(ushort)bVar1 *
                   (int)(short)*(undefined4 *)((int)register0x00000054 + -0x118) >> 8;
              iVar31 = (int)(uVar46 * 0x83a) >> 8;
              iVar58 = (int)(uVar44 * 0x83a) >> 8;
              *(uint *)((int)register0x00000054 + -0xf4) = uVar22;
              uVar44 = uVar44 * 0x83a0000 >> 0x18;
              uVar50 = uVar50 * 0x40d0000 >> 0x18;
              uVar15 = (uint)((int)(short)(ushort)bVar1 *
                             (int)(short)*(undefined4 *)((int)register0x00000054 + -0x118)) >> 8;
              *(int *)((int)register0x00000054 + -0x120) = iVar31;
              uVar46 = uVar46 * 0x83a0000 >> 0x18;
              uVar35 = uVar22 >> 0x18;
              if (0x2ffffff < uVar22) {
                iVar47 = *(int *)((int)register0x00000054 + -0x114);
                if (iVar47 < 3) {
                  uVar46 = (uint)*(byte *)((int)register0x00000054 + -0xf4);
                  uVar50 = (uint)*(byte *)((int)register0x00000054 + -0xf3);
                  uVar44 = (uint)*(byte *)((int)register0x00000054 + -0xf2);
                  uVar15 = uVar35;
                }
                else if (uVar35 == 0xff) {
                  iVar42 = 0xff - iVar47;
                  uVar44 = (iVar42 * (uint)*(byte *)((int)register0x00000054 + -0xf2) +
                           iVar47 * iVar58) * 0x10000 >> 0x18;
                  uVar50 = (iVar42 * (uint)*(byte *)((int)register0x00000054 + -0xf3) +
                           iVar47 * *(int *)((int)register0x00000054 + -0x11c)) * 0x10000 >> 0x18;
                  uVar46 = (iVar42 * (uint)*(byte *)((int)register0x00000054 + -0xf4) +
                           iVar47 * iVar31) * 0x10000 >> 0x18;
                  uVar15 = uVar35;
                }
                else {
                  if ((*(byte *)((int)register0x00000054 + -0xb9) != uVar35) ||
                     (*(byte *)((int)register0x00000054 + -0xbd) != uVar15)) {
                    uVar22 = ~((int)((0xff - uVar35) *
                                    (0xff - *(int *)((int)register0x00000054 + -0x114))) >> 8);
                    *(char *)((int)register0x00000054 + -0xb4) = (char)uVar22;
                    if (*(char *)((int)register0x00000054 + -0xb3) == '\0') goto code_r0x0c15017e;
                    *(char *)((int)register0x00000054 + -0xb3) =
                         (char)((uint)(*(int *)((int)register0x00000054 + -0x114) * 0xff) /
                               (uVar22 & 0xff));
                  }
                  uVar15 = uVar46 | uVar50 << 8 | uVar44 << 0x10 | uVar15 << 0x18;
                  if ((*(int *)((int)register0x00000054 + -0xf4) ==
                       *(int *)((int)register0x00000054 + -0xbc)) &&
                     (*(uint *)((int)register0x00000054 + -0xc0) == uVar15)) {
                    uVar46 = (uint)*(byte *)((int)register0x00000054 + -0xb8);
                    uVar50 = (uint)*(byte *)((int)register0x00000054 + -0xb7);
                    uVar44 = (uint)*(byte *)((int)register0x00000054 + -0xb6);
                    uVar15 = (uint)*(byte *)((int)register0x00000054 + -0xb5);
                  }
                  else {
                    *(uint *)((int)register0x00000054 + -0xc0) = uVar15;
                    *(undefined4 *)((int)register0x00000054 + -0xbc) =
                         *(undefined4 *)((int)register0x00000054 + -0xf4);
                    uVar15 = (uint)*(byte *)((int)register0x00000054 + -0xb3);
                    if ((uVar15 < 0xfd) &&
                       (uVar50 = (uint)*(byte *)((int)register0x00000054 + -0xf3),
                       uVar44 = (uint)*(byte *)((int)register0x00000054 + -0xf2),
                       uVar46 = (uint)*(byte *)((int)register0x00000054 + -0xf4), 2 < uVar15)) {
                      iVar31 = 0xff - uVar15;
                      uVar50 = (uVar15 * *(int *)((int)register0x00000054 + -0x11c) +
                               iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xf3)) * 0x10000
                               >> 0x18;
                      uVar44 = (uVar15 * iVar58 +
                               iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xf2)) * 0x10000
                               >> 0x18;
                      uVar46 = (uVar15 * *(int *)((int)register0x00000054 + -0x120) +
                               iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xf4)) * 0x10000
                               >> 0x18;
                    }
                    *(uint *)((int)register0x00000054 + -0xb8) =
                         uVar46 | uVar50 << 8 | uVar44 << 0x10 |
                         (uint)*(byte *)((int)register0x00000054 + -0xb4) << 0x18;
                    uVar15 = (uint)*(byte *)((int)register0x00000054 + -0xb4);
                  }
                }
              }
              iVar31 = *(int *)((int)register0x00000054 + -0x110);
              iVar34 = iVar34 + 1;
              puVar37 = puVar37 + 1;
              *puVar54 = uVar46 | uVar50 << 8 | uVar44 << 0x10 | uVar15 << 0x18;
              puVar54 = puVar54 + 1;
            } while (iVar31 != iVar34);
            iVar31 = *(int *)((int)register0x00000054 + -0x13c);
            puVar37 = *(ushort **)((int)register0x00000054 + -0x138);
            iVar34 = *(int *)((int)register0x00000054 + -0x134);
          }
          iVar34 = iVar34 + 1;
          *(int *)((int)register0x00000054 + -0x10c) =
               *(int *)((int)register0x00000054 + -0x10c) +
               *(int *)((int)register0x00000054 + -0x128);
          puVar37 = (ushort *)((int)puVar37 + *(int *)((int)register0x00000054 + -0x130));
          iVar31 = iVar31 + *(int *)((int)register0x00000054 + -300);
          if (*(int *)((int)register0x00000054 + -0x124) == iVar34) {
            return;
          }
        } while( true );
      }
      if (*(int *)((int)register0x00000054 + -0x124) < 1) {
        return;
      }
      puVar37 = *(ushort **)((int)register0x00000054 + -0x114);
      iVar34 = 0;
      do {
        if (0 < *(int *)((int)register0x00000054 + -0x110)) {
          *(undefined4 *)((int)register0x00000054 + -0x114) =
               *(undefined4 *)((int)register0x00000054 + -0x10c);
          iVar58 = 0;
          *(int *)((int)register0x00000054 + -0x138) = iVar31;
          *(ushort **)((int)register0x00000054 + -0x134) = puVar37;
          *(int *)((int)register0x00000054 + -0x118) = iVar31 + -1;
          *(int *)((int)register0x00000054 + -0x120) = iVar34;
          do {
            uVar15 = *(uint *)(*(int *)((int)register0x00000054 + -0x10c) + iVar58 * 4);
            uVar35 = ((uint)*puVar37 << 0x15) >> 0x1a;
            uVar44 = (byte)*puVar37 & 0x1f;
            uVar50 = uVar44 * 0x83a0000 >> 0x18;
            uVar40 = (uint)(*(byte *)((int)puVar37 + 1) >> 3);
            *(int *)((int)register0x00000054 + -0x11c) = (int)(uVar44 * 0x83a) >> 8;
            uVar46 = uVar35 * 0x40d0000 >> 0x18;
            uVar59 = (uint)*(byte *)(*(int *)((int)register0x00000054 + -0x118) + 1);
            uVar44 = uVar40 * 0x83a0000 >> 0x18;
            uVar24 = uVar50 | uVar46 << 8 | uVar44 << 0x10 | uVar59 << 0x18;
            *(uint *)((int)register0x00000054 + -0xfc) = uVar15;
            uVar22 = uVar15 >> 0x18;
            iVar31 = (int)(uVar35 * 0x40d) >> 8;
            *(byte **)((int)register0x00000054 + -0x118) =
                 (byte *)(*(int *)((int)register0x00000054 + -0x118) + 1);
            iVar34 = (int)(uVar40 * 0x83a) >> 8;
            if ((uVar59 < 0xfd) && (2 < uVar22)) {
              if (uVar59 < 3) {
                uVar24 = *(uint *)((int)register0x00000054 + -0xfc);
              }
              else if (uVar22 == 0xff) {
                *(char *)((int)register0x00000054 + -0xf5) = (char)(uVar15 >> 0x18);
                iVar47 = 0xff - uVar59;
                *(char *)((int)register0x00000054 + -0xf7) =
                     (char)(iVar47 * (uint)*(byte *)((int)register0x00000054 + -0xfb) +
                            uVar59 * iVar31 >> 8);
                *(char *)((int)register0x00000054 + -0xf6) =
                     (char)(iVar47 * (uint)*(byte *)((int)register0x00000054 + -0xfa) +
                            uVar59 * iVar34 >> 8);
                *(char *)((int)register0x00000054 + -0xf8) =
                     (char)(iVar47 * (uint)*(byte *)((int)register0x00000054 + -0xfc) +
                            uVar59 * *(int *)((int)register0x00000054 + -0x11c) >> 8);
                uVar24 = *(uint *)((int)register0x00000054 + -0xf8);
              }
              else {
                if ((*(byte *)((int)register0x00000054 + -0xb9) != uVar22) ||
                   (*(byte *)((int)register0x00000054 + -0xbd) != uVar59)) {
                  uVar15 = ~((int)((0xff - uVar22) * (0xff - uVar59)) >> 8);
                  *(char *)((int)register0x00000054 + -0xb4) = (char)uVar15;
                  if (*(char *)((int)register0x00000054 + -0xb3) == '\0') goto code_r0x0c15017e;
                  *(char *)((int)register0x00000054 + -0xb3) =
                       (char)((uVar59 * 0xff) / (uVar15 & 0xff));
                }
                if ((*(int *)((int)register0x00000054 + -0xfc) !=
                     *(int *)((int)register0x00000054 + -0xbc)) ||
                   (*(uint *)((int)register0x00000054 + -0xc0) != uVar24)) {
                  *(uint *)((int)register0x00000054 + -0xc0) = uVar24;
                  *(undefined4 *)((int)register0x00000054 + -0xbc) =
                       *(undefined4 *)((int)register0x00000054 + -0xfc);
                  uVar15 = (uint)*(byte *)((int)register0x00000054 + -0xb3);
                  if ((uVar15 < 0xfd) &&
                     (uVar50 = (uint)*(byte *)((int)register0x00000054 + -0xfc),
                     uVar44 = (uint)*(byte *)((int)register0x00000054 + -0xfa),
                     uVar46 = (uint)*(byte *)((int)register0x00000054 + -0xfb), 2 < uVar15)) {
                    iVar47 = 0xff - uVar15;
                    uVar50 = (uVar15 * *(int *)((int)register0x00000054 + -0x11c) +
                             iVar47 * (uint)*(byte *)((int)register0x00000054 + -0xfc)) * 0x10000 >>
                             0x18;
                    uVar44 = (uVar15 * iVar34 +
                             iVar47 * (uint)*(byte *)((int)register0x00000054 + -0xfa)) * 0x10000 >>
                             0x18;
                    uVar46 = (uVar15 * iVar31 +
                             iVar47 * (uint)*(byte *)((int)register0x00000054 + -0xfb)) * 0x10000 >>
                             0x18;
                  }
                  *(uint *)((int)register0x00000054 + -0xb8) =
                       uVar50 | uVar46 << 8 | uVar44 << 0x10 |
                       (uint)*(byte *)((int)register0x00000054 + -0xb4) << 0x18;
                }
                uVar24 = *(uint *)((int)register0x00000054 + -0xb8);
              }
            }
            puVar54 = *(uint **)((int)register0x00000054 + -0x114);
            iVar58 = iVar58 + 1;
            *puVar54 = uVar24;
            *(uint **)((int)register0x00000054 + -0x114) = puVar54 + 1;
            puVar37 = puVar37 + 1;
          } while (*(int *)((int)register0x00000054 + -0x110) != iVar58);
          iVar34 = *(int *)((int)register0x00000054 + -0x120);
          iVar31 = *(int *)((int)register0x00000054 + -0x138);
          puVar37 = *(ushort **)((int)register0x00000054 + -0x134);
        }
        iVar34 = iVar34 + 1;
        *(int *)((int)register0x00000054 + -0x10c) =
             *(int *)((int)register0x00000054 + -0x10c) + *(int *)((int)register0x00000054 + -0x128)
        ;
        puVar37 = (ushort *)((int)puVar37 + *(int *)((int)register0x00000054 + -0x130));
        iVar31 = iVar31 + *(int *)((int)register0x00000054 + -300);
        if (*(int *)((int)register0x00000054 + -0x124) == iVar34) {
          return;
        }
      } while( true );
    }
    if (iVar34 < 1) {
      return;
    }
    puVar51 = puVar37 + *(int *)((int)register0x00000054 + -0x110);
    iVar58 = 0;
    iVar34 = *(int *)((int)register0x00000054 + -0x130);
    puVar54 = *(uint **)((int)register0x00000054 + -0x10c);
    *(uint *)((int)register0x00000054 + -0x138) = uVar50 * 0xff;
    goto code_r0x0c14e7a8;
  default:
    goto LAB_0c150182;
  }
  *(undefined4 *)((int)register0x00000054 + -0x7c) = uVar62;
  *(undefined4 *)((int)register0x00000054 + -0x80) = uVar55;
  *(undefined4 *)((int)register0x00000054 + -0x84) = uVar52;
  *(undefined4 *)((int)register0x00000054 + -0x88) = uVar48;
  *(undefined4 *)((int)register0x00000054 + -0x8c) = uVar45;
  *(undefined4 *)((int)register0x00000054 + -0x90) = uVar43;
  *(undefined4 *)((int)register0x00000054 + -0x94) = uVar36;
  *(undefined4 *)((int)register0x00000054 + -0x98) = uVar14;
  *piVar63 = iVar31;
  unaff_r7 = (uint *)((int)register0x00000054 + -0x100);
  *(undefined4 *)((int)register0x00000054 + -0xd4) = puVar17[1];
  iVar31 = puVar17[2];
  *(undefined4 *)((int)register0x00000054 + -0xdc) = puVar17[3];
  puVar54 = (uint *)*puVar17;
  *(undefined4 *)((int)register0x00000054 + -0xe0) = puVar17[7];
  pbVar60 = (byte *)puVar17[6];
  *(undefined4 *)((int)register0x00000054 + -0xd0) = puVar17[4];
  *(undefined4 *)((int)register0x00000054 + -0xe4) = puVar17[5];
  bVar1 = *(byte *)((int)puVar17 + 0x21);
  unaff_r11 = (byte *)(uint)bVar1;
  *(int *)((int)register0x00000054 + -0xd8) = iVar31;
  *(uint **)((int)register0x00000054 + -0xe8) = puVar54;
  *(byte **)((int)register0x00000054 + -0xcc) = pbVar60;
  FUN_0c17a1f8((undefined1 *)((int)register0x00000054 + -0xb0),0,4);
  FUN_0c17a1f8((undefined1 *)((int)register0x00000054 + -0xac),0,4);
  FUN_0c17a1f8((undefined1 *)((int)register0x00000054 + -0xa8),0,4);
  *(undefined2 *)((int)register0x00000054 + -0xa4) = 0xffff;
  uVar2 = (ushort)bVar1;
  if (*(char *)((int)puVar17 + 0x22) == '\0') {
    if (*(int *)((int)register0x00000054 + -0xd0) == 0) {
      if (unaff_r11 < (byte *)0xfd) {
        if (0 < *(int *)((int)register0x00000054 + -0xd8)) {
          if (unaff_r11 < (byte *)0x3) {
            puVar17 = *(undefined4 **)((int)register0x00000054 + -0xe8);
            puVar30 = *(undefined2 **)((int)register0x00000054 + -0xcc);
            puVar33 = puVar17 + *(int *)((int)register0x00000054 + -0xd4);
            iVar31 = 0;
            do {
              if (0 < *(int *)((int)register0x00000054 + -0xd4)) {
                puVar20 = puVar17;
                puVar27 = puVar30;
                do {
                  while( true ) {
                    uVar6 = *(undefined1 *)(puVar27 + 1);
                    *(undefined4 *)((int)register0x00000054 + -0xc0) = *puVar20;
                    uVar10 = *puVar27;
                    puVar27 = (undefined2 *)((int)puVar27 + (int)unaff_r10);
                    if (*(byte *)((int)register0x00000054 + -0xbd) < 3) break;
                    puVar21 = puVar20 + 1;
                    *puVar20 = *(undefined4 *)((int)register0x00000054 + -0xc0);
                    puVar20 = puVar21;
                    if (puVar21 == puVar33) goto LAB_0c14de9c;
                  }
                  puVar21 = puVar20 + 1;
                  *puVar20 = CONCAT13(bVar1,CONCAT12(uVar6,uVar10));
                  puVar20 = puVar21;
                } while (puVar33 != puVar21);
              }
LAB_0c14de9c:
              puVar17 = (undefined4 *)((int)puVar17 + *(int *)((int)register0x00000054 + -0xdc));
              puVar33 = (undefined4 *)((int)puVar33 + *(int *)((int)register0x00000054 + -0xdc));
              iVar31 = iVar31 + 1;
              puVar30 = (undefined2 *)((int)puVar30 + *(int *)((int)register0x00000054 + -0xe0));
            } while (*(int *)((int)register0x00000054 + -0xd8) != iVar31);
          }
          else {
            pbVar60 = *(byte **)((int)register0x00000054 + -0xcc);
            *(undefined4 **)((int)register0x00000054 + -0xcc) = unaff_r10;
            unaff_r10 = *(undefined4 **)((int)register0x00000054 + -0xd4);
            *(int *)((int)register0x00000054 + -0xd4) = 0xff - (int)unaff_r11;
            unaff_r9 = *(uint **)((int)register0x00000054 + -0xe8);
            *(int *)((int)register0x00000054 + -0xe4) = (int)unaff_r11 * 0xff;
            iVar31 = 0;
            do {
              if (0 < (int)unaff_r10) {
                puVar17 = (undefined4 *)0x0;
                *(int *)((int)register0x00000054 + -0xec) = iVar31;
                *(byte **)((int)register0x00000054 + -0xe8) = pbVar60;
                unaff_r8 = (uint *)((int)register0x00000054 + -0xc0);
                puVar54 = unaff_r9;
                do {
                  bVar5 = *pbVar60;
                  uVar15 = (uint)bVar5;
                  bVar3 = pbVar60[1];
                  uVar50 = (uint)bVar3;
                  bVar7 = pbVar60[2];
                  uVar9 = *(undefined3 *)pbVar60;
                  uVar44 = (uint)bVar7;
                  *unaff_r8 = unaff_r9[(int)puVar17];
                  uVar46 = (uint)*(byte *)((int)register0x00000054 + -0xbd);
                  *(int *)((int)register0x00000054 + -0xc4) = CONCAT13(bVar1,uVar9);
                  pbVar28 = unaff_r11;
                  if (2 < uVar46) {
                    if (uVar46 == 0xff) {
                      iVar31 = *(int *)((int)register0x00000054 + -0xd4);
                      uVar44 = (iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xbe) +
                               (int)(short)uVar2 * (int)(short)(ushort)bVar7) * 0x10000 >> 0x18;
                      uVar50 = (iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xbf) +
                               (int)(short)uVar2 * (int)(short)(ushort)bVar3) * 0x10000 >> 0x18;
                      uVar15 = (iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xc0) +
                               (int)(short)uVar2 * (int)(short)(ushort)bVar5) * 0x10000 >> 0x18;
                      pbVar28 = (byte *)0xff;
                    }
                    else {
                      if ((*(byte *)((int)register0x00000054 + -0xa9) != uVar46) ||
                         ((byte *)(uint)*(byte *)((int)register0x00000054 + -0xad) != unaff_r11)) {
                        uVar46 = ~((int)(*(int *)((int)register0x00000054 + -0xd4) * (0xff - uVar46)
                                        ) >> 8);
                        unaff_r6 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0xa3);
                        *(char *)((int)register0x00000054 + -0xa4) = (char)uVar46;
                        if (unaff_r6 == (uint *)0x0) goto LAB_0c14df4c;
                        *(char *)((int)register0x00000054 + -0xa3) =
                             (char)(*(uint *)((int)register0x00000054 + -0xe4) / (uVar46 & 0xff));
                      }
                      if ((*(int *)((int)register0x00000054 + -0xac) ==
                           *(int *)((int)register0x00000054 + -0xc0)) &&
                         (*(int *)((int)register0x00000054 + -0xb0) == CONCAT13(bVar1,uVar9))) {
                        uVar44 = (uint)*(byte *)((int)register0x00000054 + -0xa6);
                        uVar15 = (uint)*(byte *)((int)register0x00000054 + -0xa8);
                        uVar50 = (uint)*(byte *)((int)register0x00000054 + -0xa7);
                        pbVar28 = (byte *)(uint)*(byte *)((int)register0x00000054 + -0xa5);
                      }
                      else {
                        *(undefined4 *)((int)register0x00000054 + -0xb0) =
                             *(undefined4 *)((int)register0x00000054 + -0xc4);
                        *(uint *)((int)register0x00000054 + -0xd0) =
                             (uint)*(byte *)((int)register0x00000054 + -0xc0);
                        *(undefined4 *)((int)register0x00000054 + -0xac) =
                             *(undefined4 *)((int)register0x00000054 + -0xc0);
                        bVar4 = *(byte *)((int)register0x00000054 + -0xa3);
                        uVar46 = (uint)bVar4;
                        if (uVar46 < 0xfd) {
                          if (uVar46 < 3) {
                            uVar15 = *(uint *)((int)register0x00000054 + -0xd0);
                            uVar50 = (uint)*(byte *)((int)register0x00000054 + -0xbf);
                            uVar44 = (uint)*(byte *)((int)register0x00000054 + -0xbe);
                          }
                          else {
                            iVar31 = 0xff - uVar46;
                            uVar15 = (uint)((iVar31 * *(int *)((int)register0x00000054 + -0xd0) +
                                            (int)(short)(ushort)bVar5 * (int)(short)(ushort)bVar4) *
                                           0x10000) >> 0x18;
                            uVar50 = (iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xbf) +
                                     (int)(short)(ushort)bVar3 * (int)(short)(ushort)bVar4) *
                                     0x10000 >> 0x18;
                            uVar44 = (iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xbe) +
                                     (int)(short)(ushort)bVar4 * (int)(short)(ushort)bVar7) *
                                     0x10000 >> 0x18;
                          }
                        }
                        *(uint *)((int)register0x00000054 + -0xa8) =
                             uVar15 & 0xff | uVar50 << 8 | uVar44 << 0x10 |
                             (int)(uint)*(byte *)((int)register0x00000054 + -0xa4) << 0x18;
                        pbVar28 = (byte *)(uint)*(byte *)((int)register0x00000054 + -0xa4);
                      }
                    }
                  }
                  puVar17 = (undefined4 *)((int)puVar17 + 1);
                  pbVar60 = pbVar60 + *(int *)((int)register0x00000054 + -0xcc);
                  *puVar54 = uVar15 & 0xff | uVar50 << 8 | uVar44 << 0x10 | (int)pbVar28 << 0x18;
                  puVar54 = puVar54 + 1;
                } while (unaff_r10 != puVar17);
                iVar31 = *(int *)((int)register0x00000054 + -0xec);
                pbVar60 = *(byte **)((int)register0x00000054 + -0xe8);
              }
              iVar31 = iVar31 + 1;
              unaff_r9 = (uint *)((int)unaff_r9 + *(int *)((int)register0x00000054 + -0xdc));
              pbVar60 = pbVar60 + *(int *)((int)register0x00000054 + -0xe0);
            } while (*(int *)((int)register0x00000054 + -0xd8) != iVar31);
          }
        }
      }
      else if (unaff_r10 == (undefined4 *)0x4) {
        iVar31 = *(int *)((int)register0x00000054 + -0xd4);
        iVar34 = *(int *)((int)register0x00000054 + -0xd8);
        if (0 < iVar34) {
          iVar53 = *(int *)((int)register0x00000054 + -0xe0);
          iVar49 = *(int *)((int)register0x00000054 + -0xdc);
          iVar47 = *(int *)((int)register0x00000054 + -0xe8);
          iVar42 = *(int *)((int)register0x00000054 + -0xcc);
          iVar58 = 0;
          do {
            iVar58 = iVar58 + 1;
            FUN_0c17a1e8(iVar47,iVar42,iVar31 << 2);
            iVar47 = iVar47 + iVar49;
            iVar42 = iVar42 + iVar53;
          } while (iVar34 != iVar58);
        }
      }
      else {
        iVar31 = *(int *)((int)register0x00000054 + -0xd8);
        if ((0 < iVar31) && (0 < *(int *)((int)register0x00000054 + -0xd4))) {
          iVar58 = *(int *)((int)register0x00000054 + -0xe0);
          iVar47 = *(int *)((int)register0x00000054 + -0xdc);
          puVar38 = *(undefined1 **)((int)register0x00000054 + -0xe8);
          iVar34 = *(int *)((int)register0x00000054 + -0xd0);
          puVar56 = *(undefined1 **)((int)register0x00000054 + -0xcc);
          puVar13 = puVar38 + *(int *)((int)register0x00000054 + -0xd4) * 4;
          puVar57 = puVar56;
          puVar39 = puVar38;
          do {
            do {
              puVar26 = puVar38 + 4;
              puVar38[2] = puVar56[2];
              puVar38[1] = puVar56[1];
              uVar6 = *puVar56;
              puVar38[3] = 0xff;
              *puVar38 = uVar6;
              puVar56 = puVar56 + 3;
              puVar38 = puVar26;
            } while (puVar13 != puVar26);
            iVar34 = iVar34 + 1;
            puVar38 = puVar39 + iVar47;
            puVar56 = puVar57 + iVar58;
            puVar13 = puVar13 + iVar47;
            puVar57 = puVar56;
            puVar39 = puVar38;
          } while (iVar31 != iVar34);
        }
      }
    }
    else if (unaff_r11 < (byte *)0xfd) {
      if (0 < *(int *)((int)register0x00000054 + -0xd8)) {
        iVar34 = *(int *)((int)register0x00000054 + -0xd0);
        puVar54 = *(uint **)((int)register0x00000054 + -0xe8);
        iVar58 = *(int *)((int)register0x00000054 + -0xe4);
        unaff_r8 = (uint *)((iVar34 + *(int *)((int)register0x00000054 + -0xd4)) - 1);
        iVar31 = 0;
        do {
          if (0 < *(int *)((int)register0x00000054 + -0xd4)) {
            *(int *)((int)register0x00000054 + -0xe8) = iVar58;
            *(int *)((int)register0x00000054 + -0xe4) = iVar34;
            *(int *)((int)register0x00000054 + -0xf0) = iVar31;
            *(uint **)((int)register0x00000054 + -0xec) = puVar54;
            puVar23 = *(uint3 **)((int)register0x00000054 + -0xcc);
            puVar41 = (uint *)(iVar34 - 1);
            do {
              puVar41 = (uint *)((int)puVar41 + 1);
              bVar1 = *(byte *)puVar41;
              uVar22 = *puVar54;
              uVar50 = (int)(short)(ushort)bVar1 * (int)(short)uVar2 >> 8;
              uVar40 = (uint)*(byte *)((int)puVar23 + 2);
              uVar35 = (uint)*(byte *)((int)puVar23 + 1);
              uVar8 = *puVar23;
              uVar24 = (uint)(byte)*puVar23;
              *(uint *)((int)register0x00000054 + -0xb4) = uVar22;
              unaff_r9 = (uint *)((uint)((int)(short)(ushort)bVar1 * (int)(short)uVar2) >> 8);
              puVar16 = (uint *)(uVar22 >> 0x18);
              uVar44 = uVar35;
              uVar46 = uVar40;
              uVar15 = uVar24;
              if (0x2ffffff < uVar22) {
                if (uVar50 < 3) {
                  uVar15 = (uint)*(byte *)((int)register0x00000054 + -0xb4);
                  uVar44 = (uint)*(byte *)((int)register0x00000054 + -0xb3);
                  uVar46 = (uint)*(byte *)((int)register0x00000054 + -0xb2);
                  unaff_r9 = puVar16;
                }
                else if (puVar16 == (uint *)0xff) {
                  iVar31 = 0xff - uVar50;
                  uVar46 = (iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xb2) +
                           uVar50 * uVar40) * 0x10000 >> 0x18;
                  uVar44 = (iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xb3) +
                           uVar50 * uVar35) * 0x10000 >> 0x18;
                  uVar15 = (iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xb4) +
                           uVar50 * uVar24) * 0x10000 >> 0x18;
                  unaff_r9 = puVar16;
                }
                else {
                  if (((uint *)(uint)*(byte *)((int)register0x00000054 + -0xa9) != puVar16) ||
                     ((uint *)(uint)*(byte *)((int)register0x00000054 + -0xad) != unaff_r9)) {
                    uVar22 = ~((int)((0xff - (int)puVar16) * (0xff - uVar50)) >> 8);
                    unaff_r6 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0xa3);
                    *(char *)((int)register0x00000054 + -0xa4) = (char)uVar22;
                    if (unaff_r6 == (uint *)0x0) goto LAB_0c14df4c;
                    *(char *)((int)register0x00000054 + -0xa3) =
                         (char)((uVar50 * 0xff) / (uVar22 & 0xff));
                  }
                  uVar50 = (uint)uVar8 | (int)unaff_r9 << 0x18;
                  if ((*(int *)((int)register0x00000054 + -0xb4) ==
                       *(int *)((int)register0x00000054 + -0xac)) &&
                     (uVar50 == *(uint *)((int)register0x00000054 + -0xb0))) {
                    uVar15 = (uint)*(byte *)((int)register0x00000054 + -0xa8);
                    uVar44 = (uint)*(byte *)((int)register0x00000054 + -0xa7);
                    uVar46 = (uint)*(byte *)((int)register0x00000054 + -0xa6);
                    unaff_r9 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0xa5);
                  }
                  else {
                    *(undefined4 *)((int)register0x00000054 + -0xac) =
                         *(undefined4 *)((int)register0x00000054 + -0xb4);
                    uVar22 = (uint)*(byte *)((int)register0x00000054 + -0xa3);
                    *(uint *)((int)register0x00000054 + -0xb0) = uVar50;
                    *(uint *)((int)register0x00000054 + -0xd0) =
                         (uint)*(byte *)((int)register0x00000054 + -0xb4);
                    if ((uVar22 < 0xfd) &&
                       (uVar44 = (uint)*(byte *)((int)register0x00000054 + -0xb3),
                       uVar46 = (uint)*(byte *)((int)register0x00000054 + -0xb2),
                       uVar15 = (uint)*(byte *)((int)register0x00000054 + -0xb4), 2 < uVar22)) {
                      iVar31 = 0xff - uVar22;
                      uVar44 = (uVar22 * uVar35 +
                               iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xb3)) * 0x10000
                               >> 0x18;
                      uVar46 = (uVar40 * uVar22 +
                               iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xb2)) * 0x10000
                               >> 0x18;
                      uVar15 = (uVar22 * uVar24 + iVar31 * *(int *)((int)register0x00000054 + -0xd0)
                               ) * 0x10000 >> 0x18;
                    }
                    *(uint *)((int)register0x00000054 + -0xa8) =
                         uVar15 | uVar44 << 8 | uVar46 << 0x10 |
                         (int)(uint)*(byte *)((int)register0x00000054 + -0xa4) << 0x18;
                    unaff_r9 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0xa4);
                  }
                }
              }
              puVar23 = (uint3 *)((int)puVar23 + (int)unaff_r10);
              *puVar54 = uVar15 | uVar44 << 8 | uVar46 << 0x10 | (int)unaff_r9 << 0x18;
              puVar54 = puVar54 + 1;
            } while (unaff_r8 != puVar41);
            iVar58 = *(int *)((int)register0x00000054 + -0xe8);
            iVar34 = *(int *)((int)register0x00000054 + -0xe4);
            iVar31 = *(int *)((int)register0x00000054 + -0xf0);
            puVar54 = *(uint **)((int)register0x00000054 + -0xec);
          }
          puVar54 = (uint *)((int)puVar54 + *(int *)((int)register0x00000054 + -0xdc));
          iVar31 = iVar31 + 1;
          *(int *)((int)register0x00000054 + -0xcc) =
               *(int *)((int)register0x00000054 + -0xcc) + *(int *)((int)register0x00000054 + -0xe0)
          ;
          iVar34 = iVar34 + iVar58;
          unaff_r8 = (uint *)((int)unaff_r8 + iVar58);
          if (*(int *)((int)register0x00000054 + -0xd8) == iVar31) {
            return;
          }
        } while( true );
      }
    }
    else if (0 < *(int *)((int)register0x00000054 + -0xd8)) {
      iVar34 = *(int *)((int)register0x00000054 + -0xd4);
      puVar41 = *(uint **)((int)register0x00000054 + -0xe8);
      pbVar60 = *(byte **)((int)register0x00000054 + -0xcc);
      puVar54 = (uint *)(*(int *)((int)register0x00000054 + -0xd0) - 1);
      iVar31 = 0;
LAB_0c14db3a:
      if (0 < iVar34) {
        *(uint **)((int)register0x00000054 + -0xd0) = puVar41;
        *(int *)((int)register0x00000054 + -0xcc) = iVar34;
        *(uint **)((int)register0x00000054 + -0xec) = puVar54;
        *(int *)((int)register0x00000054 + -0xe8) = iVar31;
        unaff_r8 = (uint *)((int)puVar54 + iVar34);
        *(byte **)((int)register0x00000054 + -0xd4) = pbVar60;
        unaff_r11 = pbVar60;
LAB_0c14dc0e:
        bVar5 = *pbVar60;
        bVar3 = pbVar60[1];
        bVar1 = pbVar60[2];
        puVar54 = (uint *)((int)puVar54 + 1);
        bVar7 = *(byte *)puVar54;
        unaff_r6 = (uint *)(uint)bVar7;
        uVar50 = *puVar41;
        uVar46 = CONCAT13(bVar7,*(undefined3 *)pbVar60);
        *(uint *)((int)register0x00000054 + -0xbc) = uVar50;
        uVar44 = uVar50 >> 0x18;
        if ((unaff_r6 < (uint *)0xfd) && (2 < uVar44)) {
          if (unaff_r6 < (uint *)0x3) {
            *puVar41 = *(uint *)((int)register0x00000054 + -0xbc);
            goto joined_r0x0c14dc50;
          }
          if (uVar44 == 0xff) {
            iVar31 = 0xff - (int)unaff_r6;
            *(char *)((int)register0x00000054 + -0xb5) = (char)(uVar50 >> 0x18);
            *(char *)((int)register0x00000054 + -0xb6) =
                 (char)(iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xba) +
                        (int)(short)(ushort)bVar1 * (int)(short)(ushort)bVar7 >> 8);
            *(char *)((int)register0x00000054 + -0xb7) =
                 (char)(iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xbb) +
                        (int)(short)(ushort)bVar7 * (int)(short)(ushort)bVar3 >> 8);
            *(char *)((int)register0x00000054 + -0xb8) =
                 (char)(iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xbc) +
                        (int)(short)(ushort)bVar7 * (int)(short)(ushort)bVar5 >> 8);
            uVar46 = *(uint *)((int)register0x00000054 + -0xb8);
            goto LAB_0c14dc04;
          }
          if ((*(byte *)((int)register0x00000054 + -0xa9) != uVar44) ||
             ((uint *)(uint)*(byte *)((int)register0x00000054 + -0xad) != unaff_r6)) {
            uVar50 = ~((int)((0xff - uVar44) * (0xff - (int)unaff_r6)) >> 8);
            unaff_r9 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0xa3);
            *(char *)((int)register0x00000054 + -0xa4) = (char)uVar50;
            if (unaff_r9 == (uint *)0x0) goto LAB_0c14df4c;
            *(char *)((int)register0x00000054 + -0xa3) =
                 (char)((uint)((int)unaff_r6 * 0xff) / (uVar50 & 0xff));
          }
          if ((*(int *)((int)register0x00000054 + -0xbc) !=
               *(int *)((int)register0x00000054 + -0xac)) ||
             (*(uint *)((int)register0x00000054 + -0xb0) != uVar46)) {
            *(uint *)((int)register0x00000054 + -0xb0) = uVar46;
            *(undefined4 *)((int)register0x00000054 + -0xac) =
                 *(undefined4 *)((int)register0x00000054 + -0xbc);
            uVar15 = (uint)*(byte *)((int)register0x00000054 + -0xa3);
            uVar50 = (uint)bVar1;
            uVar44 = (uint)bVar3;
            uVar46 = (uint)bVar5;
            if ((uVar15 < 0xfd) &&
               (uVar50 = (uint)*(byte *)((int)register0x00000054 + -0xba),
               uVar44 = (uint)*(byte *)((int)register0x00000054 + -0xbb),
               uVar46 = (uint)*(byte *)((int)register0x00000054 + -0xbc), 2 < uVar15)) {
              unaff_r11 = (byte *)(0xff - uVar15);
              uVar50 = (bVar1 * uVar15 +
                       (int)unaff_r11 * (uint)*(byte *)((int)register0x00000054 + -0xba)) * 0x10000
                       >> 0x18;
              uVar44 = (uVar15 * bVar3 +
                       (int)unaff_r11 * (uint)*(byte *)((int)register0x00000054 + -0xbb)) * 0x10000
                       >> 0x18;
              uVar46 = (uVar15 * bVar5 +
                       (int)unaff_r11 * (uint)*(byte *)((int)register0x00000054 + -0xbc)) * 0x10000
                       >> 0x18;
            }
            *(uint *)((int)register0x00000054 + -0xa8) =
                 uVar46 | uVar44 << 8 | uVar50 << 0x10 |
                 (uint)*(byte *)((int)register0x00000054 + -0xa4) << 0x18;
          }
          uVar46 = *(uint *)((int)register0x00000054 + -0xa8);
        }
LAB_0c14dc04:
        *puVar41 = uVar46;
joined_r0x0c14dc50:
        pbVar60 = pbVar60 + (int)unaff_r10;
        puVar41 = puVar41 + 1;
        if (unaff_r8 == puVar54) goto LAB_0c14dc52;
        goto LAB_0c14dc0e;
      }
      goto LAB_0c14dc5e;
    }
  }
  else if (0 < iVar31) {
    iVar31 = *(int *)((int)register0x00000054 + -0xd0);
    iVar34 = 0;
    *(undefined4 **)((int)register0x00000054 + -0xd0) = unaff_r10;
    *unaff_r7 = (int)unaff_r11 * 0xff;
    do {
      if (*(int *)((int)register0x00000054 + -0xd4) < 1) {
        if (iVar31 == 0) goto LAB_0c14d95e;
LAB_0c14d56c:
        iVar31 = iVar31 + *(int *)((int)register0x00000054 + -0xe4);
      }
      else {
        unaff_r10 = puVar17;
        if (iVar31 != 0) {
          unaff_r9 = (uint *)(*(int *)((int)register0x00000054 + -0xd4) + -1 + iVar31);
          *(int *)((int)register0x00000054 + -0xec) = iVar34;
          *(int *)((int)register0x00000054 + -0xe8) = iVar31;
          *(byte **)((int)register0x00000054 + -0xf4) = pbVar60;
          *(uint **)((int)register0x00000054 + -0xf0) = puVar54;
          *(int *)((int)register0x00000054 + -0xcc) = iVar31 + -1;
          do {
            uVar50 = (uint)*(byte *)((int)puVar17 + 0x22);
            uVar44 = (int)(short)(ushort)*(byte *)(*(int *)((int)register0x00000054 + -0xcc) + 1) *
                     (int)(short)uVar2;
            *(byte **)((int)register0x00000054 + -0xcc) =
                 (byte *)(*(int *)((int)register0x00000054 + -0xcc) + 1);
            unaff_r8 = (uint *)((int)uVar44 >> 8);
            bVar3 = pbVar60[2];
            bVar1 = pbVar60[1];
            bVar5 = *pbVar60;
            puVar41 = (uint *)(uVar44 >> 8);
            if (uVar50 == 2) {
              uVar50 = (uint)*(byte *)((int)puVar54 + 1) - (uint)bVar1;
              uVar46 = (uint)*(byte *)((int)puVar54 + 2) - (uint)bVar3;
              uVar44 = (uint)(byte)*puVar54 - (uint)bVar5;
              uVar46 = uVar46 & ~((int)uVar46 >> 0x1f) & 0xff;
              uVar50 = uVar50 & ~((int)uVar50 >> 0x1f) & 0xff;
              uVar44 = uVar44 & ~((int)uVar44 >> 0x1f) & 0xff;
LAB_0c14d474:
              uVar15 = *puVar54;
              *(uint *)((int)register0x00000054 + -0xb4) = uVar15;
              uVar40 = uVar44 | uVar50 << 8 | uVar46 << 0x10 | (int)puVar41 << 0x18;
              unaff_r6 = (uint *)(uVar15 >> 0x18);
              *(uint *)((int)register0x00000054 + -0xb8) = uVar40;
              uVar15 = uVar50;
              uVar22 = uVar44;
              uVar35 = uVar46;
              if ((unaff_r8 < (uint *)0xfd) && ((uint *)0x2 < unaff_r6)) {
                if (unaff_r8 < (uint *)0x3) {
                  uVar22 = (uint)*(byte *)((int)register0x00000054 + -0xb4);
                  uVar15 = (uint)*(byte *)((int)register0x00000054 + -0xb3);
                  uVar35 = (uint)*(byte *)((int)register0x00000054 + -0xb2);
                  puVar41 = unaff_r6;
                }
                else if (unaff_r6 == (uint *)0xff) {
                  iVar31 = 0xff - (int)unaff_r8;
                  uVar35 = (iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xb2) +
                           (int)unaff_r8 * uVar46) * 0x10000 >> 0x18;
                  uVar15 = (iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xb3) +
                           (int)unaff_r8 * uVar50) * 0x10000 >> 0x18;
                  uVar22 = (iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xb4) +
                           (int)unaff_r8 * uVar44) * 0x10000 >> 0x18;
                  puVar41 = unaff_r6;
                }
                else {
                  if (((uint *)(uint)*(byte *)((int)register0x00000054 + -0xa9) == unaff_r6) &&
                     ((uint *)(uint)*(byte *)((int)register0x00000054 + -0xad) == puVar41)) {
                    if (*(int *)((int)register0x00000054 + -0xac) ==
                        *(int *)((int)register0x00000054 + -0xb4)) {
LAB_0c14d768:
                      if (uVar40 == *(uint *)((int)register0x00000054 + -0xb0)) {
                        uVar22 = (uint)*(byte *)((int)register0x00000054 + -0xa8);
                        uVar15 = (uint)*(byte *)((int)register0x00000054 + -0xa7);
                        uVar35 = (uint)*(byte *)((int)register0x00000054 + -0xa6);
                        puVar41 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0xa5);
                        goto LAB_0c14d54e;
                      }
                    }
                  }
                  else {
                    uVar24 = ~((0xff - (int)unaff_r6) * (0xff - (int)unaff_r8) >> 8);
                    *(char *)((int)register0x00000054 + -0xa4) = (char)uVar24;
                    if (*(char *)((int)register0x00000054 + -0xa3) == '\0') goto LAB_0c14df50;
                    *(char *)((int)register0x00000054 + -0xa3) =
                         (char)((uint)((int)unaff_r8 * 0xff) / (uVar24 & 0xff));
                    if (*(int *)((int)register0x00000054 + -0xac) ==
                        *(int *)((int)register0x00000054 + -0xb4)) goto LAB_0c14d768;
                  }
                  *(undefined4 *)((int)register0x00000054 + -0xb0) =
                       *(undefined4 *)((int)register0x00000054 + -0xb8);
                  *(undefined4 *)((int)register0x00000054 + -0xac) =
                       *(undefined4 *)((int)register0x00000054 + -0xb4);
                  bVar1 = *(byte *)((int)register0x00000054 + -0xa3);
                  uVar40 = (uint)bVar1;
                  if ((uVar40 < 0xfd) &&
                     (uVar15 = (uint)*(byte *)((int)register0x00000054 + -0xb3),
                     uVar22 = (uint)*(byte *)((int)register0x00000054 + -0xb4),
                     uVar35 = (uint)*(byte *)((int)register0x00000054 + -0xb2), 2 < uVar40)) {
                    iVar31 = 0xff - uVar40;
                    uVar15 = (iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xb3) +
                             (int)(short)uVar50 * (int)(short)(ushort)bVar1) * 0x10000 >> 0x18;
                    uVar22 = (iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xb4) +
                             (int)(short)uVar44 * (int)(short)(ushort)bVar1) * 0x10000 >> 0x18;
                    uVar35 = (iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xb2) +
                             (int)(short)(ushort)bVar1 * (int)(short)uVar46) * 0x10000 >> 0x18;
                  }
                  *(uint *)((int)register0x00000054 + -0xa8) =
                       uVar22 | uVar15 << 8 | uVar35 << 0x10 |
                       (int)(uint)*(byte *)((int)register0x00000054 + -0xa4) << 0x18;
                  puVar41 = (uint *)(uint)*(byte *)((int)register0x00000054 + -0xa4);
                }
              }
LAB_0c14d54e:
              *puVar54 = uVar22 | uVar15 << 8 | uVar35 << 0x10 | (int)puVar41 << 0x18;
            }
            else {
              if (uVar50 == 3) {
                uVar46 = (uint)((int)(short)(ushort)*(byte *)((int)puVar54 + 2) *
                               (int)(short)(ushort)bVar3) >> 8;
                uVar50 = (uint)((int)(short)(ushort)*(byte *)((int)puVar54 + 1) *
                               (int)(short)(ushort)bVar1) >> 8;
                uVar44 = (uint)((int)(short)(ushort)(byte)*puVar54 * (int)(short)(ushort)bVar5) >> 8
                ;
                goto LAB_0c14d474;
              }
              if (uVar50 == 1) {
                uVar46 = (uint)*(byte *)((int)puVar54 + 2) + (uint)bVar3;
                uVar50 = (uint)*(byte *)((int)puVar54 + 1) + (uint)bVar1;
                uVar44 = (uint)(byte)*puVar54 + (uint)bVar5;
                if (0xfe < uVar46) {
                  uVar46 = 0xff;
                }
                if (0xfe < uVar50) {
                  uVar50 = 0xff;
                }
                if (0xfe < uVar44) {
                  uVar44 = 0xff;
                }
                uVar46 = uVar46 & 0xff;
                uVar50 = uVar50 & 0xff;
                uVar44 = uVar44 & 0xff;
                goto LAB_0c14d474;
              }
              *(uint *)((int)register0x00000054 + -0x104) = uVar50;
              *(undefined4 *)((int)register0x00000054 + -0x108) = 0x2cbdb2c4;
              FUN_0c175ce8(2,0x2cbdb25c,0x284,0x2cd8162c);
            }
            puVar54 = puVar54 + 1;
            pbVar60 = pbVar60 + *(int *)((int)register0x00000054 + -0xd0);
          } while (unaff_r9 != *(uint **)((int)register0x00000054 + -0xcc));
          iVar34 = *(int *)((int)register0x00000054 + -0xec);
          iVar31 = *(int *)((int)register0x00000054 + -0xe8);
          pbVar60 = *(byte **)((int)register0x00000054 + -0xf4);
          puVar54 = *(uint **)((int)register0x00000054 + -0xf0);
          goto LAB_0c14d56c;
        }
        *(int *)((int)register0x00000054 + -0xf4) = iVar34;
        *(byte **)((int)register0x00000054 + -0xfc) = pbVar60;
        *(uint **)((int)register0x00000054 + -0xf8) = puVar54;
        unaff_r9 = *(uint **)((int)register0x00000054 + -0xd4);
        unaff_r8 = *(uint **)((int)register0x00000054 + -0xd0);
        unaff_r6 = (uint *)0x0;
        do {
          while( true ) {
            uVar50 = (uint)*(byte *)((int)puVar17 + 0x22);
            bVar1 = pbVar60[2];
            bVar5 = pbVar60[1];
            bVar3 = *pbVar60;
            if (uVar50 != 2) break;
            uVar50 = (uint)*(byte *)((int)puVar54 + 1) - (uint)bVar5;
            uVar44 = (uint)*(byte *)((int)puVar54 + 2) - (uint)bVar1;
            uVar46 = (uint)(byte)*puVar54 - (uint)bVar3;
            uVar44 = uVar44 & ~((int)uVar44 >> 0x1f) & 0xff;
            uVar50 = uVar50 & ~((int)uVar50 >> 0x1f) & 0xff;
            uVar46 = uVar46 & ~((int)uVar46 >> 0x1f) & 0xff;
LAB_0c14d8c6:
            uVar15 = *puVar54;
            uVar22 = uVar46 | uVar50 << 8 | uVar44 << 0x10 | (int)unaff_r11 << 0x18;
            *(uint *)((int)register0x00000054 + -0xb4) = uVar15;
            *(uint *)((int)register0x00000054 + -0xb8) = uVar22;
            pbVar12 = (byte *)(uVar15 >> 0x18);
            pbVar28 = unaff_r11;
            if ((unaff_r11 < (byte *)0xfd) && ((byte *)0x2 < pbVar12)) {
              pbVar28 = pbVar12;
              if (unaff_r11 < (byte *)0x3) {
                uVar46 = (uint)*(byte *)((int)register0x00000054 + -0xb4);
                uVar50 = (uint)*(byte *)((int)register0x00000054 + -0xb3);
                uVar44 = (uint)*(byte *)((int)register0x00000054 + -0xb2);
              }
              else if (pbVar12 == (byte *)0xff) {
                *(int *)((int)register0x00000054 + -0xec) = (int)(short)uVar2 * (int)(short)uVar46;
                *(uint *)((int)register0x00000054 + -0xcc) =
                     (uint)*(byte *)((int)register0x00000054 + -0xb3);
                *(uint *)((int)register0x00000054 + -0xe8) =
                     (uint)*(byte *)((int)register0x00000054 + -0xb4);
                iVar31 = 0xff - (int)unaff_r11;
                *(int *)((int)register0x00000054 + -0xcc) =
                     iVar31 * *(int *)((int)register0x00000054 + -0xcc) +
                     (int)(short)uVar2 * (int)(short)uVar50;
                uVar44 = (iVar31 * (uint)*(byte *)((int)register0x00000054 + -0xb2) +
                         (int)(short)uVar2 * (int)(short)uVar44) * 0x10000 >> 0x18;
                uVar50 = (uint)(*(int *)((int)register0x00000054 + -0xcc) << 0x10) >> 0x18;
                uVar46 = (uint)((iVar31 * *(int *)((int)register0x00000054 + -0xe8) +
                                *(int *)((int)register0x00000054 + -0xec)) * 0x10000) >> 0x18;
              }
              else {
                if (((byte *)(uint)*(byte *)((int)register0x00000054 + -0xa9) != pbVar12) ||
                   ((byte *)(uint)*(byte *)((int)register0x00000054 + -0xad) != unaff_r11)) {
                  uVar15 = ~((0xff - (int)pbVar12) * (0xff - (int)unaff_r11) >> 8);
                  *(char *)((int)register0x00000054 + -0xa4) = (char)uVar15;
                  if (*(char *)((int)register0x00000054 + -0xa3) == '\0') goto LAB_0c14df50;
                  *(char *)((int)register0x00000054 + -0xa3) = (char)(*unaff_r7 / (uVar15 & 0xff));
                }
                if ((*(int *)((int)register0x00000054 + -0xb4) ==
                     *(int *)((int)register0x00000054 + -0xac)) &&
                   (*(uint *)((int)register0x00000054 + -0xb0) == uVar22)) {
                  uVar46 = (uint)*(byte *)((int)register0x00000054 + -0xa8);
                  uVar50 = (uint)*(byte *)((int)register0x00000054 + -0xa7);
                  uVar44 = (uint)*(byte *)((int)register0x00000054 + -0xa6);
                  pbVar28 = (byte *)(uint)*(byte *)((int)register0x00000054 + -0xa5);
                }
                else {
                  *(uint *)((int)register0x00000054 + -0xcc) =
                       (uint)*(byte *)((int)register0x00000054 + -0xa3);
                  *(undefined4 *)((int)register0x00000054 + -0xb0) =
                       *(undefined4 *)((int)register0x00000054 + -0xb8);
                  *(uint *)((int)register0x00000054 + -0xf0) =
                       (uint)*(byte *)((int)register0x00000054 + -0xb4);
                  uVar15 = *(uint *)((int)register0x00000054 + -0xcc);
                  *(undefined4 *)((int)register0x00000054 + -0xac) =
                       *(undefined4 *)((int)register0x00000054 + -0xb4);
                  if (uVar15 < 0xfd) {
                    if (uVar15 < 3) {
                      uVar46 = *(uint *)((int)register0x00000054 + -0xf0);
                      uVar50 = (uint)*(byte *)((int)register0x00000054 + -0xb3);
                      uVar44 = (uint)*(byte *)((int)register0x00000054 + -0xb2);
                    }
                    else {
                      *(uint *)((int)register0x00000054 + -0xec) = uVar15;
                      *(uint *)((int)register0x00000054 + -0xe8) = 0xff - uVar15;
                      uVar46 = (*(int *)((int)register0x00000054 + -0xcc) * uVar46 +
                               *(int *)((int)register0x00000054 + -0xe8) *
                               *(int *)((int)register0x00000054 + -0xf0)) * 0x10000 >> 0x18;
                      uVar50 = (*(int *)((int)register0x00000054 + -0xcc) * uVar50 +
                               *(int *)((int)register0x00000054 + -0xe8) *
                               (uint)*(byte *)((int)register0x00000054 + -0xb3)) * 0x10000 >> 0x18;
                      uVar44 = (uVar44 * *(int *)((int)register0x00000054 + -0xec) +
                               (0xff - uVar15) * (uint)*(byte *)((int)register0x00000054 + -0xb2)) *
                               0x10000 >> 0x18;
                    }
                  }
                  *(uint *)((int)register0x00000054 + -0xa8) =
                       uVar46 & 0xff | uVar50 << 8 | uVar44 << 0x10 |
                       (int)(uint)*(byte *)((int)register0x00000054 + -0xa4) << 0x18;
                  pbVar28 = (byte *)(uint)*(byte *)((int)register0x00000054 + -0xa4);
                }
              }
            }
            unaff_r6 = (uint *)((int)unaff_r6 + 1);
            *puVar54 = uVar46 & 0xff | uVar50 << 8 | uVar44 << 0x10 | (int)pbVar28 << 0x18;
            pbVar60 = pbVar60 + (int)unaff_r8;
            puVar54 = puVar54 + 1;
            if (unaff_r9 == unaff_r6) goto LAB_0c14d956;
          }
          if (uVar50 == 3) {
            uVar44 = (uint)((int)(short)(ushort)*(byte *)((int)puVar54 + 2) *
                           (int)(short)(ushort)bVar1) >> 8;
            uVar50 = (uint)((int)(short)(ushort)*(byte *)((int)puVar54 + 1) *
                           (int)(short)(ushort)bVar5) >> 8;
            uVar46 = (uint)((int)(short)(ushort)(byte)*puVar54 * (int)(short)(ushort)bVar3) >> 8;
            goto LAB_0c14d8c6;
          }
          if (uVar50 == 1) {
            uVar44 = (uint)*(byte *)((int)puVar54 + 2) + (uint)bVar1;
            uVar50 = (uint)*(byte *)((int)puVar54 + 1) + (uint)bVar5;
            uVar46 = (uint)(byte)*puVar54 + (uint)bVar3;
            if (0xfe < uVar44) {
              uVar44 = 0xff;
            }
            if (0xfe < uVar50) {
              uVar50 = 0xff;
            }
            if (0xfe < uVar46) {
              uVar46 = 0xff;
            }
            uVar44 = uVar44 & 0xff;
            uVar50 = uVar50 & 0xff;
            uVar46 = uVar46 & 0xff;
            goto LAB_0c14d8c6;
          }
          *(uint *)((int)register0x00000054 + -0x104) = uVar50;
          *(undefined4 *)((int)register0x00000054 + -0x108) = 0x2cbdb2c4;
          unaff_r6 = (uint *)((int)unaff_r6 + 1);
          FUN_0c175ce8(2,0x2cbdb25c,0x284,0x2cd8162c);
          pbVar60 = pbVar60 + (int)unaff_r8;
          puVar54 = puVar54 + 1;
        } while (unaff_r9 != unaff_r6);
LAB_0c14d956:
        puVar54 = *(uint **)((int)register0x00000054 + -0xf8);
        iVar34 = *(int *)((int)register0x00000054 + -0xf4);
        pbVar60 = *(byte **)((int)register0x00000054 + -0xfc);
LAB_0c14d95e:
        iVar31 = 0;
      }
      iVar34 = iVar34 + 1;
      puVar54 = (uint *)((int)puVar54 + *(int *)((int)register0x00000054 + -0xdc));
      pbVar60 = pbVar60 + *(int *)((int)register0x00000054 + -0xe0);
    } while (*(int *)((int)register0x00000054 + -0xd8) != iVar34);
  }
  return;
}


