// FUN_0c1bd168 @ 0xc1bd168  (thumb)

void FUN_0c1bd168(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint *puVar18;
  undefined4 uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  undefined4 *puVar24;
  uint uVar25;
  undefined4 *puVar26;
  int unaff_r5;
  undefined4 *puVar27;
  uint uVar28;
  undefined4 *puVar29;
  undefined4 *unaff_r6;
  int *unaff_r7;
  int iVar30;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined4 uVar31;
  undefined4 *unaff_r11;
  int *piVar32;
  int iVar33;
  bool bVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  
LAB_0c1bd16e:
  do {
    puVar29 = unaff_r6 + 2;
    puVar24 = (undefined4 *)*puVar29;
    if ((unaff_r6[3] == -7) && (*(byte *)((int)puVar24 + 0xb) < 0x40)) {
      uVar37 = FUN_0c67ddd8(*puVar24);
      *(undefined8 *)(unaff_r7 + 0x22) = uVar37;
      uVar37 = _fusion_center_update_image(0,0x3ff00000);
      uVar37 = fusion_center_subscribe_all
                         (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar37,(int)((ulonglong)uVar37 >> 0x20)
                         );
      bVar1 = *(byte *)((int)puVar24 + 7);
      *(undefined8 *)(unaff_r7 + 0x1c) = uVar37;
      uVar20 = (uint)(bVar1 >> 7);
      uVar37 = FUN_0c67ddb8(((puVar24[1] & 0x7fffffff) << uVar20) + (0x11 - uVar20));
      uVar37 = _fusion_center_update_image
                         ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),unaff_r7[0x22],unaff_r7[0x23]
                         );
      uVar37 = fusion_center_subscribe_all
                         (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar37,(int)((ulonglong)uVar37 >> 0x20)
                         );
      *(undefined8 *)(unaff_r7 + 0x1e) = uVar37;
    }
    unaff_r6 = puVar29;
  } while (unaff_r11 != puVar29);
  unaff_r6 = (undefined4 *)unaff_r7[0x20];
LAB_0c1bd1dc:
  *(int *)(unaff_r9 + 0x20) = unaff_r5;
  *(int *)(unaff_r9 + 0x24) = unaff_r10;
  bVar1 = *(byte *)((int)unaff_r6 + 5);
  unaff_r7[0x22] = unaff_r5;
  iVar21 = bVar1 + 1;
