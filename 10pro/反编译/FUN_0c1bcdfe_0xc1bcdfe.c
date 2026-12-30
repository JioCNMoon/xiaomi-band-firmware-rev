// FUN_0c1bcdfe @ 0xc1bcdfe  (thumb)

void FUN_0c1bcdfe(void)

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
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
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
  undefined4 *puVar24;
  uint uVar25;
  undefined4 *unaff_r5;
  undefined4 *puVar26;
  uint uVar27;
  undefined4 *puVar28;
  undefined4 *unaff_r6;
  int *unaff_r7;
  int iVar29;
  int iVar30;
  int unaff_r10;
  undefined4 *puVar31;
  undefined4 *unaff_r11;
  undefined4 uVar32;
  int *piVar33;
  int iVar34;
  undefined1 in_ZR;
  undefined1 in_CY;
  bool bVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  
code_r0x0c1bcdfe:
  puVar28 = unaff_r6;
  if (!(bool)in_CY || (bool)in_ZR) {
    uVar37 = FUN_0c67ddd8(*unaff_r5);
    uVar32 = (undefined4)((ulonglong)uVar37 >> 0x20);
    uVar38 = _fusion_center_update_image(0,0x3ff00000,(int)uVar37,uVar32);
    uVar38 = fusion_center_subscribe_all
                       (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar38,(int)((ulonglong)uVar38 >> 0x20));
    bVar1 = *(byte *)((int)unaff_r5 + 7);
    *(undefined8 *)(unaff_r7 + 0x1c) = uVar38;
    uVar20 = (uint)(bVar1 >> 7);
    uVar38 = FUN_0c67ddb8(((unaff_r5[1] & 0x7fffffff) << uVar20) + (0x11 - uVar20));
    uVar37 = _fusion_center_update_image
                       ((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),(int)uVar37,uVar32);
    uVar37 = fusion_center_subscribe_all
                       (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar37,(int)((ulonglong)uVar37 >> 0x20));
    *(undefined8 *)(unaff_r7 + 0x1e) = uVar37;
  }
  while (unaff_r11 != puVar28) {
LAB_0c1bcdf0:
    unaff_r6 = puVar28 + 2;
    unaff_r5 = (undefined4 *)*unaff_r6;
    piVar33 = puVar28 + 3;
    puVar28 = unaff_r6;
    if (*piVar33 == -7) goto code_r0x0c1bcdfa;
  }
  iVar29 = unaff_r7[0xe];
  iVar10 = *unaff_r7;
LAB_0c1bc93c:
  if (*(int *)(iVar29 + 0x1c) != 0) {
    unaff_r4 = iVar10 + *(int *)(iVar29 + 0x34) * 8;
  }
  uVar20 = (uint)*(byte *)(iVar29 + 10);
  if (((int)(uVar20 << 0x1b) < 0) || (*(int *)(iVar29 + 0xc) == 0)) {
    if (-1 < (int)(uVar20 << 0x1d)) goto LAB_0c1bc95a;
LAB_0c1bd006:
    unaff_r4 = unaff_r4 + 0x18;
    if (*(int *)(iVar29 + 0x4c) == 0) {
      uVar32 = 0;
      uVar22 = 0x3ff00000;
    }
    else {
      unaff_r4 = unaff_r4 + *(int *)(iVar29 + 0x40) + 1;
      uVar22 = 0x40000000;
      uVar32 = 0x3ff00000;
    }
    uVar20 = *(uint *)(iVar29 + 0x44);
    if (uVar20 != 0) {
      unaff_r7[5] = unaff_r7[5] + (uint)(0xfffffffe < (uint)unaff_r7[6]);
      unaff_r7[3] = unaff_r7[3] + ((int)uVar20 >> 0x1f) + (uint)CARRY4(uVar20,unaff_r7[4]);
      unaff_r7[6] = unaff_r7[6] + 1;
      unaff_r7[4] = uVar20 + unaff_r7[4];
      uVar32 = uVar22;
    }
  }
  else {
    uVar27 = *(uint *)(iVar29 + 0x10);
    unaff_r7[7] = unaff_r7[7] + ((int)uVar27 >> 0x1f) + (uint)CARRY4(uVar27,unaff_r7[0xc]);
    unaff_r7[0xc] = uVar27 + unaff_r7[0xc];
    if ((int)(uVar20 << 0x1d) < 0) goto LAB_0c1bd006;
LAB_0c1bc95a:
    uVar32 = 0;
  }
  uVar37 = FUN_0c67ddd8(unaff_r4);
  uVar37 = fusion_center_subscribe_all
                     (unaff_r7[8],unaff_r7[9],(int)uVar37,(int)((ulonglong)uVar37 >> 0x20));
  uVar20 = unaff_r7[0x14];
  *(undefined8 *)(unaff_r7 + 8) = uVar37;
  unaff_r7[0x14] = uVar20 + 1;
  unaff_r7[0x13] = unaff_r7[0x13] + (uint)(0xfffffffe < uVar20);
  uVar37 = fusion_center_subscribe_all(unaff_r7[10],unaff_r7[0xb],0,uVar32);
  *(undefined8 *)(unaff_r7 + 10) = uVar37;
