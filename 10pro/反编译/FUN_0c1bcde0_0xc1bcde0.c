// FUN_0c1bcde0 @ 0xc1bcde0  (thumb)

void FUN_0c1bcde0(void)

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
  int unaff_r5;
  undefined4 *puVar26;
  uint uVar27;
  int iVar28;
  undefined4 *puVar29;
  undefined4 *unaff_r6;
  int *unaff_r7;
  int iVar30;
  int unaff_r8;
  int unaff_r10;
  undefined4 *puVar31;
  int unaff_r11;
  undefined4 uVar32;
  int *piVar33;
  int iVar34;
  bool bVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  
code_r0x0c1bcde0:
  unaff_r7[0xe] = unaff_r8;
  *unaff_r7 = unaff_r5;
  puVar29 = unaff_r6;
  do {
    puVar31 = puVar29 + 2;
    puVar26 = (undefined4 *)*puVar31;
    if ((puVar29[3] == -7) && (*(byte *)((int)puVar26 + 0xb) < 0x40)) {
      uVar37 = FUN_0c67ddd8(*puVar26);
      uVar32 = (undefined4)((ulonglong)uVar37 >> 0x20);
      uVar38 = _fusion_center_update_image(0,0x3ff00000,(int)uVar37,uVar32);
      uVar38 = fusion_center_subscribe_all
                         (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar38,(int)((ulonglong)uVar38 >> 0x20)
                         );
      bVar1 = *(byte *)((int)puVar26 + 7);
      *(undefined8 *)(unaff_r7 + 0x1c) = uVar38;
      uVar20 = (uint)(bVar1 >> 7);
      uVar38 = FUN_0c67ddb8(((puVar26[1] & 0x7fffffff) << uVar20) + (0x11 - uVar20));
      uVar37 = _fusion_center_update_image
                         ((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),(int)uVar37,uVar32);
      uVar37 = fusion_center_subscribe_all
                         (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar37,(int)((ulonglong)uVar37 >> 0x20)
                         );
      *(undefined8 *)(unaff_r7 + 0x1e) = uVar37;
    }
    puVar29 = puVar31;
  } while ((undefined4 *)(unaff_r11 + (int)unaff_r6) != puVar31);
  unaff_r8 = unaff_r7[0xe];
  iVar10 = *unaff_r7;