code_r0x0c1bd1ea:
  uVar20 = unaff_r7[0x15];
  iVar22 = iVar21 * 8 + uVar20;
  unaff_r7[0x15] = iVar22;
  iVar21 = unaff_r7[0x25] + (uint)CARRY4(iVar21 * 8,uVar20);
  *(int *)(unaff_r9 + 0x10) = iVar22;
  *(int *)(unaff_r9 + 0x14) = iVar21;
  unaff_r8 = *(int *)(unaff_r8 + 4);
  unaff_r7[0x25] = iVar21;
  unaff_r7[0x20] = unaff_r10;
  if (unaff_r8 != unaff_r7[0x19]) {
LAB_0c1bc804:
    uVar20 = *(byte *)(unaff_r8 + -4) & 0xf;
    if (uVar20 == 1) {
      if (*(int *)(unaff_r8 + 0x18) == 0) {
        iVar21 = 0x40;
      }
      else {
        iVar21 = ((uint)*(ushort *)(unaff_r8 + 0x20) + (uint)*(ushort *)(unaff_r8 + 0x22)) * 0x10 +
                 0x40;
      }
      iVar22 = iVar21;
      if (*(int *)(unaff_r8 + 0x2c) != 0) {
        iVar3 = *(int *)(unaff_r8 + 0x30);
        iVar21 = iVar21 + iVar3 * 8;
        iVar22 = iVar21;
        if (0 < iVar3) {
          puVar24 = (undefined4 *)(*(int *)(unaff_r8 + 0x2c) + -8);
          unaff_r7[0xe] = unaff_r8;
          *unaff_r7 = iVar21;
          puVar29 = puVar24;
          do {
            puVar27 = puVar29 + 2;
            puVar26 = (undefined4 *)*puVar27;
            if ((puVar29[3] == -7) && (*(byte *)((int)puVar26 + 0xb) < 0x40)) {
              uVar37 = FUN_0c67ddd8(*puVar26);
              uVar31 = (undefined4)((ulonglong)uVar37 >> 0x20);
              uVar35 = _fusion_center_update_image(0,0x3ff00000,(int)uVar37,uVar31);
              uVar35 = fusion_center_subscribe_all
                                 (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar35,
                                  (int)((ulonglong)uVar35 >> 0x20));
              bVar1 = *(byte *)((int)puVar26 + 7);
              *(undefined8 *)(unaff_r7 + 0x1c) = uVar35;
              uVar20 = (uint)(bVar1 >> 7);
              uVar35 = FUN_0c67ddb8(((puVar26[1] & 0x7fffffff) << uVar20) + (0x11 - uVar20));
              uVar37 = _fusion_center_update_image
                                 ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),(int)uVar37,uVar31);
              uVar37 = fusion_center_subscribe_all
                                 (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar37,
                                  (int)((ulonglong)uVar37 >> 0x20));
              *(undefined8 *)(unaff_r7 + 0x1e) = uVar37;
            }
            puVar29 = puVar27;
          } while (puVar24 + iVar3 * 2 != puVar27);
          unaff_r8 = unaff_r7[0xe];
          iVar22 = *unaff_r7;
        }
      }
      if (*(int *)(unaff_r8 + 0x1c) != 0) {
        iVar21 = iVar22 + *(int *)(unaff_r8 + 0x34) * 8;
      }
      uVar20 = (uint)*(byte *)(unaff_r8 + 10);
      if (((int)(uVar20 << 0x1b) < 0) || (*(int *)(unaff_r8 + 0xc) == 0)) {
        if (-1 < (int)(uVar20 << 0x1d)) goto LAB_0c1bc95a;
LAB_0c1bd006:
        iVar21 = iVar21 + 0x18;
        if (*(int *)(unaff_r8 + 0x4c) == 0) {
          uVar31 = 0;
          uVar19 = 0x3ff00000;
        }
        else {
          iVar21 = iVar21 + *(int *)(unaff_r8 + 0x40) + 1;
          uVar19 = 0x40000000;
          uVar31 = 0x3ff00000;
        }
        uVar20 = *(uint *)(unaff_r8 + 0x44);
        if (uVar20 != 0) {
          unaff_r7[5] = unaff_r7[5] + (uint)(0xfffffffe < (uint)unaff_r7[6]);
          unaff_r7[3] = unaff_r7[3] + ((int)uVar20 >> 0x1f) + (uint)CARRY4(uVar20,unaff_r7[4]);
          unaff_r7[6] = unaff_r7[6] + 1;
          unaff_r7[4] = uVar20 + unaff_r7[4];
          uVar31 = uVar19;
        }
      }
      else {
        uVar28 = *(uint *)(unaff_r8 + 0x10);
        unaff_r7[7] = unaff_r7[7] + ((int)uVar28 >> 0x1f) + (uint)CARRY4(uVar28,unaff_r7[0xc]);
        unaff_r7[0xc] = uVar28 + unaff_r7[0xc];
        if ((int)(uVar20 << 0x1d) < 0) goto LAB_0c1bd006;
LAB_0c1bc95a:
        uVar31 = 0;
      }
      uVar37 = FUN_0c67ddd8(iVar21);
      uVar37 = fusion_center_subscribe_all
                         (unaff_r7[8],unaff_r7[9],(int)uVar37,(int)((ulonglong)uVar37 >> 0x20));
      uVar20 = unaff_r7[0x14];
      *(undefined8 *)(unaff_r7 + 8) = uVar37;
      unaff_r7[0x14] = uVar20 + 1;
      unaff_r7[0x13] = unaff_r7[0x13] + (uint)(0xfffffffe < uVar20);
      uVar37 = fusion_center_subscribe_all(unaff_r7[10],unaff_r7[0xb],0,uVar31);
      *(undefined8 *)(unaff_r7 + 10) = uVar37;
      goto LAB_0c1bc99a;
    }
    if ((*(byte *)(unaff_r8 + -4) & 0xf) != 0) goto LAB_0c1bc99a;
    iVar22 = unaff_r7[0x1a] + 1;
    iVar21 = unaff_r7[0x24] + (uint)(0xfffffffe < (uint)unaff_r7[0x1a]);
    iVar3 = *(int *)(unaff_r8 + 8);
    *(int *)(unaff_r9 + 0x48) = iVar22;
    *(int *)(unaff_r9 + 0x4c) = iVar21;
    unaff_r7[0x1a] = iVar22;
    iVar22 = *(int *)(unaff_r8 + 0xc);
    unaff_r7[0x24] = iVar21;
    if (iVar22 != 0) {
      iVar21 = unaff_r7[0x22] + 1;
      iVar22 = unaff_r7[0x20] + (uint)(0xfffffffe < (uint)unaff_r7[0x22]);
      *(int *)(unaff_r9 + 0x24) = iVar22;
      *(int *)(unaff_r9 + 0x20) = iVar21;
      unaff_r7[0x22] = iVar21;
      uVar28 = unaff_r7[0x16];
      uVar9 = *(int *)(iVar3 + 0x1c) * 8;
      iVar6 = uVar28 + uVar9;
      unaff_r7[0x16] = iVar6;
      iVar21 = unaff_r7[0x18] + (uint)CARRY4(uVar28,uVar9);
      *(int *)(unaff_r9 + 0x60) = iVar6;
      *(int *)(unaff_r9 + 100) = iVar21;
      uVar9 = *(uint *)(iVar3 + 0x20);
      unaff_r7[0x20] = iVar22;
      uVar28 = *(uint *)(unaff_r9 + 0x58);
      *(uint *)(unaff_r9 + 0x58) = uVar28 + uVar9;
      *(uint *)(unaff_r9 + 0x5c) =
           *(int *)(unaff_r9 + 0x5c) + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar28,uVar9);
      uVar28 = *(uint *)(iVar3 + 0x20);
      iVar22 = iVar3 + 0x30;
      unaff_r7[0x18] = iVar21;
      if (0 < (int)uVar28) {
        puVar29 = *(undefined4 **)(unaff_r8 + 0xc);
        unaff_r7[0xe] = iVar3;
        do {
          if ((((*(int *)(iVar22 + 4) != 0) && (*(byte *)(iVar22 + 3) < 0x40)) &&
              (puVar24 = (undefined4 *)*puVar29, puVar29[1] == -7)) &&
             (*(byte *)((int)puVar24 + 0xb) < 0x40)) {
            uVar37 = FUN_0c67ddd8(*puVar24);
            *(undefined8 *)unaff_r7 = uVar37;
            uVar37 = _fusion_center_update_image(0,0x3ff00000);
            uVar37 = fusion_center_subscribe_all
                               (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar37,
                                (int)((ulonglong)uVar37 >> 0x20));
            bVar1 = *(byte *)((int)puVar24 + 7);
            *(undefined8 *)(unaff_r7 + 0x1c) = uVar37;
            uVar9 = (uint)(bVar1 >> 7);
            uVar37 = FUN_0c67ddb8(((puVar24[1] & 0x7fffffff) << uVar9) + (0x11 - uVar9));
            uVar37 = _fusion_center_update_image
                               ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),*unaff_r7,unaff_r7[1]);
            uVar37 = fusion_center_subscribe_all
                               (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar37,
                                (int)((ulonglong)uVar37 >> 0x20));
            *(undefined8 *)(unaff_r7 + 0x1e) = uVar37;
          }
          uVar20 = uVar20 + 1;
          iVar22 = iVar22 + 8;
          puVar29 = puVar29 + 2;
        } while (uVar20 != uVar28);
        iVar3 = unaff_r7[0xe];
      }
    }
    if (*(char *)(iVar3 + 0x10) == '\0') {
      iVar22 = unaff_r7[0x12] + 1;
      iVar21 = unaff_r7[0x11] + (uint)(0xfffffffe < (uint)unaff_r7[0x12]);
      unaff_r7[0x12] = iVar22;
      iVar6 = *(int *)(iVar3 + 0x18);
      *(int *)(unaff_r9 + 0x6c) = iVar21;
      *(int *)(unaff_r9 + 0x68) = iVar22;
      unaff_r7[0x11] = iVar21;
      uVar20 = unaff_r7[0x10];
      uVar28 = (iVar6 + 0xd + *(int *)(iVar3 + 0x1c) * 2) * 4;
      iVar22 = uVar20 + uVar28;
      unaff_r7[0x10] = iVar22;
      iVar21 = unaff_r7[0xf] + (uint)CARRY4(uVar20,uVar28);
      *(int *)(unaff_r9 + 0x70) = iVar22;
      *(int *)(unaff_r9 + 0x74) = iVar21;
      unaff_r7[0xf] = iVar21;
    }
    unaff_r5 = unaff_r7[0x22] + 1;
    unaff_r10 = unaff_r7[0x20] + (uint)(0xfffffffe < (uint)unaff_r7[0x22]);
    uVar37 = CONCAT44(unaff_r10,unaff_r5);
    switch(*(undefined2 *)(unaff_r8 + -2)) {
    case 2:
    case 8:
      uVar20 = *(uint *)(unaff_r9 + 0xa8);
      *(uint *)(unaff_r9 + 0xa8) = uVar20 + 1;
      *(uint *)(unaff_r9 + 0xac) = *(int *)(unaff_r9 + 0xac) + (uint)(0xfffffffe < uVar20);
      if ((int)((uint)*(byte *)(unaff_r8 + -3) << 0x1c) < 0) {
        uVar20 = *(uint *)(unaff_r9 + 0xb0);
        *(uint *)(unaff_r9 + 0xb0) = uVar20 + 1;
        *(uint *)(unaff_r9 + 0xb4) = *(int *)(unaff_r9 + 0xb4) + (uint)(0xfffffffe < uVar20);
        if (*(int *)(unaff_r8 + 0x1c) != 0) {
          *(int *)(unaff_r9 + 0x20) = unaff_r5;
          *(int *)(unaff_r9 + 0x24) = unaff_r10;
          uVar20 = unaff_r7[0x15];
          uVar28 = *(int *)(unaff_r8 + 0x20) * 8;
          iVar22 = uVar28 + uVar20;
          iVar21 = unaff_r7[0x25];
          *(int *)(unaff_r9 + 0x10) = iVar22;
          iVar21 = iVar21 + (uint)CARRY4(uVar28,uVar20);
          *(int *)(unaff_r9 + 0x14) = iVar21;
          uVar20 = *(uint *)(unaff_r8 + 0x20);
          unaff_r7[0x15] = iVar22;
          unaff_r7[0x25] = iVar21;
          uVar28 = *(uint *)(unaff_r9 + 0xb8);
          *(uint *)(unaff_r9 + 0xb8) = uVar28 + uVar20;
          *(uint *)(unaff_r9 + 0xbc) = *(int *)(unaff_r9 + 0xbc) + (uint)CARRY4(uVar28,uVar20);
          iVar21 = *(int *)(unaff_r8 + 0x20);
          if (iVar21 == 0) goto LAB_0c1bd490;
          iVar22 = *(int *)(unaff_r8 + 0x1c);
          puVar29 = (undefined4 *)(iVar22 + -8);
          do {
            puVar24 = puVar29 + 2;
            puVar27 = (undefined4 *)*puVar24;
            if ((puVar29[3] == -7) && (*(byte *)((int)puVar27 + 0xb) < 0x40)) {
              uVar37 = FUN_0c67ddd8(*puVar27);
              *(undefined8 *)(unaff_r7 + 0x22) = uVar37;
              uVar37 = _fusion_center_update_image(0,0x3ff00000);
              uVar37 = fusion_center_subscribe_all
                                 (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar37,
                                  (int)((ulonglong)uVar37 >> 0x20));
              bVar1 = *(byte *)((int)puVar27 + 7);
              *(undefined8 *)(unaff_r7 + 0x1c) = uVar37;
              uVar20 = (uint)(bVar1 >> 7);
              uVar37 = FUN_0c67ddb8(((puVar27[1] & 0x7fffffff) << uVar20) + (0x11 - uVar20));
              uVar37 = _fusion_center_update_image
                                 ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),unaff_r7[0x22],
                                  unaff_r7[0x23]);
              uVar37 = fusion_center_subscribe_all
                                 (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar37,
                                  (int)((ulonglong)uVar37 >> 0x20));
              *(undefined8 *)(unaff_r7 + 0x1e) = uVar37;
            }
            puVar29 = puVar24;
          } while ((undefined4 *)(iVar22 + iVar21 * 8 + -8) != puVar24);
          unaff_r7[0x22] = unaff_r5;
          unaff_r7[0x20] = unaff_r10;
        }
      }
      break;
    default:
      if (*(int *)(unaff_r8 + 0x18) != 0) {
        *(int *)(unaff_r9 + 0x20) = unaff_r5;
        *(int *)(unaff_r9 + 0x24) = unaff_r10;
        unaff_r8 = *(int *)(unaff_r8 + 4);
        unaff_r7[0x22] = unaff_r5;
        unaff_r7[0x20] = unaff_r10;
        if (unaff_r8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
        goto LAB_0c1bc804;
      }
      break;
    case 4:
    case 5:
    case 6:
    case 7:
    case 10:
      puVar29 = *(undefined4 **)(unaff_r8 + 0x18);
      if (*(int *)(unaff_r8 + 0x1c) == -7) goto LAB_0c1bd0de;
      unaff_r8 = *(int *)(unaff_r8 + 4);
      if (unaff_r8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
      goto LAB_0c1bc804;
    case 0xc:
      uVar20 = *(uint *)(unaff_r9 + 0xa0);
      *(uint *)(unaff_r9 + 0xa0) = uVar20 + 1;
      *(uint *)(unaff_r9 + 0xa4) = *(int *)(unaff_r9 + 0xa4) + (uint)(0xfffffffe < uVar20);
      unaff_r8 = *(int *)(unaff_r8 + 4);
      if (unaff_r8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
      goto LAB_0c1bc804;
    case 0xd:
      iVar21 = *(int *)(unaff_r8 + 0x1c);
      if (iVar21 != 0) {
        iVar3 = *(int *)(unaff_r8 + 0x18);
        *(int *)(unaff_r9 + 0x20) = unaff_r5;
        *(int *)(unaff_r9 + 0x24) = unaff_r10;
        uVar28 = *(uint *)(unaff_r9 + 0x80);
        uVar20 = *(int *)(iVar3 + 0x3c) * 4;
        *(uint *)(unaff_r9 + 0x80) = uVar28 + uVar20;
        *(uint *)(unaff_r9 + 0x84) = *(int *)(unaff_r9 + 0x84) + (uint)CARRY4(uVar28,uVar20);
        iVar22 = *(int *)(iVar3 + 0x3c);
        if (iVar22 < 1) {
LAB_0c1bd490:
          unaff_r8 = *(int *)(unaff_r8 + 4);
          unaff_r7[0x22] = unaff_r5;
          unaff_r7[0x20] = unaff_r10;
          if (unaff_r8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
        }
        else {
          unaff_r7[0xe] = unaff_r8;
          iVar6 = 0;
          piVar32 = (int *)(iVar21 + -4);
          unaff_r7[0x20] = iVar3;
          do {
            piVar32 = piVar32 + 1;
            if ((undefined4 *)*piVar32 != (undefined4 *)0x0) {
              uVar35 = FUN_0c67ddd8(*(undefined4 *)*piVar32);
              uVar31 = (undefined4)((ulonglong)uVar35 >> 0x20);
              uVar37 = FUN_0c67de50((int)uVar37,(int)((ulonglong)uVar37 >> 0x20));
              *(undefined8 *)(unaff_r7 + 0x22) = uVar37;
              uVar37 = _fusion_center_update_image(0,0x3ff00000,(int)uVar35,uVar31);
              fusion_center_subscribe_all
                        (unaff_r7[0x22],unaff_r7[0x23],(int)uVar37,(int)((ulonglong)uVar37 >> 0x20))
              ;
              uVar37 = _fusion_center_update_device();
              *(undefined8 *)(unaff_r9 + 0x20) = uVar37;
              uVar36 = FUN_0c67de50(*(undefined4 *)(unaff_r9 + 0x80),
                                    *(undefined4 *)(unaff_r9 + 0x84));
              uVar35 = _fusion_center_update_image(0,0x40440000,(int)uVar35,uVar31);
              fusion_center_subscribe_all
                        ((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),(int)uVar35,
                         (int)((ulonglong)uVar35 >> 0x20));
              uVar35 = _fusion_center_update_device();
              *(undefined8 *)(unaff_r9 + 0x80) = uVar35;
              iVar21 = *piVar32;
              if (*(int *)(iVar21 + 0x10) == iVar21 + 0x18) {
                puVar29 = *(undefined4 **)(iVar21 + 0x18);
                iVar22 = *(int *)(unaff_r7[0x20] + 0x3c);
                if ((*(int *)(iVar21 + 0x1c) == -7) && (*(byte *)((int)puVar29 + 0xb) < 0x40)) {
                  uVar35 = FUN_0c67ddd8(*puVar29);
                  *(undefined8 *)(unaff_r7 + 0x22) = uVar35;
                  uVar35 = _fusion_center_update_image(0,0x3ff00000);
                  uVar35 = fusion_center_subscribe_all
                                     (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar35,
                                      (int)((ulonglong)uVar35 >> 0x20));
                  bVar1 = *(byte *)((int)puVar29 + 7);
                  *(undefined8 *)(unaff_r7 + 0x1c) = uVar35;
                  uVar20 = (uint)(bVar1 >> 7);
                  uVar35 = FUN_0c67ddb8(((puVar29[1] & 0x7fffffff) << uVar20) + (0x11 - uVar20));
                  uVar35 = _fusion_center_update_image
                                     ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),unaff_r7[0x22],
                                      unaff_r7[0x23]);
                  uVar35 = fusion_center_subscribe_all
                                     (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar35,
                                      (int)((ulonglong)uVar35 >> 0x20));
                  *(undefined8 *)(unaff_r7 + 0x1e) = uVar35;
                }
              }
              else {
                iVar22 = *(int *)(unaff_r7[0x20] + 0x3c);
              }
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < iVar22);
          unaff_r7[0x20] = (int)((ulonglong)uVar37 >> 0x20);
          unaff_r8 = *(int *)(unaff_r7[0xe] + 4);
          unaff_r7[0x22] = (int)uVar37;
          if (unaff_r8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
        }
        goto LAB_0c1bc804;
      }
      break;
    case 0xe:
      goto code_r0x0c1bd216;
    case 0xf:
      unaff_r6 = *(undefined4 **)(unaff_r8 + 0x18);
      if (unaff_r6 != (undefined4 *)0x0) {
        if (*(byte *)((int)unaff_r6 + 5) == 0) goto LAB_0c1bd1dc;
        unaff_r11 = unaff_r6 + (uint)*(byte *)((int)unaff_r6 + 5) * 2;
        unaff_r7[0x20] = (int)unaff_r6;
        goto LAB_0c1bd16e;
      }
      break;
    case 0x11:
      puVar29 = *(undefined4 **)(unaff_r8 + 0x18);
      if (puVar29 != (undefined4 *)0x0) {
        puVar24 = (undefined4 *)*puVar29;
        if ((puVar29[1] == -7) && (*(byte *)((int)puVar24 + 0xb) < 0x40)) {
          uVar37 = FUN_0c67ddd8(*puVar24);
          uVar31 = (undefined4)((ulonglong)uVar37 >> 0x20);
          uVar35 = _fusion_center_update_image(0,0x3ff00000,(int)uVar37,uVar31);
          uVar35 = fusion_center_subscribe_all
                             (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar35,
                              (int)((ulonglong)uVar35 >> 0x20));
          bVar1 = *(byte *)((int)puVar24 + 7);
          *(undefined8 *)(unaff_r7 + 0x1c) = uVar35;
          uVar20 = (uint)(bVar1 >> 7);
          uVar35 = FUN_0c67ddb8(((puVar24[1] & 0x7fffffff) << uVar20) + (0x11 - uVar20));
          uVar37 = _fusion_center_update_image
                             ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),(int)uVar37,uVar31);
          uVar37 = fusion_center_subscribe_all
                             (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar37,
                              (int)((ulonglong)uVar37 >> 0x20));
          *(undefined8 *)(unaff_r7 + 0x1e) = uVar37;
        }
        iVar22 = unaff_r7[0x15] + 0x18;
        iVar21 = unaff_r7[0x25] + (uint)(0xffffffe7 < (uint)unaff_r7[0x15]);
        *(int *)(unaff_r9 + 0x10) = iVar22;
        *(int *)(unaff_r9 + 0x14) = iVar21;
        *(int *)(unaff_r9 + 0x20) = unaff_r5;
        *(int *)(unaff_r9 + 0x24) = unaff_r10;
        unaff_r8 = *(int *)(unaff_r8 + 4);
        unaff_r7[0x15] = iVar22;
        unaff_r7[0x25] = iVar21;
        unaff_r7[0x22] = unaff_r5;
        unaff_r7[0x20] = unaff_r10;
        if (unaff_r8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
        goto LAB_0c1bc804;
      }
      break;
    case 0x12:
      puVar29 = *(undefined4 **)(unaff_r8 + 0x18);
      if (*(byte *)((int)puVar29 + 0xb) < 0x40) {
        uVar37 = FUN_0c67ddd8(*puVar29);
        uVar31 = (undefined4)((ulonglong)uVar37 >> 0x20);
        uVar35 = _fusion_center_update_image(0,0x3ff00000,(int)uVar37,uVar31);
        uVar35 = fusion_center_subscribe_all
                           (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar35,
                            (int)((ulonglong)uVar35 >> 0x20));
        bVar1 = *(byte *)((int)puVar29 + 7);
        *(undefined8 *)(unaff_r7 + 0x1c) = uVar35;
        uVar20 = (uint)(bVar1 >> 7);
        uVar35 = FUN_0c67ddb8(((puVar29[1] & 0x7fffffff) << uVar20) + (0x11 - uVar20));
        uVar37 = _fusion_center_update_image
                           ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),(int)uVar37,uVar31);
        uVar37 = fusion_center_subscribe_all
                           (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar37,
                            (int)((ulonglong)uVar37 >> 0x20));
        *(undefined8 *)(unaff_r7 + 0x1e) = uVar37;
      }
      puVar29 = *(undefined4 **)(unaff_r8 + 0x1c);
LAB_0c1bd0de:
      if (*(byte *)((int)puVar29 + 0xb) < 0x40) {
        uVar37 = FUN_0c67ddd8(*puVar29);
        uVar31 = (undefined4)((ulonglong)uVar37 >> 0x20);
        uVar35 = _fusion_center_update_image(0,0x3ff00000,(int)uVar37,uVar31);
        uVar35 = fusion_center_subscribe_all
                           (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar35,
                            (int)((ulonglong)uVar35 >> 0x20));
        *(undefined8 *)(unaff_r7 + 0x1c) = uVar35;
        uVar20 = (uint)(*(byte *)((int)puVar29 + 7) >> 7);
        uVar35 = FUN_0c67ddb8(((puVar29[1] & 0x7fffffff) << uVar20) + (0x11 - uVar20));
        uVar37 = _fusion_center_update_image
                           ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),(int)uVar37,uVar31);
        uVar37 = fusion_center_subscribe_all
                           (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar37,
                            (int)((ulonglong)uVar37 >> 0x20));
        unaff_r8 = *(int *)(unaff_r8 + 4);
        *(undefined8 *)(unaff_r7 + 0x1e) = uVar37;
        if (unaff_r8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
        goto LAB_0c1bc804;
      }
      break;
    case 0x13:
    case 0x14:
      puVar18 = *(uint **)(unaff_r8 + 0x18);
      if (puVar18 == (uint *)0x0) break;
      uVar20 = unaff_r7[0x15] + 0x1c;
      iVar21 = unaff_r7[0x25] + (uint)(0xffffffe3 < (uint)unaff_r7[0x15]);
      *(int *)(unaff_r9 + 0x20) = unaff_r5;
      *(int *)(unaff_r9 + 0x24) = unaff_r10;
      *(uint *)(unaff_r9 + 0x10) = uVar20;
      *(int *)(unaff_r9 + 0x14) = iVar21;
      unaff_r7[0x15] = uVar20;
      uVar28 = puVar18[2];
      unaff_r7[0x25] = iVar21;
      if (uVar28 == 0) goto LAB_0c1bd490;
      iVar22 = unaff_r7[0x22] + 2;
      iVar3 = unaff_r7[0x20] + (uint)(0xfffffffd < (uint)unaff_r7[0x22]);
      *(int *)(unaff_r9 + 0x20) = iVar22;
      *(int *)(unaff_r9 + 0x24) = iVar3;
      uVar28 = *puVar18;
      unaff_r7[0x22] = iVar22;
      iVar21 = iVar21 + ((int)uVar28 >> 0x1f) + (uint)CARRY4(uVar28,uVar20);
      *(int *)(unaff_r9 + 0x14) = iVar21;
      *(uint *)(unaff_r9 + 0x10) = uVar28 + uVar20;
      unaff_r8 = *(int *)(unaff_r8 + 4);
      unaff_r7[0x25] = iVar21;
      unaff_r7[0x20] = iVar3;
      unaff_r7[0x15] = uVar28 + uVar20;
      if (unaff_r8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
      goto LAB_0c1bc804;
    }