LAB_0c1bc99a:
  iVar29 = *(int *)(iVar29 + 4);
  if (iVar29 != unaff_r7[0x19]) {
LAB_0c1bc804:
    uVar20 = *(byte *)(iVar29 + -4) & 0xf;
    if (uVar20 == 1) {
      if (*(int *)(iVar29 + 0x18) == 0) {
        unaff_r4 = 0x40;
      }
      else {
        unaff_r4 = ((uint)*(ushort *)(iVar29 + 0x20) + (uint)*(ushort *)(iVar29 + 0x22)) * 0x10 +
                   0x40;
      }
      iVar10 = unaff_r4;
      if (*(int *)(iVar29 + 0x2c) == 0) goto LAB_0c1bc93c;
      iVar4 = *(int *)(iVar29 + 0x30);
      unaff_r4 = unaff_r4 + iVar4 * 8;
      iVar10 = unaff_r4;
      if (iVar4 < 1) goto LAB_0c1bc93c;
      puVar28 = (undefined4 *)(*(int *)(iVar29 + 0x2c) + -8);
      unaff_r11 = puVar28 + iVar4 * 2;
      unaff_r7[0xe] = iVar29;
      *unaff_r7 = unaff_r4;
      goto LAB_0c1bcdf0;
    }
    if ((*(byte *)(iVar29 + -4) & 0xf) != 0) goto LAB_0c1bc99a;
    iVar4 = unaff_r7[0x1a] + 1;
    iVar10 = unaff_r7[0x24] + (uint)(0xfffffffe < (uint)unaff_r7[0x1a]);
    iVar7 = *(int *)(iVar29 + 8);
    *(int *)(unaff_r10 + 0x48) = iVar4;
    *(int *)(unaff_r10 + 0x4c) = iVar10;
    unaff_r7[0x1a] = iVar4;
    iVar4 = *(int *)(iVar29 + 0xc);
    unaff_r7[0x24] = iVar10;
    if (iVar4 != 0) {
      iVar10 = unaff_r7[0x22] + 1;
      iVar4 = unaff_r7[0x20] + (uint)(0xfffffffe < (uint)unaff_r7[0x22]);
      *(int *)(unaff_r10 + 0x24) = iVar4;
      *(int *)(unaff_r10 + 0x20) = iVar10;
      unaff_r7[0x22] = iVar10;
      uVar27 = unaff_r7[0x16];
      uVar11 = *(int *)(iVar7 + 0x1c) * 8;
      iVar30 = uVar27 + uVar11;
      unaff_r7[0x16] = iVar30;
      iVar10 = unaff_r7[0x18] + (uint)CARRY4(uVar27,uVar11);
      *(int *)(unaff_r10 + 0x60) = iVar30;
      *(int *)(unaff_r10 + 100) = iVar10;
      uVar11 = *(uint *)(iVar7 + 0x20);
      unaff_r7[0x20] = iVar4;
      uVar27 = *(uint *)(unaff_r10 + 0x58);
      *(uint *)(unaff_r10 + 0x58) = uVar27 + uVar11;
      *(uint *)(unaff_r10 + 0x5c) =
           *(int *)(unaff_r10 + 0x5c) + ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar27,uVar11);
      uVar27 = *(uint *)(iVar7 + 0x20);
      iVar4 = iVar7 + 0x30;
      unaff_r7[0x18] = iVar10;
      if (0 < (int)uVar27) {
        puVar28 = *(undefined4 **)(iVar29 + 0xc);
        unaff_r7[0xe] = iVar7;
        do {
          if ((((*(int *)(iVar4 + 4) != 0) && (*(byte *)(iVar4 + 3) < 0x40)) &&
              (puVar31 = (undefined4 *)*puVar28, puVar28[1] == -7)) &&
             (*(byte *)((int)puVar31 + 0xb) < 0x40)) {
            uVar37 = FUN_0c67ddd8(*puVar31);
            *(undefined8 *)unaff_r7 = uVar37;
            uVar37 = _fusion_center_update_image(0,0x3ff00000);
            uVar37 = fusion_center_subscribe_all
                               (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar37,
                                (int)((ulonglong)uVar37 >> 0x20));
            bVar1 = *(byte *)((int)puVar31 + 7);
            *(undefined8 *)(unaff_r7 + 0x1c) = uVar37;
            uVar11 = (uint)(bVar1 >> 7);
            uVar37 = FUN_0c67ddb8(((puVar31[1] & 0x7fffffff) << uVar11) + (0x11 - uVar11));
            uVar37 = _fusion_center_update_image
                               ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),*unaff_r7,unaff_r7[1]);
            uVar37 = fusion_center_subscribe_all
                               (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar37,
                                (int)((ulonglong)uVar37 >> 0x20));
            *(undefined8 *)(unaff_r7 + 0x1e) = uVar37;
          }
          uVar20 = uVar20 + 1;
          iVar4 = iVar4 + 8;
          puVar28 = puVar28 + 2;
        } while (uVar20 != uVar27);
        iVar7 = unaff_r7[0xe];
      }
    }
    if (*(char *)(iVar7 + 0x10) == '\0') {
      iVar4 = unaff_r7[0x12] + 1;
      iVar10 = unaff_r7[0x11] + (uint)(0xfffffffe < (uint)unaff_r7[0x12]);
      unaff_r7[0x12] = iVar4;
      iVar30 = *(int *)(iVar7 + 0x18);
      *(int *)(unaff_r10 + 0x6c) = iVar10;
      *(int *)(unaff_r10 + 0x68) = iVar4;
      unaff_r7[0x11] = iVar10;
      uVar20 = unaff_r7[0x10];
      uVar27 = (iVar30 + 0xd + *(int *)(iVar7 + 0x1c) * 2) * 4;
      iVar4 = uVar20 + uVar27;
      unaff_r7[0x10] = iVar4;
      iVar10 = unaff_r7[0xf] + (uint)CARRY4(uVar20,uVar27);
      *(int *)(unaff_r10 + 0x70) = iVar4;
      *(int *)(unaff_r10 + 0x74) = iVar10;
      unaff_r7[0xf] = iVar10;
    }
    iVar4 = unaff_r7[0x22] + 1;
    iVar10 = unaff_r7[0x20] + (uint)(0xfffffffe < (uint)unaff_r7[0x22]);
    uVar37 = CONCAT44(iVar10,iVar4);
    switch(*(undefined2 *)(iVar29 + -2)) {
    case 2:
    case 8:
      uVar20 = *(uint *)(unaff_r10 + 0xa8);
      *(uint *)(unaff_r10 + 0xa8) = uVar20 + 1;
      *(uint *)(unaff_r10 + 0xac) = *(int *)(unaff_r10 + 0xac) + (uint)(0xfffffffe < uVar20);
      if (-1 < (int)((uint)*(byte *)(iVar29 + -3) << 0x1c)) goto LAB_0c1bc99a;
      uVar20 = *(uint *)(unaff_r10 + 0xb0);
      *(uint *)(unaff_r10 + 0xb0) = uVar20 + 1;
      *(uint *)(unaff_r10 + 0xb4) = *(int *)(unaff_r10 + 0xb4) + (uint)(0xfffffffe < uVar20);
      if (*(int *)(iVar29 + 0x1c) == 0) goto LAB_0c1bc99a;
      *(int *)(unaff_r10 + 0x20) = iVar4;
      *(int *)(unaff_r10 + 0x24) = iVar10;
      uVar20 = unaff_r7[0x15];
      uVar27 = *(int *)(iVar29 + 0x20) * 8;
      iVar30 = uVar27 + uVar20;
      iVar7 = unaff_r7[0x25];
      *(int *)(unaff_r10 + 0x10) = iVar30;
      iVar7 = iVar7 + (uint)CARRY4(uVar27,uVar20);
      *(int *)(unaff_r10 + 0x14) = iVar7;
      uVar20 = *(uint *)(iVar29 + 0x20);
      unaff_r7[0x15] = iVar30;
      unaff_r7[0x25] = iVar7;
      uVar27 = *(uint *)(unaff_r10 + 0xb8);
      *(uint *)(unaff_r10 + 0xb8) = uVar27 + uVar20;
      *(uint *)(unaff_r10 + 0xbc) = *(int *)(unaff_r10 + 0xbc) + (uint)CARRY4(uVar27,uVar20);
      iVar7 = *(int *)(iVar29 + 0x20);
      if (iVar7 != 0) {
        iVar30 = *(int *)(iVar29 + 0x1c);
        puVar28 = (undefined4 *)(iVar30 + -8);
        do {
          puVar31 = puVar28 + 2;
          puVar26 = (undefined4 *)*puVar31;
          if ((puVar28[3] == -7) && (*(byte *)((int)puVar26 + 0xb) < 0x40)) {
            uVar37 = FUN_0c67ddd8(*puVar26);
            *(undefined8 *)(unaff_r7 + 0x22) = uVar37;
            uVar37 = _fusion_center_update_image(0,0x3ff00000);
            uVar37 = fusion_center_subscribe_all
                               (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar37,
                                (int)((ulonglong)uVar37 >> 0x20));
            bVar1 = *(byte *)((int)puVar26 + 7);
            *(undefined8 *)(unaff_r7 + 0x1c) = uVar37;
            uVar20 = (uint)(bVar1 >> 7);
            uVar37 = FUN_0c67ddb8(((puVar26[1] & 0x7fffffff) << uVar20) + (0x11 - uVar20));
            uVar37 = _fusion_center_update_image
                               ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),unaff_r7[0x22],
                                unaff_r7[0x23]);
            uVar37 = fusion_center_subscribe_all
                               (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar37,
                                (int)((ulonglong)uVar37 >> 0x20));
            *(undefined8 *)(unaff_r7 + 0x1e) = uVar37;
          }
          puVar28 = puVar31;
        } while ((undefined4 *)(iVar30 + iVar7 * 8 + -8) != puVar31);
        unaff_r7[0x22] = iVar4;
        unaff_r7[0x20] = iVar10;
        goto LAB_0c1bc99a;
      }
      break;
    default:
      if (*(int *)(iVar29 + 0x18) == 0) goto LAB_0c1bc99a;
      *(int *)(unaff_r10 + 0x20) = iVar4;
      *(int *)(unaff_r10 + 0x24) = iVar10;
      iVar29 = *(int *)(iVar29 + 4);
      unaff_r7[0x22] = iVar4;
      unaff_r7[0x20] = iVar10;
      if (iVar29 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
      goto LAB_0c1bc804;
    case 4:
    case 5:
    case 6:
    case 7:
    case 10:
      puVar28 = *(undefined4 **)(iVar29 + 0x18);
      if (*(int *)(iVar29 + 0x1c) == -7) goto code_r0x0c1bd0de;
      iVar29 = *(int *)(iVar29 + 4);
      if (iVar29 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
      goto LAB_0c1bc804;
    case 0xc:
      uVar20 = *(uint *)(unaff_r10 + 0xa0);
      *(uint *)(unaff_r10 + 0xa0) = uVar20 + 1;
      *(uint *)(unaff_r10 + 0xa4) = *(int *)(unaff_r10 + 0xa4) + (uint)(0xfffffffe < uVar20);
      iVar29 = *(int *)(iVar29 + 4);
      if (iVar29 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
      goto LAB_0c1bc804;
    case 0xd:
      iVar7 = *(int *)(iVar29 + 0x1c);
      if (iVar7 == 0) goto LAB_0c1bc99a;
      iVar12 = *(int *)(iVar29 + 0x18);
      *(int *)(unaff_r10 + 0x20) = iVar4;
      *(int *)(unaff_r10 + 0x24) = iVar10;
      uVar27 = *(uint *)(unaff_r10 + 0x80);
      uVar20 = *(int *)(iVar12 + 0x3c) * 4;
      *(uint *)(unaff_r10 + 0x80) = uVar27 + uVar20;
      *(uint *)(unaff_r10 + 0x84) = *(int *)(unaff_r10 + 0x84) + (uint)CARRY4(uVar27,uVar20);
      iVar30 = *(int *)(iVar12 + 0x3c);
      if (0 < iVar30) {
        unaff_r7[0xe] = iVar29;
        iVar10 = 0;
        piVar33 = (int *)(iVar7 + -4);
        unaff_r7[0x20] = iVar12;
        do {
          piVar33 = piVar33 + 1;
          if ((undefined4 *)*piVar33 != (undefined4 *)0x0) {
            uVar38 = FUN_0c67ddd8(*(undefined4 *)*piVar33);
            uVar32 = (undefined4)((ulonglong)uVar38 >> 0x20);
            uVar37 = FUN_0c67de50((int)uVar37,(int)((ulonglong)uVar37 >> 0x20));
            *(undefined8 *)(unaff_r7 + 0x22) = uVar37;
            uVar37 = _fusion_center_update_image(0,0x3ff00000,(int)uVar38,uVar32);
            fusion_center_subscribe_all
                      (unaff_r7[0x22],unaff_r7[0x23],(int)uVar37,(int)((ulonglong)uVar37 >> 0x20));
            uVar37 = _fusion_center_update_device();
            *(undefined8 *)(unaff_r10 + 0x20) = uVar37;
            uVar36 = FUN_0c67de50(*(undefined4 *)(unaff_r10 + 0x80),
                                  *(undefined4 *)(unaff_r10 + 0x84));
            uVar38 = _fusion_center_update_image(0,0x40440000,(int)uVar38,uVar32);
            fusion_center_subscribe_all
                      ((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),(int)uVar38,
                       (int)((ulonglong)uVar38 >> 0x20));
            uVar38 = _fusion_center_update_device();
            *(undefined8 *)(unaff_r10 + 0x80) = uVar38;
            iVar29 = *piVar33;
            if (*(int *)(iVar29 + 0x10) == iVar29 + 0x18) {
              puVar28 = *(undefined4 **)(iVar29 + 0x18);
              iVar30 = *(int *)(unaff_r7[0x20] + 0x3c);
              if ((*(int *)(iVar29 + 0x1c) == -7) && (*(byte *)((int)puVar28 + 0xb) < 0x40)) {
                uVar38 = FUN_0c67ddd8(*puVar28);
                *(undefined8 *)(unaff_r7 + 0x22) = uVar38;
                uVar38 = _fusion_center_update_image(0,0x3ff00000);
                uVar38 = fusion_center_subscribe_all
                                   (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar38,
                                    (int)((ulonglong)uVar38 >> 0x20));
                bVar1 = *(byte *)((int)puVar28 + 7);
                *(undefined8 *)(unaff_r7 + 0x1c) = uVar38;
                uVar20 = (uint)(bVar1 >> 7);
                uVar38 = FUN_0c67ddb8(((puVar28[1] & 0x7fffffff) << uVar20) + (0x11 - uVar20));
                uVar38 = _fusion_center_update_image
                                   ((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),unaff_r7[0x22],
                                    unaff_r7[0x23]);
                uVar38 = fusion_center_subscribe_all
                                   (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar38,
                                    (int)((ulonglong)uVar38 >> 0x20));
                *(undefined8 *)(unaff_r7 + 0x1e) = uVar38;
              }
            }
            else {
              iVar30 = *(int *)(unaff_r7[0x20] + 0x3c);
            }
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar30);
        unaff_r7[0x20] = (int)((ulonglong)uVar37 >> 0x20);
        iVar29 = *(int *)(unaff_r7[0xe] + 4);
        unaff_r7[0x22] = (int)uVar37;
        if (iVar29 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
        goto LAB_0c1bc804;
      }
      break;
    case 0xe:
      iVar30 = *(int *)(iVar29 + 0x18);
      iVar7 = *(int *)(iVar30 + 0x10);
      if (0 < iVar7) {
        unaff_r7[0x22] = iVar30;
        iVar12 = 0;
        unaff_r7[0x20] = iVar29;
        unaff_r7[0xe] = unaff_r10;
        *unaff_r7 = iVar4;
        puVar28 = (undefined4 *)(iVar30 + 0x10);
        do {
          while( true ) {
            puVar31 = puVar28 + 2;
            puVar26 = (undefined4 *)*puVar31;
            if ((puVar28[3] != -7) || (0x3f < *(byte *)((int)puVar26 + 0xb))) break;
            uVar37 = FUN_0c67ddd8(*puVar26);
            uVar32 = (undefined4)((ulonglong)uVar37 >> 0x20);
            uVar38 = _fusion_center_update_image(0,0x3ff00000,(int)uVar37,uVar32);
            uVar38 = fusion_center_subscribe_all
                               (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar38,
                                (int)((ulonglong)uVar38 >> 0x20));
            bVar1 = *(byte *)((int)puVar26 + 7);
            *(undefined8 *)(unaff_r7 + 0x1c) = uVar38;
            uVar20 = (uint)(bVar1 >> 7);
            uVar38 = FUN_0c67ddb8(((puVar26[1] & 0x7fffffff) << uVar20) + (0x11 - uVar20));
            uVar37 = _fusion_center_update_image
                               ((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),(int)uVar37,uVar32);
            uVar37 = fusion_center_subscribe_all
                               (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar37,
                                (int)((ulonglong)uVar37 >> 0x20));
            iVar12 = iVar12 + 1;
            *(undefined8 *)(unaff_r7 + 0x1e) = uVar37;
            puVar28 = puVar31;
            if (iVar12 == iVar7) goto code_r0x0c1bd2b0;
          }
          iVar12 = iVar12 + 1;
          puVar28 = puVar31;
        } while (iVar12 != iVar7);
code_r0x0c1bd2b0:
        iVar30 = unaff_r7[0x22];
        iVar29 = unaff_r7[0x20];
        unaff_r10 = unaff_r7[0xe];
        iVar4 = *unaff_r7;
      }
      *(int *)(unaff_r10 + 0x20) = iVar4;
      *(int *)(unaff_r10 + 0x24) = iVar10;
      iVar7 = *(int *)(iVar30 + 0x10);
      unaff_r7[0x22] = iVar4;
      iVar7 = iVar7 + 3;
      goto code_r0x0c1bd1ea;
    case 0xf:
      puVar28 = *(undefined4 **)(iVar29 + 0x18);
      if (puVar28 == (undefined4 *)0x0) goto LAB_0c1bc99a;
      bVar1 = *(byte *)((int)puVar28 + 5);
      if (bVar1 != 0) {
        unaff_r7[0x20] = (int)puVar28;
        puVar31 = puVar28;
        do {
          while( true ) {
            puVar26 = puVar31 + 2;
            puVar24 = (undefined4 *)*puVar26;
            if ((puVar31[3] != -7) || (0x3f < *(byte *)((int)puVar24 + 0xb))) break;
            uVar37 = FUN_0c67ddd8(*puVar24);
            *(undefined8 *)(unaff_r7 + 0x22) = uVar37;
            uVar37 = _fusion_center_update_image(0,0x3ff00000);
            uVar37 = fusion_center_subscribe_all
                               (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar37,
                                (int)((ulonglong)uVar37 >> 0x20));
            bVar2 = *(byte *)((int)puVar24 + 7);
            *(undefined8 *)(unaff_r7 + 0x1c) = uVar37;
            uVar20 = (uint)(bVar2 >> 7);
            uVar37 = FUN_0c67ddb8(((puVar24[1] & 0x7fffffff) << uVar20) + (0x11 - uVar20));
            uVar37 = _fusion_center_update_image
                               ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),unaff_r7[0x22],
                                unaff_r7[0x23]);
            uVar37 = fusion_center_subscribe_all
                               (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar37,
                                (int)((ulonglong)uVar37 >> 0x20));
            *(undefined8 *)(unaff_r7 + 0x1e) = uVar37;
            puVar31 = puVar26;
            if (puVar28 + (uint)bVar1 * 2 == puVar26) goto code_r0x0c1bd1d6;
          }
          puVar31 = puVar26;
        } while (puVar28 + (uint)bVar1 * 2 != puVar26);
code_r0x0c1bd1d6:
        puVar28 = (undefined4 *)unaff_r7[0x20];
      }
      *(int *)(unaff_r10 + 0x20) = iVar4;
      *(int *)(unaff_r10 + 0x24) = iVar10;
      bVar1 = *(byte *)((int)puVar28 + 5);
      unaff_r7[0x22] = iVar4;
      iVar7 = bVar1 + 1;
code_r0x0c1bd1ea:
      uVar20 = unaff_r7[0x15];
      iVar30 = iVar7 * 8 + uVar20;
      unaff_r7[0x15] = iVar30;
      iVar4 = unaff_r7[0x25] + (uint)CARRY4(iVar7 * 8,uVar20);
      *(int *)(unaff_r10 + 0x10) = iVar30;
      *(int *)(unaff_r10 + 0x14) = iVar4;
      iVar29 = *(int *)(iVar29 + 4);
      unaff_r7[0x25] = iVar4;
      unaff_r7[0x20] = iVar10;
      if (iVar29 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
      goto LAB_0c1bc804;
    case 0x11:
      puVar28 = *(undefined4 **)(iVar29 + 0x18);
      if (puVar28 == (undefined4 *)0x0) goto LAB_0c1bc99a;
      puVar31 = (undefined4 *)*puVar28;
      if ((puVar28[1] == -7) && (*(byte *)((int)puVar31 + 0xb) < 0x40)) {
        uVar37 = FUN_0c67ddd8(*puVar31);
        uVar32 = (undefined4)((ulonglong)uVar37 >> 0x20);
        uVar38 = _fusion_center_update_image(0,0x3ff00000,(int)uVar37,uVar32);
        uVar38 = fusion_center_subscribe_all
                           (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar38,
                            (int)((ulonglong)uVar38 >> 0x20));
        bVar1 = *(byte *)((int)puVar31 + 7);
        *(undefined8 *)(unaff_r7 + 0x1c) = uVar38;
        uVar20 = (uint)(bVar1 >> 7);
        uVar38 = FUN_0c67ddb8(((puVar31[1] & 0x7fffffff) << uVar20) + (0x11 - uVar20));
        uVar37 = _fusion_center_update_image
                           ((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),(int)uVar37,uVar32);
        uVar37 = fusion_center_subscribe_all
                           (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar37,
                            (int)((ulonglong)uVar37 >> 0x20));
        *(undefined8 *)(unaff_r7 + 0x1e) = uVar37;
      }
      iVar30 = unaff_r7[0x15] + 0x18;
      iVar7 = unaff_r7[0x25] + (uint)(0xffffffe7 < (uint)unaff_r7[0x15]);
      *(int *)(unaff_r10 + 0x10) = iVar30;
      *(int *)(unaff_r10 + 0x14) = iVar7;
      *(int *)(unaff_r10 + 0x20) = iVar4;
      *(int *)(unaff_r10 + 0x24) = iVar10;
      iVar29 = *(int *)(iVar29 + 4);
      unaff_r7[0x15] = iVar30;
      unaff_r7[0x25] = iVar7;
      unaff_r7[0x22] = iVar4;
      unaff_r7[0x20] = iVar10;
      if (iVar29 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
      goto LAB_0c1bc804;
    case 0x12:
      puVar28 = *(undefined4 **)(iVar29 + 0x18);
      if (*(byte *)((int)puVar28 + 0xb) < 0x40) {
        uVar37 = FUN_0c67ddd8(*puVar28);
        uVar32 = (undefined4)((ulonglong)uVar37 >> 0x20);
        uVar38 = _fusion_center_update_image(0,0x3ff00000,(int)uVar37,uVar32);
        uVar38 = fusion_center_subscribe_all
                           (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar38,
                            (int)((ulonglong)uVar38 >> 0x20));
        bVar1 = *(byte *)((int)puVar28 + 7);
        *(undefined8 *)(unaff_r7 + 0x1c) = uVar38;
        uVar20 = (uint)(bVar1 >> 7);
        uVar38 = FUN_0c67ddb8(((puVar28[1] & 0x7fffffff) << uVar20) + (0x11 - uVar20));
        uVar37 = _fusion_center_update_image
                           ((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),(int)uVar37,uVar32);
        uVar37 = fusion_center_subscribe_all
                           (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar37,
                            (int)((ulonglong)uVar37 >> 0x20));
        *(undefined8 *)(unaff_r7 + 0x1e) = uVar37;
      }
      puVar28 = *(undefined4 **)(iVar29 + 0x1c);
code_r0x0c1bd0de:
      if (0x3f < *(byte *)((int)puVar28 + 0xb)) goto LAB_0c1bc99a;
      uVar37 = FUN_0c67ddd8(*puVar28);
      uVar32 = (undefined4)((ulonglong)uVar37 >> 0x20);
      uVar38 = _fusion_center_update_image(0,0x3ff00000,(int)uVar37,uVar32);
      uVar38 = fusion_center_subscribe_all
                         (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar38,(int)((ulonglong)uVar38 >> 0x20)
                         );
      *(undefined8 *)(unaff_r7 + 0x1c) = uVar38;
      uVar20 = (uint)(*(byte *)((int)puVar28 + 7) >> 7);
      uVar38 = FUN_0c67ddb8(((puVar28[1] & 0x7fffffff) << uVar20) + (0x11 - uVar20));
      uVar37 = _fusion_center_update_image
                         ((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),(int)uVar37,uVar32);
      uVar37 = fusion_center_subscribe_all
                         (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar37,(int)((ulonglong)uVar37 >> 0x20)
                         );
      iVar29 = *(int *)(iVar29 + 4);
      *(undefined8 *)(unaff_r7 + 0x1e) = uVar37;
      if (iVar29 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
      goto LAB_0c1bc804;
    case 0x13:
    case 0x14:
      puVar21 = *(uint **)(iVar29 + 0x18);
      if (puVar21 == (uint *)0x0) goto LAB_0c1bc99a;
      uVar20 = unaff_r7[0x15] + 0x1c;
      iVar7 = unaff_r7[0x25] + (uint)(0xffffffe3 < (uint)unaff_r7[0x15]);
      *(int *)(unaff_r10 + 0x20) = iVar4;
      *(int *)(unaff_r10 + 0x24) = iVar10;
      *(uint *)(unaff_r10 + 0x10) = uVar20;
      *(int *)(unaff_r10 + 0x14) = iVar7;
      unaff_r7[0x15] = uVar20;
      uVar27 = puVar21[2];
      unaff_r7[0x25] = iVar7;
      if (uVar27 == 0) break;
      iVar10 = unaff_r7[0x22] + 2;
      iVar4 = unaff_r7[0x20] + (uint)(0xfffffffd < (uint)unaff_r7[0x22]);
      *(int *)(unaff_r10 + 0x20) = iVar10;
      *(int *)(unaff_r10 + 0x24) = iVar4;
      uVar27 = *puVar21;
      unaff_r7[0x22] = iVar10;
      iVar7 = iVar7 + ((int)uVar27 >> 0x1f) + (uint)CARRY4(uVar27,uVar20);
      *(int *)(unaff_r10 + 0x14) = iVar7;
      *(uint *)(unaff_r10 + 0x10) = uVar27 + uVar20;
      iVar29 = *(int *)(iVar29 + 4);
      unaff_r7[0x25] = iVar7;
      unaff_r7[0x20] = iVar4;
      unaff_r7[0x15] = uVar27 + uVar20;
      if (iVar29 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
      goto LAB_0c1bc804;
    }
    iVar29 = *(int *)(iVar29 + 4);
    unaff_r7[0x22] = iVar4;
    unaff_r7[0x20] = iVar10;
    if (iVar29 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
    goto LAB_0c1bc804;
  }
LAB_0c1bc9a6:
  uVar27 = unaff_r7[0x1a];
  iVar30 = unaff_r7[0x20];
  unaff_r7[0x20] = uVar27 * 0x30;
  uVar20 = unaff_r7[0x22];
  unaff_r7[0x1a] =
       (unaff_r7[0x24] * 3 + (uint)CARRY4(uVar27,uVar27) + (uint)CARRY4(uVar27 * 2,uVar27)) * 0x10 |
       uVar27 * 3 >> 0x1c;
  uVar37 = FUN_0c685550((int)*(undefined8 *)(unaff_r7 + 8));
  uVar37 = _fusion_center_update_device((int)uVar37,(int)((ulonglong)uVar37 >> 0x20));
  unaff_r7[0x19] = (int)uVar37;
  unaff_r7[0xe] = (int)((ulonglong)uVar37 >> 0x20);
  uVar37 = FUN_0c685550((int)*(undefined8 *)(unaff_r7 + 10));
  *(undefined8 *)(unaff_r7 + 10) = uVar37;
  uVar37 = FUN_0c67de50(uVar27,unaff_r7[0x24]);
  *(undefined8 *)(unaff_r7 + 8) = uVar37;
  uVar37 = FUN_0c67de50(unaff_r7[0x14],unaff_r7[0x13]);
  *(undefined8 *)unaff_r7 = uVar37;
  uVar37 = FUN_0c67de50(unaff_r7[6],unaff_r7[5]);
  iVar10 = unaff_r7[0x16];
  *(undefined8 *)(unaff_r7 + 0x16) = uVar37;
  unaff_r7[2] = iVar10;
  iVar10 = unaff_r7[0x20];
  *(uint *)(unaff_r10 + 0x20) = uVar20 + 1;
  *(uint *)(unaff_r10 + 0x24) = iVar30 + (uint)(0xfffffffe < uVar20);
  iVar29 = unaff_r7[0x11];
  uVar20 = unaff_r7[0x12];
  iVar7 = unaff_r7[0xf];
  uVar23 = unaff_r7[0x10];
  *(int *)(unaff_r10 + 0x50) = iVar10;
  iVar4 = unaff_r7[0xd];
  *(int *)(unaff_r10 + 0x54) = unaff_r7[0x1a];
  uVar27 = unaff_r7[0x15];
  uVar11 = *(int *)(iVar4 + 0xcc) * 4;
  iVar12 = uVar11 + uVar27;
  unaff_r7[0x15] = iVar12;
  iVar10 = unaff_r7[0x25] + (uint)CARRY4(uVar11,uVar27);
  *(int *)(unaff_r10 + 0x10) = iVar12;
  *(int *)(unaff_r10 + 0x14) = iVar10;
  iVar12 = *(int *)(iVar4 + 0xcc);
  unaff_r7[0x12] = iVar10;
  unaff_r7[0x24] = iVar7;
  if (0 < iVar12) {
    iVar10 = 0;
    do {
      iVar34 = *(int *)(*(int *)(iVar4 + 0xd4) + iVar10 * 4);
      if (iVar34 != 0) {
        iVar12 = iVar29 + (uint)(0xfffffffe < uVar20);
        do {
          iVar29 = iVar12;
          uVar20 = uVar20 + 1;
          iVar12 = *(int *)(iVar34 + 0x18);
          *(uint *)(unaff_r10 + 0x68) = uVar20;
          *(int *)(unaff_r10 + 0x6c) = iVar29;
          uVar27 = (iVar12 + 0xd + *(int *)(iVar34 + 0x1c) * 2) * 4;
          bVar35 = CARRY4(uVar27,uVar23);
          uVar23 = uVar27 + uVar23;
          iVar7 = iVar7 + (uint)bVar35;
          *(int *)(unaff_r10 + 0x74) = iVar7;
          *(uint *)(unaff_r10 + 0x70) = uVar23;
          iVar34 = *(int *)(iVar34 + 0x28);
          iVar12 = iVar29 + (uint)(0xfffffffe < uVar20);
        } while (iVar34 != 0);
        iVar12 = *(int *)(iVar4 + 0xcc);
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < iVar12);
    unaff_r7[0x24] = iVar7;
  }
  iVar12 = 0;
  iVar10 = unaff_r7[0xd];
  iVar4 = unaff_r7[0x22] + 3;
  iVar30 = iVar30 + (uint)(0xfffffffc < (uint)unaff_r7[0x22]);
  *(int *)(unaff_r10 + 0x20) = iVar4;
  *(int *)(unaff_r10 + 0x24) = iVar30;
  unaff_r7[0x11] = iVar4;
  iVar7 = *(int *)(iVar10 + 0x28);
  unaff_r7[0x10] = iVar30;
  *(int *)(unaff_r10 + 0x28) = iVar7;
  *(int *)(unaff_r10 + 0x2c) = iVar7 >> 0x1f;
  iVar4 = (*(int *)(iVar10 + 0x2c) + *(int *)(iVar10 + 0x24)) * 4;
  *(int *)(unaff_r10 + 0x30) = iVar4;
  *(undefined4 *)(unaff_r10 + 0x34) = 0;
  unaff_r7[0x25] = iVar4;
  iVar4 = *(int *)(iVar10 + 0x2c);
  if (iVar4 < 1) goto LAB_0c1bcb5a;
  iVar30 = 0;
  iVar10 = *(int *)(iVar10 + 0x38);
  uVar27 = unaff_r7[0x25];
  do {
    uVar11 = *(uint *)(iVar10 + iVar30 * 4);
    if ((uVar11 & 1) == 0) {
      while( true ) {
        uVar3 = (uint)(*(byte *)(uVar11 + 7) >> 7);
        uVar11 = ((*(uint *)(uVar11 + 4) & 0x7fffffff) << uVar3) + (0x11 - uVar3);
        bVar35 = CARRY4(uVar11,uVar27);
        uVar27 = uVar11 + uVar27;
        iVar12 = iVar12 + (uint)bVar35;
        *(uint *)(unaff_r10 + 0x30) = uVar27;
        iVar10 = unaff_r7[0xd];
        *(int *)(unaff_r10 + 0x34) = iVar12;
        iVar4 = *(int *)(iVar10 + 0x2c);
        iVar30 = iVar30 + 1;
        if (iVar4 <= iVar30) break;
        iVar10 = *(int *)(iVar10 + 0x38);
        uVar11 = *(uint *)(iVar10 + iVar30 * 4);
        if ((uVar11 & 1) != 0) goto LAB_0c1bcb50;
      }
      break;
    }
LAB_0c1bcb50:
    iVar30 = iVar30 + 1;
  } while (iVar30 < iVar4);
  unaff_r7[0x25] = uVar27;
LAB_0c1bcb5a:
  unaff_r7[0xf] = iVar7;
  uVar37 = FUN_0c685550((int)*(undefined8 *)(unaff_r7 + 0x1c));
  uVar38 = _fusion_center_update_device((int)uVar37,(int)((ulonglong)uVar37 >> 0x20));
  uVar37 = *(undefined8 *)(unaff_r7 + 0x1e);
  *(undefined8 *)(unaff_r10 + 0x38) = uVar38;
  unaff_r7[0x22] = (int)((ulonglong)uVar38 >> 0x20);
  uVar37 = FUN_0c685550((int)uVar37);
  uVar37 = _fusion_center_update_device((int)uVar37,(int)((ulonglong)uVar37 >> 0x20));
  iVar4 = unaff_r7[0xf];
  *(int *)(unaff_r10 + 0x78) = unaff_r7[0x14];
  *(int *)(unaff_r10 + 0x7c) = unaff_r7[0x13];
  iVar10 = unaff_r7[6];
  *(int *)(unaff_r10 + 0x84) = unaff_r7[0xe];
  *(int *)(unaff_r10 + 0x90) = iVar10;
  iVar10 = unaff_r7[5];
  *(int *)(unaff_r10 + 0x88) = unaff_r7[0xc];
  *(int *)(unaff_r10 + 0x94) = iVar10;
  iVar10 = unaff_r7[0x19];
  *(int *)(unaff_r10 + 0x8c) = unaff_r7[7];
  *(int *)(unaff_r10 + 0x80) = iVar10;
  iVar7 = unaff_r7[3];
  iVar10 = unaff_r7[4];
  *(undefined8 *)(unaff_r10 + 0x40) = uVar37;
  *(int *)(unaff_r10 + 0x98) = iVar10;
  *(int *)(unaff_r10 + 0x9c) = iVar7;
  unaff_r7[0x1e] = (int)uVar37;
  uVar36 = FUN_0c67ddd8(iVar4);
  uVar36 = fusion_center_subscribe_all
                     ((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),unaff_r7[10],unaff_r7[0xb]);
  iVar10 = unaff_r7[0x22];
  *(undefined8 *)(unaff_r7 + 0x22) = uVar36;
  uVar38 = FUN_0c67de50((int)uVar38,iVar10);
  uVar38 = fusion_center_subscribe_all
                     (unaff_r7[0x22],unaff_r7[0x23],(int)uVar38,(int)((ulonglong)uVar38 >> 0x20));
  uVar38 = fusion_center_subscribe_all
                     ((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),unaff_r7[8],unaff_r7[9]);
  uVar36 = FUN_0c67de50(uVar20,iVar29);
  uVar38 = fusion_center_subscribe_all
                     ((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),(int)uVar36,
                      (int)((ulonglong)uVar36 >> 0x20));
  uVar38 = fusion_center_subscribe_all
                     ((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),*unaff_r7,unaff_r7[1]);
  uVar38 = fusion_center_subscribe_all
                     ((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),unaff_r7[0x16],unaff_r7[0x17]);
  uVar36 = FUN_0c67de50(unaff_r7[0x11],unaff_r7[0x10]);
  fusion_center_subscribe_all
            ((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),(int)uVar36,
             (int)((ulonglong)uVar36 >> 0x20));
  uVar38 = _fusion_center_update_device();
  uVar25 = unaff_r7[0x25];
  *(undefined8 *)(unaff_r10 + 0x20) = uVar38;
  uVar20 = unaff_r7[0x1e];
  uVar3 = unaff_r7[0xc];
  uVar13 = uVar20 + uVar25;
  uVar27 = unaff_r7[0x20];
  uVar14 = uVar13 + uVar27;
  iVar10 = unaff_r7[0x1a];
  uVar11 = unaff_r7[2];
  uVar15 = uVar14 + uVar11;
  iVar29 = unaff_r7[0x18];
  iVar4 = unaff_r7[0x24];
  uVar16 = uVar15 + uVar23;
  uVar8 = unaff_r7[0x19];
  uVar17 = uVar16 + uVar8;
  iVar9 = unaff_r7[0xe];
  uVar18 = uVar17 + uVar3;
  iVar7 = unaff_r7[7];
  uVar5 = unaff_r7[4];
  uVar19 = uVar18 + uVar5;
  iVar30 = unaff_r7[3];
  uVar6 = unaff_r7[0x15];
  iVar34 = unaff_r7[0x12];
  *(uint *)(unaff_r10 + 0x10) = uVar19 + uVar6;
  *(uint *)(unaff_r10 + 0x14) =
       iVar34 + iVar30 + iVar7 + iVar9 + iVar4 + iVar29 + iVar10 + (int)((ulonglong)uVar37 >> 0x20)
                                                                   + iVar12 + (uint)CARRY4(uVar20,
                                                  uVar25) + (uint)CARRY4(uVar13,uVar27) +
                                                  (uint)CARRY4(uVar14,uVar11) +
                                                 (uint)CARRY4(uVar15,uVar23) +
                                         (uint)CARRY4(uVar16,uVar8) + (uint)CARRY4(uVar17,uVar3) +
                         (uint)CARRY4(uVar18,uVar5) + (uint)CARRY4(uVar19,uVar6);
  return;
code_r0x0c1bcdfa:
  in_CY = 0x3e < *(byte *)((int)unaff_r5 + 0xb);
  in_ZR = *(byte *)((int)unaff_r5 + 0xb) == 0x3f;
  goto code_r0x0c1bcdfe;
}


