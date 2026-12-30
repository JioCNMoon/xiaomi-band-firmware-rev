// FUN_0c1bc7c0 @ 0xc1bc7c0  (thumb)

void FUN_0c1bc7c0(void)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int in_r3;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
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
  uint uVar24;
  uint uVar25;
  int unaff_r5;
  uint uVar26;
  undefined4 *puVar27;
  undefined4 *puVar28;
  undefined4 *puVar29;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int iVar30;
  undefined4 *puVar31;
  undefined4 uVar32;
  int *piVar33;
  int iVar34;
  bool bVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  
  iVar8 = *(int *)(in_r3 + 0x54);
  unaff_r7[0x19] = in_r3 + 0x50;
  if (iVar8 != in_r3 + 0x50) {
    unaff_r7[0x20] = unaff_r8;
    unaff_r7[8] = 0;
    unaff_r7[9] = 0;
    unaff_r7[10] = 0;
    unaff_r7[0xb] = 0;
    iVar4 = *(int *)(unaff_r9 + 0x60);
    unaff_r7[3] = 0;
    unaff_r7[4] = 0;
    unaff_r7[0x16] = iVar4;
    unaff_r7[5] = 0;
    unaff_r7[6] = 0;
    iVar4 = *(int *)(unaff_r9 + 100);
    unaff_r7[0x13] = 0;
    unaff_r7[0x14] = 0;
    unaff_r7[0x1a] = 0;
    unaff_r7[0x18] = iVar4;
    unaff_r7[0x24] = 0;
    unaff_r7[0xc] = 0;
    unaff_r7[7] = 0;
LAB_0c1bc804:
    uVar24 = *(byte *)(iVar8 + -4) & 0xf;
    if (uVar24 == 1) {
      if (*(int *)(iVar8 + 0x18) == 0) {
        iVar4 = 0x40;
      }
      else {
        iVar4 = ((uint)*(ushort *)(iVar8 + 0x20) + (uint)*(ushort *)(iVar8 + 0x22)) * 0x10 + 0x40;
      }
      iVar11 = iVar4;
      if (*(int *)(iVar8 + 0x2c) != 0) {
        iVar30 = *(int *)(iVar8 + 0x30);
        iVar4 = iVar4 + iVar30 * 8;
        iVar11 = iVar4;
        if (0 < iVar30) {
          puVar31 = (undefined4 *)(*(int *)(iVar8 + 0x2c) + -8);
          unaff_r7[0xe] = iVar8;
          *unaff_r7 = iVar4;
          puVar29 = puVar31;
          do {
            puVar28 = puVar29 + 2;
            puVar27 = (undefined4 *)*puVar28;
            if ((puVar29[3] == -7) && (*(byte *)((int)puVar27 + 0xb) < 0x40)) {
              uVar36 = FUN_0c67ddd8(*puVar27);
              uVar32 = (undefined4)((ulonglong)uVar36 >> 0x20);
              uVar37 = _fusion_center_update_image(0,0x3ff00000,(int)uVar36,uVar32);
              uVar37 = fusion_center_subscribe_all
                                 (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar37,
                                  (int)((ulonglong)uVar37 >> 0x20));
              bVar2 = *(byte *)((int)puVar27 + 7);
              *(undefined8 *)(unaff_r7 + 0x1c) = uVar37;
              uVar24 = (uint)(bVar2 >> 7);
              uVar37 = FUN_0c67ddb8(((puVar27[1] & 0x7fffffff) << uVar24) + (0x11 - uVar24));
              uVar36 = _fusion_center_update_image
                                 ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),(int)uVar36,uVar32);
              uVar36 = fusion_center_subscribe_all
                                 (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar36,
                                  (int)((ulonglong)uVar36 >> 0x20));
              *(undefined8 *)(unaff_r7 + 0x1e) = uVar36;
            }
            puVar29 = puVar28;
          } while (puVar31 + iVar30 * 2 != puVar28);
          iVar8 = unaff_r7[0xe];
          iVar11 = *unaff_r7;
        }
      }
      if (*(int *)(iVar8 + 0x1c) != 0) {
        iVar4 = iVar11 + *(int *)(iVar8 + 0x34) * 8;
      }
      uVar24 = (uint)*(byte *)(iVar8 + 10);
      if (((int)(uVar24 << 0x1b) < 0) || (*(int *)(iVar8 + 0xc) == 0)) {
        if ((int)(uVar24 << 0x1d) < 0) goto LAB_0c1bd006;
LAB_0c1bc95a:
        uVar32 = 0;
      }
      else {
        uVar13 = *(uint *)(iVar8 + 0x10);
        unaff_r7[7] = unaff_r7[7] + ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,unaff_r7[0xc]);
        unaff_r7[0xc] = uVar13 + unaff_r7[0xc];
        if (-1 < (int)(uVar24 << 0x1d)) goto LAB_0c1bc95a;