LAB_0c1bc93c:
  if (*(int *)(unaff_r8 + 0x1c) != 0) {
    unaff_r4 = iVar10 + *(int *)(unaff_r8 + 0x34) * 8;
  }
  uVar20 = (uint)*(byte *)(unaff_r8 + 10);
  if (((int)(uVar20 << 0x1b) < 0) || (*(int *)(unaff_r8 + 0xc) == 0)) {
    if (-1 < (int)(uVar20 << 0x1d)) goto LAB_0c1bc95a;
LAB_0c1bd006:
    unaff_r4 = unaff_r4 + 0x18;
    if (*(int *)(unaff_r8 + 0x4c) == 0) {
      uVar32 = 0;
      uVar22 = 0x3ff00000;
    }
    else {
      unaff_r4 = unaff_r4 + *(int *)(unaff_r8 + 0x40) + 1;
      uVar22 = 0x40000000;
      uVar32 = 0x3ff00000;
    }
    uVar20 = *(uint *)(unaff_r8 + 0x44);
    if (uVar20 != 0) {
      unaff_r7[5] = unaff_r7[5] + (uint)(0xfffffffe < (uint)unaff_r7[6]);
      unaff_r7[3] = unaff_r7[3] + ((int)uVar20 >> 0x1f) + (uint)CARRY4(uVar20,unaff_r7[4]);
      unaff_r7[6] = unaff_r7[6] + 1;
      unaff_r7[4] = uVar20 + unaff_r7[4];
      uVar32 = uVar22;
    }
  }
  else {
    uVar27 = *(uint *)(unaff_r8 + 0x10);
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
  unaff_r8 = *(int *)(unaff_r8 + 4);
  if (unaff_r8 != unaff_r7[0x19]) {
LAB_0c1bc804:
    uVar20 = *(byte *)(unaff_r8 + -4) & 0xf;
    if (uVar20 == 1) {
      if (*(int *)(unaff_r8 + 0x18) == 0) {
        unaff_r4 = 0x40;
      }
      else {
        unaff_r4 = ((uint)*(ushort *)(unaff_r8 + 0x20) + (uint)*(ushort *)(unaff_r8 + 0x22)) * 0x10
                   + 0x40;
      }
      iVar10 = unaff_r4;
      if (*(int *)(unaff_r8 + 0x2c) == 0) goto LAB_0c1bc93c;
      iVar28 = *(int *)(unaff_r8 + 0x30);
      unaff_r4 = unaff_r4 + iVar28 * 8;
      unaff_r11 = iVar28 << 3;
      iVar10 = unaff_r4;
      if (iVar28 < 1) goto LAB_0c1bc93c;
      unaff_r6 = (undefined4 *)(*(int *)(unaff_r8 + 0x2c) + -8);
      unaff_r5 = unaff_r4;
      goto code_r0x0c1bcde0;
    }
    if ((*(byte *)(unaff_r8 + -4) & 0xf) != 0) goto LAB_0c1bc99a;
    iVar28 = unaff_r7[0x1a] + 1;
    iVar10 = unaff_r7[0x24] + (uint)(0xfffffffe < (uint)unaff_r7[0x1a]);
    iVar4 = *(int *)(unaff_r8 + 8);
    *(int *)(unaff_r10 + 0x48) = iVar28;
    *(int *)(unaff_r10 + 0x4c) = iVar10;
    unaff_r7[0x1a] = iVar28;
    iVar28 = *(int *)(unaff_r8 + 0xc);
    unaff_r7[0x24] = iVar10;
    if (iVar28 != 0) {
      iVar10 = unaff_r7[0x22] + 1;
      iVar28 = unaff_r7[0x20] + (uint)(0xfffffffe < (uint)unaff_r7[0x22]);
      *(int *)(unaff_r10 + 0x24) = iVar28;
      *(int *)(unaff_r10 + 0x20) = iVar10;
      unaff_r7[0x22] = iVar10;
      uVar27 = unaff_r7[0x16];
      uVar11 = *(int *)(iVar4 + 0x1c) * 8;
      iVar7 = uVar27 + uVar11;
      unaff_r7[0x16] = iVar7;
      iVar10 = unaff_r7[0x18] + (uint)CARRY4(uVar27,uVar11);
      *(int *)(unaff_r10 + 0x60) = iVar7;
      *(int *)(unaff_r10 + 100) = iVar10;
      uVar11 = *(uint *)(iVar4 + 0x20);
      unaff_r7[0x20] = iVar28;
      uVar27 = *(uint *)(unaff_r10 + 0x58);
      *(uint *)(unaff_r10 + 0x58) = uVar27 + uVar11;
      *(uint *)(unaff_r10 + 0x5c) =
           *(int *)(unaff_r10 + 0x5c) + ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar27,uVar11);
      uVar27 = *(uint *)(iVar4 + 0x20);
      iVar28 = iVar4 + 0x30;
      unaff_r7[0x18] = iVar10;
      if (0 < (int)uVar27) {
        puVar29 = *(undefined4 **)(unaff_r8 + 0xc);
        unaff_r7[0xe] = iVar4;
        do {
          if ((((*(int *)(iVar28 + 4) != 0) && (*(byte *)(iVar28 + 3) < 0x40)) &&
              (puVar31 = (undefined4 *)*puVar29, puVar29[1] == -7)) &&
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
          iVar28 = iVar28 + 8;
          puVar29 = puVar29 + 2;
        } while (uVar20 != uVar27);
        iVar4 = unaff_r7[0xe];
      }
    }
    if (*(char *)(iVar4 + 0x10) == '\0') {
      iVar28 = unaff_r7[0x12] + 1;
      iVar10 = unaff_r7[0x11] + (uint)(0xfffffffe < (uint)unaff_r7[0x12]);
      unaff_r7[0x12] = iVar28;
      iVar7 = *(int *)(iVar4 + 0x18);
      *(int *)(unaff_r10 + 0x6c) = iVar10;
      *(int *)(unaff_r10 + 0x68) = iVar28;
      unaff_r7[0x11] = iVar10;
      uVar20 = unaff_r7[0x10];
      uVar27 = (iVar7 + 0xd + *(int *)(iVar4 + 0x1c) * 2) * 4;
      iVar28 = uVar20 + uVar27;
      unaff_r7[0x10] = iVar28;
      iVar10 = unaff_r7[0xf] + (uint)CARRY4(uVar20,uVar27);
      *(int *)(unaff_r10 + 0x70) = iVar28;
      *(int *)(unaff_r10 + 0x74) = iVar10;
      unaff_r7[0xf] = iVar10;
    }
    iVar28 = unaff_r7[0x22] + 1;
    iVar10 = unaff_r7[0x20] + (uint)(0xfffffffe < (uint)unaff_r7[0x22]);
    uVar37 = CONCAT44(iVar10,iVar28);
    switch(*(undefined2 *)(unaff_r8 + -2)) {
    case 2:
    case 8:
      uVar20 = *(uint *)(unaff_r10 + 0xa8);
      *(uint *)(unaff_r10 + 0xa8) = uVar20 + 1;
      *(uint *)(unaff_r10 + 0xac) = *(int *)(unaff_r10 + 0xac) + (uint)(0xfffffffe < uVar20);
      if (-1 < (int)((uint)*(byte *)(unaff_r8 + -3) << 0x1c)) goto LAB_0c1bc99a;
      uVar20 = *(uint *)(unaff_r10 + 0xb0);
      *(uint *)(unaff_r10 + 0xb0) = uVar20 + 1;
      *(uint *)(unaff_r10 + 0xb4) = *(int *)(unaff_r10 + 0xb4) + (uint)(0xfffffffe < uVar20);
      if (*(int *)(unaff_r8 + 0x1c) == 0) goto LAB_0c1bc99a;
      *(int *)(unaff_r10 + 0x20) = iVar28;
      *(int *)(unaff_r10 + 0x24) = iVar10;
      uVar20 = unaff_r7[0x15];
      uVar27 = *(int *)(unaff_r8 + 0x20) * 8;
      iVar7 = uVar27 + uVar20;
      iVar4 = unaff_r7[0x25];
      *(int *)(unaff_r10 + 0x10) = iVar7;
      iVar4 = iVar4 + (uint)CARRY4(uVar27,uVar20);
      *(int *)(unaff_r10 + 0x14) = iVar4;
      uVar20 = *(uint *)(unaff_r8 + 0x20);
      unaff_r7[0x15] = iVar7;
      unaff_r7[0x25] = iVar4;
      uVar27 = *(uint *)(unaff_r10 + 0xb8);
      *(uint *)(unaff_r10 + 0xb8) = uVar27 + uVar20;
      *(uint *)(unaff_r10 + 0xbc) = *(int *)(unaff_r10 + 0xbc) + (uint)CARRY4(uVar27,uVar20);
      iVar4 = *(int *)(unaff_r8 + 0x20);
      if (iVar4 != 0) {
        iVar7 = *(int *)(unaff_r8 + 0x1c);
        puVar29 = (undefined4 *)(iVar7 + -8);
        do {
          puVar31 = puVar29 + 2;
          puVar26 = (undefined4 *)*puVar31;
          if ((puVar29[3] == -7) && (*(byte *)((int)puVar26 + 0xb) < 0x40)) {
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
          puVar29 = puVar31;
        } while ((undefined4 *)(iVar7 + iVar4 * 8 + -8) != puVar31);
        unaff_r7[0x22] = iVar28;
        unaff_r7[0x20] = iVar10;
        goto LAB_0c1bc99a;
      }
      break;
    default:
      if (*(int *)(unaff_r8 + 0x18) == 0) goto LAB_0c1bc99a;
      *(int *)(unaff_r10 + 0x20) = iVar28;
      *(int *)(unaff_r10 + 0x24) = iVar10;
      unaff_r8 = *(int *)(unaff_r8 + 4);
      unaff_r7[0x22] = iVar28;
      unaff_r7[0x20] = iVar10;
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
      uVar20 = *(uint *)(unaff_r10 + 0xa0);
      *(uint *)(unaff_r10 + 0xa0) = uVar20 + 1;
      *(uint *)(unaff_r10 + 0xa4) = *(int *)(unaff_r10 + 0xa4) + (uint)(0xfffffffe < uVar20);
      unaff_r8 = *(int *)(unaff_r8 + 4);
      if (unaff_r8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
      goto LAB_0c1bc804;
    case 0xd:
      iVar4 = *(int *)(unaff_r8 + 0x1c);
      if (iVar4 == 0) goto LAB_0c1bc99a;
      iVar30 = *(int *)(unaff_r8 + 0x18);
      *(int *)(unaff_r10 + 0x20) = iVar28;
      *(int *)(unaff_r10 + 0x24) = iVar10;
      uVar27 = *(uint *)(unaff_r10 + 0x80);
      uVar20 = *(int *)(iVar30 + 0x3c) * 4;
      *(uint *)(unaff_r10 + 0x80) = uVar27 + uVar20;
      *(uint *)(unaff_r10 + 0x84) = *(int *)(unaff_r10 + 0x84) + (uint)CARRY4(uVar27,uVar20);
      iVar7 = *(int *)(iVar30 + 0x3c);
      if (0 < iVar7) {
        unaff_r7[0xe] = unaff_r8;
        iVar10 = 0;
        piVar33 = (int *)(iVar4 + -4);
        unaff_r7[0x20] = iVar30;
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
            iVar28 = *piVar33;
            if (*(int *)(iVar28 + 0x10) == iVar28 + 0x18) {
              puVar29 = *(undefined4 **)(iVar28 + 0x18);
              iVar7 = *(int *)(unaff_r7[0x20] + 0x3c);
              if ((*(int *)(iVar28 + 0x1c) == -7) && (*(byte *)((int)puVar29 + 0xb) < 0x40)) {
                uVar38 = FUN_0c67ddd8(*puVar29);
                *(undefined8 *)(unaff_r7 + 0x22) = uVar38;
                uVar38 = _fusion_center_update_image(0,0x3ff00000);
                uVar38 = fusion_center_subscribe_all
                                   (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar38,
                                    (int)((ulonglong)uVar38 >> 0x20));
                bVar1 = *(byte *)((int)puVar29 + 7);
                *(undefined8 *)(unaff_r7 + 0x1c) = uVar38;
                uVar20 = (uint)(bVar1 >> 7);
                uVar38 = FUN_0c67ddb8(((puVar29[1] & 0x7fffffff) << uVar20) + (0x11 - uVar20));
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
              iVar7 = *(int *)(unaff_r7[0x20] + 0x3c);
            }
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar7);
        unaff_r7[0x20] = (int)((ulonglong)uVar37 >> 0x20);
        unaff_r8 = *(int *)(unaff_r7[0xe] + 4);
        unaff_r7[0x22] = (int)uVar37;
        if (unaff_r8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
        goto LAB_0c1bc804;
      }
      break;
    case 0xe:
      iVar7 = *(int *)(unaff_r8 + 0x18);
      iVar4 = *(int *)(iVar7 + 0x10);
      if (0 < iVar4) {
        unaff_r7[0x22] = iVar7;
        iVar30 = 0;
        unaff_r7[0x20] = unaff_r8;
        unaff_r7[0xe] = unaff_r10;
        *unaff_r7 = iVar28;
        puVar29 = (undefined4 *)(iVar7 + 0x10);
        do {
          while( true ) {
            puVar31 = puVar29 + 2;
            puVar26 = (undefined4 *)*puVar31;
            if ((puVar29[3] != -7) || (0x3f < *(byte *)((int)puVar26 + 0xb))) break;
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
            iVar30 = iVar30 + 1;
            *(undefined8 *)(unaff_r7 + 0x1e) = uVar37;
            puVar29 = puVar31;
            if (iVar30 == iVar4) goto code_r0x0c1bd2b0;
          }
          iVar30 = iVar30 + 1;
          puVar29 = puVar31;
        } while (iVar30 != iVar4);
code_r0x0c1bd2b0:
        iVar7 = unaff_r7[0x22];
        unaff_r8 = unaff_r7[0x20];
        unaff_r10 = unaff_r7[0xe];
        iVar28 = *unaff_r7;
      }
      *(int *)(unaff_r10 + 0x20) = iVar28;
      *(int *)(unaff_r10 + 0x24) = iVar10;
      iVar4 = *(int *)(iVar7 + 0x10);
      unaff_r7[0x22] = iVar28;
      iVar4 = iVar4 + 3;
      goto code_r0x0c1bd1ea;
    case 0xf:
      puVar29 = *(undefined4 **)(unaff_r8 + 0x18);
      if (puVar29 == (undefined4 *)0x0) goto LAB_0c1bc99a;
      bVar1 = *(byte *)((int)puVar29 + 5);
      if (bVar1 != 0) {
        unaff_r7[0x20] = (int)puVar29;
        puVar31 = puVar29;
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
            if (puVar29 + (uint)bVar1 * 2 == puVar26) goto code_r0x0c1bd1d6;
          }
          puVar31 = puVar26;
        } while (puVar29 + (uint)bVar1 * 2 != puVar26);
code_r0x0c1bd1d6:
        puVar29 = (undefined4 *)unaff_r7[0x20];
      }
      *(int *)(unaff_r10 + 0x20) = iVar28;
      *(int *)(unaff_r10 + 0x24) = iVar10;
      bVar1 = *(byte *)((int)puVar29 + 5);
      unaff_r7[0x22] = iVar28;
      iVar4 = bVar1 + 1;
code_r0x0c1bd1ea:
      uVar20 = unaff_r7[0x15];
      iVar7 = iVar4 * 8 + uVar20;
      unaff_r7[0x15] = iVar7;
      iVar28 = unaff_r7[0x25] + (uint)CARRY4(iVar4 * 8,uVar20);
      *(int *)(unaff_r10 + 0x10) = iVar7;
      *(int *)(unaff_r10 + 0x14) = iVar28;
      unaff_r8 = *(int *)(unaff_r8 + 4);
      unaff_r7[0x25] = iVar28;
      unaff_r7[0x20] = iVar10;
      if (unaff_r8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
      goto LAB_0c1bc804;
    case 0x11:
      puVar29 = *(undefined4 **)(unaff_r8 + 0x18);
      if (puVar29 == (undefined4 *)0x0) goto LAB_0c1bc99a;
      puVar31 = (undefined4 *)*puVar29;
      if ((puVar29[1] == -7) && (*(byte *)((int)puVar31 + 0xb) < 0x40)) {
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
      iVar7 = unaff_r7[0x15] + 0x18;
      iVar4 = unaff_r7[0x25] + (uint)(0xffffffe7 < (uint)unaff_r7[0x15]);
      *(int *)(unaff_r10 + 0x10) = iVar7;
      *(int *)(unaff_r10 + 0x14) = iVar4;
      *(int *)(unaff_r10 + 0x20) = iVar28;
      *(int *)(unaff_r10 + 0x24) = iVar10;
      unaff_r8 = *(int *)(unaff_r8 + 4);
      unaff_r7[0x15] = iVar7;
      unaff_r7[0x25] = iVar4;
      unaff_r7[0x22] = iVar28;
      unaff_r7[0x20] = iVar10;
      if (unaff_r8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
      goto LAB_0c1bc804;
    case 0x12:
      puVar29 = *(undefined4 **)(unaff_r8 + 0x18);
      if (*(byte *)((int)puVar29 + 0xb) < 0x40) {
        uVar37 = FUN_0c67ddd8(*puVar29);
        uVar32 = (undefined4)((ulonglong)uVar37 >> 0x20);
        uVar38 = _fusion_center_update_image(0,0x3ff00000,(int)uVar37,uVar32);
        uVar38 = fusion_center_subscribe_all
                           (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar38,
                            (int)((ulonglong)uVar38 >> 0x20));
        bVar1 = *(byte *)((int)puVar29 + 7);
        *(undefined8 *)(unaff_r7 + 0x1c) = uVar38;
        uVar20 = (uint)(bVar1 >> 7);
        uVar38 = FUN_0c67ddb8(((puVar29[1] & 0x7fffffff) << uVar20) + (0x11 - uVar20));
        uVar37 = _fusion_center_update_image
                           ((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),(int)uVar37,uVar32);
        uVar37 = fusion_center_subscribe_all
                           (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar37,
                            (int)((ulonglong)uVar37 >> 0x20));
        *(undefined8 *)(unaff_r7 + 0x1e) = uVar37;
      }
      puVar29 = *(undefined4 **)(unaff_r8 + 0x1c);
code_r0x0c1bd0de:
      if (0x3f < *(byte *)((int)puVar29 + 0xb)) goto LAB_0c1bc99a;
      uVar37 = FUN_0c67ddd8(*puVar29);
      uVar32 = (undefined4)((ulonglong)uVar37 >> 0x20);
      uVar38 = _fusion_center_update_image(0,0x3ff00000,(int)uVar37,uVar32);
      uVar38 = fusion_center_subscribe_all
                         (unaff_r7[0x1c],unaff_r7[0x1d],(int)uVar38,(int)((ulonglong)uVar38 >> 0x20)
                         );
      *(undefined8 *)(unaff_r7 + 0x1c) = uVar38;
      uVar20 = (uint)(*(byte *)((int)puVar29 + 7) >> 7);
      uVar38 = FUN_0c67ddb8(((puVar29[1] & 0x7fffffff) << uVar20) + (0x11 - uVar20));
      uVar37 = _fusion_center_update_image
                         ((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),(int)uVar37,uVar32);
      uVar37 = fusion_center_subscribe_all
                         (unaff_r7[0x1e],unaff_r7[0x1f],(int)uVar37,(int)((ulonglong)uVar37 >> 0x20)
                         );
      unaff_r8 = *(int *)(unaff_r8 + 4);
      *(undefined8 *)(unaff_r7 + 0x1e) = uVar37;
      if (unaff_r8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
      goto LAB_0c1bc804;
    case 0x13:
    case 0x14:
      puVar21 = *(uint **)(unaff_r8 + 0x18);
      if (puVar21 == (uint *)0x0) goto LAB_0c1bc99a;
      uVar20 = unaff_r7[0x15] + 0x1c;
      iVar4 = unaff_r7[0x25] + (uint)(0xffffffe3 < (uint)unaff_r7[0x15]);
      *(int *)(unaff_r10 + 0x20) = iVar28;
      *(int *)(unaff_r10 + 0x24) = iVar10;
      *(uint *)(unaff_r10 + 0x10) = uVar20;
      *(int *)(unaff_r10 + 0x14) = iVar4;
      unaff_r7[0x15] = uVar20;
      uVar27 = puVar21[2];
      unaff_r7[0x25] = iVar4;
      if (uVar27 == 0) break;
      iVar10 = unaff_r7[0x22] + 2;
      iVar28 = unaff_r7[0x20] + (uint)(0xfffffffd < (uint)unaff_r7[0x22]);
      *(int *)(unaff_r10 + 0x20) = iVar10;
      *(int *)(unaff_r10 + 0x24) = iVar28;
      uVar27 = *puVar21;
      unaff_r7[0x22] = iVar10;
      iVar4 = iVar4 + ((int)uVar27 >> 0x1f) + (uint)CARRY4(uVar27,uVar20);
      *(int *)(unaff_r10 + 0x14) = iVar4;
      *(uint *)(unaff_r10 + 0x10) = uVar27 + uVar20;
      unaff_r8 = *(int *)(unaff_r8 + 4);
      unaff_r7[0x25] = iVar4;
      unaff_r7[0x20] = iVar28;
      unaff_r7[0x15] = uVar27 + uVar20;
      if (unaff_r8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
      goto LAB_0c1bc804;
    }
    unaff_r8 = *(int *)(unaff_r8 + 4);
    unaff_r7[0x22] = iVar28;
    unaff_r7[0x20] = iVar10;
    if (unaff_r8 == unaff_r7[0x19]) goto LAB_0c1bc9a6;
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
  iVar28 = unaff_r7[0x11];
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
        iVar12 = iVar28 + (uint)(0xfffffffe < uVar20);
        do {
          iVar28 = iVar12;
          uVar20 = uVar20 + 1;
          iVar12 = *(int *)(iVar34 + 0x18);
          *(uint *)(unaff_r10 + 0x68) = uVar20;
          *(int *)(unaff_r10 + 0x6c) = iVar28;
          uVar27 = (iVar12 + 0xd + *(int *)(iVar34 + 0x1c) * 2) * 4;
          bVar35 = CARRY4(uVar27,uVar23);
          uVar23 = uVar27 + uVar23;
          iVar7 = iVar7 + (uint)bVar35;
          *(int *)(unaff_r10 + 0x74) = iVar7;
          *(uint *)(unaff_r10 + 0x70) = uVar23;
          iVar34 = *(int *)(iVar34 + 0x28);
          iVar12 = iVar28 + (uint)(0xfffffffe < uVar20);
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
  uVar36 = FUN_0c67de50(uVar20,iVar28);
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
  iVar28 = unaff_r7[0x18];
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
       iVar34 + iVar30 + iVar7 + iVar9 + iVar4 + iVar28 + iVar10 + (int)((ulonglong)uVar37 >> 0x20)
                                                                   + iVar12 + (uint)CARRY4(uVar20,
                                                  uVar25) + (uint)CARRY4(uVar13,uVar27) +
                                                  (uint)CARRY4(uVar14,uVar11) +
                                                 (uint)CARRY4(uVar15,uVar23) +
                                         (uint)CARRY4(uVar16,uVar8) + (uint)CARRY4(uVar17,uVar3) +
                         (uint)CARRY4(uVar18,uVar5) + (uint)CARRY4(uVar19,uVar6);
  return;
}


