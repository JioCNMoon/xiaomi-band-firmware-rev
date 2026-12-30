// FUN_0c0fce20 @ 0xc0fce20  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c0fce20(int param_1,int param_2,int param_3,undefined4 param_4,undefined8 param_5,
                uint param_6,int param_7,undefined4 param_8,int param_9,uint param_10,int param_11,
                uint param_12,int param_13,uint param_14,uint param_15,uint param_16,
                undefined4 param_17,int param_18,int param_19,uint param_20,undefined4 param_21,
                undefined4 param_22,undefined4 param_23,undefined4 param_24,undefined4 param_25,
                undefined4 param_26,undefined4 param_27,undefined4 param_28,undefined4 param_29,
                int param_30,uint param_31)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  int unaff_r6;
  undefined4 *puVar14;
  uint unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  int iVar15;
  int unaff_r10;
  int iVar16;
  undefined4 unaff_r11;
  int iVar17;
  undefined4 *puVar18;
  int *piVar19;
  int iVar20;
  undefined4 in_lr;
  bool bVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  longlong lVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  longlong lVar29;
  longlong lVar30;
  undefined4 uStack_4;
  
  lVar30 = CONCAT44(param_26,param_28);
  uVar27 = CONCAT44(param_25,param_24);
  uVar26 = CONCAT44(param_23,param_22);
  uVar22 = CONCAT44(in_lr,unaff_r11);
  iVar16 = *(int *)(param_1 + 0x10);
  iVar15 = *(int *)(param_1 + 0x14);
  iVar12 = *(int *)(iVar16 + 0x18);
  iVar17 = *(int *)(iVar12 + 0x10);
  iVar2 = lv_cache_entry_dec_ref(iVar12);
  if (-1 < iVar2) {
    if (param_2 == 0x303) {
      iVar2 = FUN_0c0fa610(iVar16,param_3,0x100,0x303,param_4);
      if (-1 < iVar2) {
        iVar2 = func_0x0c4c85b0(param_3);
        iVar5 = param_3 + iVar2;
        if (*(char *)(iVar5 + -1) != '/') {
          *(undefined1 *)(param_3 + iVar2) = 0x2f;
          iVar2 = iVar2 + 1;
          iVar5 = param_3 + iVar2;
        }
        uVar24 = FUN_0c10543c(iVar12 + 0xd0,iVar15,iVar5,0x100 - iVar2);
        iVar2 = (int)uVar24;
        iVar7 = iVar2 + 0x54;
        iVar5 = 0xc0fced4;
        switch(iVar7) {
        case 0:
FUN_0c1bd02c:
          uVar6 = (uint)((ulonglong)uVar24 >> 0x20);
          iVar2 = (int)uVar24;
          if (uVar6 != 0) {
            bVar21 = 0xfffffffe < unaff_r9;
            unaff_r9 = unaff_r9 + 1;
            unaff_r8 = unaff_r8 + (uint)bVar21;
            bVar21 = CARRY4(uVar6,unaff_r7);
            unaff_r7 = uVar6 + unaff_r7;
            unaff_r6 = unaff_r6 + ((int)uVar6 >> 0x1f) + (uint)bVar21;
            iVar16 = iVar5;
            iVar17 = iVar7;
          }
          do {
            uStack_4 = (undefined4)((ulonglong)uVar22 >> 0x20);
            uVar24 = FUN_0c67ddd8(iVar2);
            uVar22 = fusion_center_subscribe_all
                               ((int)uVar22,uStack_4,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
            unaff_r11 = (undefined4)uVar22;
            bVar21 = 0xfffffffe < param_14;
            param_14 = param_14 + 1;
            param_13 = param_13 + (uint)bVar21;
            param_5 = fusion_center_subscribe_all((undefined4)param_5,param_5._4_4_,iVar16,iVar17);
            lVar25 = lVar30;
code_r0x0c1bc99a:
            param_24 = (undefined4)uVar27;
            param_22 = (undefined4)uVar26;
            param_3 = *(int *)(param_3 + 4);
            lVar30 = lVar25;
joined_r0x0c1bc9a2:
            if (param_3 == param_19) goto code_r0x0c1bc9a6;
            uVar6 = *(byte *)(param_3 + -4) & 0xf;
            if (uVar6 != 1) {
              lVar25 = lVar30;
              if ((*(byte *)(param_3 + -4) & 0xf) != 0) goto code_r0x0c1bc99a;
              bVar21 = 0xfffffffe < param_20;
              param_20 = param_20 + 1;
              param_30 = param_30 + (uint)bVar21;
              iVar17 = *(int *)(param_3 + 8);
              *(uint *)(iVar15 + 0x48) = param_20;
              *(int *)(iVar15 + 0x4c) = param_30;
              if (*(int *)(param_3 + 0xc) != 0) {
                *(longlong *)(iVar15 + 0x20) = lVar30 + 1;
                uVar8 = *(int *)(iVar17 + 0x1c) * 8;
                bVar21 = CARRY4(param_16,uVar8);
                param_16 = param_16 + uVar8;
                param_18 = param_18 + (uint)bVar21;
                *(uint *)(iVar15 + 0x60) = param_16;
                *(int *)(iVar15 + 100) = param_18;
                uVar3 = *(uint *)(iVar17 + 0x20);
                uVar8 = *(uint *)(iVar15 + 0x58);
                *(uint *)(iVar15 + 0x58) = uVar8 + uVar3;
                *(uint *)(iVar15 + 0x5c) =
                     *(int *)(iVar15 + 0x5c) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar8,uVar3);
                uVar8 = *(uint *)(iVar17 + 0x20);
                iVar16 = iVar17 + 0x30;
                lVar25 = lVar30 + 1;
                if (0 < (int)uVar8) {
                  puVar14 = *(undefined4 **)(param_3 + 0xc);
                  do {
                    param_25 = (undefined4)((ulonglong)uVar27 >> 0x20);
                    param_24 = (undefined4)uVar27;
                    param_23 = (undefined4)((ulonglong)uVar26 >> 0x20);
                    param_22 = (undefined4)uVar26;
                    if ((((*(int *)(iVar16 + 4) != 0) && (*(byte *)(iVar16 + 3) < 0x40)) &&
                        (puVar18 = (undefined4 *)*puVar14, puVar14[1] == -7)) &&
                       (*(byte *)((int)puVar18 + 0xb) < 0x40)) {
                      uVar27 = FUN_0c67ddd8(*puVar18);
                      uVar10 = (undefined4)uVar27;
                      uVar26 = _fusion_center_update_image(0,0x3ff00000);
                      uVar26 = fusion_center_subscribe_all
                                         (param_22,param_23,(int)uVar26,
                                          (int)((ulonglong)uVar26 >> 0x20));
                      uVar3 = (uint)(*(byte *)((int)puVar18 + 7) >> 7);
                      uVar24 = FUN_0c67ddb8(((puVar18[1] & 0x7fffffff) << uVar3) + (0x11 - uVar3));
                      uVar27 = _fusion_center_update_image
                                         ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),uVar10,
                                          (int)((ulonglong)uVar27 >> 0x20));
                      uVar27 = fusion_center_subscribe_all
                                         (param_24,param_25,(int)uVar27,
                                          (int)((ulonglong)uVar27 >> 0x20));
                    }
                    uVar6 = uVar6 + 1;
                    iVar16 = iVar16 + 8;
                    puVar14 = puVar14 + 2;
                    lVar25 = lVar30 + 1;
                  } while (uVar6 != uVar8);
                }
              }
              param_25 = (undefined4)((ulonglong)uVar27 >> 0x20);
              param_24 = (undefined4)uVar27;
              param_23 = (undefined4)((ulonglong)uVar26 >> 0x20);
              param_22 = (undefined4)uVar26;
              if (*(char *)(iVar17 + 0x10) == '\0') {
                bVar21 = 0xfffffffe < param_12;
                param_12 = param_12 + 1;
                param_11 = param_11 + (uint)bVar21;
                iVar16 = *(int *)(iVar17 + 0x18);
                *(int *)(iVar15 + 0x6c) = param_11;
                *(uint *)(iVar15 + 0x68) = param_12;
                uVar6 = (iVar16 + 0xd + *(int *)(iVar17 + 0x1c) * 2) * 4;
                bVar21 = CARRY4(param_10,uVar6);
                param_10 = param_10 + uVar6;
                param_9 = param_9 + (uint)bVar21;
                *(uint *)(iVar15 + 0x70) = param_10;
                *(int *)(iVar15 + 0x74) = param_9;
              }
              lVar29 = lVar25 + 1;
              param_28 = (undefined4)lVar29;
              uVar10 = (undefined4)((ulonglong)lVar29 >> 0x20);
              lVar30 = lVar25 + 1;
              switch(*(undefined2 *)(param_3 + -2)) {
              case 2:
              case 8:
                uVar6 = *(uint *)(iVar15 + 0xa8);
                *(uint *)(iVar15 + 0xa8) = uVar6 + 1;
                *(uint *)(iVar15 + 0xac) = *(int *)(iVar15 + 0xac) + (uint)(0xfffffffe < uVar6);
                if (-1 < (int)((uint)*(byte *)(param_3 + -3) << 0x1c)) goto code_r0x0c1bc99a;
                uVar6 = *(uint *)(iVar15 + 0xb0);
                *(uint *)(iVar15 + 0xb0) = uVar6 + 1;
                *(uint *)(iVar15 + 0xb4) = *(int *)(iVar15 + 0xb4) + (uint)(0xfffffffe < uVar6);
                if (*(int *)(param_3 + 0x1c) == 0) goto code_r0x0c1bc99a;
                *(longlong *)(iVar15 + 0x20) = lVar29;
                uVar6 = *(int *)(param_3 + 0x20) * 8;
                bVar21 = CARRY4(uVar6,param_15);
                param_15 = uVar6 + param_15;
                *(uint *)(iVar15 + 0x10) = param_15;
                param_31 = param_31 + bVar21;
                *(uint *)(iVar15 + 0x14) = param_31;
                uVar6 = *(uint *)(param_3 + 0x20);
                uVar8 = *(uint *)(iVar15 + 0xb8);
                *(uint *)(iVar15 + 0xb8) = uVar8 + uVar6;
                *(uint *)(iVar15 + 0xbc) = *(int *)(iVar15 + 0xbc) + (uint)CARRY4(uVar8,uVar6);
                iVar17 = *(int *)(param_3 + 0x20);
                if (iVar17 != 0) {
                  iVar16 = *(int *)(param_3 + 0x1c);
                  puVar14 = (undefined4 *)(iVar16 + -8);
                  do {
                    param_25 = (undefined4)((ulonglong)uVar27 >> 0x20);
                    param_24 = (undefined4)uVar27;
                    param_23 = (undefined4)((ulonglong)uVar26 >> 0x20);
                    param_22 = (undefined4)uVar26;
                    puVar18 = puVar14 + 2;
                    puVar11 = (undefined4 *)*puVar18;
                    if ((puVar14[3] == -7) && (*(byte *)((int)puVar11 + 0xb) < 0x40)) {
                      uVar27 = FUN_0c67ddd8(*puVar11);
                      uVar26 = _fusion_center_update_image(0,0x3ff00000);
                      uVar26 = fusion_center_subscribe_all
                                         (param_22,param_23,(int)uVar26,
                                          (int)((ulonglong)uVar26 >> 0x20));
                      uVar6 = (uint)(*(byte *)((int)puVar11 + 7) >> 7);
                      uVar24 = FUN_0c67ddb8(((puVar11[1] & 0x7fffffff) << uVar6) + (0x11 - uVar6));
                      uVar27 = _fusion_center_update_image
                                         ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar27,
                                          (int)((ulonglong)uVar27 >> 0x20));
                      uVar27 = fusion_center_subscribe_all
                                         (param_24,param_25,(int)uVar27,
                                          (int)((ulonglong)uVar27 >> 0x20));
                    }
                    puVar14 = puVar18;
                    lVar25 = lVar30;
                  } while ((undefined4 *)(iVar16 + iVar17 * 8 + -8) != puVar18);
                  goto code_r0x0c1bc99a;
                }
                break;
              default:
                if (*(int *)(param_3 + 0x18) == 0) goto code_r0x0c1bc99a;
                *(longlong *)(iVar15 + 0x20) = lVar29;
                param_3 = *(int *)(param_3 + 4);
                goto joined_r0x0c1bc9a2;
              case 4:
              case 5:
              case 6:
              case 7:
              case 10:
                puVar14 = *(undefined4 **)(param_3 + 0x18);
                if (*(int *)(param_3 + 0x1c) == -7) goto code_r0x0c1bd0de;
                param_3 = *(int *)(param_3 + 4);
                lVar30 = lVar25;
                goto joined_r0x0c1bc9a2;
              case 0xc:
                uVar6 = *(uint *)(iVar15 + 0xa0);
                *(uint *)(iVar15 + 0xa0) = uVar6 + 1;
                *(uint *)(iVar15 + 0xa4) = *(int *)(iVar15 + 0xa4) + (uint)(0xfffffffe < uVar6);
                param_3 = *(int *)(param_3 + 4);
                lVar30 = lVar25;
                goto joined_r0x0c1bc9a2;
              case 0xd:
                iVar17 = *(int *)(param_3 + 0x1c);
                if (iVar17 == 0) goto code_r0x0c1bc99a;
                iVar2 = *(int *)(param_3 + 0x18);
                *(longlong *)(iVar15 + 0x20) = lVar29;
                uVar8 = *(uint *)(iVar15 + 0x80);
                uVar6 = *(int *)(iVar2 + 0x3c) * 4;
                *(uint *)(iVar15 + 0x80) = uVar8 + uVar6;
                *(uint *)(iVar15 + 0x84) = *(int *)(iVar15 + 0x84) + (uint)CARRY4(uVar8,uVar6);
                iVar16 = *(int *)(iVar2 + 0x3c);
                if (0 < iVar16) {
                  iVar12 = 0;
                  piVar19 = (int *)(iVar17 + -4);
                  do {
                    param_25 = (undefined4)((ulonglong)uVar27 >> 0x20);
                    param_24 = (undefined4)uVar27;
                    param_23 = (undefined4)((ulonglong)uVar26 >> 0x20);
                    param_22 = (undefined4)uVar26;
                    piVar19 = piVar19 + 1;
                    if ((undefined4 *)*piVar19 != (undefined4 *)0x0) {
                      uVar24 = FUN_0c67ddd8(*(undefined4 *)*piVar19);
                      uVar10 = (undefined4)((ulonglong)uVar24 >> 0x20);
                      uVar23 = FUN_0c67de50((int)lVar30,(int)((ulonglong)lVar30 >> 0x20));
                      uVar28 = _fusion_center_update_image(0,0x3ff00000,(int)uVar24,uVar10);
                      fusion_center_subscribe_all
                                ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar28,
                                 (int)((ulonglong)uVar28 >> 0x20));
                      lVar30 = _fusion_center_update_device();
                      *(longlong *)(iVar15 + 0x20) = lVar30;
                      uVar23 = FUN_0c67de50(*(undefined4 *)(iVar15 + 0x80),
                                            *(undefined4 *)(iVar15 + 0x84));
                      uVar24 = _fusion_center_update_image(0,0x40440000,(int)uVar24,uVar10);
                      fusion_center_subscribe_all
                                ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar24,
                                 (int)((ulonglong)uVar24 >> 0x20));
                      uVar24 = _fusion_center_update_device();
                      *(undefined8 *)(iVar15 + 0x80) = uVar24;
                      iVar17 = *piVar19;
                      if (*(int *)(iVar17 + 0x10) == iVar17 + 0x18) {
                        puVar14 = *(undefined4 **)(iVar17 + 0x18);
                        iVar16 = *(int *)(iVar2 + 0x3c);
                        if ((*(int *)(iVar17 + 0x1c) == -7) &&
                           (*(byte *)((int)puVar14 + 0xb) < 0x40)) {
                          uVar27 = FUN_0c67ddd8(*puVar14);
                          uVar26 = _fusion_center_update_image(0,0x3ff00000);
                          uVar26 = fusion_center_subscribe_all
                                             (param_22,param_23,(int)uVar26,
                                              (int)((ulonglong)uVar26 >> 0x20));
                          uVar6 = (uint)(*(byte *)((int)puVar14 + 7) >> 7);
                          uVar24 = FUN_0c67ddb8(((puVar14[1] & 0x7fffffff) << uVar6) +
                                                (0x11 - uVar6));
                          uVar27 = _fusion_center_update_image
                                             ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),
                                              (int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
                          uVar27 = fusion_center_subscribe_all
                                             (param_24,param_25,(int)uVar27,
                                              (int)((ulonglong)uVar27 >> 0x20));
                        }
                      }
                      else {
                        iVar16 = *(int *)(iVar2 + 0x3c);
                      }
                    }
                    param_24 = (undefined4)uVar27;
                    param_22 = (undefined4)uVar26;
                    iVar12 = iVar12 + 1;
                  } while (iVar12 < iVar16);
                  param_3 = *(int *)(param_3 + 4);
                  goto joined_r0x0c1bc9a2;
                }
                break;
              case 0xe:
                iVar16 = *(int *)(param_3 + 0x18);
                iVar17 = *(int *)(iVar16 + 0x10);
                if (0 < iVar17) {
                  iVar2 = 0;
                  puVar14 = (undefined4 *)(iVar16 + 0x10);
                  do {
                    param_25 = (undefined4)((ulonglong)uVar27 >> 0x20);
                    param_24 = (undefined4)uVar27;
                    param_23 = (undefined4)((ulonglong)uVar26 >> 0x20);
                    param_22 = (undefined4)uVar26;
                    puVar18 = (undefined4 *)puVar14[2];
                    if ((puVar14[3] == -7) && (*(byte *)((int)puVar18 + 0xb) < 0x40)) {
                      uVar27 = FUN_0c67ddd8(*puVar18);
                      uVar4 = (undefined4)((ulonglong)uVar27 >> 0x20);
                      uVar26 = _fusion_center_update_image(0,0x3ff00000,(int)uVar27,uVar4);
                      uVar26 = fusion_center_subscribe_all
                                         (param_22,param_23,(int)uVar26,
                                          (int)((ulonglong)uVar26 >> 0x20));
                      uVar6 = (uint)(*(byte *)((int)puVar18 + 7) >> 7);
                      uVar24 = FUN_0c67ddb8(((puVar18[1] & 0x7fffffff) << uVar6) + (0x11 - uVar6));
                      uVar27 = _fusion_center_update_image
                                         ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar27,
                                          uVar4);
                      uVar27 = fusion_center_subscribe_all
                                         (param_24,param_25,(int)uVar27,
                                          (int)((ulonglong)uVar27 >> 0x20));
                    }
                    iVar2 = iVar2 + 1;
                    puVar14 = puVar14 + 2;
                  } while (iVar2 != iVar17);
                }
                *(undefined4 *)(iVar15 + 0x20) = param_28;
                *(undefined4 *)(iVar15 + 0x24) = uVar10;
                iVar17 = *(int *)(iVar16 + 0x10) + 3;
                goto code_r0x0c1bd1ea;
              case 0xf:
                puVar14 = *(undefined4 **)(param_3 + 0x18);
                if (puVar14 == (undefined4 *)0x0) goto code_r0x0c1bc99a;
                bVar1 = *(byte *)((int)puVar14 + 5);
                if (bVar1 != 0) {
                  puVar18 = puVar14;
                  do {
                    param_25 = (undefined4)((ulonglong)uVar27 >> 0x20);
                    param_24 = (undefined4)uVar27;
                    param_23 = (undefined4)((ulonglong)uVar26 >> 0x20);
                    param_22 = (undefined4)uVar26;
                    puVar11 = puVar18 + 2;
                    puVar13 = (undefined4 *)*puVar11;
                    if ((puVar18[3] == -7) && (*(byte *)((int)puVar13 + 0xb) < 0x40)) {
                      uVar27 = FUN_0c67ddd8(*puVar13);
                      uVar26 = _fusion_center_update_image(0,0x3ff00000);
                      uVar26 = fusion_center_subscribe_all
                                         (param_22,param_23,(int)uVar26,
                                          (int)((ulonglong)uVar26 >> 0x20));
                      uVar6 = (uint)(*(byte *)((int)puVar13 + 7) >> 7);
                      uVar24 = FUN_0c67ddb8(((puVar13[1] & 0x7fffffff) << uVar6) + (0x11 - uVar6));
                      uVar27 = _fusion_center_update_image
                                         ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar27,
                                          (int)((ulonglong)uVar27 >> 0x20));
                      uVar27 = fusion_center_subscribe_all
                                         (param_24,param_25,(int)uVar27,
                                          (int)((ulonglong)uVar27 >> 0x20));
                    }
                    puVar18 = puVar11;
                  } while (puVar14 + (uint)bVar1 * 2 != puVar11);
                }
                *(longlong *)(iVar15 + 0x20) = lVar29;
                iVar17 = *(byte *)((int)puVar14 + 5) + 1;
