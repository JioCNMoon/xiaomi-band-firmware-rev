// FUN_0c1bd034 @ 0xc1bd034  (thumb)

void FUN_0c1bd034(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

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
  uint uVar22;
  int unaff_r4;
  uint uVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  uint uVar26;
  int iVar27;
  undefined4 *puVar28;
  int *unaff_r7;
  int iVar29;
  int unaff_r8;
  int unaff_r9;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 *puVar32;
  int *piVar33;
  int iVar34;
  bool bVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  
code_r0x0c1bd034:
  unaff_r7[5] = unaff_r7[5] + (uint)(0xfffffffe < param_1);
  unaff_r7[3] = unaff_r7[3] + ((int)param_2 >> 0x1f) + (uint)CARRY4(param_2,unaff_r7[4]);
  unaff_r7[6] = param_1 + 1;
  unaff_r7[4] = param_2 + unaff_r7[4];
  uVar30 = param_3;
  uVar31 = param_4;
LAB_0c1bc962:
  uVar36 = FUN_0c67ddd8(unaff_r4);
  uVar36 = fusion_center_subscribe_all
                     (unaff_r7[8],unaff_r7[9],(int)uVar36,(int)((ulonglong)uVar36 >> 0x20));
  uVar10 = unaff_r7[0x14];
  *(undefined8 *)(unaff_r7 + 8) = uVar36;
  unaff_r7[0x14] = uVar10 + 1;
  unaff_r7[0x13] = unaff_r7[0x13] + (uint)(0xfffffffe < uVar10);
  uVar36 = fusion_center_subscribe_all(unaff_r7[10],unaff_r7[0xb],uVar30,uVar31);
  *(undefined8 *)(unaff_r7 + 10) = uVar36;
LAB_0c1bc99a:
  unaff_r8 = *(int *)(unaff_r8 + 4);
  if (unaff_r8 != unaff_r7[0x19]) {
LAB_0c1bc804:
    uVar10 = *(byte *)(unaff_r8 + -4) & 0xf;
    if (uVar10 != 1) {
      if ((*(byte *)(unaff_r8 + -4) & 0xf) != 0) goto LAB_0c1bc99a;
      iVar27 = unaff_r7[0x1a] + 1;
      iVar11 = unaff_r7[0x24] + (uint)(0xfffffffe < (uint)unaff_r7[0x1a]);
      iVar4 = *(int *)(unaff_r8 + 8);
      *(int *)(unaff_r9 + 0x48) = iVar27;
      *(int *)(unaff_r9 + 0x4c) = iVar11;
      unaff_r7[0x1a] = iVar27;
      iVar27 = *(int *)(unaff_r8 + 0xc);
      unaff_r7[0x24] = iVar11;
      if (iVar27 != 0) {
        iVar11 = unaff_r7[0x22] + 1;
        iVar27 = unaff_r7[0x20] + (uint)(0xfffffffe < (uint)unaff_r7[0x22]);
        *(int *)(unaff_r9 + 0x24) = iVar27;
        *(int *)(unaff_r9 + 0x20) = iVar11;
        unaff_r7[0x22] = iVar11;
        uVar26 = unaff_r7[0x16];
        uVar12 = *(int *)(iVar4 + 0x1c) * 8;
        iVar7 = uVar26 + uVar12;
        unaff_r7[0x16] = iVar7;
        iVar11 = unaff_r7[0x18] + (uint)CARRY4(uVar26,uVar12);
        *(int *)(unaff_r9 + 0x60) = iVar7;
        *(int *)(unaff_r9 + 100) = iVar11;
        uVar12 = *(uint *)(iVar4 + 0x20);
        unaff_r7[0x20] = iVar27;
        uVar26 = *(uint *)(unaff_r9 + 0x58);
        *(uint *)(unaff_r9 + 0x58) = uVar26 + uVar12;
        *(uint *)(unaff_r9 + 0x5c) =
             *(int *)(unaff_r9 + 0x5c) + ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar26,uVar12);
        uVar26 = *(uint *)(iVar4 + 0x20);
        iVar27 = iVar4 + 0x30;
        unaff_r7[0x18] = iVar11;
        if (0 < (int)uVar26) {
          puVar28 = *(undefined4 **)(unaff_r8 + 0xc);
          unaff_r7[0xe] = iVar4;
          do {
            if ((((*(int *)(iVar27 + 4) != 0) && (*(byte *)(iVar27 + 3) < 0x40)) &&
                (puVar32 = (undefined4 *)*puVar28, puVar28[1] == -7)) &&
               (*(byte *)((int)puVar32 + 0xb) < 0x40)) {
              uVar36 = FUN_0c67ddd8(*puVar32);
              *(undefined8 *)unaff_r7 = uVar36;
              uVar36 = _fusion_center_update_image(0,0x3ff00000);
              uVar36 = fusion_center_subscribe_all
                                 (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar36,
                                  (int)((ulonglong)uVar36 >> 0x20));
              bVar2 = *(byte *)((int)puVar32 + 7);
              *(undefined8 *)(unaff_r7 + 0x1c) = uVar36;
              uVar12 = (uint)(bVar2 >> 7);
              uVar36 = FUN_0c67ddb8(((puVar32[1] & 0x7fffffff) << uVar12) + (0x11 - uVar12));
              uVar36 = _fusion_center_update_image
                                 ((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),*unaff_r7,unaff_r7[1]
                                 );
              uVar36 = fusion_center_subscribe_all
                                 (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar36,
                                  (int)((ulonglong)uVar36 >> 0x20));
              *(undefined8 *)(unaff_r7 + 0x1e) = uVar36;
            }
            uVar10 = uVar10 + 1;
            iVar27 = iVar27 + 8;
            puVar28 = puVar28 + 2;
          } while (uVar10 != uVar26);
          iVar4 = unaff_r7[0xe];
        }
      }
      if (*(char *)(iVar4 + 0x10) == '\0') {
        iVar27 = unaff_r7[0x12] + 1;
        iVar11 = unaff_r7[0x11] + (uint)(0xfffffffe < (uint)unaff_r7[0x12]);
        unaff_r7[0x12] = iVar27;
        iVar7 = *(int *)(iVar4 + 0x18);
        *(int *)(unaff_r9 + 0x6c) = iVar11;
        *(int *)(unaff_r9 + 0x68) = iVar27;
        unaff_r7[0x11] = iVar11;
        uVar10 = unaff_r7[0x10];
        uVar26 = (iVar7 + 0xd + *(int *)(iVar4 + 0x1c) * 2) * 4;
        iVar27 = uVar10 + uVar26;
        unaff_r7[0x10] = iVar27;
        iVar11 = unaff_r7[0xf] + (uint)CARRY4(uVar10,uVar26);
        *(int *)(unaff_r9 + 0x70) = iVar27;
        *(int *)(unaff_r9 + 0x74) = iVar11;
        unaff_r7[0xf] = iVar11;
      }
      iVar27 = unaff_r7[0x22] + 1;
      iVar11 = unaff_r7[0x20] + (uint)(0xfffffffe < (uint)unaff_r7[0x22]);
      uVar36 = CONCAT44(iVar11,iVar27);
      switch(*(undefined2 *)(unaff_r8 + -2)) {
      case 2:
      case 8:
        uVar10 = *(uint *)(unaff_r9 + 0xa8);
        *(uint *)(unaff_r9 + 0xa8) = uVar10 + 1;
        *(uint *)(unaff_r9 + 0xac) = *(int *)(unaff_r9 + 0xac) + (uint)(0xfffffffe < uVar10);
        if (-1 < (int)((uint)*(byte *)(unaff_r8 + -3) << 0x1c)) goto LAB_0c1bc99a;
        uVar10 = *(uint *)(unaff_r9 + 0xb0);
        *(uint *)(unaff_r9 + 0xb0) = uVar10 + 1;
        *(uint *)(unaff_r9 + 0xb4) = *(int *)(unaff_r9 + 0xb4) + (uint)(0xfffffffe < uVar10);
        if (*(int *)(unaff_r8 + 0x1c) == 0) goto LAB_0c1bc99a;
        *(int *)(unaff_r9 + 0x20) = iVar27;
        *(int *)(unaff_r9 + 0x24) = iVar11;
        uVar10 = unaff_r7[0x15];
        uVar26 = *(int *)(unaff_r8 + 0x20) * 8;
        iVar7 = uVar26 + uVar10;
        iVar4 = unaff_r7[0x25];
        *(int *)(unaff_r9 + 0x10) = iVar7;
        iVar4 = iVar4 + (uint)CARRY4(uVar26,uVar10);
        *(int *)(unaff_r9 + 0x14) = iVar4;
        uVar10 = *(uint *)(unaff_r8 + 0x20);
        unaff_r7[0x15] = iVar7;
        unaff_r7[0x25] = iVar4;
        uVar26 = *(uint *)(unaff_r9 + 0xb8);
        *(uint *)(unaff_r9 + 0xb8) = uVar26 + uVar10;
        *(uint *)(unaff_r9 + 0xbc) = *(int *)(unaff_r9 + 0xbc) + (uint)CARRY4(uVar26,uVar10);
        iVar4 = *(int *)(unaff_r8 + 0x20);
        if (iVar4 != 0) {
          iVar7 = *(int *)(unaff_r8 + 0x1c);
          puVar28 = (undefined4 *)(iVar7 + -8);
          do {
            puVar32 = puVar28 + 2;
            puVar25 = (undefined4 *)*puVar32;
            if ((puVar28[3] == -7) && (*(byte *)((int)puVar25 + 0xb) < 0x40)) {
              uVar36 = FUN_0c67ddd8(*puVar25);
              *(undefined8 *)(unaff_r7 + 0x22) = uVar36;
              uVar36 = _fusion_center_update_image(0,0x3ff00000);
              uVar36 = fusion_center_subscribe_all
                                 (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar36,
                                  (int)((ulonglong)uVar36 >> 0x20));
              bVar2 = *(byte *)((int)puVar25 + 7);
              *(undefined8 *)(unaff_r7 + 0x1c) = uVar36;
              uVar10 = (uint)(bVar2 >> 7);
              uVar36 = FUN_0c67ddb8(((puVar25[1] & 0x7fffffff) << uVar10) + (0x11 - uVar10));
              uVar36 = _fusion_center_update_image
                                 ((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),unaff_r7[0x22],
                                  unaff_r7[0x23]);
              uVar36 = fusion_center_subscribe_all
                                 (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar36,
                                  (int)((ulonglong)uVar36 >> 0x20));
              *(undefined8 *)(unaff_r7 + 0x1e) = uVar36;
            }
            puVar28 = puVar32;
          } while ((undefined4 *)(iVar7 + iVar4 * 8 + -8) != puVar32);
          unaff_r7[0x22] = iVar27;
          unaff_r7[0x20] = iVar11;
          goto LAB_0c1bc99a;
        }
        break;
      default:
        if (*(int *)(unaff_r8 + 0x18) == 0) goto LAB_0c1bc99a;
        *(int *)(unaff_r9 + 0x20) = iVar27;
        *(int *)(unaff_r9 + 0x24) = iVar11;
        unaff_r8 = *(int *)(unaff_r8 + 4);
        unaff_r7[0x22] = iVar27;
        unaff_r7[0x20] = iVar11;
        if (unaff_r8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
        goto LAB_0c1bc804;
      case 4:
      case 5:
      case 6:
      case 7:
      case 10:
        puVar28 = *(undefined4 **)(unaff_r8 + 0x18);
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
        iVar4 = *(int *)(unaff_r8 + 0x1c);
        if (iVar4 == 0) goto LAB_0c1bc99a;
        iVar29 = *(int *)(unaff_r8 + 0x18);
        *(int *)(unaff_r9 + 0x20) = iVar27;
        *(int *)(unaff_r9 + 0x24) = iVar11;
        uVar26 = *(uint *)(unaff_r9 + 0x80);
        uVar10 = *(int *)(iVar29 + 0x3c) * 4;
        *(uint *)(unaff_r9 + 0x80) = uVar26 + uVar10;
        *(uint *)(unaff_r9 + 0x84) = *(int *)(unaff_r9 + 0x84) + (uint)CARRY4(uVar26,uVar10);
        iVar7 = *(int *)(iVar29 + 0x3c);
        if (0 < iVar7) {
          unaff_r7[0xe] = unaff_r8;
          iVar11 = 0;
          piVar33 = (int *)(iVar4 + -4);
          unaff_r7[0x20] = iVar29;
          do {
            piVar33 = piVar33 + 1;
            if ((undefined4 *)*piVar33 != (undefined4 *)0x0) {
              uVar37 = FUN_0c67ddd8(*(undefined4 *)*piVar33);
              uVar31 = (undefined4)((ulonglong)uVar37 >> 0x20);
              uVar36 = FUN_0c67de50((int)uVar36,(int)((ulonglong)uVar36 >> 0x20));
              *(undefined8 *)(unaff_r7 + 0x22) = uVar36;
              uVar36 = _fusion_center_update_image(0,0x3ff00000,(int)uVar37,uVar31);
              fusion_center_subscribe_all
                        (unaff_r7[0x22],unaff_r7[0x23],(int)uVar36,(int)((ulonglong)uVar36 >> 0x20))
              ;
              uVar36 = _fusion_center_update_device();
              *(undefined8 *)(unaff_r9 + 0x20) = uVar36;
              uVar38 = FUN_0c67de50(*(undefined4 *)(unaff_r9 + 0x80),
                                    *(undefined4 *)(unaff_r9 + 0x84));
              uVar37 = _fusion_center_update_image(0,0x40440000,(int)uVar37,uVar31);
              fusion_center_subscribe_all
                        ((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),(int)uVar37,
                         (int)((ulonglong)uVar37 >> 0x20));
              uVar37 = _fusion_center_update_device();
              *(undefined8 *)(unaff_r9 + 0x80) = uVar37;
              iVar27 = *piVar33;
              if (*(int *)(iVar27 + 0x10) == iVar27 + 0x18) {
                puVar28 = *(undefined4 **)(iVar27 + 0x18);
                iVar7 = *(int *)(unaff_r7[0x20] + 0x3c);
                if ((*(int *)(iVar27 + 0x1c) == -7) && (*(byte *)((int)puVar28 + 0xb) < 0x40)) {
                  uVar37 = FUN_0c67ddd8(*puVar28);
                  *(undefined8 *)(unaff_r7 + 0x22) = uVar37;
                  uVar37 = _fusion_center_update_image(0,0x3ff00000);
                  uVar37 = fusion_center_subscribe_all
                                     (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar37,
                                      (int)((ulonglong)uVar37 >> 0x20));
                  bVar2 = *(byte *)((int)puVar28 + 7);
                  *(undefined8 *)(unaff_r7 + 0x1c) = uVar37;
                  uVar10 = (uint)(bVar2 >> 7);
                  uVar37 = FUN_0c67ddb8(((puVar28[1] & 0x7fffffff) << uVar10) + (0x11 - uVar10));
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
                iVar7 = *(int *)(unaff_r7[0x20] + 0x3c);
              }
            }
            iVar11 = iVar11 + 1;
          } while (iVar11 < iVar7);
          unaff_r7[0x20] = (int)((ulonglong)uVar36 >> 0x20);
          unaff_r8 = *(int *)(unaff_r7[0xe] + 4);
          unaff_r7[0x22] = (int)uVar36;
          if (unaff_r8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
          goto LAB_0c1bc804;
        }
        break;
      case 0xe:
        iVar7 = *(int *)(unaff_r8 + 0x18);
        iVar4 = *(int *)(iVar7 + 0x10);
        if (0 < iVar4) {
          unaff_r7[0x22] = iVar7;
          iVar29 = 0;
          unaff_r7[0x20] = unaff_r8;
          unaff_r7[0xe] = unaff_r9;
          *unaff_r7 = iVar27;
          puVar28 = (undefined4 *)(iVar7 + 0x10);
          do {
            while( true ) {
              puVar32 = puVar28 + 2;
              puVar25 = (undefined4 *)*puVar32;
              if ((puVar28[3] != -7) || (0x3f < *(byte *)((int)puVar25 + 0xb))) break;
              uVar36 = FUN_0c67ddd8(*puVar25);
              uVar31 = (undefined4)((ulonglong)uVar36 >> 0x20);
              uVar37 = _fusion_center_update_image(0,0x3ff00000,(int)uVar36,uVar31);
              uVar37 = fusion_center_subscribe_all
                                 (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar37,
                                  (int)((ulonglong)uVar37 >> 0x20));
              bVar2 = *(byte *)((int)puVar25 + 7);
              *(undefined8 *)(unaff_r7 + 0x1c) = uVar37;
              uVar10 = (uint)(bVar2 >> 7);
              uVar37 = FUN_0c67ddb8(((puVar25[1] & 0x7fffffff) << uVar10) + (0x11 - uVar10));
              uVar36 = _fusion_center_update_image
                                 ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),(int)uVar36,uVar31);
              uVar36 = fusion_center_subscribe_all
                                 (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar36,
                                  (int)((ulonglong)uVar36 >> 0x20));
              iVar29 = iVar29 + 1;
              *(undefined8 *)(unaff_r7 + 0x1e) = uVar36;
              puVar28 = puVar32;
              if (iVar29 == iVar4) goto code_r0x0c1bd2b0;
            }
            iVar29 = iVar29 + 1;
            puVar28 = puVar32;
          } while (iVar29 != iVar4);
code_r0x0c1bd2b0:
          iVar7 = unaff_r7[0x22];
          unaff_r8 = unaff_r7[0x20];
          unaff_r9 = unaff_r7[0xe];
          iVar27 = *unaff_r7;
        }
        *(int *)(unaff_r9 + 0x20) = iVar27;
        *(int *)(unaff_r9 + 0x24) = iVar11;
        iVar4 = *(int *)(iVar7 + 0x10);
        unaff_r7[0x22] = iVar27;
        iVar4 = iVar4 + 3;
        goto code_r0x0c1bd1ea;
      case 0xf:
        puVar28 = *(undefined4 **)(unaff_r8 + 0x18);
        if (puVar28 == (undefined4 *)0x0) goto LAB_0c1bc99a;
        bVar2 = *(byte *)((int)puVar28 + 5);
        if (bVar2 != 0) {
          unaff_r7[0x20] = (int)puVar28;
          puVar32 = puVar28;
          do {
            while( true ) {
              puVar25 = puVar32 + 2;
              puVar24 = (undefined4 *)*puVar25;
              if ((puVar32[3] != -7) || (0x3f < *(byte *)((int)puVar24 + 0xb))) break;
              uVar36 = FUN_0c67ddd8(*puVar24);
              *(undefined8 *)(unaff_r7 + 0x22) = uVar36;
              uVar36 = _fusion_center_update_image(0,0x3ff00000);
              uVar36 = fusion_center_subscribe_all
                                 (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar36,
                                  (int)((ulonglong)uVar36 >> 0x20));
              bVar1 = *(byte *)((int)puVar24 + 7);
              *(undefined8 *)(unaff_r7 + 0x1c) = uVar36;
              uVar10 = (uint)(bVar1 >> 7);
              uVar36 = FUN_0c67ddb8(((puVar24[1] & 0x7fffffff) << uVar10) + (0x11 - uVar10));
              uVar36 = _fusion_center_update_image
                                 ((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),unaff_r7[0x22],
                                  unaff_r7[0x23]);
              uVar36 = fusion_center_subscribe_all
                                 (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar36,
                                  (int)((ulonglong)uVar36 >> 0x20));
              *(undefined8 *)(unaff_r7 + 0x1e) = uVar36;
              puVar32 = puVar25;
              if (puVar28 + (uint)bVar2 * 2 == puVar25) goto LAB_0c1bd1d6;
            }
            puVar32 = puVar25;
          } while (puVar28 + (uint)bVar2 * 2 != puVar25);
LAB_0c1bd1d6:
          puVar28 = (undefined4 *)unaff_r7[0x20];
        }
        *(int *)(unaff_r9 + 0x20) = iVar27;
        *(int *)(unaff_r9 + 0x24) = iVar11;
        bVar2 = *(byte *)((int)puVar28 + 5);
        unaff_r7[0x22] = iVar27;
        iVar4 = bVar2 + 1;
code_r0x0c1bd1ea:
        uVar10 = unaff_r7[0x15];
        iVar7 = iVar4 * 8 + uVar10;
        unaff_r7[0x15] = iVar7;
        iVar27 = unaff_r7[0x25] + (uint)CARRY4(iVar4 * 8,uVar10);
        *(int *)(unaff_r9 + 0x10) = iVar7;
        *(int *)(unaff_r9 + 0x14) = iVar27;
        unaff_r8 = *(int *)(unaff_r8 + 4);
        unaff_r7[0x25] = iVar27;
        unaff_r7[0x20] = iVar11;
        if (unaff_r8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
        goto LAB_0c1bc804;
      case 0x11:
        puVar28 = *(undefined4 **)(unaff_r8 + 0x18);
        if (puVar28 == (undefined4 *)0x0) goto LAB_0c1bc99a;
        puVar32 = (undefined4 *)*puVar28;
        if ((puVar28[1] == -7) && (*(byte *)((int)puVar32 + 0xb) < 0x40)) {
          uVar36 = FUN_0c67ddd8(*puVar32);
          uVar31 = (undefined4)((ulonglong)uVar36 >> 0x20);
          uVar37 = _fusion_center_update_image(0,0x3ff00000,(int)uVar36,uVar31);
          uVar37 = fusion_center_subscribe_all
                             (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar37,
                              (int)((ulonglong)uVar37 >> 0x20));
          bVar2 = *(byte *)((int)puVar32 + 7);
          *(undefined8 *)(unaff_r7 + 0x1c) = uVar37;
          uVar10 = (uint)(bVar2 >> 7);
          uVar37 = FUN_0c67ddb8(((puVar32[1] & 0x7fffffff) << uVar10) + (0x11 - uVar10));
          uVar36 = _fusion_center_update_image
                             ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),(int)uVar36,uVar31);
          uVar36 = fusion_center_subscribe_all
                             (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar36,
                              (int)((ulonglong)uVar36 >> 0x20));
          *(undefined8 *)(unaff_r7 + 0x1e) = uVar36;
        }
        iVar7 = unaff_r7[0x15] + 0x18;
        iVar4 = unaff_r7[0x25] + (uint)(0xffffffe7 < (uint)unaff_r7[0x15]);
        *(int *)(unaff_r9 + 0x10) = iVar7;
        *(int *)(unaff_r9 + 0x14) = iVar4;
        *(int *)(unaff_r9 + 0x20) = iVar27;
        *(int *)(unaff_r9 + 0x24) = iVar11;
        unaff_r8 = *(int *)(unaff_r8 + 4);
        unaff_r7[0x15] = iVar7;
        unaff_r7[0x25] = iVar4;
        unaff_r7[0x22] = iVar27;
        unaff_r7[0x20] = iVar11;
        if (unaff_r8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
        goto LAB_0c1bc804;
      case 0x12:
        puVar28 = *(undefined4 **)(unaff_r8 + 0x18);
        if (*(byte *)((int)puVar28 + 0xb) < 0x40) {
          uVar36 = FUN_0c67ddd8(*puVar28);
          uVar31 = (undefined4)((ulonglong)uVar36 >> 0x20);
          uVar37 = _fusion_center_update_image(0,0x3ff00000,(int)uVar36,uVar31);
          uVar37 = fusion_center_subscribe_all
                             (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar37,
                              (int)((ulonglong)uVar37 >> 0x20));
          bVar2 = *(byte *)((int)puVar28 + 7);
          *(undefined8 *)(unaff_r7 + 0x1c) = uVar37;
          uVar10 = (uint)(bVar2 >> 7);
          uVar37 = FUN_0c67ddb8(((puVar28[1] & 0x7fffffff) << uVar10) + (0x11 - uVar10));
          uVar36 = _fusion_center_update_image
                             ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),(int)uVar36,uVar31);
          uVar36 = fusion_center_subscribe_all
                             (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar36,
                              (int)((ulonglong)uVar36 >> 0x20));
          *(undefined8 *)(unaff_r7 + 0x1e) = uVar36;
        }
        puVar28 = *(undefined4 **)(unaff_r8 + 0x1c);
LAB_0c1bd0de:
        if (0x3f < *(byte *)((int)puVar28 + 0xb)) goto LAB_0c1bc99a;
        uVar36 = FUN_0c67ddd8(*puVar28);
        uVar31 = (undefined4)((ulonglong)uVar36 >> 0x20);
        uVar37 = _fusion_center_update_image(0,0x3ff00000,(int)uVar36,uVar31);
        uVar37 = fusion_center_subscribe_all
                           (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar37,
                            (int)((ulonglong)uVar37 >> 0x20));
        *(undefined8 *)(unaff_r7 + 0x1c) = uVar37;
        uVar10 = (uint)(*(byte *)((int)puVar28 + 7) >> 7);
        uVar37 = FUN_0c67ddb8(((puVar28[1] & 0x7fffffff) << uVar10) + (0x11 - uVar10));
        uVar36 = _fusion_center_update_image
                           ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),(int)uVar36,uVar31);
        uVar36 = fusion_center_subscribe_all
                           (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar36,
                            (int)((ulonglong)uVar36 >> 0x20));
        unaff_r8 = *(int *)(unaff_r8 + 4);
        *(undefined8 *)(unaff_r7 + 0x1e) = uVar36;
        if (unaff_r8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
        goto LAB_0c1bc804;
      case 0x13:
      case 0x14:
        puVar21 = *(uint **)(unaff_r8 + 0x18);
        if (puVar21 == (uint *)0x0) goto LAB_0c1bc99a;
        uVar10 = unaff_r7[0x15] + 0x1c;
        iVar4 = unaff_r7[0x25] + (uint)(0xffffffe3 < (uint)unaff_r7[0x15]);
        *(int *)(unaff_r9 + 0x20) = iVar27;
        *(int *)(unaff_r9 + 0x24) = iVar11;
        *(uint *)(unaff_r9 + 0x10) = uVar10;
        *(int *)(unaff_r9 + 0x14) = iVar4;
        unaff_r7[0x15] = uVar10;
        uVar26 = puVar21[2];
        unaff_r7[0x25] = iVar4;
        if (uVar26 == 0) break;
        iVar11 = unaff_r7[0x22] + 2;
        iVar27 = unaff_r7[0x20] + (uint)(0xfffffffd < (uint)unaff_r7[0x22]);
        *(int *)(unaff_r9 + 0x20) = iVar11;
        *(int *)(unaff_r9 + 0x24) = iVar27;
        uVar26 = *puVar21;
        unaff_r7[0x22] = iVar11;
        iVar4 = iVar4 + ((int)uVar26 >> 0x1f) + (uint)CARRY4(uVar26,uVar10);
        *(int *)(unaff_r9 + 0x14) = iVar4;
        *(uint *)(unaff_r9 + 0x10) = uVar26 + uVar10;
        unaff_r8 = *(int *)(unaff_r8 + 4);
        unaff_r7[0x25] = iVar4;
        unaff_r7[0x20] = iVar27;
        unaff_r7[0x15] = uVar26 + uVar10;
        if (unaff_r8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
        goto LAB_0c1bc804;
      }
      unaff_r8 = *(int *)(unaff_r8 + 4);
      unaff_r7[0x22] = iVar27;
      unaff_r7[0x20] = iVar11;
      if (unaff_r8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
      goto LAB_0c1bc804;
    }
    if (*(int *)(unaff_r8 + 0x18) == 0) {
      unaff_r4 = 0x40;
    }
    else {
      unaff_r4 = ((uint)*(ushort *)(unaff_r8 + 0x20) + (uint)*(ushort *)(unaff_r8 + 0x22)) * 0x10 +
                 0x40;
    }
    iVar11 = unaff_r4;
    if (*(int *)(unaff_r8 + 0x2c) != 0) {
      iVar27 = *(int *)(unaff_r8 + 0x30);
      unaff_r4 = unaff_r4 + iVar27 * 8;
      iVar11 = unaff_r4;
      if (0 < iVar27) {
        puVar32 = (undefined4 *)(*(int *)(unaff_r8 + 0x2c) + -8);
        unaff_r7[0xe] = unaff_r8;
        *unaff_r7 = unaff_r4;
        puVar28 = puVar32;
        do {
          puVar25 = puVar28 + 2;
          puVar24 = (undefined4 *)*puVar25;
          if ((puVar28[3] == -7) && (*(byte *)((int)puVar24 + 0xb) < 0x40)) {
            uVar36 = FUN_0c67ddd8(*puVar24);
            uVar31 = (undefined4)((ulonglong)uVar36 >> 0x20);
            uVar37 = _fusion_center_update_image(0,0x3ff00000,(int)uVar36,uVar31);
            uVar37 = fusion_center_subscribe_all
                               (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar37,
                                (int)((ulonglong)uVar37 >> 0x20));
            bVar2 = *(byte *)((int)puVar24 + 7);
            *(undefined8 *)(unaff_r7 + 0x1c) = uVar37;
            uVar10 = (uint)(bVar2 >> 7);
            uVar37 = FUN_0c67ddb8(((puVar24[1] & 0x7fffffff) << uVar10) + (0x11 - uVar10));
            uVar36 = _fusion_center_update_image
                               ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),(int)uVar36,uVar31);
            uVar36 = fusion_center_subscribe_all
                               (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar36,
                                (int)((ulonglong)uVar36 >> 0x20));
            *(undefined8 *)(unaff_r7 + 0x1e) = uVar36;
          }
          puVar28 = puVar25;
        } while (puVar32 + iVar27 * 2 != puVar25);
        unaff_r8 = unaff_r7[0xe];
        iVar11 = *unaff_r7;
      }
    }
    if (*(int *)(unaff_r8 + 0x1c) != 0) {
      unaff_r4 = iVar11 + *(int *)(unaff_r8 + 0x34) * 8;
    }
    bVar2 = *(byte *)(unaff_r8 + 10);
    if ((-1 < (int)((uint)bVar2 << 0x1b)) && (*(int *)(unaff_r8 + 0xc) != 0)) {
      uVar10 = *(uint *)(unaff_r8 + 0x10);
      unaff_r7[7] = unaff_r7[7] + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,unaff_r7[0xc]);
      unaff_r7[0xc] = uVar10 + unaff_r7[0xc];
    }
    if (-1 < (int)((uint)bVar2 << 0x1d)) {
      uVar30 = 0;
      uVar31 = 0;
      goto LAB_0c1bc962;
    }
    unaff_r4 = unaff_r4 + 0x18;
    if (*(int *)(unaff_r8 + 0x4c) == 0) {
      uVar31 = 0;
      param_4 = 0x3ff00000;
    }
    else {
      unaff_r4 = unaff_r4 + *(int *)(unaff_r8 + 0x40) + 1;
      param_4 = 0x40000000;
      uVar31 = 0x3ff00000;
    }
    uVar30 = 0;
    param_3 = 0;
    param_2 = *(uint *)(unaff_r8 + 0x44);
    if (param_2 != 0) goto code_r0x0c1bd032;
    goto LAB_0c1bc962;
  }
