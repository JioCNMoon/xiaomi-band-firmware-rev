// FUN_0c1bd308 @ 0xc1bd308  (thumb)

void FUN_0c1bd308(void)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint *puVar21;
  undefined4 uVar22;
  uint uVar23;
  int unaff_r4;
  uint uVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  int unaff_r5;
  uint uVar27;
  int iVar28;
  undefined4 *puVar29;
  int *unaff_r7;
  int iVar30;
  int unaff_r8;
  int unaff_r9;
  undefined4 *puVar31;
  undefined4 uVar32;
  int *piVar33;
  int iVar34;
  char in_ZR;
  bool bVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  
code_r0x0c1bd308:
  unaff_r7[0x22] = unaff_r5;
  unaff_r7[0x20] = unaff_r4;
  if (in_ZR == '\0') {
LAB_0c1bc804:
    uVar10 = *(byte *)(unaff_r8 + -4) & 0xf;
    if (uVar10 == 1) {
      if (*(int *)(unaff_r8 + 0x18) == 0) {
        iVar11 = 0x40;
      }
      else {
        iVar11 = ((uint)*(ushort *)(unaff_r8 + 0x20) + (uint)*(ushort *)(unaff_r8 + 0x22)) * 0x10 +
                 0x40;
      }
      iVar28 = iVar11;
      if (*(int *)(unaff_r8 + 0x2c) != 0) {
        iVar4 = *(int *)(unaff_r8 + 0x30);
        iVar11 = iVar11 + iVar4 * 8;
        iVar28 = iVar11;
        if (0 < iVar4) {
          puVar31 = (undefined4 *)(*(int *)(unaff_r8 + 0x2c) + -8);
          unaff_r7[0xe] = unaff_r8;
          *unaff_r7 = iVar11;
          puVar29 = puVar31;
          do {
            puVar26 = puVar29 + 2;
            puVar25 = (undefined4 *)*puVar26;
            if ((puVar29[3] == -7) && (*(byte *)((int)puVar25 + 0xb) < 0x40)) {
              uVar36 = FUN_0c67ddd8(*puVar25);
              uVar32 = (undefined4)((ulonglong)uVar36 >> 0x20);
              uVar37 = _fusion_center_update_image(0,0x3ff00000,(int)uVar36,uVar32);
              uVar37 = fusion_center_subscribe_all
                                 (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar37,
                                  (int)((ulonglong)uVar37 >> 0x20));
              bVar2 = *(byte *)((int)puVar25 + 7);
              *(undefined8 *)(unaff_r7 + 0x1c) = uVar37;
              uVar10 = (uint)(bVar2 >> 7);
              uVar37 = FUN_0c67ddb8(((puVar25[1] & 0x7fffffff) << uVar10) + (0x11 - uVar10));
              uVar36 = _fusion_center_update_image
                                 ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),(int)uVar36,uVar32);
              uVar36 = fusion_center_subscribe_all
                                 (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar36,
                                  (int)((ulonglong)uVar36 >> 0x20));
              *(undefined8 *)(unaff_r7 + 0x1e) = uVar36;
            }
            puVar29 = puVar26;
          } while (puVar31 + iVar4 * 2 != puVar26);
          unaff_r8 = unaff_r7[0xe];
          iVar28 = *unaff_r7;
        }
      }
      if (*(int *)(unaff_r8 + 0x1c) != 0) {
        iVar11 = iVar28 + *(int *)(unaff_r8 + 0x34) * 8;
      }
      uVar10 = (uint)*(byte *)(unaff_r8 + 10);
      if (((int)(uVar10 << 0x1b) < 0) || (*(int *)(unaff_r8 + 0xc) == 0)) {
        if ((int)(uVar10 << 0x1d) < 0) goto LAB_0c1bd006;
LAB_0c1bc95a:
        uVar32 = 0;
      }
      else {
        uVar27 = *(uint *)(unaff_r8 + 0x10);
        unaff_r7[7] = unaff_r7[7] + ((int)uVar27 >> 0x1f) + (uint)CARRY4(uVar27,unaff_r7[0xc]);
        unaff_r7[0xc] = uVar27 + unaff_r7[0xc];
        if (-1 < (int)(uVar10 << 0x1d)) goto LAB_0c1bc95a;
LAB_0c1bd006:
        iVar11 = iVar11 + 0x18;
        if (*(int *)(unaff_r8 + 0x4c) == 0) {
          uVar32 = 0;
          uVar22 = 0x3ff00000;
        }
        else {
          iVar11 = iVar11 + *(int *)(unaff_r8 + 0x40) + 1;
          uVar22 = 0x40000000;
          uVar32 = 0x3ff00000;
        }
        uVar10 = *(uint *)(unaff_r8 + 0x44);
        if (uVar10 != 0) {
          unaff_r7[5] = unaff_r7[5] + (uint)(0xfffffffe < (uint)unaff_r7[6]);
          unaff_r7[3] = unaff_r7[3] + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,unaff_r7[4]);
          unaff_r7[6] = unaff_r7[6] + 1;
          unaff_r7[4] = uVar10 + unaff_r7[4];
          uVar32 = uVar22;
        }
      }
      uVar36 = FUN_0c67ddd8(iVar11);
      uVar36 = fusion_center_subscribe_all
                         (unaff_r7[8],unaff_r7[9],(int)uVar36,(int)((ulonglong)uVar36 >> 0x20));
      uVar10 = unaff_r7[0x14];
      *(undefined8 *)(unaff_r7 + 8) = uVar36;
      unaff_r7[0x14] = uVar10 + 1;
      unaff_r7[0x13] = unaff_r7[0x13] + (uint)(0xfffffffe < uVar10);
      uVar36 = fusion_center_subscribe_all(unaff_r7[10],unaff_r7[0xb],0,uVar32);
      *(undefined8 *)(unaff_r7 + 10) = uVar36;
      goto LAB_0c1bc99a;
    }
    if ((*(byte *)(unaff_r8 + -4) & 0xf) != 0) goto LAB_0c1bc99a;
    iVar28 = unaff_r7[0x1a] + 1;
    iVar11 = unaff_r7[0x24] + (uint)(0xfffffffe < (uint)unaff_r7[0x1a]);
    iVar4 = *(int *)(unaff_r8 + 8);
    *(int *)(unaff_r9 + 0x48) = iVar28;
    *(int *)(unaff_r9 + 0x4c) = iVar11;
    unaff_r7[0x1a] = iVar28;
    iVar28 = *(int *)(unaff_r8 + 0xc);
    unaff_r7[0x24] = iVar11;
    if (iVar28 != 0) {
      iVar11 = unaff_r7[0x22] + 1;
      iVar28 = unaff_r7[0x20] + (uint)(0xfffffffe < (uint)unaff_r7[0x22]);
      *(int *)(unaff_r9 + 0x24) = iVar28;
      *(int *)(unaff_r9 + 0x20) = iVar11;
      unaff_r7[0x22] = iVar11;
      uVar27 = unaff_r7[0x16];
      uVar12 = *(int *)(iVar4 + 0x1c) * 8;
      iVar7 = uVar27 + uVar12;
      unaff_r7[0x16] = iVar7;
      iVar11 = unaff_r7[0x18] + (uint)CARRY4(uVar27,uVar12);
      *(int *)(unaff_r9 + 0x60) = iVar7;
      *(int *)(unaff_r9 + 100) = iVar11;
      uVar12 = *(uint *)(iVar4 + 0x20);
      unaff_r7[0x20] = iVar28;
      uVar27 = *(uint *)(unaff_r9 + 0x58);
      *(uint *)(unaff_r9 + 0x58) = uVar27 + uVar12;
      *(uint *)(unaff_r9 + 0x5c) =
           *(int *)(unaff_r9 + 0x5c) + ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar27,uVar12);
      uVar27 = *(uint *)(iVar4 + 0x20);
      iVar28 = iVar4 + 0x30;
      unaff_r7[0x18] = iVar11;
      if (0 < (int)uVar27) {
        puVar29 = *(undefined4 **)(unaff_r8 + 0xc);
        unaff_r7[0xe] = iVar4;
        do {
          if ((((*(int *)(iVar28 + 4) != 0) && (*(byte *)(iVar28 + 3) < 0x40)) &&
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
            uVar12 = (uint)(bVar2 >> 7);
            uVar36 = FUN_0c67ddb8(((puVar31[1] & 0x7fffffff) << uVar12) + (0x11 - uVar12));
            uVar36 = _fusion_center_update_image
                               ((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),*unaff_r7,unaff_r7[1]);
            uVar36 = fusion_center_subscribe_all
                               (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar36,
                                (int)((ulonglong)uVar36 >> 0x20));
            *(undefined8 *)(unaff_r7 + 0x1e) = uVar36;
          }
          uVar10 = uVar10 + 1;
          iVar28 = iVar28 + 8;
          puVar29 = puVar29 + 2;
        } while (uVar10 != uVar27);
        iVar4 = unaff_r7[0xe];
      }
    }
    if (*(char *)(iVar4 + 0x10) == '\0') {
      iVar28 = unaff_r7[0x12] + 1;
      iVar11 = unaff_r7[0x11] + (uint)(0xfffffffe < (uint)unaff_r7[0x12]);
      unaff_r7[0x12] = iVar28;
      iVar7 = *(int *)(iVar4 + 0x18);
      *(int *)(unaff_r9 + 0x6c) = iVar11;
      *(int *)(unaff_r9 + 0x68) = iVar28;
      unaff_r7[0x11] = iVar11;
      uVar10 = unaff_r7[0x10];
      uVar27 = (iVar7 + 0xd + *(int *)(iVar4 + 0x1c) * 2) * 4;
      iVar28 = uVar10 + uVar27;
      unaff_r7[0x10] = iVar28;
      iVar11 = unaff_r7[0xf] + (uint)CARRY4(uVar10,uVar27);
      *(int *)(unaff_r9 + 0x70) = iVar28;
      *(int *)(unaff_r9 + 0x74) = iVar11;
      unaff_r7[0xf] = iVar11;
    }
    unaff_r5 = unaff_r7[0x22] + 1;
    unaff_r4 = unaff_r7[0x20] + (uint)(0xfffffffe < (uint)unaff_r7[0x22]);
    uVar36 = CONCAT44(unaff_r4,unaff_r5);
    switch(*(undefined2 *)(unaff_r8 + -2)) {
    case 2:
    case 8:
      uVar10 = *(uint *)(unaff_r9 + 0xa8);
      *(uint *)(unaff_r9 + 0xa8) = uVar10 + 1;
      *(uint *)(unaff_r9 + 0xac) = *(int *)(unaff_r9 + 0xac) + (uint)(0xfffffffe < uVar10);
      if ((int)((uint)*(byte *)(unaff_r8 + -3) << 0x1c) < 0) {
        uVar10 = *(uint *)(unaff_r9 + 0xb0);
        *(uint *)(unaff_r9 + 0xb0) = uVar10 + 1;
        *(uint *)(unaff_r9 + 0xb4) = *(int *)(unaff_r9 + 0xb4) + (uint)(0xfffffffe < uVar10);
        if (*(int *)(unaff_r8 + 0x1c) != 0) {
          *(int *)(unaff_r9 + 0x20) = unaff_r5;
          *(int *)(unaff_r9 + 0x24) = unaff_r4;
          uVar10 = unaff_r7[0x15];
          uVar27 = *(int *)(unaff_r8 + 0x20) * 8;
          iVar28 = uVar27 + uVar10;
          iVar11 = unaff_r7[0x25];
          *(int *)(unaff_r9 + 0x10) = iVar28;
          iVar11 = iVar11 + (uint)CARRY4(uVar27,uVar10);
          *(int *)(unaff_r9 + 0x14) = iVar11;
          uVar10 = *(uint *)(unaff_r8 + 0x20);
          unaff_r7[0x15] = iVar28;
          unaff_r7[0x25] = iVar11;
          uVar27 = *(uint *)(unaff_r9 + 0xb8);
          *(uint *)(unaff_r9 + 0xb8) = uVar27 + uVar10;
          *(uint *)(unaff_r9 + 0xbc) = *(int *)(unaff_r9 + 0xbc) + (uint)CARRY4(uVar27,uVar10);
          iVar11 = *(int *)(unaff_r8 + 0x20);
          if (iVar11 == 0) goto LAB_0c1bd490;
          iVar28 = *(int *)(unaff_r8 + 0x1c);
          puVar29 = (undefined4 *)(iVar28 + -8);
          do {
            puVar31 = puVar29 + 2;
            puVar26 = (undefined4 *)*puVar31;
            if ((puVar29[3] == -7) && (*(byte *)((int)puVar26 + 0xb) < 0x40)) {
              uVar36 = FUN_0c67ddd8(*puVar26);
              *(undefined8 *)(unaff_r7 + 0x22) = uVar36;
              uVar36 = _fusion_center_update_image(0,0x3ff00000);
              uVar36 = fusion_center_subscribe_all
                                 (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar36,
                                  (int)((ulonglong)uVar36 >> 0x20));
              bVar2 = *(byte *)((int)puVar26 + 7);
              *(undefined8 *)(unaff_r7 + 0x1c) = uVar36;
              uVar10 = (uint)(bVar2 >> 7);
              uVar36 = FUN_0c67ddb8(((puVar26[1] & 0x7fffffff) << uVar10) + (0x11 - uVar10));
              uVar36 = _fusion_center_update_image
                                 ((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),unaff_r7[0x22],
                                  unaff_r7[0x23]);
              uVar36 = fusion_center_subscribe_all
                                 (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar36,
                                  (int)((ulonglong)uVar36 >> 0x20));
              *(undefined8 *)(unaff_r7 + 0x1e) = uVar36;
            }
            puVar29 = puVar31;
          } while ((undefined4 *)(iVar28 + iVar11 * 8 + -8) != puVar31);
          unaff_r7[0x22] = unaff_r5;
          unaff_r7[0x20] = unaff_r4;
        }
      }
      break;
    default:
      if (*(int *)(unaff_r8 + 0x18) != 0) {
        *(int *)(unaff_r9 + 0x20) = unaff_r5;
        *(int *)(unaff_r9 + 0x24) = unaff_r4;
        unaff_r8 = *(int *)(unaff_r8 + 4);
        unaff_r7[0x22] = unaff_r5;
        unaff_r7[0x20] = unaff_r4;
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
      uVar10 = *(uint *)(unaff_r9 + 0xa0);
      *(uint *)(unaff_r9 + 0xa0) = uVar10 + 1;
      *(uint *)(unaff_r9 + 0xa4) = *(int *)(unaff_r9 + 0xa4) + (uint)(0xfffffffe < uVar10);
      unaff_r8 = *(int *)(unaff_r8 + 4);
      if (unaff_r8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
      goto LAB_0c1bc804;
    case 0xd:
      iVar11 = *(int *)(unaff_r8 + 0x1c);
      if (iVar11 != 0) {
        iVar4 = *(int *)(unaff_r8 + 0x18);
        *(int *)(unaff_r9 + 0x20) = unaff_r5;
        *(int *)(unaff_r9 + 0x24) = unaff_r4;
        uVar27 = *(uint *)(unaff_r9 + 0x80);
        uVar10 = *(int *)(iVar4 + 0x3c) * 4;
        *(uint *)(unaff_r9 + 0x80) = uVar27 + uVar10;
        *(uint *)(unaff_r9 + 0x84) = *(int *)(unaff_r9 + 0x84) + (uint)CARRY4(uVar27,uVar10);
        iVar28 = *(int *)(iVar4 + 0x3c);
        if (iVar28 < 1) {
LAB_0c1bd490:
          unaff_r8 = *(int *)(unaff_r8 + 4);
          unaff_r7[0x22] = unaff_r5;
          unaff_r7[0x20] = unaff_r4;
          if (unaff_r8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
        }
        else {
          unaff_r7[0xe] = unaff_r8;
          iVar7 = 0;
          piVar33 = (int *)(iVar11 + -4);
          unaff_r7[0x20] = iVar4;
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
              iVar11 = *piVar33;
              if (*(int *)(iVar11 + 0x10) == iVar11 + 0x18) {
                puVar29 = *(undefined4 **)(iVar11 + 0x18);
                iVar28 = *(int *)(unaff_r7[0x20] + 0x3c);
                if ((*(int *)(iVar11 + 0x1c) == -7) && (*(byte *)((int)puVar29 + 0xb) < 0x40)) {
                  uVar37 = FUN_0c67ddd8(*puVar29);
                  *(undefined8 *)(unaff_r7 + 0x22) = uVar37;
                  uVar37 = _fusion_center_update_image(0,0x3ff00000);
                  uVar37 = fusion_center_subscribe_all
                                     (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar37,
                                      (int)((ulonglong)uVar37 >> 0x20));
                  bVar2 = *(byte *)((int)puVar29 + 7);
                  *(undefined8 *)(unaff_r7 + 0x1c) = uVar37;
                  uVar10 = (uint)(bVar2 >> 7);
                  uVar37 = FUN_0c67ddb8(((puVar29[1] & 0x7fffffff) << uVar10) + (0x11 - uVar10));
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
                iVar28 = *(int *)(unaff_r7[0x20] + 0x3c);
              }
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < iVar28);
          unaff_r7[0x20] = (int)((ulonglong)uVar36 >> 0x20);
          unaff_r8 = *(int *)(unaff_r7[0xe] + 4);
          unaff_r7[0x22] = (int)uVar36;
          if (unaff_r8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
        }
        goto LAB_0c1bc804;
      }
      break;
    case 0xe:
      iVar28 = *(int *)(unaff_r8 + 0x18);
      iVar11 = *(int *)(iVar28 + 0x10);
      if (0 < iVar11) {
        unaff_r7[0x22] = iVar28;
        iVar4 = 0;
        unaff_r7[0x20] = unaff_r8;
        unaff_r7[0xe] = unaff_r9;
        *unaff_r7 = unaff_r5;
        puVar29 = (undefined4 *)(iVar28 + 0x10);
        do {
          while( true ) {
            puVar31 = puVar29 + 2;
            puVar26 = (undefined4 *)*puVar31;
            if ((puVar29[3] != -7) || (0x3f < *(byte *)((int)puVar26 + 0xb))) break;
            uVar36 = FUN_0c67ddd8(*puVar26);
            uVar32 = (undefined4)((ulonglong)uVar36 >> 0x20);
            uVar37 = _fusion_center_update_image(0,0x3ff00000,(int)uVar36,uVar32);
            uVar37 = fusion_center_subscribe_all
                               (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar37,
                                (int)((ulonglong)uVar37 >> 0x20));
            bVar2 = *(byte *)((int)puVar26 + 7);
            *(undefined8 *)(unaff_r7 + 0x1c) = uVar37;
            uVar10 = (uint)(bVar2 >> 7);
            uVar37 = FUN_0c67ddb8(((puVar26[1] & 0x7fffffff) << uVar10) + (0x11 - uVar10));
            uVar36 = _fusion_center_update_image
                               ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),(int)uVar36,uVar32);
            uVar36 = fusion_center_subscribe_all
                               (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar36,
                                (int)((ulonglong)uVar36 >> 0x20));
            iVar4 = iVar4 + 1;
            *(undefined8 *)(unaff_r7 + 0x1e) = uVar36;
            puVar29 = puVar31;
            if (iVar4 == iVar11) goto LAB_0c1bd2b0;
          }
          iVar4 = iVar4 + 1;
          puVar29 = puVar31;
        } while (iVar4 != iVar11);
LAB_0c1bd2b0:
        iVar28 = unaff_r7[0x22];
        unaff_r8 = unaff_r7[0x20];
        unaff_r9 = unaff_r7[0xe];
        unaff_r5 = *unaff_r7;
      }
      *(int *)(unaff_r9 + 0x20) = unaff_r5;
      *(int *)(unaff_r9 + 0x24) = unaff_r4;
      iVar11 = *(int *)(iVar28 + 0x10);
      unaff_r7[0x22] = unaff_r5;
      iVar11 = iVar11 + 3;
LAB_0c1bd1ea:
      uVar10 = unaff_r7[0x15];
      iVar28 = iVar11 * 8 + uVar10;
      unaff_r7[0x15] = iVar28;
      iVar11 = unaff_r7[0x25] + (uint)CARRY4(iVar11 * 8,uVar10);
      *(int *)(unaff_r9 + 0x10) = iVar28;
      *(int *)(unaff_r9 + 0x14) = iVar11;
      unaff_r8 = *(int *)(unaff_r8 + 4);
      unaff_r7[0x25] = iVar11;
      unaff_r7[0x20] = unaff_r4;
      if (unaff_r8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
      goto LAB_0c1bc804;
    case 0xf:
      puVar29 = *(undefined4 **)(unaff_r8 + 0x18);
      if (puVar29 != (undefined4 *)0x0) {
        bVar2 = *(byte *)((int)puVar29 + 5);
        if (bVar2 != 0) {
          unaff_r7[0x20] = (int)puVar29;
          puVar31 = puVar29;
          do {
            while( true ) {
              puVar26 = puVar31 + 2;
              puVar25 = (undefined4 *)*puVar26;
              if ((puVar31[3] != -7) || (0x3f < *(byte *)((int)puVar25 + 0xb))) break;
              uVar36 = FUN_0c67ddd8(*puVar25);
              *(undefined8 *)(unaff_r7 + 0x22) = uVar36;
              uVar36 = _fusion_center_update_image(0,0x3ff00000);
              uVar36 = fusion_center_subscribe_all
                                 (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar36,
                                  (int)((ulonglong)uVar36 >> 0x20));
              bVar1 = *(byte *)((int)puVar25 + 7);
              *(undefined8 *)(unaff_r7 + 0x1c) = uVar36;
              uVar10 = (uint)(bVar1 >> 7);
              uVar36 = FUN_0c67ddb8(((puVar25[1] & 0x7fffffff) << uVar10) + (0x11 - uVar10));
              uVar36 = _fusion_center_update_image
                                 ((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),unaff_r7[0x22],
                                  unaff_r7[0x23]);
              uVar36 = fusion_center_subscribe_all
                                 (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar36,
                                  (int)((ulonglong)uVar36 >> 0x20));
              *(undefined8 *)(unaff_r7 + 0x1e) = uVar36;
              puVar31 = puVar26;
              if (puVar29 + (uint)bVar2 * 2 == puVar26) goto LAB_0c1bd1d6;
            }
            puVar31 = puVar26;
          } while (puVar29 + (uint)bVar2 * 2 != puVar26);
LAB_0c1bd1d6:
          puVar29 = (undefined4 *)unaff_r7[0x20];
        }
        *(int *)(unaff_r9 + 0x20) = unaff_r5;
        *(int *)(unaff_r9 + 0x24) = unaff_r4;
        bVar2 = *(byte *)((int)puVar29 + 5);
        unaff_r7[0x22] = unaff_r5;
        iVar11 = bVar2 + 1;
        goto LAB_0c1bd1ea;
      }
      break;
    case 0x11:
      puVar29 = *(undefined4 **)(unaff_r8 + 0x18);
      if (puVar29 != (undefined4 *)0x0) goto code_r0x0c1bd2d8;
      break;
    case 0x12:
      puVar29 = *(undefined4 **)(unaff_r8 + 0x18);
      if (*(byte *)((int)puVar29 + 0xb) < 0x40) {
        uVar36 = FUN_0c67ddd8(*puVar29);
        uVar32 = (undefined4)((ulonglong)uVar36 >> 0x20);
        uVar37 = _fusion_center_update_image(0,0x3ff00000,(int)uVar36,uVar32);
        uVar37 = fusion_center_subscribe_all
                           (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar37,
                            (int)((ulonglong)uVar37 >> 0x20));
        bVar2 = *(byte *)((int)puVar29 + 7);
        *(undefined8 *)(unaff_r7 + 0x1c) = uVar37;
        uVar10 = (uint)(bVar2 >> 7);
        uVar37 = FUN_0c67ddb8(((puVar29[1] & 0x7fffffff) << uVar10) + (0x11 - uVar10));
        uVar36 = _fusion_center_update_image
                           ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),(int)uVar36,uVar32);
        uVar36 = fusion_center_subscribe_all
                           (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar36,
                            (int)((ulonglong)uVar36 >> 0x20));
        *(undefined8 *)(unaff_r7 + 0x1e) = uVar36;
      }
      puVar29 = *(undefined4 **)(unaff_r8 + 0x1c);
LAB_0c1bd0de:
      if (*(byte *)((int)puVar29 + 0xb) < 0x40) {
        uVar36 = FUN_0c67ddd8(*puVar29);
        uVar32 = (undefined4)((ulonglong)uVar36 >> 0x20);
        uVar37 = _fusion_center_update_image(0,0x3ff00000,(int)uVar36,uVar32);
        uVar37 = fusion_center_subscribe_all
                           (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar37,
                            (int)((ulonglong)uVar37 >> 0x20));
        *(undefined8 *)(unaff_r7 + 0x1c) = uVar37;
        uVar10 = (uint)(*(byte *)((int)puVar29 + 7) >> 7);
        uVar37 = FUN_0c67ddb8(((puVar29[1] & 0x7fffffff) << uVar10) + (0x11 - uVar10));
        uVar36 = _fusion_center_update_image
                           ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),(int)uVar36,uVar32);
        uVar36 = fusion_center_subscribe_all
                           (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar36,
                            (int)((ulonglong)uVar36 >> 0x20));
        unaff_r8 = *(int *)(unaff_r8 + 4);
        *(undefined8 *)(unaff_r7 + 0x1e) = uVar36;
        if (unaff_r8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
        goto LAB_0c1bc804;
      }
      break;
    case 0x13:
    case 0x14:
      puVar21 = *(uint **)(unaff_r8 + 0x18);
      if (puVar21 == (uint *)0x0) break;
      uVar10 = unaff_r7[0x15] + 0x1c;
      iVar11 = unaff_r7[0x25] + (uint)(0xffffffe3 < (uint)unaff_r7[0x15]);
      *(int *)(unaff_r9 + 0x20) = unaff_r5;
      *(int *)(unaff_r9 + 0x24) = unaff_r4;
      *(uint *)(unaff_r9 + 0x10) = uVar10;
      *(int *)(unaff_r9 + 0x14) = iVar11;
      unaff_r7[0x15] = uVar10;
      uVar27 = puVar21[2];
      unaff_r7[0x25] = iVar11;
      if (uVar27 == 0) goto LAB_0c1bd490;
      iVar28 = unaff_r7[0x22] + 2;
      iVar4 = unaff_r7[0x20] + (uint)(0xfffffffd < (uint)unaff_r7[0x22]);
      *(int *)(unaff_r9 + 0x20) = iVar28;
      *(int *)(unaff_r9 + 0x24) = iVar4;
      uVar27 = *puVar21;
      unaff_r7[0x22] = iVar28;
      iVar11 = iVar11 + ((int)uVar27 >> 0x1f) + (uint)CARRY4(uVar27,uVar10);
      *(int *)(unaff_r9 + 0x14) = iVar11;
      *(uint *)(unaff_r9 + 0x10) = uVar27 + uVar10;
      unaff_r8 = *(int *)(unaff_r8 + 4);
      unaff_r7[0x25] = iVar11;
      unaff_r7[0x20] = iVar4;
      unaff_r7[0x15] = uVar27 + uVar10;
      if (unaff_r8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
      goto LAB_0c1bc804;
    }
LAB_0c1bc99a:
    unaff_r8 = *(int *)(unaff_r8 + 4);
    if (unaff_r8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
    goto LAB_0c1bc804;
  }
LAB_0c1bc9a6:
  uVar27 = unaff_r7[0x1a];
  iVar30 = unaff_r7[0x20];
  unaff_r7[0x20] = uVar27 * 0x30;
  uVar10 = unaff_r7[0x22];
  unaff_r7[0x1a] =
       (unaff_r7[0x24] * 3 + (uint)CARRY4(uVar27,uVar27) + (uint)CARRY4(uVar27 * 2,uVar27)) * 0x10 |
       uVar27 * 3 >> 0x1c;
  uVar36 = FUN_0c685550((int)*(undefined8 *)(unaff_r7 + 8));
  uVar36 = _fusion_center_update_device((int)uVar36,(int)((ulonglong)uVar36 >> 0x20));
  unaff_r7[0x19] = (int)uVar36;
  unaff_r7[0xe] = (int)((ulonglong)uVar36 >> 0x20);
  uVar36 = FUN_0c685550((int)*(undefined8 *)(unaff_r7 + 10));
  *(undefined8 *)(unaff_r7 + 10) = uVar36;
  uVar36 = FUN_0c67de50(uVar27,unaff_r7[0x24]);
  *(undefined8 *)(unaff_r7 + 8) = uVar36;
  uVar36 = FUN_0c67de50(unaff_r7[0x14],unaff_r7[0x13]);
  *(undefined8 *)unaff_r7 = uVar36;
  uVar36 = FUN_0c67de50(unaff_r7[6],unaff_r7[5]);
  iVar11 = unaff_r7[0x16];
  *(undefined8 *)(unaff_r7 + 0x16) = uVar36;
  unaff_r7[2] = iVar11;
  iVar11 = unaff_r7[0x20];
  *(uint *)(unaff_r9 + 0x20) = uVar10 + 1;
  *(uint *)(unaff_r9 + 0x24) = iVar30 + (uint)(0xfffffffe < uVar10);
  iVar28 = unaff_r7[0x11];
  uVar10 = unaff_r7[0x12];
  iVar7 = unaff_r7[0xf];
  uVar23 = unaff_r7[0x10];
  *(int *)(unaff_r9 + 0x50) = iVar11;
  iVar4 = unaff_r7[0xd];
  *(int *)(unaff_r9 + 0x54) = unaff_r7[0x1a];
  uVar27 = unaff_r7[0x15];
  uVar12 = *(int *)(iVar4 + 0xcc) * 4;
  iVar13 = uVar12 + uVar27;
  unaff_r7[0x15] = iVar13;
  iVar11 = unaff_r7[0x25] + (uint)CARRY4(uVar12,uVar27);
  *(int *)(unaff_r9 + 0x10) = iVar13;
  *(int *)(unaff_r9 + 0x14) = iVar11;
  iVar13 = *(int *)(iVar4 + 0xcc);
  unaff_r7[0x12] = iVar11;
  unaff_r7[0x24] = iVar7;
  if (0 < iVar13) {
    iVar11 = 0;
    do {
      iVar34 = *(int *)(*(int *)(iVar4 + 0xd4) + iVar11 * 4);
      if (iVar34 != 0) {
        iVar13 = iVar28 + (uint)(0xfffffffe < uVar10);
        do {
          iVar28 = iVar13;
          uVar10 = uVar10 + 1;
          iVar13 = *(int *)(iVar34 + 0x18);
          *(uint *)(unaff_r9 + 0x68) = uVar10;
          *(int *)(unaff_r9 + 0x6c) = iVar28;
          uVar27 = (iVar13 + 0xd + *(int *)(iVar34 + 0x1c) * 2) * 4;
          bVar35 = CARRY4(uVar27,uVar23);
          uVar23 = uVar27 + uVar23;
          iVar7 = iVar7 + (uint)bVar35;
          *(int *)(unaff_r9 + 0x74) = iVar7;
          *(uint *)(unaff_r9 + 0x70) = uVar23;
          iVar34 = *(int *)(iVar34 + 0x28);
          iVar13 = iVar28 + (uint)(0xfffffffe < uVar10);
        } while (iVar34 != 0);
        iVar13 = *(int *)(iVar4 + 0xcc);
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar13);
    unaff_r7[0x24] = iVar7;
  }
  iVar4 = 0;
  iVar7 = unaff_r7[0xd];
  iVar11 = unaff_r7[0x22] + 3;
  iVar30 = iVar30 + (uint)(0xfffffffc < (uint)unaff_r7[0x22]);
  *(int *)(unaff_r9 + 0x20) = iVar11;
  *(int *)(unaff_r9 + 0x24) = iVar30;
  unaff_r7[0x11] = iVar11;
  iVar13 = *(int *)(iVar7 + 0x28);
  unaff_r7[0x10] = iVar30;
  *(int *)(unaff_r9 + 0x28) = iVar13;
  *(int *)(unaff_r9 + 0x2c) = iVar13 >> 0x1f;
  iVar11 = (*(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x24)) * 4;
  *(int *)(unaff_r9 + 0x30) = iVar11;
  *(undefined4 *)(unaff_r9 + 0x34) = 0;
  unaff_r7[0x25] = iVar11;
  iVar11 = *(int *)(iVar7 + 0x2c);
  if (0 < iVar11) {
    iVar30 = 0;
    iVar7 = *(int *)(iVar7 + 0x38);
    uVar27 = unaff_r7[0x25];
    do {
      uVar12 = *(uint *)(iVar7 + iVar30 * 4);
      while ((uVar12 & 1) == 0) {
        uVar3 = (uint)(*(byte *)(uVar12 + 7) >> 7);
        uVar12 = ((*(uint *)(uVar12 + 4) & 0x7fffffff) << uVar3) + (0x11 - uVar3);
        bVar35 = CARRY4(uVar12,uVar27);
        uVar27 = uVar12 + uVar27;
        iVar4 = iVar4 + (uint)bVar35;
        *(uint *)(unaff_r9 + 0x30) = uVar27;
        iVar7 = unaff_r7[0xd];
        *(int *)(unaff_r9 + 0x34) = iVar4;
        iVar11 = *(int *)(iVar7 + 0x2c);
        iVar30 = iVar30 + 1;
        if (iVar11 <= iVar30) goto LAB_0c1bcb56;
        iVar7 = *(int *)(iVar7 + 0x38);
        uVar12 = *(uint *)(iVar7 + iVar30 * 4);
      }
      iVar30 = iVar30 + 1;
    } while (iVar30 < iVar11);
LAB_0c1bcb56:
    unaff_r7[0x25] = uVar27;
  }
  unaff_r7[0xf] = iVar13;
  uVar36 = FUN_0c685550((int)*(undefined8 *)(unaff_r7 + 0x1c));
  uVar37 = _fusion_center_update_device((int)uVar36,(int)((ulonglong)uVar36 >> 0x20));
  uVar36 = *(undefined8 *)(unaff_r7 + 0x1e);
  *(undefined8 *)(unaff_r9 + 0x38) = uVar37;
  unaff_r7[0x22] = (int)((ulonglong)uVar37 >> 0x20);
  uVar36 = FUN_0c685550((int)uVar36);
  uVar36 = _fusion_center_update_device((int)uVar36,(int)((ulonglong)uVar36 >> 0x20));
  iVar7 = unaff_r7[0xf];
  *(int *)(unaff_r9 + 0x78) = unaff_r7[0x14];
  *(int *)(unaff_r9 + 0x7c) = unaff_r7[0x13];
  iVar11 = unaff_r7[6];
  *(int *)(unaff_r9 + 0x84) = unaff_r7[0xe];
  *(int *)(unaff_r9 + 0x90) = iVar11;
  iVar11 = unaff_r7[5];
  *(int *)(unaff_r9 + 0x88) = unaff_r7[0xc];
  *(int *)(unaff_r9 + 0x94) = iVar11;
  iVar11 = unaff_r7[0x19];
  *(int *)(unaff_r9 + 0x8c) = unaff_r7[7];
  *(int *)(unaff_r9 + 0x80) = iVar11;
  iVar30 = unaff_r7[3];
  iVar11 = unaff_r7[4];
  *(undefined8 *)(unaff_r9 + 0x40) = uVar36;
  *(int *)(unaff_r9 + 0x98) = iVar11;
  *(int *)(unaff_r9 + 0x9c) = iVar30;
  unaff_r7[0x1e] = (int)uVar36;
  uVar38 = FUN_0c67ddd8(iVar7);
  uVar38 = fusion_center_subscribe_all
                     ((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),unaff_r7[10],unaff_r7[0xb]);
  iVar11 = unaff_r7[0x22];
  *(undefined8 *)(unaff_r7 + 0x22) = uVar38;
  uVar37 = FUN_0c67de50((int)uVar37,iVar11);
  uVar37 = fusion_center_subscribe_all
                     (unaff_r7[0x22],unaff_r7[0x23],(int)uVar37,(int)((ulonglong)uVar37 >> 0x20));
  uVar37 = fusion_center_subscribe_all
                     ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),unaff_r7[8],unaff_r7[9]);
  uVar38 = FUN_0c67de50(uVar10,iVar28);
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
  uVar24 = unaff_r7[0x25];
  *(undefined8 *)(unaff_r9 + 0x20) = uVar37;
  uVar10 = unaff_r7[0x1e];
  uVar3 = unaff_r7[0xc];
  uVar14 = uVar10 + uVar24;
  uVar27 = unaff_r7[0x20];
  uVar15 = uVar14 + uVar27;
  iVar11 = unaff_r7[0x1a];
  uVar12 = unaff_r7[2];
  uVar16 = uVar15 + uVar12;
  iVar28 = unaff_r7[0x18];
  iVar7 = unaff_r7[0x24];
  uVar17 = uVar16 + uVar23;
  uVar8 = unaff_r7[0x19];
  uVar18 = uVar17 + uVar8;
  iVar9 = unaff_r7[0xe];
  uVar19 = uVar18 + uVar3;
  iVar30 = unaff_r7[7];
  uVar5 = unaff_r7[4];
  uVar20 = uVar19 + uVar5;
  iVar13 = unaff_r7[3];
  uVar6 = unaff_r7[0x15];
  iVar34 = unaff_r7[0x12];
  *(uint *)(unaff_r9 + 0x10) = uVar20 + uVar6;
  *(uint *)(unaff_r9 + 0x14) =
       iVar34 + iVar13 + iVar30 + iVar9 + iVar7 + iVar28 + iVar11 + (int)((ulonglong)uVar36 >> 0x20)
                                                                    + iVar4 + (uint)CARRY4(uVar10,
                                                  uVar24) + (uint)CARRY4(uVar14,uVar27) +
                                                  (uint)CARRY4(uVar15,uVar12) +
                                                  (uint)CARRY4(uVar16,uVar23) +
                                          (uint)CARRY4(uVar17,uVar8) + (uint)CARRY4(uVar18,uVar3) +
                         (uint)CARRY4(uVar19,uVar5) + (uint)CARRY4(uVar20,uVar6);
  return;