code_r0x0c1bd1ea:
                param_24 = (undefined4)uVar27;
                param_22 = (undefined4)uVar26;
                bVar21 = CARRY4(iVar17 * 8,param_15);
                param_15 = iVar17 * 8 + param_15;
                param_31 = param_31 + bVar21;
                *(uint *)(iVar15 + 0x10) = param_15;
                *(uint *)(iVar15 + 0x14) = param_31;
                param_3 = *(int *)(param_3 + 4);
                lVar30 = CONCAT44(uVar10,param_28);
                goto joined_r0x0c1bc9a2;
              case 0x11:
                puVar14 = *(undefined4 **)(param_3 + 0x18);
                if (puVar14 == (undefined4 *)0x0) goto code_r0x0c1bc99a;
                puVar18 = (undefined4 *)*puVar14;
                if ((puVar14[1] == -7) && (*(byte *)((int)puVar18 + 0xb) < 0x40)) {
                  uVar27 = FUN_0c67ddd8(*puVar18);
                  uVar10 = (undefined4)((ulonglong)uVar27 >> 0x20);
                  uVar26 = _fusion_center_update_image(0,0x3ff00000,(int)uVar27,uVar10);
                  uVar26 = fusion_center_subscribe_all
                                     (param_22,param_23,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20)
                                     );
                  uVar6 = (uint)(*(byte *)((int)puVar18 + 7) >> 7);
                  uVar24 = FUN_0c67ddb8(((puVar18[1] & 0x7fffffff) << uVar6) + (0x11 - uVar6));
                  uVar27 = _fusion_center_update_image
                                     ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar27,
                                      uVar10);
                  uVar27 = fusion_center_subscribe_all
                                     (param_24,param_25,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20)
                                     );
                }
                param_24 = (undefined4)uVar27;
                param_22 = (undefined4)uVar26;
                bVar21 = 0xffffffe7 < param_15;
                param_15 = param_15 + 0x18;
                param_31 = param_31 + bVar21;
                *(uint *)(iVar15 + 0x10) = param_15;
                *(uint *)(iVar15 + 0x14) = param_31;
                *(longlong *)(iVar15 + 0x20) = lVar29;
                param_3 = *(int *)(param_3 + 4);
                goto joined_r0x0c1bc9a2;
              case 0x12:
                puVar14 = *(undefined4 **)(param_3 + 0x18);
                if (*(byte *)((int)puVar14 + 0xb) < 0x40) {
                  uVar27 = FUN_0c67ddd8(*puVar14);
                  uVar10 = (undefined4)((ulonglong)uVar27 >> 0x20);
                  uVar26 = _fusion_center_update_image(0,0x3ff00000,(int)uVar27,uVar10);
                  uVar26 = fusion_center_subscribe_all
                                     (param_22,param_23,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20)
                                     );
                  uVar6 = (uint)(*(byte *)((int)puVar14 + 7) >> 7);
                  uVar24 = FUN_0c67ddb8(((puVar14[1] & 0x7fffffff) << uVar6) + (0x11 - uVar6));
                  uVar27 = _fusion_center_update_image
                                     ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar27,
                                      uVar10);
                  uVar27 = fusion_center_subscribe_all
                                     (param_24,param_25,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20)
                                     );
                }
                puVar14 = *(undefined4 **)(param_3 + 0x1c);