LAB_0c1bc99a:
    unaff_r8 = *(int *)(unaff_r8 + 4);
    if (unaff_r8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
    goto LAB_0c1bc804;
  }
LAB_0c1bc9a6:
  uVar28 = unaff_r7[0x1a];
  iVar30 = unaff_r7[0x20];
  unaff_r7[0x20] = uVar28 * 0x30;
  uVar20 = unaff_r7[0x22];
  unaff_r7[0x1a] =
       (unaff_r7[0x24] * 3 + (uint)CARRY4(uVar28,uVar28) + (uint)CARRY4(uVar28 * 2,uVar28)) * 0x10 |
       uVar28 * 3 >> 0x1c;
  uVar37 = FUN_0c685550((int)*(undefined8 *)(unaff_r7 + 8));
  uVar37 = _fusion_center_update_device((int)uVar37,(int)((ulonglong)uVar37 >> 0x20));
  unaff_r7[0x19] = (int)uVar37;
  unaff_r7[0xe] = (int)((ulonglong)uVar37 >> 0x20);
  uVar37 = FUN_0c685550((int)*(undefined8 *)(unaff_r7 + 10));
  *(undefined8 *)(unaff_r7 + 10) = uVar37;
  uVar37 = FUN_0c67de50(uVar28,unaff_r7[0x24]);
  *(undefined8 *)(unaff_r7 + 8) = uVar37;
  uVar37 = FUN_0c67de50(unaff_r7[0x14],unaff_r7[0x13]);
  *(undefined8 *)unaff_r7 = uVar37;
  uVar37 = FUN_0c67de50(unaff_r7[6],unaff_r7[5]);
  iVar21 = unaff_r7[0x16];
  *(undefined8 *)(unaff_r7 + 0x16) = uVar37;
  unaff_r7[2] = iVar21;
  iVar21 = unaff_r7[0x20];
  *(uint *)(unaff_r9 + 0x20) = uVar20 + 1;
  *(uint *)(unaff_r9 + 0x24) = iVar30 + (uint)(0xfffffffe < uVar20);
  iVar22 = unaff_r7[0x11];
  uVar20 = unaff_r7[0x12];
  iVar6 = unaff_r7[0xf];
  uVar23 = unaff_r7[0x10];
  *(int *)(unaff_r9 + 0x50) = iVar21;
  iVar3 = unaff_r7[0xd];
  *(int *)(unaff_r9 + 0x54) = unaff_r7[0x1a];
  uVar28 = unaff_r7[0x15];
  uVar9 = *(int *)(iVar3 + 0xcc) * 4;
  iVar10 = uVar9 + uVar28;
  unaff_r7[0x15] = iVar10;
  iVar21 = unaff_r7[0x25] + (uint)CARRY4(uVar9,uVar28);
  *(int *)(unaff_r9 + 0x10) = iVar10;
  *(int *)(unaff_r9 + 0x14) = iVar21;
  iVar10 = *(int *)(iVar3 + 0xcc);
  unaff_r7[0x12] = iVar21;
  unaff_r7[0x24] = iVar6;
  if (0 < iVar10) {
    iVar21 = 0;
    do {
      iVar33 = *(int *)(*(int *)(iVar3 + 0xd4) + iVar21 * 4);
      if (iVar33 != 0) {
        iVar10 = iVar22 + (uint)(0xfffffffe < uVar20);
        do {
          iVar22 = iVar10;
          uVar20 = uVar20 + 1;
          iVar10 = *(int *)(iVar33 + 0x18);
          *(uint *)(unaff_r9 + 0x68) = uVar20;
          *(int *)(unaff_r9 + 0x6c) = iVar22;
          uVar28 = (iVar10 + 0xd + *(int *)(iVar33 + 0x1c) * 2) * 4;
          bVar34 = CARRY4(uVar28,uVar23);
          uVar23 = uVar28 + uVar23;
          iVar6 = iVar6 + (uint)bVar34;
          *(int *)(unaff_r9 + 0x74) = iVar6;
          *(uint *)(unaff_r9 + 0x70) = uVar23;
          iVar33 = *(int *)(iVar33 + 0x28);
          iVar10 = iVar22 + (uint)(0xfffffffe < uVar20);
        } while (iVar33 != 0);
        iVar10 = *(int *)(iVar3 + 0xcc);
      }
      iVar21 = iVar21 + 1;
    } while (iVar21 < iVar10);
    unaff_r7[0x24] = iVar6;
  }
  iVar10 = 0;
  iVar21 = unaff_r7[0xd];
  iVar3 = unaff_r7[0x22] + 3;
  iVar30 = iVar30 + (uint)(0xfffffffc < (uint)unaff_r7[0x22]);
  *(int *)(unaff_r9 + 0x20) = iVar3;
  *(int *)(unaff_r9 + 0x24) = iVar30;
  unaff_r7[0x11] = iVar3;
  iVar6 = *(int *)(iVar21 + 0x28);
  unaff_r7[0x10] = iVar30;
  *(int *)(unaff_r9 + 0x28) = iVar6;
  *(int *)(unaff_r9 + 0x2c) = iVar6 >> 0x1f;
  iVar3 = (*(int *)(iVar21 + 0x2c) + *(int *)(iVar21 + 0x24)) * 4;
  *(int *)(unaff_r9 + 0x30) = iVar3;
  *(undefined4 *)(unaff_r9 + 0x34) = 0;
  unaff_r7[0x25] = iVar3;
  iVar3 = *(int *)(iVar21 + 0x2c);
  if (iVar3 < 1) goto LAB_0c1bcb5a;
  iVar30 = 0;
  iVar21 = *(int *)(iVar21 + 0x38);
  uVar28 = unaff_r7[0x25];
  do {
    uVar9 = *(uint *)(iVar21 + iVar30 * 4);
    if ((uVar9 & 1) == 0) {
      while( true ) {
        uVar2 = (uint)(*(byte *)(uVar9 + 7) >> 7);
        uVar9 = ((*(uint *)(uVar9 + 4) & 0x7fffffff) << uVar2) + (0x11 - uVar2);
        bVar34 = CARRY4(uVar9,uVar28);
        uVar28 = uVar9 + uVar28;
        iVar10 = iVar10 + (uint)bVar34;
        *(uint *)(unaff_r9 + 0x30) = uVar28;
        iVar21 = unaff_r7[0xd];
        *(int *)(unaff_r9 + 0x34) = iVar10;
        iVar3 = *(int *)(iVar21 + 0x2c);
        iVar30 = iVar30 + 1;
        if (iVar3 <= iVar30) break;
        iVar21 = *(int *)(iVar21 + 0x38);
        uVar9 = *(uint *)(iVar21 + iVar30 * 4);
        if ((uVar9 & 1) != 0) goto LAB_0c1bcb50;
      }
      break;
    }
LAB_0c1bcb50:
    iVar30 = iVar30 + 1;
  } while (iVar30 < iVar3);
  unaff_r7[0x25] = uVar28;