code_r0x0c1bd2d8:
  puVar31 = (undefined4 *)*puVar29;
  if ((puVar29[1] == -7) && (*(byte *)((int)puVar31 + 0xb) < 0x40)) {
    uVar36 = FUN_0c67ddd8(*puVar31);
    uVar32 = (undefined4)((ulonglong)uVar36 >> 0x20);
    uVar37 = _fusion_center_update_image(0,0x3ff00000,(int)uVar36,uVar32);
    uVar37 = fusion_center_subscribe_all
                       (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar37,(int)((ulonglong)uVar37 >> 0x20));
    bVar2 = *(byte *)((int)puVar31 + 7);
    *(undefined8 *)(unaff_r7 + 0x1c) = uVar37;
    uVar10 = (uint)(bVar2 >> 7);
    uVar37 = FUN_0c67ddb8(((puVar31[1] & 0x7fffffff) << uVar10) + (0x11 - uVar10));
    uVar36 = _fusion_center_update_image
                       ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),(int)uVar36,uVar32);
    uVar36 = fusion_center_subscribe_all
                       (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar36,(int)((ulonglong)uVar36 >> 0x20));
    *(undefined8 *)(unaff_r7 + 0x1e) = uVar36;
  }
  iVar28 = unaff_r7[0x15] + 0x18;
  iVar11 = unaff_r7[0x25] + (uint)(0xffffffe7 < (uint)unaff_r7[0x15]);
  *(int *)(unaff_r9 + 0x10) = iVar28;
  *(int *)(unaff_r9 + 0x14) = iVar11;
  *(int *)(unaff_r9 + 0x20) = unaff_r5;
  *(int *)(unaff_r9 + 0x24) = unaff_r4;
  unaff_r8 = *(int *)(unaff_r8 + 4);
  unaff_r7[0x15] = iVar28;
  unaff_r7[0x25] = iVar11;
  in_ZR = unaff_r8 == unaff_r7[0x19];
  goto code_r0x0c1bd308;
}