LAB_0c1bc9a6:
  uVar26 = unaff_r7[0x1a];
  iVar29 = unaff_r7[0x20];
  unaff_r7[0x20] = uVar26 * 0x30;
  uVar10 = unaff_r7[0x22];
  unaff_r7[0x1a] =
       (unaff_r7[0x24] * 3 + (uint)CARRY4(uVar26,uVar26) + (uint)CARRY4(uVar26 * 2,uVar26)) * 0x10 |
       uVar26 * 3 >> 0x1c;
  uVar36 = FUN_0c685550((int)*(undefined8 *)(unaff_r7 + 8));
  uVar36 = _fusion_center_update_device((int)uVar36,(int)((ulonglong)uVar36 >> 0x20));
  unaff_r7[0x19] = (int)uVar36;
  unaff_r7[0xe] = (int)((ulonglong)uVar36 >> 0x20);
  uVar36 = FUN_0c685550((int)*(undefined8 *)(unaff_r7 + 10));
  *(undefined8 *)(unaff_r7 + 10) = uVar36;
  uVar36 = FUN_0c67de50(uVar26,unaff_r7[0x24]);
  *(undefined8 *)(unaff_r7 + 8) = uVar36;
  uVar36 = FUN_0c67de50(unaff_r7[0x14],unaff_r7[0x13]);
  *(undefined8 *)unaff_r7 = uVar36;
  uVar36 = FUN_0c67de50(unaff_r7[6],unaff_r7[5]);
  iVar11 = unaff_r7[0x16];
  *(undefined8 *)(unaff_r7 + 0x16) = uVar36;
  unaff_r7[2] = iVar11;
  iVar11 = unaff_r7[0x20];
  *(uint *)(unaff_r9 + 0x20) = uVar10 + 1;
  *(uint *)(unaff_r9 + 0x24) = iVar29 + (uint)(0xfffffffe < uVar10);
  iVar27 = unaff_r7[0x11];
  uVar10 = unaff_r7[0x12];
  iVar7 = unaff_r7[0xf];
  uVar22 = unaff_r7[0x10];
  *(int *)(unaff_r9 + 0x50) = iVar11;
  iVar4 = unaff_r7[0xd];
  *(int *)(unaff_r9 + 0x54) = unaff_r7[0x1a];
  uVar26 = unaff_r7[0x15];
  uVar12 = *(int *)(iVar4 + 0xcc) * 4;
  iVar13 = uVar12 + uVar26;
  unaff_r7[0x15] = iVar13;
  iVar11 = unaff_r7[0x25] + (uint)CARRY4(uVar12,uVar26);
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
        iVar13 = iVar27 + (uint)(0xfffffffe < uVar10);
        do {
          iVar27 = iVar13;
          uVar10 = uVar10 + 1;
          iVar13 = *(int *)(iVar34 + 0x18);
          *(uint *)(unaff_r9 + 0x68) = uVar10;
          *(int *)(unaff_r9 + 0x6c) = iVar27;
          uVar26 = (iVar13 + 0xd + *(int *)(iVar34 + 0x1c) * 2) * 4;
          bVar35 = CARRY4(uVar26,uVar22);
          uVar22 = uVar26 + uVar22;
          iVar7 = iVar7 + (uint)bVar35;
          *(int *)(unaff_r9 + 0x74) = iVar7;
          *(uint *)(unaff_r9 + 0x70) = uVar22;
          iVar34 = *(int *)(iVar34 + 0x28);
          iVar13 = iVar27 + (uint)(0xfffffffe < uVar10);
        } while (iVar34 != 0);
        iVar13 = *(int *)(iVar4 + 0xcc);
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar13);
    unaff_r7[0x24] = iVar7;
  }
  iVar13 = 0;
  iVar11 = unaff_r7[0xd];
  iVar4 = unaff_r7[0x22] + 3;
  iVar29 = iVar29 + (uint)(0xfffffffc < (uint)unaff_r7[0x22]);
  *(int *)(unaff_r9 + 0x20) = iVar4;
  *(int *)(unaff_r9 + 0x24) = iVar29;
  unaff_r7[0x11] = iVar4;
  iVar7 = *(int *)(iVar11 + 0x28);
  unaff_r7[0x10] = iVar29;
  *(int *)(unaff_r9 + 0x28) = iVar7;
  *(int *)(unaff_r9 + 0x2c) = iVar7 >> 0x1f;
  iVar4 = (*(int *)(iVar11 + 0x2c) + *(int *)(iVar11 + 0x24)) * 4;
  *(int *)(unaff_r9 + 0x30) = iVar4;
  *(undefined4 *)(unaff_r9 + 0x34) = 0;
  unaff_r7[0x25] = iVar4;
  iVar4 = *(int *)(iVar11 + 0x2c);
  if (iVar4 < 1) goto LAB_0c1bcb5a;
  iVar29 = 0;
  iVar11 = *(int *)(iVar11 + 0x38);
  uVar26 = unaff_r7[0x25];
  do {
    uVar12 = *(uint *)(iVar11 + iVar29 * 4);
    if ((uVar12 & 1) == 0) {
      while( true ) {
        uVar3 = (uint)(*(byte *)(uVar12 + 7) >> 7);
        uVar12 = ((*(uint *)(uVar12 + 4) & 0x7fffffff) << uVar3) + (0x11 - uVar3);
        bVar35 = CARRY4(uVar12,uVar26);
        uVar26 = uVar12 + uVar26;
        iVar13 = iVar13 + (uint)bVar35;
        *(uint *)(unaff_r9 + 0x30) = uVar26;
        iVar11 = unaff_r7[0xd];
        *(int *)(unaff_r9 + 0x34) = iVar13;
        iVar4 = *(int *)(iVar11 + 0x2c);
        iVar29 = iVar29 + 1;
        if (iVar4 <= iVar29) break;
        iVar11 = *(int *)(iVar11 + 0x38);
        uVar12 = *(uint *)(iVar11 + iVar29 * 4);
        if ((uVar12 & 1) != 0) goto LAB_0c1bcb50;
      }
      break;
    }
LAB_0c1bcb50:
    iVar29 = iVar29 + 1;
  } while (iVar29 < iVar4);
  unaff_r7[0x25] = uVar26;