LAB_0c1bcb5a:
  unaff_r7[0xf] = iVar6;
  uVar37 = FUN_0c685550((int)*(undefined8 *)(unaff_r7 + 0x1c));
  uVar35 = _fusion_center_update_device((int)uVar37,(int)((ulonglong)uVar37 >> 0x20));
  uVar37 = *(undefined8 *)(unaff_r7 + 0x1e);
  *(undefined8 *)(unaff_r9 + 0x38) = uVar35;
  unaff_r7[0x22] = (int)((ulonglong)uVar35 >> 0x20);
  uVar37 = FUN_0c685550((int)uVar37);
  uVar37 = _fusion_center_update_device((int)uVar37,(int)((ulonglong)uVar37 >> 0x20));
  iVar3 = unaff_r7[0xf];
  *(int *)(unaff_r9 + 0x78) = unaff_r7[0x14];
  *(int *)(unaff_r9 + 0x7c) = unaff_r7[0x13];
  iVar21 = unaff_r7[6];
  *(int *)(unaff_r9 + 0x84) = unaff_r7[0xe];
  *(int *)(unaff_r9 + 0x90) = iVar21;
  iVar21 = unaff_r7[5];
  *(int *)(unaff_r9 + 0x88) = unaff_r7[0xc];
  *(int *)(unaff_r9 + 0x94) = iVar21;
  iVar21 = unaff_r7[0x19];
  *(int *)(unaff_r9 + 0x8c) = unaff_r7[7];
  *(int *)(unaff_r9 + 0x80) = iVar21;
  iVar6 = unaff_r7[3];
  iVar21 = unaff_r7[4];
  *(undefined8 *)(unaff_r9 + 0x40) = uVar37;
  *(int *)(unaff_r9 + 0x98) = iVar21;
  *(int *)(unaff_r9 + 0x9c) = iVar6;
  unaff_r7[0x1e] = (int)uVar37;
  uVar36 = FUN_0c67ddd8(iVar3);
  uVar36 = fusion_center_subscribe_all
                     ((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),unaff_r7[10],unaff_r7[0xb]);
  iVar21 = unaff_r7[0x22];
  *(undefined8 *)(unaff_r7 + 0x22) = uVar36;
  uVar35 = FUN_0c67de50((int)uVar35,iVar21);
  uVar35 = fusion_center_subscribe_all
                     (unaff_r7[0x22],unaff_r7[0x23],(int)uVar35,(int)((ulonglong)uVar35 >> 0x20));
  uVar35 = fusion_center_subscribe_all
                     ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),unaff_r7[8],unaff_r7[9]);
  uVar36 = FUN_0c67de50(uVar20,iVar22);
  uVar35 = fusion_center_subscribe_all
                     ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),(int)uVar36,
                      (int)((ulonglong)uVar36 >> 0x20));
  uVar35 = fusion_center_subscribe_all
                     ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),*unaff_r7,unaff_r7[1]);
  uVar35 = fusion_center_subscribe_all
                     ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),unaff_r7[0x16],unaff_r7[0x17]);
  uVar36 = FUN_0c67de50(unaff_r7[0x11],unaff_r7[0x10]);
  fusion_center_subscribe_all
            ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),(int)uVar36,
             (int)((ulonglong)uVar36 >> 0x20));
  uVar35 = _fusion_center_update_device();
  uVar25 = unaff_r7[0x25];
  *(undefined8 *)(unaff_r9 + 0x20) = uVar35;
  uVar20 = unaff_r7[0x1e];
  uVar2 = unaff_r7[0xc];
  uVar11 = uVar20 + uVar25;
  uVar28 = unaff_r7[0x20];
  uVar12 = uVar11 + uVar28;
  iVar21 = unaff_r7[0x1a];
  uVar9 = unaff_r7[2];
  uVar13 = uVar12 + uVar9;
  iVar22 = unaff_r7[0x18];
  iVar3 = unaff_r7[0x24];
  uVar14 = uVar13 + uVar23;
  uVar7 = unaff_r7[0x19];
  uVar15 = uVar14 + uVar7;
  iVar8 = unaff_r7[0xe];
  uVar16 = uVar15 + uVar2;
  iVar6 = unaff_r7[7];
  uVar4 = unaff_r7[4];
  uVar17 = uVar16 + uVar4;
  iVar30 = unaff_r7[3];
  uVar5 = unaff_r7[0x15];
  iVar33 = unaff_r7[0x12];
  *(uint *)(unaff_r9 + 0x10) = uVar17 + uVar5;
  *(uint *)(unaff_r9 + 0x14) =
       iVar33 + iVar30 + iVar6 + iVar8 + iVar3 + iVar22 + iVar21 + (int)((ulonglong)uVar37 >> 0x20)
                                                                   + iVar10 + (uint)CARRY4(uVar20,
                                                  uVar25) + (uint)CARRY4(uVar11,uVar28) +
                                                  (uint)CARRY4(uVar12,uVar9) +
                                                 (uint)CARRY4(uVar13,uVar23) +
                                         (uint)CARRY4(uVar14,uVar7) + (uint)CARRY4(uVar15,uVar2) +
                         (uint)CARRY4(uVar16,uVar4) + (uint)CARRY4(uVar17,uVar5);
  return;
