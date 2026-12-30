// FUN_0c1bd02c @ 0xc1bd02c  (thumb)

void FUN_0c1bd02c(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint *puVar22;
  uint uVar23;
  int unaff_r4;
  uint uVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  uint uVar27;
  int iVar28;
  undefined4 *puVar29;
  int *unaff_r7;
  int iVar30;
  int unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  undefined4 *puVar31;
  undefined4 unaff_r11;
  int *piVar32;
  int iVar33;
  bool bVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  
code_r0x0c1bd02c:
  if (param_2 != 0) {
    unaff_r7[5] = unaff_r7[5] + (uint)(0xfffffffe < (uint)unaff_r7[6]);
    unaff_r7[3] = unaff_r7[3] + ((int)param_2 >> 0x1f) + (uint)CARRY4(param_2,unaff_r7[4]);
    unaff_r7[6] = unaff_r7[6] + 1;
    unaff_r7[4] = param_2 + unaff_r7[4];
    unaff_r10 = param_3;
    unaff_r11 = param_4;
  }
LAB_0c1bc962:
  uVar35 = FUN_0c67ddd8(unaff_r4);
  uVar35 = fusion_center_subscribe_all
                     (unaff_r7[8],unaff_r7[9],(int)uVar35,(int)((ulonglong)uVar35 >> 0x20));
  uVar11 = unaff_r7[0x14];
  *(undefined8 *)(unaff_r7 + 8) = uVar35;
  unaff_r7[0x14] = uVar11 + 1;
  unaff_r7[0x13] = unaff_r7[0x13] + (uint)(0xfffffffe < uVar11);
  uVar35 = fusion_center_subscribe_all(unaff_r7[10],unaff_r7[0xb],unaff_r10,unaff_r11);
  *(undefined8 *)(unaff_r7 + 10) = uVar35;
LAB_0c1bc99a:
  unaff_r8 = *(int *)(unaff_r8 + 4);
  if (unaff_r8 != unaff_r7[0x19]) {
LAB_0c1bc804:
    uVar11 = *(byte *)(unaff_r8 + -4) & 0xf;
    if (uVar11 != 1) {
      if ((*(byte *)(unaff_r8 + -4) & 0xf) != 0) goto LAB_0c1bc99a;
      iVar28 = unaff_r7[0x1a] + 1;
      iVar12 = unaff_r7[0x24] + (uint)(0xfffffffe < (uint)unaff_r7[0x1a]);
      iVar4 = *(int *)(unaff_r8 + 8);
      *(int *)(unaff_r9 + 0x48) = iVar28;
      *(int *)(unaff_r9 + 0x4c) = iVar12;
      unaff_r7[0x1a] = iVar28;
      iVar28 = *(int *)(unaff_r8 + 0xc);
      unaff_r7[0x24] = iVar12;
      if (iVar28 != 0) {
        iVar12 = unaff_r7[0x22] + 1;
        iVar28 = unaff_r7[0x20] + (uint)(0xfffffffe < (uint)unaff_r7[0x22]);
        *(int *)(unaff_r9 + 0x24) = iVar28;
        *(int *)(unaff_r9 + 0x20) = iVar12;
        unaff_r7[0x22] = iVar12;
        uVar27 = unaff_r7[0x16];
        uVar13 = *(int *)(iVar4 + 0x1c) * 8;
        iVar8 = uVar27 + uVar13;
        unaff_r7[0x16] = iVar8;
        iVar12 = unaff_r7[0x18] + (uint)CARRY4(uVar27,uVar13);
        *(int *)(unaff_r9 + 0x60) = iVar8;
        *(int *)(unaff_r9 + 100) = iVar12;
        uVar13 = *(uint *)(iVar4 + 0x20);
        unaff_r7[0x20] = iVar28;
        uVar27 = *(uint *)(unaff_r9 + 0x58);
        *(uint *)(unaff_r9 + 0x58) = uVar27 + uVar13;
        *(uint *)(unaff_r9 + 0x5c) =
             *(int *)(unaff_r9 + 0x5c) + ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar27,uVar13);
        uVar27 = *(uint *)(iVar4 + 0x20);
        iVar28 = iVar4 + 0x30;
        unaff_r7[0x18] = iVar12;
        if (0 < (int)uVar27) {
          puVar29 = *(undefined4 **)(unaff_r8 + 0xc);
          unaff_r7[0xe] = iVar4;
          do {
            if ((((*(int *)(iVar28 + 4) != 0) && (*(byte *)(iVar28 + 3) < 0x40)) &&
                (puVar31 = (undefined4 *)*puVar29, puVar29[1] == -7)) &&
               (*(byte *)((int)puVar31 + 0xb) < 0x40)) {
              uVar35 = FUN_0c67ddd8(*puVar31);
              *(undefined8 *)unaff_r7 = uVar35;
              uVar35 = _fusion_center_update_image(0,0x3ff00000);
              uVar35 = fusion_center_subscribe_all
                                 (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar35,
                                  (int)((ulonglong)uVar35 >> 0x20));
              bVar2 = *(byte *)((int)puVar31 + 7);
              *(undefined8 *)(unaff_r7 + 0x1c) = uVar35;
              uVar13 = (uint)(bVar2 >> 7);
              uVar35 = FUN_0c67ddb8(((puVar31[1] & 0x7fffffff) << uVar13) + (0x11 - uVar13));
              uVar35 = _fusion_center_update_image
                                 ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),*unaff_r7,unaff_r7[1]
                                 );
              uVar35 = fusion_center_subscribe_all
                                 (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar35,
                                  (int)((ulonglong)uVar35 >> 0x20));
              *(undefined8 *)(unaff_r7 + 0x1e) = uVar35;
            }
            uVar11 = uVar11 + 1;
            iVar28 = iVar28 + 8;
            puVar29 = puVar29 + 2;
          } while (uVar11 != uVar27);
          iVar4 = unaff_r7[0xe];
        }
      }
      if (*(char *)(iVar4 + 0x10) == '\0') {
        iVar28 = unaff_r7[0x12] + 1;
        iVar12 = unaff_r7[0x11] + (uint)(0xfffffffe < (uint)unaff_r7[0x12]);
        unaff_r7[0x12] = iVar28;
        iVar8 = *(int *)(iVar4 + 0x18);
        *(int *)(unaff_r9 + 0x6c) = iVar12;
        *(int *)(unaff_r9 + 0x68) = iVar28;
        unaff_r7[0x11] = iVar12;
        uVar11 = unaff_r7[0x10];
        uVar27 = (iVar8 + 0xd + *(int *)(iVar4 + 0x1c) * 2) * 4;
        iVar28 = uVar11 + uVar27;
        unaff_r7[0x10] = iVar28;
        iVar12 = unaff_r7[0xf] + (uint)CARRY4(uVar11,uVar27);
        *(int *)(unaff_r9 + 0x70) = iVar28;
        *(int *)(unaff_r9 + 0x74) = iVar12;
        unaff_r7[0xf] = iVar12;
      }
      iVar28 = unaff_r7[0x22] + 1;
      iVar12 = unaff_r7[0x20] + (uint)(0xfffffffe < (uint)unaff_r7[0x22]);
      uVar35 = CONCAT44(iVar12,iVar28);
      switch(*(undefined2 *)(unaff_r8 + -2)) {
      case 2:
      case 8:
        uVar11 = *(uint *)(unaff_r9 + 0xa8);
        *(uint *)(unaff_r9 + 0xa8) = uVar11 + 1;
        *(uint *)(unaff_r9 + 0xac) = *(int *)(unaff_r9 + 0xac) + (uint)(0xfffffffe < uVar11);
        if (-1 < (int)((uint)*(byte *)(unaff_r8 + -3) << 0x1c)) goto LAB_0c1bc99a;
        uVar11 = *(uint *)(unaff_r9 + 0xb0);
        *(uint *)(unaff_r9 + 0xb0) = uVar11 + 1;
        *(uint *)(unaff_r9 + 0xb4) = *(int *)(unaff_r9 + 0xb4) + (uint)(0xfffffffe < uVar11);
        if (*(int *)(unaff_r8 + 0x1c) == 0) goto LAB_0c1bc99a;
        *(int *)(unaff_r9 + 0x20) = iVar28;
        *(int *)(unaff_r9 + 0x24) = iVar12;
        uVar11 = unaff_r7[0x15];
        uVar27 = *(int *)(unaff_r8 + 0x20) * 8;
        iVar8 = uVar27 + uVar11;
        iVar4 = unaff_r7[0x25];
        *(int *)(unaff_r9 + 0x10) = iVar8;
        iVar4 = iVar4 + (uint)CARRY4(uVar27,uVar11);
        *(int *)(unaff_r9 + 0x14) = iVar4;
        uVar11 = *(uint *)(unaff_r8 + 0x20);
        unaff_r7[0x15] = iVar8;
        unaff_r7[0x25] = iVar4;
        uVar27 = *(uint *)(unaff_r9 + 0xb8);
        *(uint *)(unaff_r9 + 0xb8) = uVar27 + uVar11;
        *(uint *)(unaff_r9 + 0xbc) = *(int *)(unaff_r9 + 0xbc) + (uint)CARRY4(uVar27,uVar11);
        iVar4 = *(int *)(unaff_r8 + 0x20);
        if (iVar4 != 0) {
          iVar8 = *(int *)(unaff_r8 + 0x1c);
          puVar29 = (undefined4 *)(iVar8 + -8);
          do {
            puVar31 = puVar29 + 2;
            puVar26 = (undefined4 *)*puVar31;
            if ((puVar29[3] == -7) && (*(byte *)((int)puVar26 + 0xb) < 0x40)) {
              uVar35 = FUN_0c67ddd8(*puVar26);
              *(undefined8 *)(unaff_r7 + 0x22) = uVar35;
              uVar35 = _fusion_center_update_image(0,0x3ff00000);
              uVar35 = fusion_center_subscribe_all
                                 (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar35,
                                  (int)((ulonglong)uVar35 >> 0x20));
              bVar2 = *(byte *)((int)puVar26 + 7);
              *(undefined8 *)(unaff_r7 + 0x1c) = uVar35;
              uVar11 = (uint)(bVar2 >> 7);
              uVar35 = FUN_0c67ddb8(((puVar26[1] & 0x7fffffff) << uVar11) + (0x11 - uVar11));
              uVar35 = _fusion_center_update_image
                                 ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),unaff_r7[0x22],
                                  unaff_r7[0x23]);
              uVar35 = fusion_center_subscribe_all
                                 (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar35,
                                  (int)((ulonglong)uVar35 >> 0x20));
              *(undefined8 *)(unaff_r7 + 0x1e) = uVar35;
            }
            puVar29 = puVar31;
          } while ((undefined4 *)(iVar8 + iVar4 * 8 + -8) != puVar31);
          unaff_r7[0x22] = iVar28;
          unaff_r7[0x20] = iVar12;
          goto LAB_0c1bc99a;
        }
        break;
      default:
        if (*(int *)(unaff_r8 + 0x18) == 0) goto LAB_0c1bc99a;
        *(int *)(unaff_r9 + 0x20) = iVar28;
        *(int *)(unaff_r9 + 0x24) = iVar12;
        unaff_r8 = *(int *)(unaff_r8 + 4);
        unaff_r7[0x22] = iVar28;
        unaff_r7[0x20] = iVar12;
        if (unaff_r8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
        goto LAB_0c1bc804;
      case 4:
      case 5:
      case 6:
      case 7:
      case 10:
        puVar29 = *(undefined4 **)(unaff_r8 + 0x18);
        if (*(int *)(unaff_r8 + 0x1c) == -7) goto code_r0x0c1bd0de;
        unaff_r8 = *(int *)(unaff_r8 + 4);
        if (unaff_r8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
        goto LAB_0c1bc804;
      case 0xc:
        uVar11 = *(uint *)(unaff_r9 + 0xa0);
        *(uint *)(unaff_r9 + 0xa0) = uVar11 + 1;
        *(uint *)(unaff_r9 + 0xa4) = *(int *)(unaff_r9 + 0xa4) + (uint)(0xfffffffe < uVar11);
        unaff_r8 = *(int *)(unaff_r8 + 4);
        if (unaff_r8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
        goto LAB_0c1bc804;
      case 0xd:
        iVar4 = *(int *)(unaff_r8 + 0x1c);
        if (iVar4 == 0) goto LAB_0c1bc99a;
        iVar30 = *(int *)(unaff_r8 + 0x18);
        *(int *)(unaff_r9 + 0x20) = iVar28;
        *(int *)(unaff_r9 + 0x24) = iVar12;
        uVar27 = *(uint *)(unaff_r9 + 0x80);
        uVar11 = *(int *)(iVar30 + 0x3c) * 4;
        *(uint *)(unaff_r9 + 0x80) = uVar27 + uVar11;
        *(uint *)(unaff_r9 + 0x84) = *(int *)(unaff_r9 + 0x84) + (uint)CARRY4(uVar27,uVar11);
        iVar8 = *(int *)(iVar30 + 0x3c);
        if (0 < iVar8) {
          unaff_r7[0xe] = unaff_r8;
          iVar12 = 0;
          piVar32 = (int *)(iVar4 + -4);
          unaff_r7[0x20] = iVar30;
          do {
            piVar32 = piVar32 + 1;
            if ((undefined4 *)*piVar32 != (undefined4 *)0x0) {
              uVar36 = FUN_0c67ddd8(*(undefined4 *)*piVar32);
              uVar7 = (undefined4)((ulonglong)uVar36 >> 0x20);
              uVar35 = FUN_0c67de50((int)uVar35,(int)((ulonglong)uVar35 >> 0x20));
              *(undefined8 *)(unaff_r7 + 0x22) = uVar35;
              uVar35 = _fusion_center_update_image(0,0x3ff00000,(int)uVar36,uVar7);
              fusion_center_subscribe_all
                        (unaff_r7[0x22],unaff_r7[0x23],(int)uVar35,(int)((ulonglong)uVar35 >> 0x20))
              ;
              uVar35 = _fusion_center_update_device();
              *(undefined8 *)(unaff_r9 + 0x20) = uVar35;
              uVar37 = FUN_0c67de50(*(undefined4 *)(unaff_r9 + 0x80),
                                    *(undefined4 *)(unaff_r9 + 0x84));
              uVar36 = _fusion_center_update_image(0,0x40440000,(int)uVar36,uVar7);
              fusion_center_subscribe_all
                        ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),(int)uVar36,
                         (int)((ulonglong)uVar36 >> 0x20));
              uVar36 = _fusion_center_update_device();
              *(undefined8 *)(unaff_r9 + 0x80) = uVar36;
              iVar28 = *piVar32;
              if (*(int *)(iVar28 + 0x10) == iVar28 + 0x18) {
                puVar29 = *(undefined4 **)(iVar28 + 0x18);
                iVar8 = *(int *)(unaff_r7[0x20] + 0x3c);
                if ((*(int *)(iVar28 + 0x1c) == -7) && (*(byte *)((int)puVar29 + 0xb) < 0x40)) {
                  uVar36 = FUN_0c67ddd8(*puVar29);
                  *(undefined8 *)(unaff_r7 + 0x22) = uVar36;
                  uVar36 = _fusion_center_update_image(0,0x3ff00000);
                  uVar36 = fusion_center_subscribe_all
                                     (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar36,
                                      (int)((ulonglong)uVar36 >> 0x20));
                  bVar2 = *(byte *)((int)puVar29 + 7);
                  *(undefined8 *)(unaff_r7 + 0x1c) = uVar36;
                  uVar11 = (uint)(bVar2 >> 7);
                  uVar36 = FUN_0c67ddb8(((puVar29[1] & 0x7fffffff) << uVar11) + (0x11 - uVar11));
                  uVar36 = _fusion_center_update_image
                                     ((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),unaff_r7[0x22],
                                      unaff_r7[0x23]);
                  uVar36 = fusion_center_subscribe_all
                                     (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar36,
                                      (int)((ulonglong)uVar36 >> 0x20));
                  *(undefined8 *)(unaff_r7 + 0x1e) = uVar36;
                }
              }
              else {
                iVar8 = *(int *)(unaff_r7[0x20] + 0x3c);
              }
            }
            iVar12 = iVar12 + 1;
          } while (iVar12 < iVar8);
          unaff_r7[0x20] = (int)((ulonglong)uVar35 >> 0x20);
          unaff_r8 = *(int *)(unaff_r7[0xe] + 4);
          unaff_r7[0x22] = (int)uVar35;
          if (unaff_r8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
          goto LAB_0c1bc804;
        }
        break;
      case 0xe:
        iVar8 = *(int *)(unaff_r8 + 0x18);
        iVar4 = *(int *)(iVar8 + 0x10);
        if (0 < iVar4) {
          unaff_r7[0x22] = iVar8;
          iVar30 = 0;
          unaff_r7[0x20] = unaff_r8;
          unaff_r7[0xe] = unaff_r9;
          *unaff_r7 = iVar28;
          puVar29 = (undefined4 *)(iVar8 + 0x10);
          do {
            while( true ) {
              puVar31 = puVar29 + 2;
              puVar26 = (undefined4 *)*puVar31;
              if ((puVar29[3] != -7) || (0x3f < *(byte *)((int)puVar26 + 0xb))) break;
              uVar35 = FUN_0c67ddd8(*puVar26);
              uVar7 = (undefined4)((ulonglong)uVar35 >> 0x20);
              uVar36 = _fusion_center_update_image(0,0x3ff00000,(int)uVar35,uVar7);
              uVar36 = fusion_center_subscribe_all
                                 (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar36,
                                  (int)((ulonglong)uVar36 >> 0x20));
              bVar2 = *(byte *)((int)puVar26 + 7);
              *(undefined8 *)(unaff_r7 + 0x1c) = uVar36;
              uVar11 = (uint)(bVar2 >> 7);
              uVar36 = FUN_0c67ddb8(((puVar26[1] & 0x7fffffff) << uVar11) + (0x11 - uVar11));
              uVar35 = _fusion_center_update_image
                                 ((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),(int)uVar35,uVar7);
              uVar35 = fusion_center_subscribe_all
                                 (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar35,
                                  (int)((ulonglong)uVar35 >> 0x20));
              iVar30 = iVar30 + 1;
              *(undefined8 *)(unaff_r7 + 0x1e) = uVar35;
              puVar29 = puVar31;
              if (iVar30 == iVar4) goto code_r0x0c1bd2b0;
            }
            iVar30 = iVar30 + 1;
            puVar29 = puVar31;
          } while (iVar30 != iVar4);
code_r0x0c1bd2b0:
          iVar8 = unaff_r7[0x22];
          unaff_r8 = unaff_r7[0x20];
          unaff_r9 = unaff_r7[0xe];
          iVar28 = *unaff_r7;
        }
        *(int *)(unaff_r9 + 0x20) = iVar28;
        *(int *)(unaff_r9 + 0x24) = iVar12;
        iVar4 = *(int *)(iVar8 + 0x10);
        unaff_r7[0x22] = iVar28;
        iVar4 = iVar4 + 3;
        goto code_r0x0c1bd1ea;
      case 0xf:
        puVar29 = *(undefined4 **)(unaff_r8 + 0x18);
        if (puVar29 == (undefined4 *)0x0) goto LAB_0c1bc99a;
        bVar2 = *(byte *)((int)puVar29 + 5);
        if (bVar2 != 0) {
          unaff_r7[0x20] = (int)puVar29;
          puVar31 = puVar29;
          do {
            while( true ) {
              puVar26 = puVar31 + 2;
              puVar25 = (undefined4 *)*puVar26;
              if ((puVar31[3] != -7) || (0x3f < *(byte *)((int)puVar25 + 0xb))) break;
              uVar35 = FUN_0c67ddd8(*puVar25);
              *(undefined8 *)(unaff_r7 + 0x22) = uVar35;
              uVar35 = _fusion_center_update_image(0,0x3ff00000);
              uVar35 = fusion_center_subscribe_all
                                 (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar35,
                                  (int)((ulonglong)uVar35 >> 0x20));
              bVar1 = *(byte *)((int)puVar25 + 7);
              *(undefined8 *)(unaff_r7 + 0x1c) = uVar35;
              uVar11 = (uint)(bVar1 >> 7);
              uVar35 = FUN_0c67ddb8(((puVar25[1] & 0x7fffffff) << uVar11) + (0x11 - uVar11));
              uVar35 = _fusion_center_update_image
                                 ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),unaff_r7[0x22],
                                  unaff_r7[0x23]);
              uVar35 = fusion_center_subscribe_all
                                 (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar35,
                                  (int)((ulonglong)uVar35 >> 0x20));
              *(undefined8 *)(unaff_r7 + 0x1e) = uVar35;
              puVar31 = puVar26;
              if (puVar29 + (uint)bVar2 * 2 == puVar26) goto code_r0x0c1bd1d6;
            }
            puVar31 = puVar26;
          } while (puVar29 + (uint)bVar2 * 2 != puVar26);
code_r0x0c1bd1d6:
          puVar29 = (undefined4 *)unaff_r7[0x20];
        }
        *(int *)(unaff_r9 + 0x20) = iVar28;
        *(int *)(unaff_r9 + 0x24) = iVar12;
        bVar2 = *(byte *)((int)puVar29 + 5);
        unaff_r7[0x22] = iVar28;
        iVar4 = bVar2 + 1;