LAB_0c1bcb5a:
  unaff_r7[0xf] = iVar7;
  uVar36 = FUN_0c685550((int)*(undefined8 *)(unaff_r7 + 0x1c));
  uVar37 = _fusion_center_update_device((int)uVar36,(int)((ulonglong)uVar36 >> 0x20));
  uVar36 = *(undefined8 *)(unaff_r7 + 0x1e);
  *(undefined8 *)(unaff_r9 + 0x38) = uVar37;
  unaff_r7[0x22] = (int)((ulonglong)uVar37 >> 0x20);
  uVar36 = FUN_0c685550((int)uVar36);
  uVar36 = _fusion_center_update_device((int)uVar36,(int)((ulonglong)uVar36 >> 0x20));
  iVar4 = unaff_r7[0xf];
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
  iVar7 = unaff_r7[3];
  iVar11 = unaff_r7[4];
  *(undefined8 *)(unaff_r9 + 0x40) = uVar36;
  *(int *)(unaff_r9 + 0x98) = iVar11;
  *(int *)(unaff_r9 + 0x9c) = iVar7;
  unaff_r7[0x1e] = (int)uVar36;
  uVar38 = FUN_0c67ddd8(iVar4);
  uVar38 = fusion_center_subscribe_all
                     ((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),unaff_r7[10],unaff_r7[0xb]);
  iVar11 = unaff_r7[0x22];
  *(undefined8 *)(unaff_r7 + 0x22) = uVar38;
  uVar37 = FUN_0c67de50((int)uVar37,iVar11);
  uVar37 = fusion_center_subscribe_all
                     (unaff_r7[0x22],unaff_r7[0x23],(int)uVar37,(int)((ulonglong)uVar37 >> 0x20));
  uVar37 = fusion_center_subscribe_all
                     ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),unaff_r7[8],unaff_r7[9]);
  uVar38 = FUN_0c67de50(uVar10,iVar27);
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
  uVar23 = unaff_r7[0x25];
  *(undefined8 *)(unaff_r9 + 0x20) = uVar37;
  uVar10 = unaff_r7[0x1e];
  uVar3 = unaff_r7[0xc];
  uVar14 = uVar10 + uVar23;
  uVar26 = unaff_r7[0x20];
  uVar15 = uVar14 + uVar26;
  iVar11 = unaff_r7[0x1a];
  uVar12 = unaff_r7[2];
  uVar16 = uVar15 + uVar12;
  iVar27 = unaff_r7[0x18];
  iVar4 = unaff_r7[0x24];
  uVar17 = uVar16 + uVar22;
  uVar8 = unaff_r7[0x19];
  uVar18 = uVar17 + uVar8;
  iVar9 = unaff_r7[0xe];
  uVar19 = uVar18 + uVar3;
  iVar7 = unaff_r7[7];
  uVar5 = unaff_r7[4];
  uVar20 = uVar19 + uVar5;
  iVar29 = unaff_r7[3];
  uVar6 = unaff_r7[0x15];
  iVar34 = unaff_r7[0x12];
  *(uint *)(unaff_r9 + 0x10) = uVar20 + uVar6;
  *(uint *)(unaff_r9 + 0x14) =
       iVar34 + iVar29 + iVar7 + iVar9 + iVar4 + iVar27 + iVar11 + (int)((ulonglong)uVar36 >> 0x20)
                                                                   + iVar13 + (uint)CARRY4(uVar10,
                                                  uVar23) + (uint)CARRY4(uVar14,uVar26) +
                                                  (uint)CARRY4(uVar15,uVar12) +
                                                 (uint)CARRY4(uVar16,uVar22) +
                                         (uint)CARRY4(uVar17,uVar8) + (uint)CARRY4(uVar18,uVar3) +
                         (uint)CARRY4(uVar19,uVar5) + (uint)CARRY4(uVar20,uVar6);
  return;
code_r0x0c1bd032:
  param_1 = unaff_r7[6];
  goto code_r0x0c1bd034;
}