LAB_0c1bd006:
        iVar4 = iVar4 + 0x18;
        if (*(int *)(iVar8 + 0x4c) == 0) {
          uVar32 = 0;
          uVar23 = 0x3ff00000;
        }
        else {
          iVar4 = iVar4 + *(int *)(iVar8 + 0x40) + 1;
          uVar23 = 0x40000000;
          uVar32 = 0x3ff00000;
        }
        uVar24 = *(uint *)(iVar8 + 0x44);
        if (uVar24 != 0) {
          unaff_r7[5] = unaff_r7[5] + (uint)(0xfffffffe < (uint)unaff_r7[6]);
          unaff_r7[3] = unaff_r7[3] + ((int)uVar24 >> 0x1f) + (uint)CARRY4(uVar24,unaff_r7[4]);
          unaff_r7[6] = unaff_r7[6] + 1;
          unaff_r7[4] = uVar24 + unaff_r7[4];
          uVar32 = uVar23;
        }
      }
      uVar36 = FUN_0c67ddd8(iVar4);
      uVar36 = fusion_center_subscribe_all
                         (unaff_r7[8],unaff_r7[9],(int)uVar36,(int)((ulonglong)uVar36 >> 0x20));
      uVar24 = unaff_r7[0x14];
      *(undefined8 *)(unaff_r7 + 8) = uVar36;
      unaff_r7[0x14] = uVar24 + 1;
      unaff_r7[0x13] = unaff_r7[0x13] + (uint)(0xfffffffe < uVar24);
      uVar36 = fusion_center_subscribe_all(unaff_r7[10],unaff_r7[0xb],0,uVar32);
      *(undefined8 *)(unaff_r7 + 10) = uVar36;
      goto LAB_0c1bc99a;
    }
    if ((*(byte *)(iVar8 + -4) & 0xf) != 0) goto LAB_0c1bc99a;
    iVar11 = unaff_r7[0x1a] + 1;
    iVar4 = unaff_r7[0x24] + (uint)(0xfffffffe < (uint)unaff_r7[0x1a]);
    iVar30 = *(int *)(iVar8 + 8);
    *(int *)(unaff_r9 + 0x48) = iVar11;
    *(int *)(unaff_r9 + 0x4c) = iVar4;
    unaff_r7[0x1a] = iVar11;
    iVar11 = *(int *)(iVar8 + 0xc);
    unaff_r7[0x24] = iVar4;
    if (iVar11 != 0) {
      iVar4 = unaff_r7[0x22] + 1;
      iVar11 = unaff_r7[0x20] + (uint)(0xfffffffe < (uint)unaff_r7[0x22]);
      *(int *)(unaff_r9 + 0x24) = iVar11;
      *(int *)(unaff_r9 + 0x20) = iVar4;
      unaff_r7[0x22] = iVar4;
      uVar13 = unaff_r7[0x16];
      uVar14 = *(int *)(iVar30 + 0x1c) * 8;
      iVar12 = uVar13 + uVar14;
      unaff_r7[0x16] = iVar12;
      iVar4 = unaff_r7[0x18] + (uint)CARRY4(uVar13,uVar14);
      *(int *)(unaff_r9 + 0x60) = iVar12;
      *(int *)(unaff_r9 + 100) = iVar4;
      uVar14 = *(uint *)(iVar30 + 0x20);
      unaff_r7[0x20] = iVar11;
      uVar13 = *(uint *)(unaff_r9 + 0x58);
      *(uint *)(unaff_r9 + 0x58) = uVar13 + uVar14;
      *(uint *)(unaff_r9 + 0x5c) =
           *(int *)(unaff_r9 + 0x5c) + ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar13,uVar14);
      uVar13 = *(uint *)(iVar30 + 0x20);
      iVar11 = iVar30 + 0x30;
      unaff_r7[0x18] = iVar4;
      if (0 < (int)uVar13) {
        puVar29 = *(undefined4 **)(iVar8 + 0xc);
        unaff_r7[0xe] = iVar30;
        do {
          if ((((*(int *)(iVar11 + 4) != 0) && (*(byte *)(iVar11 + 3) < 0x40)) &&
              (puVar31 = (undefined4 *)*puVar29, puVar29[1] == -7)) &&
             (*(byte *)((int)puVar31 + 0xb) < 0x40)) {
            uVar36 = FUN_0c67ddd8(*puVar31);
            *(undefined8 *)unaff_r7 = uVar36;
            uVar36 = _fusion_center_update_image(0,0x3ff00000);
            uVar36 = fusion_center_subscribe_all
                               (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar36,
                                (int)((ulonglong)uVar36 >> 0x20));
            bVar2 = *(byte *)((int)puVar31 + 7);
            *(undefined8 *)(unaff_r7 + 0x1c) = uVar36;
            uVar14 = (uint)(bVar2 >> 7);
            uVar36 = FUN_0c67ddb8(((puVar31[1] & 0x7fffffff) << uVar14) + (0x11 - uVar14));
            uVar36 = _fusion_center_update_image
                               ((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),*unaff_r7,unaff_r7[1]);
            uVar36 = fusion_center_subscribe_all
                               (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar36,
                                (int)((ulonglong)uVar36 >> 0x20));
            *(undefined8 *)(unaff_r7 + 0x1e) = uVar36;
          }
          uVar24 = uVar24 + 1;
          iVar11 = iVar11 + 8;
          puVar29 = puVar29 + 2;
        } while (uVar24 != uVar13);
        iVar30 = unaff_r7[0xe];
      }
    }
    if (*(char *)(iVar30 + 0x10) == '\0') {
      iVar11 = unaff_r7[0x12] + 1;
      iVar4 = unaff_r7[0x11] + (uint)(0xfffffffe < (uint)unaff_r7[0x12]);
      unaff_r7[0x12] = iVar11;
      iVar12 = *(int *)(iVar30 + 0x18);
      *(int *)(unaff_r9 + 0x6c) = iVar4;
      *(int *)(unaff_r9 + 0x68) = iVar11;
      unaff_r7[0x11] = iVar4;
      uVar24 = unaff_r7[0x10];
      uVar13 = (iVar12 + 0xd + *(int *)(iVar30 + 0x1c) * 2) * 4;
      iVar11 = uVar24 + uVar13;
      unaff_r7[0x10] = iVar11;
      iVar4 = unaff_r7[0xf] + (uint)CARRY4(uVar24,uVar13);
      *(int *)(unaff_r9 + 0x70) = iVar11;
      *(int *)(unaff_r9 + 0x74) = iVar4;
      unaff_r7[0xf] = iVar4;
    }
    iVar11 = unaff_r7[0x22] + 1;
    iVar4 = unaff_r7[0x20] + (uint)(0xfffffffe < (uint)unaff_r7[0x22]);
    uVar36 = CONCAT44(iVar4,iVar11);
    switch(*(undefined2 *)(iVar8 + -2)) {
    case 2:
    case 8:
      uVar24 = *(uint *)(unaff_r9 + 0xa8);
      *(uint *)(unaff_r9 + 0xa8) = uVar24 + 1;
      *(uint *)(unaff_r9 + 0xac) = *(int *)(unaff_r9 + 0xac) + (uint)(0xfffffffe < uVar24);
      if ((int)((uint)*(byte *)(iVar8 + -3) << 0x1c) < 0) {
        uVar24 = *(uint *)(unaff_r9 + 0xb0);
        *(uint *)(unaff_r9 + 0xb0) = uVar24 + 1;
        *(uint *)(unaff_r9 + 0xb4) = *(int *)(unaff_r9 + 0xb4) + (uint)(0xfffffffe < uVar24);
        if (*(int *)(iVar8 + 0x1c) != 0) {
          *(int *)(unaff_r9 + 0x20) = iVar11;
          *(int *)(unaff_r9 + 0x24) = iVar4;
          uVar24 = unaff_r7[0x15];
          uVar13 = *(int *)(iVar8 + 0x20) * 8;
          iVar12 = uVar13 + uVar24;
          iVar30 = unaff_r7[0x25];
          *(int *)(unaff_r9 + 0x10) = iVar12;
          iVar30 = iVar30 + (uint)CARRY4(uVar13,uVar24);
          *(int *)(unaff_r9 + 0x14) = iVar30;
          uVar24 = *(uint *)(iVar8 + 0x20);
          unaff_r7[0x15] = iVar12;
          unaff_r7[0x25] = iVar30;
          uVar13 = *(uint *)(unaff_r9 + 0xb8);
          *(uint *)(unaff_r9 + 0xb8) = uVar13 + uVar24;
          *(uint *)(unaff_r9 + 0xbc) = *(int *)(unaff_r9 + 0xbc) + (uint)CARRY4(uVar13,uVar24);
          iVar30 = *(int *)(iVar8 + 0x20);
          if (iVar30 == 0) goto code_r0x0c1bd490;
          iVar12 = *(int *)(iVar8 + 0x1c);
          puVar29 = (undefined4 *)(iVar12 + -8);
          do {
            puVar31 = puVar29 + 2;
            puVar28 = (undefined4 *)*puVar31;
            if ((puVar29[3] == -7) && (*(byte *)((int)puVar28 + 0xb) < 0x40)) {
              uVar36 = FUN_0c67ddd8(*puVar28);
              *(undefined8 *)(unaff_r7 + 0x22) = uVar36;
              uVar36 = _fusion_center_update_image(0,0x3ff00000);
              uVar36 = fusion_center_subscribe_all
                                 (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar36,
                                  (int)((ulonglong)uVar36 >> 0x20));
              bVar2 = *(byte *)((int)puVar28 + 7);
              *(undefined8 *)(unaff_r7 + 0x1c) = uVar36;
              uVar24 = (uint)(bVar2 >> 7);
              uVar36 = FUN_0c67ddb8(((puVar28[1] & 0x7fffffff) << uVar24) + (0x11 - uVar24));
              uVar36 = _fusion_center_update_image
                                 ((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),unaff_r7[0x22],
                                  unaff_r7[0x23]);
              uVar36 = fusion_center_subscribe_all
                                 (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar36,
                                  (int)((ulonglong)uVar36 >> 0x20));
              *(undefined8 *)(unaff_r7 + 0x1e) = uVar36;
            }
            puVar29 = puVar31;
          } while ((undefined4 *)(iVar12 + iVar30 * 8 + -8) != puVar31);
          unaff_r7[0x22] = iVar11;
          unaff_r7[0x20] = iVar4;
        }
      }
      break;
    default:
      if (*(int *)(iVar8 + 0x18) != 0) {
        *(int *)(unaff_r9 + 0x20) = iVar11;
        *(int *)(unaff_r9 + 0x24) = iVar4;
        iVar8 = *(int *)(iVar8 + 4);
        unaff_r7[0x22] = iVar11;
        unaff_r7[0x20] = iVar4;
        if (iVar8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
        goto LAB_0c1bc804;
      }
      break;
    case 4:
    case 5:
    case 6:
    case 7:
    case 10:
      puVar29 = *(undefined4 **)(iVar8 + 0x18);
      if (*(int *)(iVar8 + 0x1c) == -7) goto code_r0x0c1bd0de;
      iVar8 = *(int *)(iVar8 + 4);
      if (iVar8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
      goto LAB_0c1bc804;
    case 0xc:
      uVar24 = *(uint *)(unaff_r9 + 0xa0);
      *(uint *)(unaff_r9 + 0xa0) = uVar24 + 1;
      *(uint *)(unaff_r9 + 0xa4) = *(int *)(unaff_r9 + 0xa4) + (uint)(0xfffffffe < uVar24);
      iVar8 = *(int *)(iVar8 + 4);
      if (iVar8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
      goto LAB_0c1bc804;
    case 0xd:
      iVar30 = *(int *)(iVar8 + 0x1c);
      if (iVar30 != 0) {
        iVar34 = *(int *)(iVar8 + 0x18);
        *(int *)(unaff_r9 + 0x20) = iVar11;
        *(int *)(unaff_r9 + 0x24) = iVar4;
        uVar13 = *(uint *)(unaff_r9 + 0x80);
        uVar24 = *(int *)(iVar34 + 0x3c) * 4;
        *(uint *)(unaff_r9 + 0x80) = uVar13 + uVar24;
        *(uint *)(unaff_r9 + 0x84) = *(int *)(unaff_r9 + 0x84) + (uint)CARRY4(uVar13,uVar24);
        iVar12 = *(int *)(iVar34 + 0x3c);
        if (iVar12 < 1) {
code_r0x0c1bd490:
          iVar8 = *(int *)(iVar8 + 4);
          unaff_r7[0x22] = iVar11;
          unaff_r7[0x20] = iVar4;
          if (iVar8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
        }
        else {
          unaff_r7[0xe] = iVar8;
          iVar8 = 0;
          piVar33 = (int *)(iVar30 + -4);
          unaff_r7[0x20] = iVar34;
          do {
            piVar33 = piVar33 + 1;
            if ((undefined4 *)*piVar33 != (undefined4 *)0x0) {
              uVar37 = FUN_0c67ddd8(*(undefined4 *)*piVar33);
              uVar32 = (undefined4)((ulonglong)uVar37 >> 0x20);
              uVar36 = FUN_0c67de50((int)uVar36,(int)((ulonglong)uVar36 >> 0x20));
              *(undefined8 *)(unaff_r7 + 0x22) = uVar36;
              uVar36 = _fusion_center_update_image(0,0x3ff00000,(int)uVar37,uVar32);
              fusion_center_subscribe_all
                        (unaff_r7[0x22],unaff_r7[0x23],(int)uVar36,(int)((ulonglong)uVar36 >> 0x20))
              ;
              uVar36 = _fusion_center_update_device();
              *(undefined8 *)(unaff_r9 + 0x20) = uVar36;
              uVar38 = FUN_0c67de50(*(undefined4 *)(unaff_r9 + 0x80),
                                    *(undefined4 *)(unaff_r9 + 0x84));
              uVar37 = _fusion_center_update_image(0,0x40440000,(int)uVar37,uVar32);
              fusion_center_subscribe_all
                        ((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),(int)uVar37,
                         (int)((ulonglong)uVar37 >> 0x20));
              uVar37 = _fusion_center_update_device();
              *(undefined8 *)(unaff_r9 + 0x80) = uVar37;
              iVar4 = *piVar33;
              if (*(int *)(iVar4 + 0x10) == iVar4 + 0x18) {
                puVar29 = *(undefined4 **)(iVar4 + 0x18);
                iVar12 = *(int *)(unaff_r7[0x20] + 0x3c);
                if ((*(int *)(iVar4 + 0x1c) == -7) && (*(byte *)((int)puVar29 + 0xb) < 0x40)) {
                  uVar37 = FUN_0c67ddd8(*puVar29);
                  *(undefined8 *)(unaff_r7 + 0x22) = uVar37;
                  uVar37 = _fusion_center_update_image(0,0x3ff00000);
                  uVar37 = fusion_center_subscribe_all
                                     (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar37,
                                      (int)((ulonglong)uVar37 >> 0x20));
                  bVar2 = *(byte *)((int)puVar29 + 7);
                  *(undefined8 *)(unaff_r7 + 0x1c) = uVar37;
                  uVar24 = (uint)(bVar2 >> 7);
                  uVar37 = FUN_0c67ddb8(((puVar29[1] & 0x7fffffff) << uVar24) + (0x11 - uVar24));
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
            iVar8 = iVar8 + 1;
          } while (iVar8 < iVar12);
          unaff_r7[0x20] = (int)((ulonglong)uVar36 >> 0x20);
          iVar8 = *(int *)(unaff_r7[0xe] + 4);
          unaff_r7[0x22] = (int)uVar36;
          if (iVar8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
        }
        goto LAB_0c1bc804;
      }
      break;
    case 0xe:
      iVar12 = *(int *)(iVar8 + 0x18);
      iVar30 = *(int *)(iVar12 + 0x10);
      if (0 < iVar30) {
        unaff_r7[0x22] = iVar12;
        iVar34 = 0;
        unaff_r7[0x20] = iVar8;
        unaff_r7[0xe] = unaff_r9;
        *unaff_r7 = iVar11;
        puVar29 = (undefined4 *)(iVar12 + 0x10);
        do {
          while( true ) {
            puVar31 = puVar29 + 2;
            puVar28 = (undefined4 *)*puVar31;
            if ((puVar29[3] != -7) || (0x3f < *(byte *)((int)puVar28 + 0xb))) break;
            uVar36 = FUN_0c67ddd8(*puVar28);
            uVar32 = (undefined4)((ulonglong)uVar36 >> 0x20);
            uVar37 = _fusion_center_update_image(0,0x3ff00000,(int)uVar36,uVar32);
            uVar37 = fusion_center_subscribe_all
                               (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar37,
                                (int)((ulonglong)uVar37 >> 0x20));
            bVar2 = *(byte *)((int)puVar28 + 7);
            *(undefined8 *)(unaff_r7 + 0x1c) = uVar37;
            uVar24 = (uint)(bVar2 >> 7);
            uVar37 = FUN_0c67ddb8(((puVar28[1] & 0x7fffffff) << uVar24) + (0x11 - uVar24));
            uVar36 = _fusion_center_update_image
                               ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),(int)uVar36,uVar32);
            uVar36 = fusion_center_subscribe_all
                               (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar36,
                                (int)((ulonglong)uVar36 >> 0x20));
            iVar34 = iVar34 + 1;
            *(undefined8 *)(unaff_r7 + 0x1e) = uVar36;
            puVar29 = puVar31;
            if (iVar34 == iVar30) goto code_r0x0c1bd2b0;
          }
          iVar34 = iVar34 + 1;
          puVar29 = puVar31;
        } while (iVar34 != iVar30);
code_r0x0c1bd2b0:
        iVar12 = unaff_r7[0x22];
        iVar8 = unaff_r7[0x20];
        unaff_r9 = unaff_r7[0xe];
        iVar11 = *unaff_r7;
      }
      *(int *)(unaff_r9 + 0x20) = iVar11;
      *(int *)(unaff_r9 + 0x24) = iVar4;
      iVar30 = *(int *)(iVar12 + 0x10);
      unaff_r7[0x22] = iVar11;
      iVar30 = iVar30 + 3;
code_r0x0c1bd1ea:
      uVar24 = unaff_r7[0x15];
      iVar12 = iVar30 * 8 + uVar24;
      unaff_r7[0x15] = iVar12;
      iVar11 = unaff_r7[0x25] + (uint)CARRY4(iVar30 * 8,uVar24);
      *(int *)(unaff_r9 + 0x10) = iVar12;
      *(int *)(unaff_r9 + 0x14) = iVar11;
      iVar8 = *(int *)(iVar8 + 4);
      unaff_r7[0x25] = iVar11;
      unaff_r7[0x20] = iVar4;
      if (iVar8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
      goto LAB_0c1bc804;
    case 0xf:
      puVar29 = *(undefined4 **)(iVar8 + 0x18);
      if (puVar29 != (undefined4 *)0x0) {
        bVar2 = *(byte *)((int)puVar29 + 5);
        if (bVar2 != 0) {
          unaff_r7[0x20] = (int)puVar29;
          puVar31 = puVar29;
          do {
            while( true ) {
              puVar28 = puVar31 + 2;
              puVar27 = (undefined4 *)*puVar28;
              if ((puVar31[3] != -7) || (0x3f < *(byte *)((int)puVar27 + 0xb))) break;
              uVar36 = FUN_0c67ddd8(*puVar27);
              *(undefined8 *)(unaff_r7 + 0x22) = uVar36;
              uVar36 = _fusion_center_update_image(0,0x3ff00000);
              uVar36 = fusion_center_subscribe_all
                                 (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar36,
                                  (int)((ulonglong)uVar36 >> 0x20));
              bVar1 = *(byte *)((int)puVar27 + 7);
              *(undefined8 *)(unaff_r7 + 0x1c) = uVar36;
              uVar24 = (uint)(bVar1 >> 7);
              uVar36 = FUN_0c67ddb8(((puVar27[1] & 0x7fffffff) << uVar24) + (0x11 - uVar24));
              uVar36 = _fusion_center_update_image
                                 ((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),unaff_r7[0x22],
                                  unaff_r7[0x23]);
              uVar36 = fusion_center_subscribe_all
                                 (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar36,
                                  (int)((ulonglong)uVar36 >> 0x20));
              *(undefined8 *)(unaff_r7 + 0x1e) = uVar36;
              puVar31 = puVar28;
              if (puVar29 + (uint)bVar2 * 2 == puVar28) goto code_r0x0c1bd1d6;
            }
            puVar31 = puVar28;
          } while (puVar29 + (uint)bVar2 * 2 != puVar28);
code_r0x0c1bd1d6:
          puVar29 = (undefined4 *)unaff_r7[0x20];
        }
        *(int *)(unaff_r9 + 0x20) = iVar11;
        *(int *)(unaff_r9 + 0x24) = iVar4;
        bVar2 = *(byte *)((int)puVar29 + 5);
        unaff_r7[0x22] = iVar11;
        iVar30 = bVar2 + 1;
        goto code_r0x0c1bd1ea;
      }
      break;
    case 0x11:
      puVar29 = *(undefined4 **)(iVar8 + 0x18);
      if (puVar29 != (undefined4 *)0x0) {
        puVar31 = (undefined4 *)*puVar29;
        if ((puVar29[1] == -7) && (*(byte *)((int)puVar31 + 0xb) < 0x40)) {
          uVar36 = FUN_0c67ddd8(*puVar31);
          uVar32 = (undefined4)((ulonglong)uVar36 >> 0x20);
          uVar37 = _fusion_center_update_image(0,0x3ff00000,(int)uVar36,uVar32);
          uVar37 = fusion_center_subscribe_all
                             (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar37,
                              (int)((ulonglong)uVar37 >> 0x20));
          bVar2 = *(byte *)((int)puVar31 + 7);
          *(undefined8 *)(unaff_r7 + 0x1c) = uVar37;
          uVar24 = (uint)(bVar2 >> 7);
          uVar37 = FUN_0c67ddb8(((puVar31[1] & 0x7fffffff) << uVar24) + (0x11 - uVar24));
          uVar36 = _fusion_center_update_image
                             ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),(int)uVar36,uVar32);
          uVar36 = fusion_center_subscribe_all
                             (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar36,
                              (int)((ulonglong)uVar36 >> 0x20));
          *(undefined8 *)(unaff_r7 + 0x1e) = uVar36;
        }
        iVar12 = unaff_r7[0x15] + 0x18;
        iVar30 = unaff_r7[0x25] + (uint)(0xffffffe7 < (uint)unaff_r7[0x15]);
        *(int *)(unaff_r9 + 0x10) = iVar12;
        *(int *)(unaff_r9 + 0x14) = iVar30;
        *(int *)(unaff_r9 + 0x20) = iVar11;
        *(int *)(unaff_r9 + 0x24) = iVar4;
        iVar8 = *(int *)(iVar8 + 4);
        unaff_r7[0x15] = iVar12;
        unaff_r7[0x25] = iVar30;
        unaff_r7[0x22] = iVar11;
        unaff_r7[0x20] = iVar4;
        if (iVar8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
        goto LAB_0c1bc804;
      }
      break;
    case 0x12:
      puVar29 = *(undefined4 **)(iVar8 + 0x18);
      if (*(byte *)((int)puVar29 + 0xb) < 0x40) {
        uVar36 = FUN_0c67ddd8(*puVar29);
        uVar32 = (undefined4)((ulonglong)uVar36 >> 0x20);
        uVar37 = _fusion_center_update_image(0,0x3ff00000,(int)uVar36,uVar32);
        uVar37 = fusion_center_subscribe_all
                           (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar37,
                            (int)((ulonglong)uVar37 >> 0x20));
        bVar2 = *(byte *)((int)puVar29 + 7);
        *(undefined8 *)(unaff_r7 + 0x1c) = uVar37;
        uVar24 = (uint)(bVar2 >> 7);
        uVar37 = FUN_0c67ddb8(((puVar29[1] & 0x7fffffff) << uVar24) + (0x11 - uVar24));
        uVar36 = _fusion_center_update_image
                           ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),(int)uVar36,uVar32);
        uVar36 = fusion_center_subscribe_all
                           (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar36,
                            (int)((ulonglong)uVar36 >> 0x20));
        *(undefined8 *)(unaff_r7 + 0x1e) = uVar36;
      }
      puVar29 = *(undefined4 **)(iVar8 + 0x1c);
code_r0x0c1bd0de:
      if (*(byte *)((int)puVar29 + 0xb) < 0x40) {
        uVar36 = FUN_0c67ddd8(*puVar29);
        uVar32 = (undefined4)((ulonglong)uVar36 >> 0x20);
        uVar37 = _fusion_center_update_image(0,0x3ff00000,(int)uVar36,uVar32);
        uVar37 = fusion_center_subscribe_all
                           (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar37,
                            (int)((ulonglong)uVar37 >> 0x20));
        *(undefined8 *)(unaff_r7 + 0x1c) = uVar37;
        uVar24 = (uint)(*(byte *)((int)puVar29 + 7) >> 7);
        uVar37 = FUN_0c67ddb8(((puVar29[1] & 0x7fffffff) << uVar24) + (0x11 - uVar24));
        uVar36 = _fusion_center_update_image
                           ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),(int)uVar36,uVar32);
        uVar36 = fusion_center_subscribe_all
                           (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar36,
                            (int)((ulonglong)uVar36 >> 0x20));
        iVar8 = *(int *)(iVar8 + 4);
        *(undefined8 *)(unaff_r7 + 0x1e) = uVar36;
        if (iVar8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
        goto LAB_0c1bc804;
      }
      break;
    case 0x13:
    case 0x14:
      puVar22 = *(uint **)(iVar8 + 0x18);
      if (puVar22 == (uint *)0x0) break;
      uVar24 = unaff_r7[0x15] + 0x1c;
      iVar30 = unaff_r7[0x25] + (uint)(0xffffffe3 < (uint)unaff_r7[0x15]);
      *(int *)(unaff_r9 + 0x20) = iVar11;
      *(int *)(unaff_r9 + 0x24) = iVar4;
      *(uint *)(unaff_r9 + 0x10) = uVar24;
      *(int *)(unaff_r9 + 0x14) = iVar30;
      unaff_r7[0x15] = uVar24;
      uVar13 = puVar22[2];
      unaff_r7[0x25] = iVar30;
      if (uVar13 == 0) goto code_r0x0c1bd490;
      iVar4 = unaff_r7[0x22] + 2;
      iVar11 = unaff_r7[0x20] + (uint)(0xfffffffd < (uint)unaff_r7[0x22]);
      *(int *)(unaff_r9 + 0x20) = iVar4;
      *(int *)(unaff_r9 + 0x24) = iVar11;
      uVar13 = *puVar22;
      unaff_r7[0x22] = iVar4;
      iVar30 = iVar30 + ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar24);
      *(int *)(unaff_r9 + 0x14) = iVar30;
      *(uint *)(unaff_r9 + 0x10) = uVar13 + uVar24;
      iVar8 = *(int *)(iVar8 + 4);
      unaff_r7[0x25] = iVar30;
      unaff_r7[0x20] = iVar11;
      unaff_r7[0x15] = uVar13 + uVar24;
      if (iVar8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
      goto LAB_0c1bc804;
    }
LAB_0c1bc99a:
    iVar8 = *(int *)(iVar8 + 4);
    if (iVar8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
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
  iVar8 = unaff_r7[0x20];
  *(int *)(unaff_r9 + 0x20) = unaff_r4;
  *(int *)(unaff_r9 + 0x24) = unaff_r5;
  iVar4 = unaff_r7[0x11];
  uVar24 = unaff_r7[0x12];
  iVar30 = unaff_r7[0xf];
  uVar25 = unaff_r7[0x10];
  *(int *)(unaff_r9 + 0x50) = iVar8;
  iVar11 = unaff_r7[0xd];
  *(int *)(unaff_r9 + 0x54) = unaff_r7[0x1a];
  uVar13 = unaff_r7[0x15];
  uVar14 = *(int *)(iVar11 + 0xcc) * 4;
  iVar12 = uVar14 + uVar13;
  unaff_r7[0x15] = iVar12;
  iVar8 = unaff_r7[0x25] + (uint)CARRY4(uVar14,uVar13);
  *(int *)(unaff_r9 + 0x10) = iVar12;
  *(int *)(unaff_r9 + 0x14) = iVar8;
  iVar12 = *(int *)(iVar11 + 0xcc);
  unaff_r7[0x12] = iVar8;
  unaff_r7[0x24] = iVar30;
  if (0 < iVar12) {
    iVar8 = 0;
    do {
      iVar34 = *(int *)(*(int *)(iVar11 + 0xd4) + iVar8 * 4);
      if (iVar34 != 0) {
        iVar12 = iVar4 + (uint)(0xfffffffe < uVar24);
        do {
          iVar4 = iVar12;
          uVar24 = uVar24 + 1;
          iVar12 = *(int *)(iVar34 + 0x18);
          *(uint *)(unaff_r9 + 0x68) = uVar24;
          *(int *)(unaff_r9 + 0x6c) = iVar4;
          uVar13 = (iVar12 + 0xd + *(int *)(iVar34 + 0x1c) * 2) * 4;
          bVar35 = CARRY4(uVar13,uVar25);
          uVar25 = uVar13 + uVar25;
          iVar30 = iVar30 + (uint)bVar35;
          *(int *)(unaff_r9 + 0x74) = iVar30;
          *(uint *)(unaff_r9 + 0x70) = uVar25;
          iVar34 = *(int *)(iVar34 + 0x28);
          iVar12 = iVar4 + (uint)(0xfffffffe < uVar24);
        } while (iVar34 != 0);
        iVar12 = *(int *)(iVar11 + 0xcc);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar12);
    unaff_r7[0x24] = iVar30;
  }
  iVar11 = 0;
  iVar30 = unaff_r7[0xd];
  iVar12 = unaff_r7[0x22] + 3;
  iVar8 = unaff_r8 + (uint)(0xfffffffc < (uint)unaff_r7[0x22]);
  *(int *)(unaff_r9 + 0x20) = iVar12;
  *(int *)(unaff_r9 + 0x24) = iVar8;
  unaff_r7[0x11] = iVar12;
  iVar12 = *(int *)(iVar30 + 0x28);
  unaff_r7[0x10] = iVar8;
  *(int *)(unaff_r9 + 0x28) = iVar12;
  *(int *)(unaff_r9 + 0x2c) = iVar12 >> 0x1f;
  iVar8 = (*(int *)(iVar30 + 0x2c) + *(int *)(iVar30 + 0x24)) * 4;
  *(int *)(unaff_r9 + 0x30) = iVar8;
  *(undefined4 *)(unaff_r9 + 0x34) = 0;
  unaff_r7[0x25] = iVar8;
  iVar8 = *(int *)(iVar30 + 0x2c);
  if (0 < iVar8) {
    iVar34 = 0;
    iVar30 = *(int *)(iVar30 + 0x38);
    uVar13 = unaff_r7[0x25];
    do {
      uVar14 = *(uint *)(iVar30 + iVar34 * 4);
      while ((uVar14 & 1) == 0) {
        uVar3 = (uint)(*(byte *)(uVar14 + 7) >> 7);
        uVar14 = ((*(uint *)(uVar14 + 4) & 0x7fffffff) << uVar3) + (0x11 - uVar3);
        bVar35 = CARRY4(uVar14,uVar13);
        uVar13 = uVar14 + uVar13;
        iVar11 = iVar11 + (uint)bVar35;
        *(uint *)(unaff_r9 + 0x30) = uVar13;
        iVar30 = unaff_r7[0xd];
        *(int *)(unaff_r9 + 0x34) = iVar11;
        iVar8 = *(int *)(iVar30 + 0x2c);
        iVar34 = iVar34 + 1;
        if (iVar8 <= iVar34) goto LAB_0c1bcb56;
        iVar30 = *(int *)(iVar30 + 0x38);
        uVar14 = *(uint *)(iVar30 + iVar34 * 4);
      }
      iVar34 = iVar34 + 1;
    } while (iVar34 < iVar8);
LAB_0c1bcb56:
    unaff_r7[0x25] = uVar13;
  }
  unaff_r7[0xf] = iVar12;
  uVar36 = FUN_0c685550((int)*(undefined8 *)(unaff_r7 + 0x1c));
  uVar37 = _fusion_center_update_device((int)uVar36,(int)((ulonglong)uVar36 >> 0x20));
  uVar36 = *(undefined8 *)(unaff_r7 + 0x1e);
  *(undefined8 *)(unaff_r9 + 0x38) = uVar37;
  unaff_r7[0x22] = (int)((ulonglong)uVar37 >> 0x20);
  uVar36 = FUN_0c685550((int)uVar36);
  uVar36 = _fusion_center_update_device((int)uVar36,(int)((ulonglong)uVar36 >> 0x20));
  iVar30 = unaff_r7[0xf];
  *(int *)(unaff_r9 + 0x78) = unaff_r7[0x14];
  *(int *)(unaff_r9 + 0x7c) = unaff_r7[0x13];
  iVar8 = unaff_r7[6];
  *(int *)(unaff_r9 + 0x84) = unaff_r7[0xe];
  *(int *)(unaff_r9 + 0x90) = iVar8;
  iVar8 = unaff_r7[5];
  *(int *)(unaff_r9 + 0x88) = unaff_r7[0xc];
  *(int *)(unaff_r9 + 0x94) = iVar8;
  iVar8 = unaff_r7[0x19];
  *(int *)(unaff_r9 + 0x8c) = unaff_r7[7];
  *(int *)(unaff_r9 + 0x80) = iVar8;
  iVar12 = unaff_r7[3];
  iVar8 = unaff_r7[4];
  *(undefined8 *)(unaff_r9 + 0x40) = uVar36;
  *(int *)(unaff_r9 + 0x98) = iVar8;
  *(int *)(unaff_r9 + 0x9c) = iVar12;
  unaff_r7[0x1e] = (int)uVar36;
  uVar38 = FUN_0c67ddd8(iVar30);
  uVar38 = fusion_center_subscribe_all
                     ((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),unaff_r7[10],unaff_r7[0xb]);
  iVar8 = unaff_r7[0x22];
  *(undefined8 *)(unaff_r7 + 0x22) = uVar38;
  uVar37 = FUN_0c67de50((int)uVar37,iVar8);
  uVar37 = fusion_center_subscribe_all
                     (unaff_r7[0x22],unaff_r7[0x23],(int)uVar37,(int)((ulonglong)uVar37 >> 0x20));
  uVar37 = fusion_center_subscribe_all
                     ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),unaff_r7[8],unaff_r7[9]);
  uVar38 = FUN_0c67de50(uVar24,iVar4);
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
  *(undefined8 *)(unaff_r9 + 0x20) = uVar37;
  uVar24 = unaff_r7[0x1e];
  uVar3 = unaff_r7[0xc];
  uVar15 = uVar24 + uVar26;
  uVar13 = unaff_r7[0x20];
  uVar16 = uVar15 + uVar13;
  iVar8 = unaff_r7[0x1a];
  uVar14 = unaff_r7[2];
  uVar17 = uVar16 + uVar14;
  iVar4 = unaff_r7[0x18];
  iVar30 = unaff_r7[0x24];
  uVar18 = uVar17 + uVar25;
  uVar9 = unaff_r7[0x19];
  uVar19 = uVar18 + uVar9;
  iVar10 = unaff_r7[0xe];
  uVar20 = uVar19 + uVar3;
  iVar12 = unaff_r7[7];
  uVar5 = unaff_r7[4];
  uVar21 = uVar20 + uVar5;
  iVar34 = unaff_r7[3];
  uVar6 = unaff_r7[0x15];
  iVar7 = unaff_r7[0x12];
  *(uint *)(unaff_r9 + 0x10) = uVar21 + uVar6;
  *(uint *)(unaff_r9 + 0x14) =
       iVar7 + iVar34 + iVar12 + iVar10 + iVar30 + iVar4 + iVar8 + (int)((ulonglong)uVar36 >> 0x20)
                                                                   + iVar11 + (uint)CARRY4(uVar24,
                                                  uVar26) + (uint)CARRY4(uVar15,uVar13) +
                                                  (uint)CARRY4(uVar16,uVar14) +
                                                  (uint)CARRY4(uVar17,uVar25) +
                                          (uint)CARRY4(uVar18,uVar9) + (uint)CARRY4(uVar19,uVar3) +
                        (uint)CARRY4(uVar20,uVar5) + (uint)CARRY4(uVar21,uVar6);
  return;
LAB_0c1bc9a6:
  uVar24 = unaff_r7[0x1a];
  unaff_r8 = unaff_r7[0x20];
  unaff_r7[0x20] = uVar24 * 0x30;
  unaff_r4 = unaff_r7[0x22] + 1;
  unaff_r7[0x1a] =
       (unaff_r7[0x24] * 3 + (uint)CARRY4(uVar24,uVar24) + (uint)CARRY4(uVar24 * 2,uVar24)) * 0x10 |
       uVar24 * 3 >> 0x1c;
  unaff_r5 = unaff_r8 + (uint)(0xfffffffe < (uint)unaff_r7[0x22]);
  uVar36 = FUN_0c685550((int)*(undefined8 *)(unaff_r7 + 8));
  uVar36 = _fusion_center_update_device((int)uVar36,(int)((ulonglong)uVar36 >> 0x20));
  unaff_r7[0x19] = (int)uVar36;
  unaff_r7[0xe] = (int)((ulonglong)uVar36 >> 0x20);
  uVar36 = FUN_0c685550((int)*(undefined8 *)(unaff_r7 + 10));
  *(undefined8 *)(unaff_r7 + 10) = uVar36;
  uVar36 = FUN_0c67de50(uVar24,unaff_r7[0x24]);
  *(undefined8 *)(unaff_r7 + 8) = uVar36;
  uVar36 = FUN_0c67de50(unaff_r7[0x14],unaff_r7[0x13]);
  *(undefined8 *)unaff_r7 = uVar36;
  uVar36 = FUN_0c67de50(unaff_r7[6],unaff_r7[5]);
  iVar8 = unaff_r7[0x16];
  *(undefined8 *)(unaff_r7 + 0x16) = uVar36;
  unaff_r7[2] = iVar8;
  goto LAB_0c1bca1e;
}


