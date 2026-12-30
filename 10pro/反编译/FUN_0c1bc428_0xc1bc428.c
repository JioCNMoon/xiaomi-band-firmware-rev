// FUN_0c1bc428 @ 0xc1bc428  (thumb)

void FUN_0c1bc428(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint *puVar22;
  undefined4 uVar23;
  int unaff_r4;
  int iVar24;
  int iVar25;
  uint uVar26;
  undefined4 *puVar27;
  undefined4 *puVar28;
  uint uVar29;
  int *unaff_r7;
  undefined4 *unaff_r9;
  int iVar30;
  uint uVar31;
  undefined4 *puVar32;
  int *piVar33;
  int iVar34;
  bool bVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  
  uVar8 = *(undefined4 *)(unaff_r4 + 0x10);
  unaff_r7[0x25] = 0;
  unaff_r9[6] = uVar8;
  unaff_r9[7] = 0;
  *unaff_r9 = *(undefined4 *)(unaff_r4 + 0x14);
  unaff_r9[1] = 0;
  uVar8 = *(undefined4 *)(unaff_r4 + 0x18);
  unaff_r9[8] = 2;
  unaff_r9[9] = 0;
  iVar3 = 0;
  unaff_r9[2] = uVar8;
  unaff_r9[3] = 0;
  uVar5 = (*(int *)(unaff_r4 + 0x40) + 0x1c) * 8;
  unaff_r9[4] = uVar5;
  unaff_r9[5] = 0;
  iVar25 = *(int *)(unaff_r4 + 0x4c);
  unaff_r7[0x15] = uVar5;
  if (iVar25 == unaff_r4 + 0x48) {
    unaff_r7[0x22] = 2;
    iVar30 = 0;
    unaff_r7[0x12] = unaff_r9[0x1a];
    iVar34 = 3;
    unaff_r7[0x11] = unaff_r9[0x1b];
    unaff_r7[0x10] = unaff_r9[0x1c];
    iVar25 = unaff_r9[0x1d];
    unaff_r7[0x1e] = 0;
    unaff_r7[0x1f] = 0;
    unaff_r7[0x1c] = 0;
    unaff_r7[0x1d] = 0;
    unaff_r7[0xf] = iVar25;
  }
  else {
    uVar29 = 0;
    iVar34 = 0;
    iVar3 = unaff_r9[0x1a];
    unaff_r7[0xe] = unaff_r4 + 0x48;
    unaff_r7[0x12] = iVar3;
    iVar3 = unaff_r9[0x1b];
    unaff_r7[0x1e] = 0;
    unaff_r7[0x1f] = 0;
    unaff_r7[0x11] = iVar3;
    iVar3 = unaff_r9[0x1c];
    unaff_r7[0x1c] = 0;
    unaff_r7[0x1d] = 0;
    unaff_r7[0x10] = iVar3;
    unaff_r7[0xf] = unaff_r9[0x1d];
    uVar31 = 2;
    uVar4 = 0;
    iVar30 = 0;
    unaff_r7[0x19] = 0;
    do {
      bVar35 = 0xfffffffd < uVar31;
      uVar31 = uVar31 + 2;
      iVar30 = iVar30 + (uint)bVar35;
      iVar3 = *(int *)(iVar25 + 0x10);
      unaff_r9[8] = uVar31;
      unaff_r9[9] = iVar30;
      iVar24 = unaff_r7[0x19];
      uVar11 = (*(int *)(unaff_r4 + 0x40) + 0x1f) * 8;
      bVar35 = CARRY4(uVar11,uVar5);
      uVar5 = uVar11 + uVar5;
      iVar12 = unaff_r7[0x25] + (uint)bVar35;
      unaff_r9[4] = uVar5;
      unaff_r9[5] = iVar12;
      unaff_r7[0x25] = iVar12;
      bVar35 = CARRY4((uint)*(ushort *)(iVar25 + 8),uVar4);
      uVar4 = *(ushort *)(iVar25 + 8) + uVar4;
      iVar34 = iVar34 + (uint)bVar35;
      unaff_r9[0x30] = uVar4;
      unaff_r9[0x31] = iVar34;
      uVar11 = *(uint *)(iVar25 + 0xc);
      bVar35 = CARRY4(uVar11,uVar29);
      uVar29 = uVar11 + uVar29;
      iVar24 = iVar24 + ((int)uVar11 >> 0x1f) + (uint)bVar35;
      unaff_r9[0x32] = uVar29;
      unaff_r9[0x33] = iVar24;
      unaff_r7[0x19] = iVar24;
      if ((iVar3 != 0) && (*(char *)(iVar3 + 0x10) == '\0')) {
        iVar24 = unaff_r7[0x12] + 1;
        iVar12 = unaff_r7[0x11] + (uint)(0xfffffffe < (uint)unaff_r7[0x12]);
        unaff_r7[0x12] = iVar24;
        iVar13 = *(int *)(iVar3 + 0x18);
        unaff_r9[0x1b] = iVar12;
        unaff_r9[0x1a] = iVar24;
        uVar11 = (iVar13 + 0xd + *(int *)(iVar3 + 0x1c) * 2) * 4;
        iVar24 = unaff_r7[0x10] + uVar11;
        unaff_r7[0x11] = iVar12;
        iVar3 = unaff_r7[0xf] + (uint)CARRY4(unaff_r7[0x10],uVar11);
        unaff_r9[0x1c] = iVar24;
        unaff_r9[0x1d] = iVar3;
        unaff_r7[0x10] = iVar24;
        unaff_r7[0xf] = iVar3;
      }
      iVar12 = *(int *)(iVar25 + 0xd0);
      iVar3 = iVar25 + 0xcc;
      if (iVar12 != iVar3) {
        unaff_r7[0x22] = uVar5;
        unaff_r7[0x14] = iVar34;
        unaff_r7[0x15] = uVar4;
        unaff_r7[0x16] = iVar25;
        unaff_r7[0x18] = unaff_r4;
        unaff_r7[0x13] = uVar29;
LAB_0c1bc5cc:
        do {
          iVar25 = iVar30 + (uint)(0xfffffffe < uVar31);
          uVar4 = unaff_r7[0x22] + 0x70;
          iVar34 = unaff_r7[0x25] + (uint)(0xffffff8f < (uint)unaff_r7[0x22]);
          unaff_r9[4] = uVar4;
          unaff_r9[5] = iVar34;
          unaff_r9[8] = uVar31 + 1;
          unaff_r9[9] = iVar25;
          unaff_r7[0x22] = uVar4;
          iVar24 = *(int *)(iVar12 + 8);
          unaff_r7[0x25] = iVar34;
          uVar5 = uVar31 + 1;
          if (iVar24 != 0) {
            iVar25 = iVar30 + (uint)(0xfffffffd < uVar31);
            unaff_r9[8] = uVar31 + 2;
            unaff_r9[9] = iVar25;
            uVar5 = *(int *)(iVar12 + 0xc) * 8;
            iVar30 = uVar5 + uVar4;
            iVar34 = iVar34 + (uint)CARRY4(uVar5,uVar4);
            unaff_r9[4] = iVar30;
            unaff_r9[5] = iVar34;
            unaff_r7[0x22] = iVar30;
            unaff_r7[0x25] = iVar34;
            uVar5 = uVar31 + 2;
          }
          iVar30 = iVar25;
          uVar31 = uVar5;
          if (*(int *)(iVar12 + 0x14) != 0) {
            bVar35 = 0xfffffffe < uVar31;
            uVar31 = uVar31 + 1;
            iVar30 = iVar30 + (uint)bVar35;
            unaff_r9[8] = uVar31;
            unaff_r9[9] = iVar30;
            uVar5 = unaff_r7[0x22];
            uVar4 = *(int *)(iVar12 + 0x18) * 0x14;
            iVar34 = uVar4 + uVar5;
            unaff_r7[0x22] = iVar34;
            iVar25 = unaff_r7[0x25] + (uint)CARRY4(uVar4,uVar5);
            unaff_r9[4] = iVar34;
            unaff_r9[5] = iVar25;
            iVar34 = *(int *)(iVar12 + 0x18);
            unaff_r7[0x25] = iVar25;
            if (0 < iVar34) {
              iVar25 = 0;
              unaff_r7[0x24] = iVar3;
              iVar3 = 0;
              do {
                while ((iVar24 = *(int *)(iVar12 + 0x14) + iVar25, *(char *)(iVar24 + 8) != '\0' ||
                       (*(int *)(iVar24 + 4) == 0))) {
LAB_0c1bc674:
                  iVar3 = iVar3 + 1;
                  iVar25 = iVar25 + 0x14;
                  if (iVar34 <= iVar3) goto LAB_0c1bc716;
                }
                bVar35 = 0xfffffffe < uVar31;
                uVar31 = uVar31 + 1;
                iVar30 = iVar30 + (uint)bVar35;
                unaff_r9[8] = uVar31;
                unaff_r9[9] = iVar30;
                puVar14 = *(undefined4 **)(*(int *)(iVar24 + 4) + 0x18);
                iVar34 = *(int *)(*(int *)(iVar24 + 4) + 0x1c);
                unaff_r7[0x20] = (int)puVar14;
                if (iVar34 != -7) {
                  iVar34 = *(int *)(iVar12 + 0x18);
                  goto LAB_0c1bc674;
                }
                iVar34 = *(int *)(iVar12 + 0x18);
                if (0x3f < *(byte *)((int)puVar14 + 0xb)) goto LAB_0c1bc674;
                uVar36 = FUN_0c67ddd8(*puVar14);
                *(undefined8 *)(unaff_r7 + 0x1a) = uVar36;
                uVar36 = _fusion_center_update_image(0,0x3ff00000);
                uVar36 = fusion_center_subscribe_all
                                   (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar36,
                                    (int)((ulonglong)uVar36 >> 0x20));
                *(undefined8 *)(unaff_r7 + 0x1c) = uVar36;
                iVar3 = iVar3 + 1;
                uVar5 = (uint)(*(byte *)(unaff_r7[0x20] + 7) >> 7);
                uVar36 = FUN_0c67ddb8(((*(uint *)(unaff_r7[0x20] + 4) & 0x7fffffff) << uVar5) +
                                      (0x11 - uVar5));
                uVar36 = _fusion_center_update_image
                                   ((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),unaff_r7[0x1a],
                                    unaff_r7[0x1b]);
                uVar36 = fusion_center_subscribe_all
                                   (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar36,
                                    (int)((ulonglong)uVar36 >> 0x20));
                *(undefined8 *)(unaff_r7 + 0x1e) = uVar36;
                iVar25 = iVar25 + 0x14;
              } while (iVar3 < iVar34);
LAB_0c1bc716:
              iVar3 = unaff_r7[0x24];
            }
          }
          if (*(int *)(iVar12 + 0x20) != 0) {
            bVar35 = 0xfffffffe < uVar31;
            uVar31 = uVar31 + 1;
            iVar30 = iVar30 + (uint)bVar35;
            unaff_r9[8] = uVar31;
            unaff_r9[9] = iVar30;
            uVar5 = unaff_r7[0x22];
            uVar4 = *(int *)(iVar12 + 0x24) * 4;
            iVar34 = uVar4 + uVar5;
            unaff_r7[0x22] = iVar34;
            iVar25 = unaff_r7[0x25] + (uint)CARRY4(uVar4,uVar5);
            unaff_r9[4] = iVar34;
            unaff_r9[5] = iVar25;
            unaff_r7[0x25] = iVar25;
          }
          if (*(int *)(iVar12 + 0x2c) != 0) {
            bVar35 = 0xfffffffe < uVar31;
            uVar31 = uVar31 + 1;
            iVar30 = iVar30 + (uint)bVar35;
            unaff_r9[8] = uVar31;
            unaff_r9[9] = iVar30;
            uVar5 = unaff_r7[0x22];
            uVar4 = *(int *)(iVar12 + 0x30) * 0xc;
            iVar34 = uVar4 + uVar5;
            unaff_r7[0x22] = iVar34;
            iVar25 = unaff_r7[0x25] + (uint)CARRY4(uVar4,uVar5);
            unaff_r9[4] = iVar34;
            unaff_r9[5] = iVar25;
            unaff_r7[0x25] = iVar25;
          }
          puVar14 = *(undefined4 **)(iVar12 + 0x38);
          if ((*(int *)(iVar12 + 0x3c) == -7) && (*(byte *)((int)puVar14 + 0xb) < 0x40)) {
            uVar36 = FUN_0c67ddd8(*puVar14);
            *(undefined8 *)(unaff_r7 + 0x20) = uVar36;
            uVar36 = _fusion_center_update_image(0,0x3ff00000);
            uVar36 = fusion_center_subscribe_all
                               (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar36,
                                (int)((ulonglong)uVar36 >> 0x20));
            bVar2 = *(byte *)((int)puVar14 + 7);
            *(undefined8 *)(unaff_r7 + 0x1c) = uVar36;
            uVar5 = (uint)(bVar2 >> 7);
            uVar36 = FUN_0c67ddb8(((puVar14[1] & 0x7fffffff) << uVar5) + (0x11 - uVar5));
            uVar36 = _fusion_center_update_image
                               ((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),unaff_r7[0x20],
                                unaff_r7[0x21]);
            uVar36 = fusion_center_subscribe_all
                               (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar36,
                                (int)((ulonglong)uVar36 >> 0x20));
            *(undefined8 *)(unaff_r7 + 0x1e) = uVar36;
          }
          puVar14 = *(undefined4 **)(iVar12 + 0x40);
          if ((*(int *)(iVar12 + 0x44) == -7) && (*(byte *)((int)puVar14 + 0xb) < 0x40)) {
            uVar36 = FUN_0c67ddd8(*puVar14);
            *(undefined8 *)(unaff_r7 + 0x20) = uVar36;
            uVar36 = _fusion_center_update_image(0,0x3ff00000);
            uVar36 = fusion_center_subscribe_all
                               (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar36,
                                (int)((ulonglong)uVar36 >> 0x20));
            bVar2 = *(byte *)((int)puVar14 + 7);
            *(undefined8 *)(unaff_r7 + 0x1c) = uVar36;
            uVar5 = (uint)(bVar2 >> 7);
            uVar36 = FUN_0c67ddb8(((puVar14[1] & 0x7fffffff) << uVar5) + (0x11 - uVar5));
            uVar36 = _fusion_center_update_image
                               ((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),unaff_r7[0x20],
                                unaff_r7[0x21]);
            uVar36 = fusion_center_subscribe_all
                               (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar36,
                                (int)((ulonglong)uVar36 >> 0x20));
            iVar12 = *(int *)(iVar12 + 4);
            *(undefined8 *)(unaff_r7 + 0x1e) = uVar36;
            if (iVar12 == iVar3) break;
            goto LAB_0c1bc5cc;
          }
          iVar12 = *(int *)(iVar12 + 4);
        } while (iVar12 != iVar3);
        iVar34 = unaff_r7[0x14];
        uVar4 = unaff_r7[0x15];
        iVar25 = unaff_r7[0x16];
        unaff_r4 = unaff_r7[0x18];
        uVar29 = unaff_r7[0x13];
        uVar5 = unaff_r7[0x22];
      }
      iVar25 = *(int *)(iVar25 + 4);
    } while (iVar25 != unaff_r7[0xe]);
    unaff_r7[0x15] = uVar5;
    iVar34 = uVar31 + 1;
    unaff_r7[0x22] = uVar31;
    iVar3 = iVar30 + (uint)(0xfffffffe < uVar31);
  }
  iVar25 = *(int *)(unaff_r7[0xd] + 0x54);
  iVar12 = unaff_r7[0xd] + 0x50;
  unaff_r7[0x19] = iVar12;
  if (iVar25 != iVar12) {
    unaff_r7[0x20] = iVar30;
    unaff_r7[8] = 0;
    unaff_r7[9] = 0;
    unaff_r7[10] = 0;
    unaff_r7[0xb] = 0;
    iVar3 = unaff_r9[0x18];
    unaff_r7[3] = 0;
    unaff_r7[4] = 0;
    unaff_r7[0x16] = iVar3;
    unaff_r7[5] = 0;
    unaff_r7[6] = 0;
    iVar3 = unaff_r9[0x19];
    unaff_r7[0x13] = 0;
    unaff_r7[0x14] = 0;
    unaff_r7[0x1a] = 0;
    unaff_r7[0x18] = iVar3;
    unaff_r7[0x24] = 0;
    unaff_r7[0xc] = 0;
    unaff_r7[7] = 0;
LAB_0c1bc804:
    uVar5 = *(byte *)(iVar25 + -4) & 0xf;
    if (uVar5 == 1) {
      if (*(int *)(iVar25 + 0x18) == 0) {
        iVar3 = 0x40;
      }
      else {
        iVar3 = ((uint)*(ushort *)(iVar25 + 0x20) + (uint)*(ushort *)(iVar25 + 0x22)) * 0x10 + 0x40;
      }
      iVar30 = iVar3;
      if (*(int *)(iVar25 + 0x2c) != 0) {
        iVar34 = *(int *)(iVar25 + 0x30);
        iVar3 = iVar3 + iVar34 * 8;
        iVar30 = iVar3;
        if (0 < iVar34) {
          puVar32 = (undefined4 *)(*(int *)(iVar25 + 0x2c) + -8);
          unaff_r7[0xe] = iVar25;
          *unaff_r7 = iVar3;
          puVar14 = puVar32;
          do {
            puVar28 = puVar14 + 2;
            puVar27 = (undefined4 *)*puVar28;
            if ((puVar14[3] == -7) && (*(byte *)((int)puVar27 + 0xb) < 0x40)) {
              uVar36 = FUN_0c67ddd8(*puVar27);
              uVar8 = (undefined4)((ulonglong)uVar36 >> 0x20);
              uVar37 = _fusion_center_update_image(0,0x3ff00000,(int)uVar36,uVar8);
              uVar37 = fusion_center_subscribe_all
                                 (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar37,
                                  (int)((ulonglong)uVar37 >> 0x20));
              bVar2 = *(byte *)((int)puVar27 + 7);
              *(undefined8 *)(unaff_r7 + 0x1c) = uVar37;
              uVar5 = (uint)(bVar2 >> 7);
              uVar37 = FUN_0c67ddb8(((puVar27[1] & 0x7fffffff) << uVar5) + (0x11 - uVar5));
              uVar36 = _fusion_center_update_image
                                 ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),(int)uVar36,uVar8);
              uVar36 = fusion_center_subscribe_all
                                 (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar36,
                                  (int)((ulonglong)uVar36 >> 0x20));
              *(undefined8 *)(unaff_r7 + 0x1e) = uVar36;
            }
            puVar14 = puVar28;
          } while (puVar32 + iVar34 * 2 != puVar28);
          iVar25 = unaff_r7[0xe];
          iVar30 = *unaff_r7;
        }
      }
      if (*(int *)(iVar25 + 0x1c) != 0) {
        iVar3 = iVar30 + *(int *)(iVar25 + 0x34) * 8;
      }
      uVar5 = (uint)*(byte *)(iVar25 + 10);
      if (((int)(uVar5 << 0x1b) < 0) || (*(int *)(iVar25 + 0xc) == 0)) {
        if ((int)(uVar5 << 0x1d) < 0) goto LAB_0c1bd006;
LAB_0c1bc95a:
        uVar8 = 0;
      }
      else {
        uVar4 = *(uint *)(iVar25 + 0x10);
        unaff_r7[7] = unaff_r7[7] + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,unaff_r7[0xc]);
        unaff_r7[0xc] = uVar4 + unaff_r7[0xc];
        if (-1 < (int)(uVar5 << 0x1d)) goto LAB_0c1bc95a;
LAB_0c1bd006:
        iVar3 = iVar3 + 0x18;
        if (*(int *)(iVar25 + 0x4c) == 0) {
          uVar8 = 0;
          uVar23 = 0x3ff00000;
        }
        else {
          iVar3 = iVar3 + *(int *)(iVar25 + 0x40) + 1;
          uVar23 = 0x40000000;
          uVar8 = 0x3ff00000;
        }
        uVar5 = *(uint *)(iVar25 + 0x44);
        if (uVar5 != 0) {
          unaff_r7[5] = unaff_r7[5] + (uint)(0xfffffffe < (uint)unaff_r7[6]);
          unaff_r7[3] = unaff_r7[3] + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,unaff_r7[4]);
          unaff_r7[6] = unaff_r7[6] + 1;
          unaff_r7[4] = uVar5 + unaff_r7[4];
          uVar8 = uVar23;
        }
      }
      uVar36 = FUN_0c67ddd8(iVar3);
      uVar36 = fusion_center_subscribe_all
                         (unaff_r7[8],unaff_r7[9],(int)uVar36,(int)((ulonglong)uVar36 >> 0x20));
      uVar5 = unaff_r7[0x14];
      *(undefined8 *)(unaff_r7 + 8) = uVar36;
      unaff_r7[0x14] = uVar5 + 1;
      unaff_r7[0x13] = unaff_r7[0x13] + (uint)(0xfffffffe < uVar5);
      uVar36 = fusion_center_subscribe_all(unaff_r7[10],unaff_r7[0xb],0,uVar8);
      *(undefined8 *)(unaff_r7 + 10) = uVar36;
      goto LAB_0c1bc99a;
    }
    if ((*(byte *)(iVar25 + -4) & 0xf) != 0) goto LAB_0c1bc99a;
    iVar30 = unaff_r7[0x1a] + 1;
    iVar3 = unaff_r7[0x24] + (uint)(0xfffffffe < (uint)unaff_r7[0x1a]);
    iVar34 = *(int *)(iVar25 + 8);
    unaff_r9[0x12] = iVar30;
    unaff_r9[0x13] = iVar3;
    unaff_r7[0x1a] = iVar30;
    iVar30 = *(int *)(iVar25 + 0xc);
    unaff_r7[0x24] = iVar3;
    if (iVar30 != 0) {
      iVar3 = unaff_r7[0x22] + 1;
      iVar30 = unaff_r7[0x20] + (uint)(0xfffffffe < (uint)unaff_r7[0x22]);
      unaff_r9[9] = iVar30;
      unaff_r9[8] = iVar3;
      unaff_r7[0x22] = iVar3;
      uVar4 = unaff_r7[0x16];
      uVar29 = *(int *)(iVar34 + 0x1c) * 8;
      iVar12 = uVar4 + uVar29;
      unaff_r7[0x16] = iVar12;
      iVar3 = unaff_r7[0x18] + (uint)CARRY4(uVar4,uVar29);
      unaff_r9[0x18] = iVar12;
      unaff_r9[0x19] = iVar3;
      uVar29 = *(uint *)(iVar34 + 0x20);
      unaff_r7[0x20] = iVar30;
      uVar4 = unaff_r9[0x16];
      unaff_r9[0x16] = uVar4 + uVar29;
      unaff_r9[0x17] = unaff_r9[0x17] + ((int)uVar29 >> 0x1f) + (uint)CARRY4(uVar4,uVar29);
      uVar4 = *(uint *)(iVar34 + 0x20);
      iVar30 = iVar34 + 0x30;
      unaff_r7[0x18] = iVar3;
      if (0 < (int)uVar4) {
        puVar14 = *(undefined4 **)(iVar25 + 0xc);
        unaff_r7[0xe] = iVar34;
        do {
          if ((((*(int *)(iVar30 + 4) != 0) && (*(byte *)(iVar30 + 3) < 0x40)) &&
              (puVar32 = (undefined4 *)*puVar14, puVar14[1] == -7)) &&
             (*(byte *)((int)puVar32 + 0xb) < 0x40)) {
            uVar36 = FUN_0c67ddd8(*puVar32);
            *(undefined8 *)unaff_r7 = uVar36;
            uVar36 = _fusion_center_update_image(0,0x3ff00000);
            uVar36 = fusion_center_subscribe_all
                               (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar36,
                                (int)((ulonglong)uVar36 >> 0x20));
            bVar2 = *(byte *)((int)puVar32 + 7);
            *(undefined8 *)(unaff_r7 + 0x1c) = uVar36;
            uVar29 = (uint)(bVar2 >> 7);
            uVar36 = FUN_0c67ddb8(((puVar32[1] & 0x7fffffff) << uVar29) + (0x11 - uVar29));
            uVar36 = _fusion_center_update_image
                               ((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),*unaff_r7,unaff_r7[1]);
            uVar36 = fusion_center_subscribe_all
                               (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar36,
                                (int)((ulonglong)uVar36 >> 0x20));
            *(undefined8 *)(unaff_r7 + 0x1e) = uVar36;
          }
          uVar5 = uVar5 + 1;
          iVar30 = iVar30 + 8;
          puVar14 = puVar14 + 2;
        } while (uVar5 != uVar4);
        iVar34 = unaff_r7[0xe];
      }
    }
    if (*(char *)(iVar34 + 0x10) == '\0') {
      iVar30 = unaff_r7[0x12] + 1;
      iVar3 = unaff_r7[0x11] + (uint)(0xfffffffe < (uint)unaff_r7[0x12]);
      unaff_r7[0x12] = iVar30;
      iVar12 = *(int *)(iVar34 + 0x18);
      unaff_r9[0x1b] = iVar3;
      unaff_r9[0x1a] = iVar30;
      unaff_r7[0x11] = iVar3;
      uVar5 = unaff_r7[0x10];
      uVar4 = (iVar12 + 0xd + *(int *)(iVar34 + 0x1c) * 2) * 4;
      iVar30 = uVar5 + uVar4;
      unaff_r7[0x10] = iVar30;
      iVar3 = unaff_r7[0xf] + (uint)CARRY4(uVar5,uVar4);
      unaff_r9[0x1c] = iVar30;
      unaff_r9[0x1d] = iVar3;
      unaff_r7[0xf] = iVar3;
    }
    iVar30 = unaff_r7[0x22] + 1;
    iVar3 = unaff_r7[0x20] + (uint)(0xfffffffe < (uint)unaff_r7[0x22]);
    uVar36 = CONCAT44(iVar3,iVar30);
    switch(*(undefined2 *)(iVar25 + -2)) {
    case 2:
    case 8:
      uVar5 = unaff_r9[0x2a];
      unaff_r9[0x2a] = uVar5 + 1;
      unaff_r9[0x2b] = unaff_r9[0x2b] + (uint)(0xfffffffe < uVar5);
      if ((int)((uint)*(byte *)(iVar25 + -3) << 0x1c) < 0) {
        uVar5 = unaff_r9[0x2c];
        unaff_r9[0x2c] = uVar5 + 1;
        unaff_r9[0x2d] = unaff_r9[0x2d] + (uint)(0xfffffffe < uVar5);
        if (*(int *)(iVar25 + 0x1c) != 0) {
          unaff_r9[8] = iVar30;
          unaff_r9[9] = iVar3;
          uVar5 = unaff_r7[0x15];
          uVar4 = *(int *)(iVar25 + 0x20) * 8;
          iVar12 = uVar4 + uVar5;
          iVar34 = unaff_r7[0x25];
          unaff_r9[4] = iVar12;
          iVar34 = iVar34 + (uint)CARRY4(uVar4,uVar5);
          unaff_r9[5] = iVar34;
          uVar5 = *(uint *)(iVar25 + 0x20);
          unaff_r7[0x15] = iVar12;
          unaff_r7[0x25] = iVar34;
          uVar4 = unaff_r9[0x2e];
          unaff_r9[0x2e] = uVar4 + uVar5;
          unaff_r9[0x2f] = unaff_r9[0x2f] + (uint)CARRY4(uVar4,uVar5);
          iVar34 = *(int *)(iVar25 + 0x20);
          if (iVar34 == 0) goto code_r0x0c1bd490;
          iVar12 = *(int *)(iVar25 + 0x1c);
          puVar14 = (undefined4 *)(iVar12 + -8);
          do {
            puVar32 = puVar14 + 2;
            puVar28 = (undefined4 *)*puVar32;
            if ((puVar14[3] == -7) && (*(byte *)((int)puVar28 + 0xb) < 0x40)) {
              uVar36 = FUN_0c67ddd8(*puVar28);
              *(undefined8 *)(unaff_r7 + 0x22) = uVar36;
              uVar36 = _fusion_center_update_image(0,0x3ff00000);
              uVar36 = fusion_center_subscribe_all
                                 (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar36,
                                  (int)((ulonglong)uVar36 >> 0x20));
              bVar2 = *(byte *)((int)puVar28 + 7);
              *(undefined8 *)(unaff_r7 + 0x1c) = uVar36;
              uVar5 = (uint)(bVar2 >> 7);
              uVar36 = FUN_0c67ddb8(((puVar28[1] & 0x7fffffff) << uVar5) + (0x11 - uVar5));
              uVar36 = _fusion_center_update_image
                                 ((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),unaff_r7[0x22],
                                  unaff_r7[0x23]);
              uVar36 = fusion_center_subscribe_all
                                 (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar36,
                                  (int)((ulonglong)uVar36 >> 0x20));
              *(undefined8 *)(unaff_r7 + 0x1e) = uVar36;
            }
            puVar14 = puVar32;
          } while ((undefined4 *)(iVar12 + iVar34 * 8 + -8) != puVar32);
          unaff_r7[0x22] = iVar30;
          unaff_r7[0x20] = iVar3;
        }
      }
      break;
    default:
      if (*(int *)(iVar25 + 0x18) != 0) {
        unaff_r9[8] = iVar30;
        unaff_r9[9] = iVar3;
        iVar25 = *(int *)(iVar25 + 4);
        unaff_r7[0x22] = iVar30;
        unaff_r7[0x20] = iVar3;
        if (iVar25 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
        goto LAB_0c1bc804;
      }
      break;
    case 4:
    case 5:
    case 6:
    case 7:
    case 10:
      puVar14 = *(undefined4 **)(iVar25 + 0x18);
      if (*(int *)(iVar25 + 0x1c) == -7) goto code_r0x0c1bd0de;
      iVar25 = *(int *)(iVar25 + 4);
      if (iVar25 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
      goto LAB_0c1bc804;
    case 0xc:
      uVar5 = unaff_r9[0x28];
      unaff_r9[0x28] = uVar5 + 1;
      unaff_r9[0x29] = unaff_r9[0x29] + (uint)(0xfffffffe < uVar5);
      iVar25 = *(int *)(iVar25 + 4);
      if (iVar25 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
      goto LAB_0c1bc804;
    case 0xd:
      iVar34 = *(int *)(iVar25 + 0x1c);
      if (iVar34 != 0) {
        iVar24 = *(int *)(iVar25 + 0x18);
        unaff_r9[8] = iVar30;
        unaff_r9[9] = iVar3;
        uVar4 = unaff_r9[0x20];
        uVar5 = *(int *)(iVar24 + 0x3c) * 4;
        unaff_r9[0x20] = uVar4 + uVar5;
        unaff_r9[0x21] = unaff_r9[0x21] + (uint)CARRY4(uVar4,uVar5);
        iVar12 = *(int *)(iVar24 + 0x3c);
        if (iVar12 < 1) {
code_r0x0c1bd490:
          iVar25 = *(int *)(iVar25 + 4);
          unaff_r7[0x22] = iVar30;
          unaff_r7[0x20] = iVar3;
          if (iVar25 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
        }
        else {
          unaff_r7[0xe] = iVar25;
          iVar3 = 0;
          piVar33 = (int *)(iVar34 + -4);
          unaff_r7[0x20] = iVar24;
          do {
            piVar33 = piVar33 + 1;
            if ((undefined4 *)*piVar33 != (undefined4 *)0x0) {
              uVar37 = FUN_0c67ddd8(*(undefined4 *)*piVar33);
              uVar8 = (undefined4)((ulonglong)uVar37 >> 0x20);
              uVar36 = FUN_0c67de50((int)uVar36,(int)((ulonglong)uVar36 >> 0x20));
              *(undefined8 *)(unaff_r7 + 0x22) = uVar36;
              uVar36 = _fusion_center_update_image(0,0x3ff00000,(int)uVar37,uVar8);
              fusion_center_subscribe_all
                        (unaff_r7[0x22],unaff_r7[0x23],(int)uVar36,(int)((ulonglong)uVar36 >> 0x20))
              ;
              uVar36 = _fusion_center_update_device();
              *(undefined8 *)(unaff_r9 + 8) = uVar36;
              uVar38 = FUN_0c67de50(unaff_r9[0x20],unaff_r9[0x21]);
              uVar37 = _fusion_center_update_image(0,0x40440000,(int)uVar37,uVar8);
              fusion_center_subscribe_all
                        ((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),(int)uVar37,
                         (int)((ulonglong)uVar37 >> 0x20));
              uVar37 = _fusion_center_update_device();
              *(undefined8 *)(unaff_r9 + 0x20) = uVar37;
              iVar25 = *piVar33;
              if (*(int *)(iVar25 + 0x10) == iVar25 + 0x18) {
                puVar14 = *(undefined4 **)(iVar25 + 0x18);
                iVar12 = *(int *)(unaff_r7[0x20] + 0x3c);
                if ((*(int *)(iVar25 + 0x1c) == -7) && (*(byte *)((int)puVar14 + 0xb) < 0x40)) {
                  uVar37 = FUN_0c67ddd8(*puVar14);
                  *(undefined8 *)(unaff_r7 + 0x22) = uVar37;
                  uVar37 = _fusion_center_update_image(0,0x3ff00000);
                  uVar37 = fusion_center_subscribe_all
                                     (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar37,
                                      (int)((ulonglong)uVar37 >> 0x20));
                  bVar2 = *(byte *)((int)puVar14 + 7);
                  *(undefined8 *)(unaff_r7 + 0x1c) = uVar37;
                  uVar5 = (uint)(bVar2 >> 7);
                  uVar37 = FUN_0c67ddb8(((puVar14[1] & 0x7fffffff) << uVar5) + (0x11 - uVar5));
                  uVar37 = _fusion_center_update_image
                                     ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),unaff_r7[0x22],
                                      unaff_r7[0x23]);
                  uVar37 = fusion_center_subscribe_all
                                     (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar37,
                                      (int)((ulonglong)uVar37 >> 0x20));
                  *(undefined8 *)(unaff_r7 + 0x1e) = uVar37;
                }
              }
              else {
                iVar12 = *(int *)(unaff_r7[0x20] + 0x3c);
              }
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < iVar12);
          unaff_r7[0x20] = (int)((ulonglong)uVar36 >> 0x20);
          iVar25 = *(int *)(unaff_r7[0xe] + 4);
          unaff_r7[0x22] = (int)uVar36;
          if (iVar25 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
        }
        goto LAB_0c1bc804;
      }
      break;
    case 0xe:
      iVar12 = *(int *)(iVar25 + 0x18);
      iVar34 = *(int *)(iVar12 + 0x10);
      if (0 < iVar34) {
        unaff_r7[0x22] = iVar12;
        iVar24 = 0;
        unaff_r7[0x20] = iVar25;
        unaff_r7[0xe] = (int)unaff_r9;
        *unaff_r7 = iVar30;
        puVar14 = (undefined4 *)(iVar12 + 0x10);
        do {
          while( true ) {
            puVar32 = puVar14 + 2;
            puVar28 = (undefined4 *)*puVar32;
            if ((puVar14[3] != -7) || (0x3f < *(byte *)((int)puVar28 + 0xb))) break;
            uVar36 = FUN_0c67ddd8(*puVar28);
            uVar8 = (undefined4)((ulonglong)uVar36 >> 0x20);
            uVar37 = _fusion_center_update_image(0,0x3ff00000,(int)uVar36,uVar8);
            uVar37 = fusion_center_subscribe_all
                               (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar37,
                                (int)((ulonglong)uVar37 >> 0x20));
            bVar2 = *(byte *)((int)puVar28 + 7);
            *(undefined8 *)(unaff_r7 + 0x1c) = uVar37;
            uVar5 = (uint)(bVar2 >> 7);
            uVar37 = FUN_0c67ddb8(((puVar28[1] & 0x7fffffff) << uVar5) + (0x11 - uVar5));
            uVar36 = _fusion_center_update_image
                               ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),(int)uVar36,uVar8);
            uVar36 = fusion_center_subscribe_all
                               (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar36,
                                (int)((ulonglong)uVar36 >> 0x20));
            iVar24 = iVar24 + 1;
            *(undefined8 *)(unaff_r7 + 0x1e) = uVar36;
            puVar14 = puVar32;
            if (iVar24 == iVar34) goto code_r0x0c1bd2b0;
          }
          iVar24 = iVar24 + 1;
          puVar14 = puVar32;
        } while (iVar24 != iVar34);
code_r0x0c1bd2b0:
        iVar12 = unaff_r7[0x22];
        iVar25 = unaff_r7[0x20];
        unaff_r9 = (undefined4 *)unaff_r7[0xe];
        iVar30 = *unaff_r7;
      }
      unaff_r9[8] = iVar30;
      unaff_r9[9] = iVar3;
      iVar34 = *(int *)(iVar12 + 0x10);
      unaff_r7[0x22] = iVar30;
      iVar34 = iVar34 + 3;
code_r0x0c1bd1ea:
      uVar5 = unaff_r7[0x15];
      iVar12 = iVar34 * 8 + uVar5;
      unaff_r7[0x15] = iVar12;
      iVar30 = unaff_r7[0x25] + (uint)CARRY4(iVar34 * 8,uVar5);
      unaff_r9[4] = iVar12;
      unaff_r9[5] = iVar30;
      iVar25 = *(int *)(iVar25 + 4);
      unaff_r7[0x25] = iVar30;
      unaff_r7[0x20] = iVar3;
      if (iVar25 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
      goto LAB_0c1bc804;
    case 0xf:
      puVar14 = *(undefined4 **)(iVar25 + 0x18);
      if (puVar14 != (undefined4 *)0x0) {
        bVar2 = *(byte *)((int)puVar14 + 5);
        if (bVar2 != 0) {
          unaff_r7[0x20] = (int)puVar14;
          puVar32 = puVar14;
          do {
            while( true ) {
              puVar28 = puVar32 + 2;
              puVar27 = (undefined4 *)*puVar28;
              if ((puVar32[3] != -7) || (0x3f < *(byte *)((int)puVar27 + 0xb))) break;
              uVar36 = FUN_0c67ddd8(*puVar27);
              *(undefined8 *)(unaff_r7 + 0x22) = uVar36;
              uVar36 = _fusion_center_update_image(0,0x3ff00000);
              uVar36 = fusion_center_subscribe_all
                                 (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar36,
                                  (int)((ulonglong)uVar36 >> 0x20));
              bVar1 = *(byte *)((int)puVar27 + 7);
              *(undefined8 *)(unaff_r7 + 0x1c) = uVar36;
              uVar5 = (uint)(bVar1 >> 7);
              uVar36 = FUN_0c67ddb8(((puVar27[1] & 0x7fffffff) << uVar5) + (0x11 - uVar5));
              uVar36 = _fusion_center_update_image
                                 ((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),unaff_r7[0x22],
                                  unaff_r7[0x23]);
              uVar36 = fusion_center_subscribe_all
                                 (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar36,
                                  (int)((ulonglong)uVar36 >> 0x20));
              *(undefined8 *)(unaff_r7 + 0x1e) = uVar36;
              puVar32 = puVar28;
              if (puVar14 + (uint)bVar2 * 2 == puVar28) goto code_r0x0c1bd1d6;
            }
            puVar32 = puVar28;
          } while (puVar14 + (uint)bVar2 * 2 != puVar28);
code_r0x0c1bd1d6:
          puVar14 = (undefined4 *)unaff_r7[0x20];
        }
        unaff_r9[8] = iVar30;
        unaff_r9[9] = iVar3;
        bVar2 = *(byte *)((int)puVar14 + 5);
        unaff_r7[0x22] = iVar30;
        iVar34 = bVar2 + 1;
        goto code_r0x0c1bd1ea;
      }
      break;
    case 0x11:
      puVar14 = *(undefined4 **)(iVar25 + 0x18);
      if (puVar14 != (undefined4 *)0x0) {
        puVar32 = (undefined4 *)*puVar14;
        if ((puVar14[1] == -7) && (*(byte *)((int)puVar32 + 0xb) < 0x40)) {
          uVar36 = FUN_0c67ddd8(*puVar32);
          uVar8 = (undefined4)((ulonglong)uVar36 >> 0x20);
          uVar37 = _fusion_center_update_image(0,0x3ff00000,(int)uVar36,uVar8);
          uVar37 = fusion_center_subscribe_all
                             (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar37,
                              (int)((ulonglong)uVar37 >> 0x20));
          bVar2 = *(byte *)((int)puVar32 + 7);
          *(undefined8 *)(unaff_r7 + 0x1c) = uVar37;
          uVar5 = (uint)(bVar2 >> 7);
          uVar37 = FUN_0c67ddb8(((puVar32[1] & 0x7fffffff) << uVar5) + (0x11 - uVar5));
          uVar36 = _fusion_center_update_image
                             ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),(int)uVar36,uVar8);
          uVar36 = fusion_center_subscribe_all
                             (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar36,
                              (int)((ulonglong)uVar36 >> 0x20));
          *(undefined8 *)(unaff_r7 + 0x1e) = uVar36;
        }
        iVar12 = unaff_r7[0x15] + 0x18;
        iVar34 = unaff_r7[0x25] + (uint)(0xffffffe7 < (uint)unaff_r7[0x15]);
        unaff_r9[4] = iVar12;
        unaff_r9[5] = iVar34;
        unaff_r9[8] = iVar30;
        unaff_r9[9] = iVar3;
        iVar25 = *(int *)(iVar25 + 4);
        unaff_r7[0x15] = iVar12;
        unaff_r7[0x25] = iVar34;
        unaff_r7[0x22] = iVar30;
        unaff_r7[0x20] = iVar3;
        if (iVar25 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
        goto LAB_0c1bc804;
      }
      break;
    case 0x12:
      puVar14 = *(undefined4 **)(iVar25 + 0x18);
      if (*(byte *)((int)puVar14 + 0xb) < 0x40) {
        uVar36 = FUN_0c67ddd8(*puVar14);
        uVar8 = (undefined4)((ulonglong)uVar36 >> 0x20);
        uVar37 = _fusion_center_update_image(0,0x3ff00000,(int)uVar36,uVar8);
        uVar37 = fusion_center_subscribe_all
                           (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar37,
                            (int)((ulonglong)uVar37 >> 0x20));
        bVar2 = *(byte *)((int)puVar14 + 7);
        *(undefined8 *)(unaff_r7 + 0x1c) = uVar37;
        uVar5 = (uint)(bVar2 >> 7);
        uVar37 = FUN_0c67ddb8(((puVar14[1] & 0x7fffffff) << uVar5) + (0x11 - uVar5));
        uVar36 = _fusion_center_update_image
                           ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),(int)uVar36,uVar8);
        uVar36 = fusion_center_subscribe_all
                           (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar36,
                            (int)((ulonglong)uVar36 >> 0x20));
        *(undefined8 *)(unaff_r7 + 0x1e) = uVar36;
      }
      puVar14 = *(undefined4 **)(iVar25 + 0x1c);
code_r0x0c1bd0de:
      if (*(byte *)((int)puVar14 + 0xb) < 0x40) {
        uVar36 = FUN_0c67ddd8(*puVar14);
        uVar8 = (undefined4)((ulonglong)uVar36 >> 0x20);
        uVar37 = _fusion_center_update_image(0,0x3ff00000,(int)uVar36,uVar8);
        uVar37 = fusion_center_subscribe_all
                           (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar37,
                            (int)((ulonglong)uVar37 >> 0x20));
        *(undefined8 *)(unaff_r7 + 0x1c) = uVar37;
        uVar5 = (uint)(*(byte *)((int)puVar14 + 7) >> 7);
        uVar37 = FUN_0c67ddb8(((puVar14[1] & 0x7fffffff) << uVar5) + (0x11 - uVar5));
        uVar36 = _fusion_center_update_image
                           ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),(int)uVar36,uVar8);
        uVar36 = fusion_center_subscribe_all
                           (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar36,
                            (int)((ulonglong)uVar36 >> 0x20));
        iVar25 = *(int *)(iVar25 + 4);
        *(undefined8 *)(unaff_r7 + 0x1e) = uVar36;
        if (iVar25 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
        goto LAB_0c1bc804;
      }
      break;
    case 0x13:
    case 0x14:
      puVar22 = *(uint **)(iVar25 + 0x18);
      if (puVar22 == (uint *)0x0) break;
      uVar5 = unaff_r7[0x15] + 0x1c;
      iVar34 = unaff_r7[0x25] + (uint)(0xffffffe3 < (uint)unaff_r7[0x15]);
      unaff_r9[8] = iVar30;
      unaff_r9[9] = iVar3;
      unaff_r9[4] = uVar5;
      unaff_r9[5] = iVar34;
      unaff_r7[0x15] = uVar5;
      uVar4 = puVar22[2];
      unaff_r7[0x25] = iVar34;
      if (uVar4 == 0) goto code_r0x0c1bd490;
      iVar3 = unaff_r7[0x22] + 2;
      iVar30 = unaff_r7[0x20] + (uint)(0xfffffffd < (uint)unaff_r7[0x22]);
      unaff_r9[8] = iVar3;
      unaff_r9[9] = iVar30;
      uVar4 = *puVar22;
      unaff_r7[0x22] = iVar3;
      iVar34 = iVar34 + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar5);
      unaff_r9[5] = iVar34;
      unaff_r9[4] = uVar4 + uVar5;
      iVar25 = *(int *)(iVar25 + 4);
      unaff_r7[0x25] = iVar34;
      unaff_r7[0x20] = iVar30;
      unaff_r7[0x15] = uVar4 + uVar5;
      if (iVar25 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
      goto LAB_0c1bc804;
    }