code_r0x0c1bd0de:
                param_25 = (undefined4)((ulonglong)uVar27 >> 0x20);
                param_24 = (undefined4)uVar27;
                param_23 = (undefined4)((ulonglong)uVar26 >> 0x20);
                param_22 = (undefined4)uVar26;
                if (0x3f < *(byte *)((int)puVar14 + 0xb)) goto code_r0x0c1bc99a;
                uVar27 = FUN_0c67ddd8(*puVar14);
                uVar10 = (undefined4)((ulonglong)uVar27 >> 0x20);
                uVar26 = _fusion_center_update_image(0,0x3ff00000,(int)uVar27,uVar10);
                uVar26 = fusion_center_subscribe_all
                                   (param_22,param_23,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
                param_22 = (undefined4)uVar26;
                uVar6 = (uint)(*(byte *)((int)puVar14 + 7) >> 7);
                uVar24 = FUN_0c67ddb8(((puVar14[1] & 0x7fffffff) << uVar6) + (0x11 - uVar6));
                uVar27 = _fusion_center_update_image
                                   ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar27,uVar10)
                ;
                uVar27 = fusion_center_subscribe_all
                                   (param_24,param_25,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
                param_24 = (undefined4)uVar27;
                param_3 = *(int *)(param_3 + 4);
                lVar30 = lVar25;
                goto joined_r0x0c1bc9a2;
              case 0x13:
              case 0x14:
                puVar9 = *(uint **)(param_3 + 0x18);
                if (puVar9 == (uint *)0x0) goto code_r0x0c1bc99a;
                bVar21 = 0xffffffe3 < param_15;
                param_15 = param_15 + 0x1c;
                param_31 = param_31 + bVar21;
                *(longlong *)(iVar15 + 0x20) = lVar29;
                *(uint *)(iVar15 + 0x10) = param_15;
                *(uint *)(iVar15 + 0x14) = param_31;
                if (puVar9[2] == 0) break;
                lVar30 = lVar25 + 2;
                *(longlong *)(iVar15 + 0x20) = lVar25 + 2;
                uVar6 = *puVar9;
                bVar21 = CARRY4(uVar6,param_15);
                param_15 = uVar6 + param_15;
                param_31 = param_31 + ((int)uVar6 >> 0x1f) + (uint)bVar21;
                *(uint *)(iVar15 + 0x14) = param_31;
                *(uint *)(iVar15 + 0x10) = param_15;
                param_3 = *(int *)(param_3 + 4);
                goto joined_r0x0c1bc9a2;
              }
              param_3 = *(int *)(param_3 + 4);
              goto joined_r0x0c1bc9a2;
            }
            if (*(int *)(param_3 + 0x18) == 0) {
              iVar2 = 0x40;
            }
            else {
              iVar2 = ((uint)*(ushort *)(param_3 + 0x20) + (uint)*(ushort *)(param_3 + 0x22)) * 0x10
                      + 0x40;
            }
            iVar17 = iVar2;
            if (*(int *)(param_3 + 0x2c) != 0) {
              iVar16 = *(int *)(param_3 + 0x30);
              iVar2 = iVar2 + iVar16 * 8;
              iVar17 = iVar2;
              if (0 < iVar16) {
                puVar18 = (undefined4 *)(*(int *)(param_3 + 0x2c) + -8);
                puVar14 = puVar18;
                do {
                  param_25 = (undefined4)((ulonglong)uVar27 >> 0x20);
                  param_24 = (undefined4)uVar27;
                  param_23 = (undefined4)((ulonglong)uVar26 >> 0x20);
                  param_22 = (undefined4)uVar26;
                  puVar11 = puVar14 + 2;
                  puVar13 = (undefined4 *)*puVar11;
                  if ((puVar14[3] == -7) && (*(byte *)((int)puVar13 + 0xb) < 0x40)) {
                    uVar27 = FUN_0c67ddd8(*puVar13);
                    uVar10 = (undefined4)((ulonglong)uVar27 >> 0x20);
                    uVar26 = _fusion_center_update_image(0,0x3ff00000,(int)uVar27,uVar10);
                    uVar26 = fusion_center_subscribe_all
                                       (param_22,param_23,(int)uVar26,
                                        (int)((ulonglong)uVar26 >> 0x20));
                    uVar6 = (uint)(*(byte *)((int)puVar13 + 7) >> 7);
                    uVar24 = FUN_0c67ddb8(((puVar13[1] & 0x7fffffff) << uVar6) + (0x11 - uVar6));
                    uVar27 = _fusion_center_update_image
                                       ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar27,
                                        uVar10);
                    uVar27 = fusion_center_subscribe_all
                                       (param_24,param_25,(int)uVar27,
                                        (int)((ulonglong)uVar27 >> 0x20));
                  }
                  puVar14 = puVar11;
                } while (puVar18 + iVar16 * 2 != puVar11);
              }
            }
            if (*(int *)(param_3 + 0x1c) != 0) {
              iVar2 = iVar17 + *(int *)(param_3 + 0x34) * 8;
            }
            if ((-1 < (int)((uint)*(byte *)(param_3 + 10) << 0x1b)) &&
               (*(int *)(param_3 + 0xc) != 0)) {
              uVar6 = *(uint *)(param_3 + 0x10);
              bVar21 = CARRY4(uVar6,param_6);
              param_6 = uVar6 + param_6;
              unaff_r10 = unaff_r10 + ((int)uVar6 >> 0x1f) + (uint)bVar21;
            }
            if ((int)((uint)*(byte *)(param_3 + 10) << 0x1d) < 0) goto code_r0x0c1bd006;
            iVar16 = 0;
            iVar17 = 0;
          } while( true );
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
        case 0x1c:
        case 0x1d:
        case 0x1e:
        case 0x1f:
        case 0x20:
        case 0x21:
        case 0x22:
        case 0x23:
        case 0x24:
        case 0x25:
        case 0x26:
        case 0x27:
        case 0x28:
        case 0x29:
        case 0x2a:
        case 0x2b:
        case 0x2c:
        case 0x2d:
        case 0x2e:
        case 0x2f:
        case 0x30:
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x39:
        case 0x3a:
        case 0x3b:
        case 0x3c:
        case 0x3d:
        case 0x3e:
        case 0x3f:
        case 0x40:
        case 0x41:
        case 0x42:
        case 0x43:
        case 0x44:
        case 0x45:
        case 0x46:
        case 0x47:
        case 0x48:
        case 0x49:
        case 0x4a:
        case 0x4b:
        case 0x4c:
        case 0x4d:
        case 0x4e:
        case 0x4f:
        case 0x50:
        case 0x51:
        case 0x52:
code_r0x0c1bc9a6:
          uVar6 = (param_30 * 3 + (uint)CARRY4(param_20,param_20) +
                  (uint)CARRY4(param_20 * 2,param_20)) * 0x10 | param_20 * 3 >> 0x1c;
          uVar22 = FUN_0c685550(unaff_r11);
          lVar25 = _fusion_center_update_device((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
          uVar22 = FUN_0c685550((int)param_5);
          uVar26 = FUN_0c67de50(param_20,param_30);
          uVar27 = FUN_0c67de50(param_14,param_13);
          uVar10 = (undefined4)uVar27;
          uVar24 = FUN_0c67de50(unaff_r9,unaff_r8);
          *(longlong *)(iVar15 + 0x20) = lVar30 + 1;
          *(uint *)(iVar15 + 0x50) = param_20 * 0x30;
          *(uint *)(iVar15 + 0x54) = uVar6;
          uVar8 = *(int *)(param_7 + 0xcc) * 4;
          iVar16 = uVar8 + param_15;
          iVar17 = param_31 + CARRY4(uVar8,param_15);
          *(int *)(iVar15 + 0x10) = iVar16;
          *(int *)(iVar15 + 0x14) = iVar17;
          iVar2 = *(int *)(param_7 + 0xcc);
          param_30 = param_9;
          if (0 < iVar2) {
            iVar12 = 0;
            do {
              iVar5 = *(int *)(*(int *)(param_7 + 0xd4) + iVar12 * 4);
              if (iVar5 != 0) {
                iVar2 = param_11 + (uint)(0xfffffffe < param_12);
                do {
                  param_11 = iVar2;
                  param_12 = param_12 + 1;
                  iVar2 = *(int *)(iVar5 + 0x18);
                  *(uint *)(iVar15 + 0x68) = param_12;
                  *(int *)(iVar15 + 0x6c) = param_11;
                  uVar8 = (iVar2 + 0xd + *(int *)(iVar5 + 0x1c) * 2) * 4;
                  bVar21 = CARRY4(uVar8,param_10);
                  param_10 = uVar8 + param_10;
                  param_9 = param_9 + (uint)bVar21;
                  *(int *)(iVar15 + 0x74) = param_9;
                  *(uint *)(iVar15 + 0x70) = param_10;
                  iVar5 = *(int *)(iVar5 + 0x28);
                  iVar2 = param_11 + (uint)(0xfffffffe < param_12);
                } while (iVar5 != 0);
                iVar2 = *(int *)(param_7 + 0xcc);
              }
              iVar12 = iVar12 + 1;
              param_30 = param_9;
            } while (iVar12 < iVar2);
          }
          iVar12 = 0;
          lVar30 = lVar30 + 3;
          *(longlong *)(iVar15 + 0x20) = lVar30;
          iVar5 = *(int *)(param_7 + 0x28);
          *(int *)(iVar15 + 0x28) = iVar5;
          *(int *)(iVar15 + 0x2c) = iVar5 >> 0x1f;
          param_31 = (*(int *)(param_7 + 0x2c) + *(int *)(param_7 + 0x24)) * 4;
          *(uint *)(iVar15 + 0x30) = param_31;
          *(undefined4 *)(iVar15 + 0x34) = 0;
          iVar2 = *(int *)(param_7 + 0x2c);
          if (0 < iVar2) {
            iVar7 = 0;
            iVar20 = *(int *)(param_7 + 0x38);
            do {
              uVar8 = *(uint *)(iVar20 + iVar7 * 4);
              while ((uVar8 & 1) == 0) {
                uVar3 = (uint)(*(byte *)(uVar8 + 7) >> 7);
                uVar8 = ((*(uint *)(uVar8 + 4) & 0x7fffffff) << uVar3) + (0x11 - uVar3);
                bVar21 = CARRY4(uVar8,param_31);
                param_31 = uVar8 + param_31;
                iVar12 = iVar12 + (uint)bVar21;
                *(uint *)(iVar15 + 0x30) = param_31;
                *(int *)(iVar15 + 0x34) = iVar12;
                iVar2 = *(int *)(param_7 + 0x2c);
                iVar7 = iVar7 + 1;
                if (iVar2 <= iVar7) goto code_r0x0c1bcb5a;
                iVar20 = *(int *)(param_7 + 0x38);
                uVar8 = *(uint *)(iVar20 + iVar7 * 4);
              }
              iVar7 = iVar7 + 1;
            } while (iVar7 < iVar2);
          }
code_r0x0c1bcb5a:
          uVar23 = FUN_0c685550(param_22);
          uVar28 = _fusion_center_update_device((int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
          *(undefined8 *)(iVar15 + 0x38) = uVar28;
          uVar23 = FUN_0c685550(param_24);
          lVar29 = _fusion_center_update_device((int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
          *(uint *)(iVar15 + 0x78) = param_14;
          *(int *)(iVar15 + 0x7c) = param_13;
          *(int *)(iVar15 + 0x84) = (int)((ulonglong)lVar25 >> 0x20);
          *(uint *)(iVar15 + 0x90) = unaff_r9;
          *(uint *)(iVar15 + 0x88) = param_6;
          *(int *)(iVar15 + 0x94) = unaff_r8;
          *(int *)(iVar15 + 0x8c) = unaff_r10;
          *(int *)(iVar15 + 0x80) = (int)lVar25;
          *(longlong *)(iVar15 + 0x40) = lVar29;
          *(uint *)(iVar15 + 0x98) = unaff_r7;
          *(int *)(iVar15 + 0x9c) = unaff_r6;
          uVar23 = FUN_0c67ddd8(iVar5);
          param_5._0_4_ = (undefined4)uVar22;
          param_5._4_4_ = (undefined4)((ulonglong)uVar22 >> 0x20);
          uVar22 = fusion_center_subscribe_all
                             ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(undefined4)param_5,
                              param_5._4_4_);
          uVar23 = FUN_0c67de50((int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
          uVar22 = fusion_center_subscribe_all
                             ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                              (int)((ulonglong)uVar23 >> 0x20));
          uVar22 = fusion_center_subscribe_all
                             ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar26,
                              (int)((ulonglong)uVar26 >> 0x20));
          uVar26 = FUN_0c67de50(param_12,param_11);
          uVar22 = fusion_center_subscribe_all
                             ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar26,
                              (int)((ulonglong)uVar26 >> 0x20));
          uVar22 = fusion_center_subscribe_all
                             ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),uVar10,
                              (int)((ulonglong)uVar27 >> 0x20));
          uVar22 = fusion_center_subscribe_all
                             ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar24,
                              (int)((ulonglong)uVar24 >> 0x20));
          uVar26 = FUN_0c67de50((int)lVar30,(int)((ulonglong)lVar30 >> 0x20));
          fusion_center_subscribe_all
                    ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar26,
                     (int)((ulonglong)uVar26 >> 0x20));
          uVar22 = _fusion_center_update_device();
          *(undefined8 *)(iVar15 + 0x20) = uVar22;
          *(longlong *)(iVar15 + 0x10) =
               lVar25 + lVar29 + CONCAT44(iVar12,param_31) + CONCAT44(uVar6,param_20 * 0x30) +
                        CONCAT44(param_18,param_16) + CONCAT44(param_30,param_10) +
               CONCAT44(unaff_r10,param_6) + CONCAT44(unaff_r6,unaff_r7) + CONCAT44(iVar17,iVar16);
          return param_30;
        }
      }
    }
    else {
      iVar16 = *(int *)(iVar17 + 0x10);
      if ((*(ushort *)(iVar17 + 0xe) & 0xf) == 7) {
        if (*(code **)(iVar16 + 0x10) == (code *)0x0) {
          iVar2 = -0x26;
        }
        else {
          iVar2 = (**(code **)(iVar16 + 0x10))(iVar16,param_2,param_3);
        }
      }
      else if (*(code **)(iVar16 + 0x14) == (code *)0x0) {
        iVar2 = -0x19;
      }
      else {
        iVar2 = (**(code **)(iVar16 + 0x14))(iVar17,param_2,param_3);
      }
    }
    FUN_0c12697c(iVar12);
  }
  return iVar2;
code_r0x0c1bd006:
  iVar2 = iVar2 + 0x18;
  if (*(int *)(param_3 + 0x4c) == 0) {
    iVar17 = 0;
    iVar7 = 0x3ff00000;
  }
  else {
    iVar2 = iVar2 + *(int *)(param_3 + 0x40) + 1;
    iVar7 = 0x40000000;
    iVar17 = 0x3ff00000;
  }
  iVar16 = 0;
  iVar5 = 0;
  uVar24 = CONCAT44(*(undefined4 *)(param_3 + 0x44),iVar2);
  goto FUN_0c1bd02c;
}