code_r0x0c1bd216:
  iVar22 = *(int *)(unaff_r8 + 0x18);
  iVar21 = *(int *)(iVar22 + 0x10);
  if (0 < iVar21) {
    unaff_r7[0x22] = iVar22;
    iVar3 = 0;
    unaff_r7[0x20] = unaff_r8;
    unaff_r7[0xe] = unaff_r9;
    *unaff_r7 = unaff_r5;
    puVar29 = (undefined4 *)(iVar22 + 0x10);
    do {
      while( true ) {
        puVar24 = puVar29 + 2;
        puVar27 = (undefined4 *)*puVar24;
        if ((puVar29[3] != -7) || (0x3f < *(byte *)((int)puVar27 + 0xb))) break;
        uVar37 = FUN_0c67ddd8(*puVar27);
        uVar31 = (undefined4)((ulonglong)uVar37 >> 0x20);
        uVar35 = _fusion_center_update_image(0,0x3ff00000,(int)uVar37,uVar31);
        uVar35 = fusion_center_subscribe_all
                           (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar35,
                            (int)((ulonglong)uVar35 >> 0x20));
        bVar1 = *(byte *)((int)puVar27 + 7);
        *(undefined8 *)(unaff_r7 + 0x1c) = uVar35;
        uVar20 = (uint)(bVar1 >> 7);
        uVar35 = FUN_0c67ddb8(((puVar27[1] & 0x7fffffff) << uVar20) + (0x11 - uVar20));
        uVar37 = _fusion_center_update_image
                           ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),(int)uVar37,uVar31);
        uVar37 = fusion_center_subscribe_all
                           (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar37,
                            (int)((ulonglong)uVar37 >> 0x20));
        iVar3 = iVar3 + 1;
        *(undefined8 *)(unaff_r7 + 0x1e) = uVar37;
        puVar29 = puVar24;
        if (iVar3 == iVar21) goto code_r0x0c1bd2b0;
      }
      iVar3 = iVar3 + 1;
      puVar29 = puVar24;
    } while (iVar3 != iVar21);
code_r0x0c1bd2b0:
    iVar22 = unaff_r7[0x22];
    unaff_r8 = unaff_r7[0x20];
    unaff_r9 = unaff_r7[0xe];
    unaff_r5 = *unaff_r7;
  }
  *(int *)(unaff_r9 + 0x20) = unaff_r5;
  *(int *)(unaff_r9 + 0x24) = unaff_r10;
  iVar21 = *(int *)(iVar22 + 0x10);
  unaff_r7[0x22] = unaff_r5;
  iVar21 = iVar21 + 3;
  goto code_r0x0c1bd1ea;
}