LAB_0c1bc99a:
    iVar25 = *(int *)(iVar25 + 4);
    if (iVar25 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
    goto LAB_0c1bc804;
  }
  unaff_r7[0x18] = 0;
  unaff_r7[0x19] = 0;
  unaff_r7[0x16] = 0;
  unaff_r7[0x17] = 0;
  unaff_r7[0] = 0;
  unaff_r7[1] = 0;
  unaff_r7[8] = 0;
  unaff_r7[9] = 0;
  unaff_r7[10] = 0;
  unaff_r7[0xb] = 0;
  unaff_r7[3] = 0;
  unaff_r7[4] = 0;
  unaff_r7[5] = 0;
  unaff_r7[6] = 0;
  unaff_r7[0x13] = 0;
  unaff_r7[0x14] = 0;
  unaff_r7[2] = 0;
  unaff_r7[0xe] = 0;
  unaff_r7[0x20] = 0;
  unaff_r7[0x1a] = 0;
  unaff_r7[0xc] = 0;
  unaff_r7[7] = 0;
LAB_0c1bca1e:
  iVar24 = unaff_r7[0x20];
  unaff_r9[8] = iVar34;
  unaff_r9[9] = iVar3;
  iVar25 = unaff_r7[0x11];
  uVar5 = unaff_r7[0x12];
  iVar12 = unaff_r7[0xf];
  uVar31 = unaff_r7[0x10];
  unaff_r9[0x14] = iVar24;
  iVar34 = unaff_r7[0xd];
  unaff_r9[0x15] = unaff_r7[0x1a];
  uVar4 = unaff_r7[0x15];
  uVar29 = *(int *)(iVar34 + 0xcc) * 4;
  iVar24 = uVar29 + uVar4;
  unaff_r7[0x15] = iVar24;
  iVar3 = unaff_r7[0x25] + (uint)CARRY4(uVar29,uVar4);
  unaff_r9[4] = iVar24;
  unaff_r9[5] = iVar3;
  iVar24 = *(int *)(iVar34 + 0xcc);
  unaff_r7[0x12] = iVar3;
  unaff_r7[0x24] = iVar12;
  if (0 < iVar24) {
    iVar3 = 0;
    do {
      iVar13 = *(int *)(*(int *)(iVar34 + 0xd4) + iVar3 * 4);
      if (iVar13 != 0) {
        iVar24 = iVar25 + (uint)(0xfffffffe < uVar5);
        do {
          iVar25 = iVar24;
          uVar5 = uVar5 + 1;
          iVar24 = *(int *)(iVar13 + 0x18);
          unaff_r9[0x1a] = uVar5;
          unaff_r9[0x1b] = iVar25;
          uVar4 = (iVar24 + 0xd + *(int *)(iVar13 + 0x1c) * 2) * 4;
          bVar35 = CARRY4(uVar4,uVar31);
          uVar31 = uVar4 + uVar31;
          iVar12 = iVar12 + (uint)bVar35;
          unaff_r9[0x1d] = iVar12;
          unaff_r9[0x1c] = uVar31;
          iVar13 = *(int *)(iVar13 + 0x28);
          iVar24 = iVar25 + (uint)(0xfffffffe < uVar5);
        } while (iVar13 != 0);
        iVar24 = *(int *)(iVar34 + 0xcc);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar24);
    unaff_r7[0x24] = iVar12;
  }
  iVar34 = 0;
  iVar12 = unaff_r7[0xd];
  iVar3 = unaff_r7[0x22] + 3;
  iVar30 = iVar30 + (uint)(0xfffffffc < (uint)unaff_r7[0x22]);
  unaff_r9[8] = iVar3;
  unaff_r9[9] = iVar30;
  unaff_r7[0x11] = iVar3;
  iVar24 = *(int *)(iVar12 + 0x28);
  unaff_r7[0x10] = iVar30;
  unaff_r9[10] = iVar24;
  unaff_r9[0xb] = iVar24 >> 0x1f;
  iVar3 = (*(int *)(iVar12 + 0x2c) + *(int *)(iVar12 + 0x24)) * 4;
  unaff_r9[0xc] = iVar3;
  unaff_r9[0xd] = 0;
  unaff_r7[0x25] = iVar3;
  iVar3 = *(int *)(iVar12 + 0x2c);
  if (0 < iVar3) {
    iVar30 = 0;
    iVar12 = *(int *)(iVar12 + 0x38);
    uVar4 = unaff_r7[0x25];
    do {
      uVar29 = *(uint *)(iVar12 + iVar30 * 4);
      while ((uVar29 & 1) == 0) {
        uVar11 = (uint)(*(byte *)(uVar29 + 7) >> 7);
        uVar29 = ((*(uint *)(uVar29 + 4) & 0x7fffffff) << uVar11) + (0x11 - uVar11);
        bVar35 = CARRY4(uVar29,uVar4);
        uVar4 = uVar29 + uVar4;
        iVar34 = iVar34 + (uint)bVar35;
        unaff_r9[0xc] = uVar4;
        iVar12 = unaff_r7[0xd];
        unaff_r9[0xd] = iVar34;
        iVar3 = *(int *)(iVar12 + 0x2c);
        iVar30 = iVar30 + 1;
        if (iVar3 <= iVar30) goto LAB_0c1bcb56;
        iVar12 = *(int *)(iVar12 + 0x38);
        uVar29 = *(uint *)(iVar12 + iVar30 * 4);
      }
      iVar30 = iVar30 + 1;
    } while (iVar30 < iVar3);
LAB_0c1bcb56:
    unaff_r7[0x25] = uVar4;
  }
  unaff_r7[0xf] = iVar24;
  uVar36 = FUN_0c685550((int)*(undefined8 *)(unaff_r7 + 0x1c));
  uVar37 = _fusion_center_update_device((int)uVar36,(int)((ulonglong)uVar36 >> 0x20));
  uVar36 = *(undefined8 *)(unaff_r7 + 0x1e);
  *(undefined8 *)(unaff_r9 + 0xe) = uVar37;
  unaff_r7[0x22] = (int)((ulonglong)uVar37 >> 0x20);
  uVar36 = FUN_0c685550((int)uVar36);
  uVar36 = _fusion_center_update_device((int)uVar36,(int)((ulonglong)uVar36 >> 0x20));
  iVar30 = unaff_r7[0xf];
  unaff_r9[0x1e] = unaff_r7[0x14];
  unaff_r9[0x1f] = unaff_r7[0x13];
  iVar3 = unaff_r7[6];
  unaff_r9[0x21] = unaff_r7[0xe];
  unaff_r9[0x24] = iVar3;
  iVar3 = unaff_r7[5];
  unaff_r9[0x22] = unaff_r7[0xc];
  unaff_r9[0x25] = iVar3;
  iVar3 = unaff_r7[0x19];
  unaff_r9[0x23] = unaff_r7[7];
  unaff_r9[0x20] = iVar3;
  iVar12 = unaff_r7[3];
  iVar3 = unaff_r7[4];
  *(undefined8 *)(unaff_r9 + 0x10) = uVar36;
  unaff_r9[0x26] = iVar3;
  unaff_r9[0x27] = iVar12;
  unaff_r7[0x1e] = (int)uVar36;
  uVar38 = FUN_0c67ddd8(iVar30);
  uVar38 = fusion_center_subscribe_all
                     ((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),unaff_r7[10],unaff_r7[0xb]);
  iVar3 = unaff_r7[0x22];
  *(undefined8 *)(unaff_r7 + 0x22) = uVar38;
  uVar37 = FUN_0c67de50((int)uVar37,iVar3);
  uVar37 = fusion_center_subscribe_all
                     (unaff_r7[0x22],unaff_r7[0x23],(int)uVar37,(int)((ulonglong)uVar37 >> 0x20));
  uVar37 = fusion_center_subscribe_all
                     ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),unaff_r7[8],unaff_r7[9]);
  uVar38 = FUN_0c67de50(uVar5,iVar25);
  uVar37 = fusion_center_subscribe_all
                     ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),(int)uVar38,
                      (int)((ulonglong)uVar38 >> 0x20));
  uVar37 = fusion_center_subscribe_all
                     ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),*unaff_r7,unaff_r7[1]);
  uVar37 = fusion_center_subscribe_all
                     ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),unaff_r7[0x16],unaff_r7[0x17]);
  uVar38 = FUN_0c67de50(unaff_r7[0x11],unaff_r7[0x10]);
  fusion_center_subscribe_all
            ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),(int)uVar38,
             (int)((ulonglong)uVar38 >> 0x20));
  uVar37 = _fusion_center_update_device();
  uVar26 = unaff_r7[0x25];
  *(undefined8 *)(unaff_r9 + 8) = uVar37;
  uVar5 = unaff_r7[0x1e];
  uVar11 = unaff_r7[0xc];
  uVar15 = uVar5 + uVar26;
  uVar4 = unaff_r7[0x20];
  uVar16 = uVar15 + uVar4;
  iVar3 = unaff_r7[0x1a];
  uVar29 = unaff_r7[2];
  uVar17 = uVar16 + uVar29;
  iVar25 = unaff_r7[0x18];
  iVar30 = unaff_r7[0x24];
  uVar18 = uVar17 + uVar31;
  uVar9 = unaff_r7[0x19];
  uVar19 = uVar18 + uVar9;
  iVar10 = unaff_r7[0xe];
  uVar20 = uVar19 + uVar11;
  iVar12 = unaff_r7[7];
  uVar6 = unaff_r7[4];
  uVar21 = uVar20 + uVar6;
  iVar24 = unaff_r7[3];
  uVar7 = unaff_r7[0x15];
  iVar13 = unaff_r7[0x12];
  unaff_r9[4] = uVar21 + uVar7;
  unaff_r9[5] = iVar13 + iVar24 + iVar12 + iVar10 + iVar30 + iVar25 + iVar3 + (int)((ulonglong)
                                                                                    uVar36 >> 0x20)
                                                                              + iVar34 + (uint)
                                                  CARRY4(uVar5,uVar26) + (uint)CARRY4(uVar15,uVar4)
                                                  + (uint)CARRY4(uVar16,uVar29) +
                                                  (uint)CARRY4(uVar17,uVar31) +
                                                  (uint)CARRY4(uVar18,uVar9) +
                                           (uint)CARRY4(uVar19,uVar11) + (uint)CARRY4(uVar20,uVar6)
                         + (uint)CARRY4(uVar21,uVar7);
  return;