code_r0x0c1bd1ea:
        uVar11 = unaff_r7[0x15];
        iVar8 = iVar4 * 8 + uVar11;
        unaff_r7[0x15] = iVar8;
        iVar28 = unaff_r7[0x25] + (uint)CARRY4(iVar4 * 8,uVar11);
        *(int *)(unaff_r9 + 0x10) = iVar8;
        *(int *)(unaff_r9 + 0x14) = iVar28;
        unaff_r8 = *(int *)(unaff_r8 + 4);
        unaff_r7[0x25] = iVar28;
        unaff_r7[0x20] = iVar12;
        if (unaff_r8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
        goto LAB_0c1bc804;
      case 0x11:
        puVar29 = *(undefined4 **)(unaff_r8 + 0x18);
        if (puVar29 == (undefined4 *)0x0) goto LAB_0c1bc99a;
        puVar31 = (undefined4 *)*puVar29;
        if ((puVar29[1] == -7) && (*(byte *)((int)puVar31 + 0xb) < 0x40)) {
          uVar35 = FUN_0c67ddd8(*puVar31);
          uVar7 = (undefined4)((ulonglong)uVar35 >> 0x20);
          uVar36 = _fusion_center_update_image(0,0x3ff00000,(int)uVar35,uVar7);
          uVar36 = fusion_center_subscribe_all
                             (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar36,
                              (int)((ulonglong)uVar36 >> 0x20));
          bVar2 = *(byte *)((int)puVar31 + 7);
          *(undefined8 *)(unaff_r7 + 0x1c) = uVar36;
          uVar11 = (uint)(bVar2 >> 7);
          uVar36 = FUN_0c67ddb8(((puVar31[1] & 0x7fffffff) << uVar11) + (0x11 - uVar11));
          uVar35 = _fusion_center_update_image
                             ((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),(int)uVar35,uVar7);
          uVar35 = fusion_center_subscribe_all
                             (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar35,
                              (int)((ulonglong)uVar35 >> 0x20));
          *(undefined8 *)(unaff_r7 + 0x1e) = uVar35;
        }
        iVar8 = unaff_r7[0x15] + 0x18;
        iVar4 = unaff_r7[0x25] + (uint)(0xffffffe7 < (uint)unaff_r7[0x15]);
        *(int *)(unaff_r9 + 0x10) = iVar8;
        *(int *)(unaff_r9 + 0x14) = iVar4;
        *(int *)(unaff_r9 + 0x20) = iVar28;
        *(int *)(unaff_r9 + 0x24) = iVar12;
        unaff_r8 = *(int *)(unaff_r8 + 4);
        unaff_r7[0x15] = iVar8;
        unaff_r7[0x25] = iVar4;
        unaff_r7[0x22] = iVar28;
        unaff_r7[0x20] = iVar12;
        if (unaff_r8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
        goto LAB_0c1bc804;
      case 0x12:
        puVar29 = *(undefined4 **)(unaff_r8 + 0x18);
        if (*(byte *)((int)puVar29 + 0xb) < 0x40) {
          uVar35 = FUN_0c67ddd8(*puVar29);
          uVar7 = (undefined4)((ulonglong)uVar35 >> 0x20);
          uVar36 = _fusion_center_update_image(0,0x3ff00000,(int)uVar35,uVar7);
          uVar36 = fusion_center_subscribe_all
                             (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar36,
                              (int)((ulonglong)uVar36 >> 0x20));
          bVar2 = *(byte *)((int)puVar29 + 7);
          *(undefined8 *)(unaff_r7 + 0x1c) = uVar36;
          uVar11 = (uint)(bVar2 >> 7);
          uVar36 = FUN_0c67ddb8(((puVar29[1] & 0x7fffffff) << uVar11) + (0x11 - uVar11));
          uVar35 = _fusion_center_update_image
                             ((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),(int)uVar35,uVar7);
          uVar35 = fusion_center_subscribe_all
                             (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar35,
                              (int)((ulonglong)uVar35 >> 0x20));
          *(undefined8 *)(unaff_r7 + 0x1e) = uVar35;
        }
        puVar29 = *(undefined4 **)(unaff_r8 + 0x1c);
code_r0x0c1bd0de:
        if (0x3f < *(byte *)((int)puVar29 + 0xb)) goto LAB_0c1bc99a;
        uVar35 = FUN_0c67ddd8(*puVar29);
        uVar7 = (undefined4)((ulonglong)uVar35 >> 0x20);
        uVar36 = _fusion_center_update_image(0,0x3ff00000,(int)uVar35,uVar7);
        uVar36 = fusion_center_subscribe_all
                           (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar36,
                            (int)((ulonglong)uVar36 >> 0x20));
        *(undefined8 *)(unaff_r7 + 0x1c) = uVar36;
        uVar11 = (uint)(*(byte *)((int)puVar29 + 7) >> 7);
        uVar36 = FUN_0c67ddb8(((puVar29[1] & 0x7fffffff) << uVar11) + (0x11 - uVar11));
        uVar35 = _fusion_center_update_image
                           ((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),(int)uVar35,uVar7);
        uVar35 = fusion_center_subscribe_all
                           (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar35,
                            (int)((ulonglong)uVar35 >> 0x20));
        unaff_r8 = *(int *)(unaff_r8 + 4);
        *(undefined8 *)(unaff_r7 + 0x1e) = uVar35;
        if (unaff_r8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
        goto LAB_0c1bc804;
      case 0x13:
      case 0x14:
        puVar22 = *(uint **)(unaff_r8 + 0x18);
        if (puVar22 == (uint *)0x0) goto LAB_0c1bc99a;
        uVar11 = unaff_r7[0x15] + 0x1c;
        iVar4 = unaff_r7[0x25] + (uint)(0xffffffe3 < (uint)unaff_r7[0x15]);
        *(int *)(unaff_r9 + 0x20) = iVar28;
        *(int *)(unaff_r9 + 0x24) = iVar12;
        *(uint *)(unaff_r9 + 0x10) = uVar11;
        *(int *)(unaff_r9 + 0x14) = iVar4;
        unaff_r7[0x15] = uVar11;
        uVar27 = puVar22[2];
        unaff_r7[0x25] = iVar4;
        if (uVar27 == 0) break;
        iVar12 = unaff_r7[0x22] + 2;
        iVar28 = unaff_r7[0x20] + (uint)(0xfffffffd < (uint)unaff_r7[0x22]);
        *(int *)(unaff_r9 + 0x20) = iVar12;
        *(int *)(unaff_r9 + 0x24) = iVar28;
        uVar27 = *puVar22;
        unaff_r7[0x22] = iVar12;
        iVar4 = iVar4 + ((int)uVar27 >> 0x1f) + (uint)CARRY4(uVar27,uVar11);
        *(int *)(unaff_r9 + 0x14) = iVar4;
        *(uint *)(unaff_r9 + 0x10) = uVar27 + uVar11;
        unaff_r8 = *(int *)(unaff_r8 + 4);
        unaff_r7[0x25] = iVar4;
        unaff_r7[0x20] = iVar28;
        unaff_r7[0x15] = uVar27 + uVar11;
        if (unaff_r8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
        goto LAB_0c1bc804;
      }
      unaff_r8 = *(int *)(unaff_r8 + 4);
      unaff_r7[0x22] = iVar28;
      unaff_r7[0x20] = iVar12;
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
    iVar12 = unaff_r4;
    if (*(int *)(unaff_r8 + 0x2c) != 0) {
      iVar28 = *(int *)(unaff_r8 + 0x30);
      unaff_r4 = unaff_r4 + iVar28 * 8;
      iVar12 = unaff_r4;
      if (0 < iVar28) {
        puVar31 = (undefined4 *)(*(int *)(unaff_r8 + 0x2c) + -8);
        unaff_r7[0xe] = unaff_r8;
        *unaff_r7 = unaff_r4;
        puVar29 = puVar31;
        do {
          puVar26 = puVar29 + 2;
          puVar25 = (undefined4 *)*puVar26;
          if ((puVar29[3] == -7) && (*(byte *)((int)puVar25 + 0xb) < 0x40)) {
            uVar35 = FUN_0c67ddd8(*puVar25);
            uVar7 = (undefined4)((ulonglong)uVar35 >> 0x20);
            uVar36 = _fusion_center_update_image(0,0x3ff00000,(int)uVar35,uVar7);
            uVar36 = fusion_center_subscribe_all
                               (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar36,
                                (int)((ulonglong)uVar36 >> 0x20));
            bVar2 = *(byte *)((int)puVar25 + 7);
            *(undefined8 *)(unaff_r7 + 0x1c) = uVar36;
            uVar11 = (uint)(bVar2 >> 7);
            uVar36 = FUN_0c67ddb8(((puVar25[1] & 0x7fffffff) << uVar11) + (0x11 - uVar11));
            uVar35 = _fusion_center_update_image
                               ((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),(int)uVar35,uVar7);
            uVar35 = fusion_center_subscribe_all
                               (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar35,
                                (int)((ulonglong)uVar35 >> 0x20));
            *(undefined8 *)(unaff_r7 + 0x1e) = uVar35;
          }
          puVar29 = puVar26;
        } while (puVar31 + iVar28 * 2 != puVar26);
        unaff_r8 = unaff_r7[0xe];
        iVar12 = *unaff_r7;
      }
    }
    if (*(int *)(unaff_r8 + 0x1c) != 0) {
      unaff_r4 = iVar12 + *(int *)(unaff_r8 + 0x34) * 8;
    }
    bVar2 = *(byte *)(unaff_r8 + 10);
    if ((-1 < (int)((uint)bVar2 << 0x1b)) && (*(int *)(unaff_r8 + 0xc) != 0)) {
      uVar11 = *(uint *)(unaff_r8 + 0x10);
      unaff_r7[7] = unaff_r7[7] + ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar11,unaff_r7[0xc]);
      unaff_r7[0xc] = uVar11 + unaff_r7[0xc];
    }
    if ((int)((uint)bVar2 << 0x1d) < 0) goto LAB_0c1bd006;
    unaff_r10 = 0;
    unaff_r11 = 0;
    goto LAB_0c1bc962;
  }
LAB_0c1bc9a6:
  uVar27 = unaff_r7[0x1a];
  iVar30 = unaff_r7[0x20];
  unaff_r7[0x20] = uVar27 * 0x30;
  uVar11 = unaff_r7[0x22];
  unaff_r7[0x1a] =
       (unaff_r7[0x24] * 3 + (uint)CARRY4(uVar27,uVar27) + (uint)CARRY4(uVar27 * 2,uVar27)) * 0x10 |
       uVar27 * 3 >> 0x1c;
  uVar35 = FUN_0c685550((int)*(undefined8 *)(unaff_r7 + 8));
  uVar35 = _fusion_center_update_device((int)uVar35,(int)((ulonglong)uVar35 >> 0x20));
  unaff_r7[0x19] = (int)uVar35;
  unaff_r7[0xe] = (int)((ulonglong)uVar35 >> 0x20);
  uVar35 = FUN_0c685550((int)*(undefined8 *)(unaff_r7 + 10));
  *(undefined8 *)(unaff_r7 + 10) = uVar35;
  uVar35 = FUN_0c67de50(uVar27,unaff_r7[0x24]);
  *(undefined8 *)(unaff_r7 + 8) = uVar35;
  uVar35 = FUN_0c67de50(unaff_r7[0x14],unaff_r7[0x13]);
  *(undefined8 *)unaff_r7 = uVar35;
  uVar35 = FUN_0c67de50(unaff_r7[6],unaff_r7[5]);
  iVar12 = unaff_r7[0x16];
  *(undefined8 *)(unaff_r7 + 0x16) = uVar35;
  unaff_r7[2] = iVar12;
  iVar12 = unaff_r7[0x20];
  *(uint *)(unaff_r9 + 0x20) = uVar11 + 1;
  *(uint *)(unaff_r9 + 0x24) = iVar30 + (uint)(0xfffffffe < uVar11);
  iVar28 = unaff_r7[0x11];
  uVar11 = unaff_r7[0x12];
  iVar8 = unaff_r7[0xf];
  uVar23 = unaff_r7[0x10];
  *(int *)(unaff_r9 + 0x50) = iVar12;
  iVar4 = unaff_r7[0xd];
  *(int *)(unaff_r9 + 0x54) = unaff_r7[0x1a];
  uVar27 = unaff_r7[0x15];
  uVar13 = *(int *)(iVar4 + 0xcc) * 4;
  iVar14 = uVar13 + uVar27;
  unaff_r7[0x15] = iVar14;
  iVar12 = unaff_r7[0x25] + (uint)CARRY4(uVar13,uVar27);
  *(int *)(unaff_r9 + 0x10) = iVar14;
  *(int *)(unaff_r9 + 0x14) = iVar12;
  iVar14 = *(int *)(iVar4 + 0xcc);
  unaff_r7[0x12] = iVar12;
  unaff_r7[0x24] = iVar8;
  if (0 < iVar14) {
    iVar12 = 0;
    do {
      iVar33 = *(int *)(*(int *)(iVar4 + 0xd4) + iVar12 * 4);
      if (iVar33 != 0) {
        iVar14 = iVar28 + (uint)(0xfffffffe < uVar11);
        do {
          iVar28 = iVar14;
          uVar11 = uVar11 + 1;
          iVar14 = *(int *)(iVar33 + 0x18);
          *(uint *)(unaff_r9 + 0x68) = uVar11;
          *(int *)(unaff_r9 + 0x6c) = iVar28;
          uVar27 = (iVar14 + 0xd + *(int *)(iVar33 + 0x1c) * 2) * 4;
          bVar34 = CARRY4(uVar27,uVar23);
          uVar23 = uVar27 + uVar23;
          iVar8 = iVar8 + (uint)bVar34;
          *(int *)(unaff_r9 + 0x74) = iVar8;
          *(uint *)(unaff_r9 + 0x70) = uVar23;
          iVar33 = *(int *)(iVar33 + 0x28);
          iVar14 = iVar28 + (uint)(0xfffffffe < uVar11);
        } while (iVar33 != 0);
        iVar14 = *(int *)(iVar4 + 0xcc);
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < iVar14);
    unaff_r7[0x24] = iVar8;
  }
  iVar14 = 0;
  iVar12 = unaff_r7[0xd];
  iVar4 = unaff_r7[0x22] + 3;
  iVar30 = iVar30 + (uint)(0xfffffffc < (uint)unaff_r7[0x22]);
  *(int *)(unaff_r9 + 0x20) = iVar4;
  *(int *)(unaff_r9 + 0x24) = iVar30;
  unaff_r7[0x11] = iVar4;
  iVar8 = *(int *)(iVar12 + 0x28);
  unaff_r7[0x10] = iVar30;
  *(int *)(unaff_r9 + 0x28) = iVar8;
  *(int *)(unaff_r9 + 0x2c) = iVar8 >> 0x1f;
  iVar4 = (*(int *)(iVar12 + 0x2c) + *(int *)(iVar12 + 0x24)) * 4;
  *(int *)(unaff_r9 + 0x30) = iVar4;
  *(undefined4 *)(unaff_r9 + 0x34) = 0;
  unaff_r7[0x25] = iVar4;
  iVar4 = *(int *)(iVar12 + 0x2c);
  if (iVar4 < 1) goto LAB_0c1bcb5a;
  iVar30 = 0;
  iVar12 = *(int *)(iVar12 + 0x38);
  uVar27 = unaff_r7[0x25];
  do {
    uVar13 = *(uint *)(iVar12 + iVar30 * 4);
    if ((uVar13 & 1) == 0) {
      while( true ) {
        uVar3 = (uint)(*(byte *)(uVar13 + 7) >> 7);
        uVar13 = ((*(uint *)(uVar13 + 4) & 0x7fffffff) << uVar3) + (0x11 - uVar3);
        bVar34 = CARRY4(uVar13,uVar27);
        uVar27 = uVar13 + uVar27;
        iVar14 = iVar14 + (uint)bVar34;
        *(uint *)(unaff_r9 + 0x30) = uVar27;
        iVar12 = unaff_r7[0xd];
        *(int *)(unaff_r9 + 0x34) = iVar14;
        iVar4 = *(int *)(iVar12 + 0x2c);
        iVar30 = iVar30 + 1;
        if (iVar4 <= iVar30) break;
        iVar12 = *(int *)(iVar12 + 0x38);
        uVar13 = *(uint *)(iVar12 + iVar30 * 4);
        if ((uVar13 & 1) != 0) goto LAB_0c1bcb50;
      }
      break;
    }
LAB_0c1bcb50:
    iVar30 = iVar30 + 1;
  } while (iVar30 < iVar4);
  unaff_r7[0x25] = uVar27;
LAB_0c1bcb5a:
  unaff_r7[0xf] = iVar8;
  uVar35 = FUN_0c685550((int)*(undefined8 *)(unaff_r7 + 0x1c));
  uVar36 = _fusion_center_update_device((int)uVar35,(int)((ulonglong)uVar35 >> 0x20));
  uVar35 = *(undefined8 *)(unaff_r7 + 0x1e);
  *(undefined8 *)(unaff_r9 + 0x38) = uVar36;
  unaff_r7[0x22] = (int)((ulonglong)uVar36 >> 0x20);
  uVar35 = FUN_0c685550((int)uVar35);
  uVar35 = _fusion_center_update_device((int)uVar35,(int)((ulonglong)uVar35 >> 0x20));
  iVar4 = unaff_r7[0xf];
  *(int *)(unaff_r9 + 0x78) = unaff_r7[0x14];
  *(int *)(unaff_r9 + 0x7c) = unaff_r7[0x13];
  iVar12 = unaff_r7[6];
  *(int *)(unaff_r9 + 0x84) = unaff_r7[0xe];
  *(int *)(unaff_r9 + 0x90) = iVar12;
  iVar12 = unaff_r7[5];
  *(int *)(unaff_r9 + 0x88) = unaff_r7[0xc];
  *(int *)(unaff_r9 + 0x94) = iVar12;
  iVar12 = unaff_r7[0x19];
  *(int *)(unaff_r9 + 0x8c) = unaff_r7[7];
  *(int *)(unaff_r9 + 0x80) = iVar12;
  iVar8 = unaff_r7[3];
  iVar12 = unaff_r7[4];
  *(undefined8 *)(unaff_r9 + 0x40) = uVar35;
  *(int *)(unaff_r9 + 0x98) = iVar12;
  *(int *)(unaff_r9 + 0x9c) = iVar8;
  unaff_r7[0x1e] = (int)uVar35;
  uVar37 = FUN_0c67ddd8(iVar4);
  uVar37 = fusion_center_subscribe_all
                     ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),unaff_r7[10],unaff_r7[0xb]);
  iVar12 = unaff_r7[0x22];
  *(undefined8 *)(unaff_r7 + 0x22) = uVar37;
  uVar36 = FUN_0c67de50((int)uVar36,iVar12);
  uVar36 = fusion_center_subscribe_all
                     (unaff_r7[0x22],unaff_r7[0x23],(int)uVar36,(int)((ulonglong)uVar36 >> 0x20));
  uVar36 = fusion_center_subscribe_all
                     ((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),unaff_r7[8],unaff_r7[9]);
  uVar37 = FUN_0c67de50(uVar11,iVar28);
  uVar36 = fusion_center_subscribe_all
                     ((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),(int)uVar37,
                      (int)((ulonglong)uVar37 >> 0x20));
  uVar36 = fusion_center_subscribe_all
                     ((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),*unaff_r7,unaff_r7[1]);
  uVar36 = fusion_center_subscribe_all
                     ((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),unaff_r7[0x16],unaff_r7[0x17]);
  uVar37 = FUN_0c67de50(unaff_r7[0x11],unaff_r7[0x10]);
  fusion_center_subscribe_all
            ((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),(int)uVar37,
             (int)((ulonglong)uVar37 >> 0x20));
  uVar36 = _fusion_center_update_device();
  uVar24 = unaff_r7[0x25];
  *(undefined8 *)(unaff_r9 + 0x20) = uVar36;
  uVar11 = unaff_r7[0x1e];
  uVar3 = unaff_r7[0xc];
  uVar15 = uVar11 + uVar24;
  uVar27 = unaff_r7[0x20];
  uVar16 = uVar15 + uVar27;
  iVar12 = unaff_r7[0x1a];
  uVar13 = unaff_r7[2];
  uVar17 = uVar16 + uVar13;
  iVar28 = unaff_r7[0x18];
  iVar4 = unaff_r7[0x24];
  uVar18 = uVar17 + uVar23;
  uVar9 = unaff_r7[0x19];
  uVar19 = uVar18 + uVar9;
  iVar10 = unaff_r7[0xe];
  uVar20 = uVar19 + uVar3;
  iVar8 = unaff_r7[7];
  uVar5 = unaff_r7[4];
  uVar21 = uVar20 + uVar5;
  iVar30 = unaff_r7[3];
  uVar6 = unaff_r7[0x15];
  iVar33 = unaff_r7[0x12];
  *(uint *)(unaff_r9 + 0x10) = uVar21 + uVar6;
  *(uint *)(unaff_r9 + 0x14) =
       iVar33 + iVar30 + iVar8 + iVar10 + iVar4 + iVar28 + iVar12 + (int)((ulonglong)uVar35 >> 0x20)
                                                                    + iVar14 + (uint)CARRY4(uVar11,
                                                  uVar24) + (uint)CARRY4(uVar15,uVar27) +
                                                  (uint)CARRY4(uVar16,uVar13) +
                                                  (uint)CARRY4(uVar17,uVar23) +
                                          (uint)CARRY4(uVar18,uVar9) + (uint)CARRY4(uVar19,uVar3) +
                         (uint)CARRY4(uVar20,uVar5) + (uint)CARRY4(uVar21,uVar6);
  return;
LAB_0c1bd006:
  unaff_r4 = unaff_r4 + 0x18;
  if (*(int *)(unaff_r8 + 0x4c) == 0) {
    unaff_r11 = 0;
    param_4 = 0x3ff00000;
  }
  else {
    unaff_r4 = unaff_r4 + *(int *)(unaff_r8 + 0x40) + 1;
    param_4 = 0x40000000;
    unaff_r11 = 0x3ff00000;
  }
  unaff_r10 = 0;
  param_3 = 0;
  param_2 = *(uint *)(unaff_r8 + 0x44);
  goto code_r0x0c1bd02c;
}