LAB_0c1bc9a6:
  uVar5 = unaff_r7[0x1a];
  iVar30 = unaff_r7[0x20];
  unaff_r7[0x20] = uVar5 * 0x30;
  iVar34 = unaff_r7[0x22] + 1;
  unaff_r7[0x1a] =
       (unaff_r7[0x24] * 3 + (uint)CARRY4(uVar5,uVar5) + (uint)CARRY4(uVar5 * 2,uVar5)) * 0x10 |
       uVar5 * 3 >> 0x1c;
  iVar3 = iVar30 + (uint)(0xfffffffe < (uint)unaff_r7[0x22]);
  uVar36 = FUN_0c685550((int)*(undefined8 *)(unaff_r7 + 8));
  uVar36 = _fusion_center_update_device((int)uVar36,(int)((ulonglong)uVar36 >> 0x20));
  unaff_r7[0x19] = (int)uVar36;
  unaff_r7[0xe] = (int)((ulonglong)uVar36 >> 0x20);
  uVar36 = FUN_0c685550((int)*(undefined8 *)(unaff_r7 + 10));
  *(undefined8 *)(unaff_r7 + 10) = uVar36;
  uVar36 = FUN_0c67de50(uVar5,unaff_r7[0x24]);
  *(undefined8 *)(unaff_r7 + 8) = uVar36;
  uVar36 = FUN_0c67de50(unaff_r7[0x14],unaff_r7[0x13]);
  *(undefined8 *)unaff_r7 = uVar36;
  uVar36 = FUN_0c67de50(unaff_r7[6],unaff_r7[5]);
  iVar25 = unaff_r7[0x16];
  *(undefined8 *)(unaff_r7 + 0x16) = uVar36;
  unaff_r7[2] = iVar25;
  goto LAB_0c1bca1e;
}


