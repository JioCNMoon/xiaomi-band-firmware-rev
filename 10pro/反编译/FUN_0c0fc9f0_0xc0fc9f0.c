// FUN_0c0fc9f0 @ 0xc0fc9f0  (thumb)

/* WARNING: Instruction at (ram,0x0c1bcc16) overlaps instruction at (ram,0x0c1bcc14)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

undefined4 *
FUN_0c0fc9f0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,uint param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,int param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 *param_15,uint param_16)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  uint *puVar14;
  int unaff_r4;
  undefined4 *puVar15;
  uint unaff_r5;
  int unaff_r6;
  undefined4 *puVar16;
  int iVar17;
  uint unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  undefined4 uVar18;
  undefined4 *puVar19;
  undefined4 unaff_r10;
  undefined4 *puVar20;
  undefined4 *unaff_r11;
  uint uVar21;
  int *piVar22;
  int in_r12;
  undefined4 *in_lr;
  int iVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  longlong lVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  longlong lVar34;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  int iStack_5c;
  uint uStack_58;
  int iStack_54;
  uint uStack_50;
  uint uStack_4c;
  undefined8 uStack_48;
  undefined8 uStack_40;
  uint uStack_38;
  int iStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  undefined4 *puVar35;
  undefined4 *puStack_4;
  
  lVar2 = CONCAT44(param_11,param_13);
  uVar33 = CONCAT44(param_10,param_9);
  uVar30 = CONCAT44(param_8,param_7);
  lVar31 = CONCAT44(unaff_r11,param_9);
  uVar29 = CONCAT44(unaff_r10,unaff_r9);
  uVar28 = CONCAT44(uStack_64,puStack_68);
  func_0x0c4c8980(param_2,0,0x68);
  puVar20 = *(undefined4 **)(param_1 + 0x14);
  puVar16 = *(undefined4 **)(*(int *)(param_1 + 0x10) + 0x18);
  puVar4 = (undefined4 *)FUN_0c126cd4(0x100);
  if (puVar4 == (undefined4 *)0x0) {
    return (undefined4 *)0xfffffff4;
  }
  puVar19 = puVar16 + 0x34;
  puVar5 = (undefined4 *)FUN_0c10543c(puVar19,puVar20,puVar4,0x100);
  switch(puVar5) {
  case (undefined4 *)0xffffffac:
    puVar5 = (undefined4 *)0xfffffff2;
  case (undefined4 *)0xffffffc3:
  case (undefined4 *)0xffffffd9:
  case (undefined4 *)0xffffffdc:
  case (undefined4 *)0xffffffe4:
  case (undefined4 *)0xffffffe5:
  case (undefined4 *)0xffffffea:
  case (undefined4 *)0xffffffeb:
  case (undefined4 *)0xffffffec:
  case (undefined4 *)0xffffffef:
  case (undefined4 *)0xfffffff4:
  case (undefined4 *)0xfffffff7:
  case (undefined4 *)0xfffffffb:
  case (undefined4 *)0xfffffffe:
LAB_0c0fca94:
    FUN_0c126d28(puVar4);
    return puVar5;
  default:
    if (((int)puVar5 < 0) ||
       (puVar5 = (undefined4 *)lv_cache_entry_dec_ref(puVar16), (int)puVar5 < 0)) goto LAB_0c0fca94;
    uVar27 = FUN_0c105400(puVar19,puVar20);
    puVar5 = (undefined4 *)uVar27;
    uVar32 = CONCAT44(puVar19,puVar5);
    param_2[8] = puVar5;
    param_2[9] = (int)puVar5 >> 0x1f;
    if ((int)puVar5 >> 0x1f < 0) {
      puVar13 = puVar5 + 0x15;
      bVar25 = (undefined4 *)0x4e < puVar13;
      bVar26 = SBORROW4((int)puVar13,0x4f);
      bVar24 = puVar13 == (undefined4 *)0x4f;
      uVar27 = CONCAT44((int)((ulonglong)uVar27 >> 0x20),0xc0fcc3c);
      puVar15 = (undefined4 *)((int)puVar5 + 5);
      iVar6 = unaff_r4;
      uVar21 = unaff_r5;
      uVar10 = unaff_r9;
      puVar35 = unaff_r11;
      lVar34 = CONCAT44(param_11,param_13);
      switch(puVar13) {
      case (undefined4 *)0x0:
        puVar4 = (undefined4 *)&stack0x00000250;
        uStack_60 = unaff_r9;
code_r0x0c1bcddc:
        puVar16 = puVar16 + -2;
        puVar20 = puVar19;
        unaff_r9 = uStack_60;
FUN_0c1bcde0:
        unaff_r11 = (undefined4 *)((int)unaff_r11 + (int)puVar16);
        puStack_30 = puVar5;
FUN_0c1bcde6:
        puVar15 = puVar16;
        puStack_68 = puVar4;
        uStack_60 = unaff_r9;
code_r0x0c1bcdf0:
        do {
          puVar16 = puVar15 + 2;
          puVar4 = (undefined4 *)*puVar16;
          bVar24 = puVar15[3] == -7;
          unaff_r9 = uStack_60;
FUN_0c1bcdf8:
          if (bVar24) {
            bVar25 = 0x3e < *(byte *)((int)puVar4 + 0xb);
            bVar24 = *(byte *)((int)puVar4 + 0xb) == 0x3f;
FUN_0c1bcdfe:
            if (!bVar25 || bVar24) {
              uVar32 = FUN_0c67ddd8(*puVar4);
FUN_0c1bce0a:
              param_10 = (undefined4)((ulonglong)uVar33 >> 0x20);
              param_9 = (undefined4)uVar33;
              param_8 = (undefined4)((ulonglong)uVar30 >> 0x20);
              param_7 = (undefined4)uVar30;
              uVar18 = (undefined4)((ulonglong)uVar32 >> 0x20);
              uVar28 = _fusion_center_update_image(0,0x3ff00000,(int)uVar32,uVar18);
              uVar30 = fusion_center_subscribe_all
                                 (param_7,param_8,(int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
              uVar21 = (uint)(*(byte *)((int)puVar4 + 7) >> 7);
              uVar28 = FUN_0c67ddb8(((puVar4[1] & 0x7fffffff) << uVar21) + (0x11 - uVar21));
              uVar28 = _fusion_center_update_image
                                 ((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),(int)uVar32,uVar18);
              uVar33 = fusion_center_subscribe_all
                                 (param_9,param_10,(int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
            }
          }
          bVar24 = unaff_r11 == puVar16;
          iVar6 = unaff_r4;
          uVar21 = unaff_r5;
          uVar10 = unaff_r9;
FUN_0c1bcdec:
          uStack_60 = uVar10;
          puVar19 = puVar20;
          puVar4 = puStack_68;
          puVar15 = puVar16;
          puVar5 = puStack_30;
          puVar20 = puVar19;
          unaff_r4 = iVar6;
          unaff_r5 = uVar21;
        } while (!bVar24);
code_r0x0c1bc93c:
        unaff_r11 = puVar35;
        if (puVar5[7] != 0) {
          param_2 = puVar4 + puVar5[0xd] * 2;
        }
        uVar10 = (uint)*(byte *)((int)puVar5 + 10);
        if (((int)(uVar10 << 0x1b) < 0) || (puVar5[3] == 0)) {
          if (-1 < (int)(uVar10 << 0x1d)) goto code_r0x0c1bc95a;
code_r0x0c1bd006:
          param_2 = param_2 + 6;
          if (puVar5[0x13] == 0) {
            uVar18 = 0;
            uVar9 = 0x3ff00000;
          }
          else {
            param_2 = (undefined4 *)((int)param_2 + puVar5[0x10] + 1);
            uVar9 = 0x40000000;
            uVar18 = 0x3ff00000;
          }
          uVar10 = puVar5[0x11];
          if (uVar10 != 0) {
            bVar24 = 0xfffffffe < uStack_50;
            uStack_50 = uStack_50 + 1;
            iStack_54 = iStack_54 + (uint)bVar24;
            bVar24 = CARRY4(uVar10,uStack_58);
            uStack_58 = uVar10 + uStack_58;
            iStack_5c = iStack_5c + ((int)uVar10 >> 0x1f) + (uint)bVar24;
            uVar18 = uVar9;
          }
        }
        else {
          uVar11 = puVar5[4];
          bVar24 = CARRY4(uVar11,uStack_38);
          uStack_38 = uVar11 + uStack_38;
          uStack_4c = uStack_4c + ((int)uVar11 >> 0x1f) + (uint)bVar24;
          if ((int)(uVar10 << 0x1d) < 0) goto code_r0x0c1bd006;
code_r0x0c1bc95a:
          uVar18 = 0;
        }
        uVar28 = FUN_0c67ddd8(param_2);
        uVar28 = fusion_center_subscribe_all
                           ((undefined4)uStack_48,uStack_48._4_4_,(int)uVar28,
                            (int)((ulonglong)uVar28 >> 0x20));
        bVar24 = 0xfffffffe < unaff_r7;
        unaff_r7 = unaff_r7 + 1;
        unaff_r6 = unaff_r6 + (uint)bVar24;
        uStack_48 = uVar28;
        uStack_40 = fusion_center_subscribe_all((undefined4)uStack_40,uStack_40._4_4_,0,uVar18);
code_r0x0c1bc99a:
        param_9 = (undefined4)uVar33;
        param_7 = (undefined4)uVar30;
        puVar5 = (undefined4 *)puVar5[1];
        if (puVar5 != in_lr) {
          while( true ) {
            uVar10 = *(byte *)(puVar5 + -1) & 0xf;
            if (uVar10 == 1) break;
            if ((*(byte *)(puVar5 + -1) & 0xf) != 0) goto code_r0x0c1bc99a;
            bVar24 = 0xfffffffe < param_5;
            param_5 = param_5 + 1;
            param_15 = (undefined4 *)((int)param_15 + (uint)bVar24);
            puVar4 = (undefined4 *)puVar5[2];
            puVar19[0x12] = param_5;
            puVar19[0x13] = param_15;
            lVar31 = lVar2;
            if (puVar5[3] != 0) {
              *(longlong *)(puVar19 + 8) = lVar2 + 1;
              bVar24 = CARRY4(uStack_60,puVar4[7] * 8);
              uStack_60 = uStack_60 + puVar4[7] * 8;
              unaff_r11 = (undefined4 *)((int)unaff_r11 + (uint)bVar24);
              puVar19[0x18] = uStack_60;
              puVar19[0x19] = unaff_r11;
              uVar7 = puVar4[8];
              uVar11 = puVar19[0x16];
              puVar19[0x16] = uVar11 + uVar7;
              puVar19[0x17] = puVar19[0x17] + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar11,uVar7);
              uVar11 = puVar4[8];
              puVar16 = puVar4 + 0xc;
              lVar31 = lVar2 + 1;
              if (0 < (int)uVar11) {
                puVar20 = (undefined4 *)puVar5[3];
                puStack_30 = puVar4;
                do {
                  param_10 = (undefined4)((ulonglong)uVar33 >> 0x20);
                  param_9 = (undefined4)uVar33;
                  param_8 = (undefined4)((ulonglong)uVar30 >> 0x20);
                  param_7 = (undefined4)uVar30;
                  if ((((puVar16[1] != 0) && (*(byte *)((int)puVar16 + 3) < 0x40)) &&
                      (puVar4 = (undefined4 *)*puVar20, puVar20[1] == -7)) &&
                     (*(byte *)((int)puVar4 + 0xb) < 0x40)) {
                    uVar28 = FUN_0c67ddd8(*puVar4);
                    uVar29 = _fusion_center_update_image(0,0x3ff00000);
                    uVar30 = fusion_center_subscribe_all
                                       (param_7,param_8,(int)uVar29,(int)((ulonglong)uVar29 >> 0x20)
                                       );
                    uVar7 = (uint)(*(byte *)((int)puVar4 + 7) >> 7);
                    uVar29 = FUN_0c67ddb8(((puVar4[1] & 0x7fffffff) << uVar7) + (0x11 - uVar7));
                    uVar28 = _fusion_center_update_image
                                       ((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),(int)uVar28,
                                        (int)((ulonglong)uVar28 >> 0x20));
                    uVar33 = fusion_center_subscribe_all
                                       (param_9,param_10,(int)uVar28,
                                        (int)((ulonglong)uVar28 >> 0x20));
                  }
                  uVar10 = uVar10 + 1;
                  puVar16 = puVar16 + 2;
                  puVar20 = puVar20 + 2;
                  puVar4 = puStack_30;
                  lVar31 = lVar2 + 1;
                } while (uVar10 != uVar11);
              }
            }
            param_10 = (undefined4)((ulonglong)uVar33 >> 0x20);
            param_9 = (undefined4)uVar33;
            param_8 = (undefined4)((ulonglong)uVar30 >> 0x20);
            param_7 = (undefined4)uVar30;
            if (*(char *)(puVar4 + 4) == '\0') {
              bVar24 = 0xfffffffe < uVar21;
              uVar21 = uVar21 + 1;
              iVar6 = iVar6 + (uint)bVar24;
              iVar12 = puVar4[6];
              puVar19[0x1b] = iVar6;
              puVar19[0x1a] = uVar21;
              iVar12 = iVar12 + 0xd + puVar4[7] * 2;
              bVar24 = CARRY4((uint)puStack_28,iVar12 * 4);
              puStack_28 = puStack_28 + iVar12;
              puStack_2c = (undefined4 *)((int)puStack_2c + (uint)bVar24);
              puVar19[0x1c] = puStack_28;
              puVar19[0x1d] = puStack_2c;
            }
            lVar3 = lVar31 + 1;
            lVar34 = lVar31 + 1;
            lVar2 = lVar31;
            switch(*(undefined2 *)((int)puVar5 + -2)) {
            case 2:
            case 8:
              uVar10 = puVar19[0x2a];
              puVar19[0x2a] = uVar10 + 1;
              puVar19[0x2b] = puVar19[0x2b] + (uint)(0xfffffffe < uVar10);
              if (-1 < (int)((uint)*(byte *)((int)puVar5 + -3) << 0x1c)) goto code_r0x0c1bc99a;
              uVar10 = puVar19[0x2c];
              puVar19[0x2c] = uVar10 + 1;
              puVar19[0x2d] = puVar19[0x2d] + (uint)(0xfffffffe < uVar10);
              if (puVar5[7] == 0) goto code_r0x0c1bc99a;
              *(longlong *)(puVar19 + 8) = lVar3;
              bVar24 = CARRY4(puVar5[8] * 8,unaff_r8);
              unaff_r8 = puVar5[8] * 8 + unaff_r8;
              puVar19[4] = unaff_r8;
              param_16 = param_16 + bVar24;
              puVar19[5] = param_16;
              uVar10 = puVar5[8];
              uVar11 = puVar19[0x2e];
              puVar19[0x2e] = uVar11 + uVar10;
              puVar19[0x2f] = puVar19[0x2f] + (uint)CARRY4(uVar11,uVar10);
              iVar12 = puVar5[8];
              if (iVar12 != 0) goto code_r0x0c1bcef4;
code_r0x0c1bd490:
              puVar5 = (undefined4 *)puVar5[1];
              lVar2 = lVar34;
              break;
            default:
              if (puVar5[6] == 0) goto code_r0x0c1bc99a;
              *(longlong *)(puVar19 + 8) = lVar3;
              puVar5 = (undefined4 *)puVar5[1];
              lVar2 = lVar34;
              break;
            case 4:
            case 5:
            case 6:
            case 7:
            case 10:
              puVar4 = (undefined4 *)puVar5[6];
              if (puVar5[7] == -7) goto code_r0x0c1bd0de;
              puVar5 = (undefined4 *)puVar5[1];
              break;
            case 0xc:
              uVar10 = puVar19[0x28];
              puVar19[0x28] = uVar10 + 1;
              puVar19[0x29] = puVar19[0x29] + (uint)(0xfffffffe < uVar10);
              puVar5 = (undefined4 *)puVar5[1];
              break;
            case 0xd:
              iVar12 = puVar5[7];
              if (iVar12 == 0) goto code_r0x0c1bc99a;
              iVar23 = puVar5[6];
              *(longlong *)(puVar19 + 8) = lVar3;
              uVar11 = puVar19[0x20];
              uVar10 = *(int *)(iVar23 + 0x3c) * 4;
              puVar19[0x20] = uVar11 + uVar10;
              puVar19[0x21] = puVar19[0x21] + (uint)CARRY4(uVar11,uVar10);
              iVar8 = *(int *)(iVar23 + 0x3c);
              if (iVar8 < 1) goto code_r0x0c1bd490;
              iVar17 = 0;
              piVar22 = (int *)(iVar12 + -4);
              puStack_30 = puVar5;
              do {
                param_10 = (undefined4)((ulonglong)uVar33 >> 0x20);
                param_9 = (undefined4)uVar33;
                param_8 = (undefined4)((ulonglong)uVar30 >> 0x20);
                param_7 = (undefined4)uVar30;
                piVar22 = piVar22 + 1;
                if ((undefined4 *)*piVar22 != (undefined4 *)0x0) {
                  uVar28 = FUN_0c67ddd8(*(undefined4 *)*piVar22);
                  uVar18 = (undefined4)((ulonglong)uVar28 >> 0x20);
                  uVar29 = FUN_0c67de50((int)lVar34,(int)((ulonglong)lVar34 >> 0x20));
                  uVar32 = _fusion_center_update_image(0,0x3ff00000,(int)uVar28,uVar18);
                  fusion_center_subscribe_all
                            ((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),(int)uVar32,
                             (int)((ulonglong)uVar32 >> 0x20));
                  lVar34 = _fusion_center_update_device();
                  *(longlong *)(puVar19 + 8) = lVar34;
                  uVar29 = FUN_0c67de50(puVar19[0x20],puVar19[0x21]);
                  uVar28 = _fusion_center_update_image(0,0x40440000,(int)uVar28,uVar18);
                  fusion_center_subscribe_all
                            ((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),(int)uVar28,
                             (int)((ulonglong)uVar28 >> 0x20));
                  uVar28 = _fusion_center_update_device();
                  *(undefined8 *)(puVar19 + 0x20) = uVar28;
                  iVar12 = *piVar22;
                  if (*(int *)(iVar12 + 0x10) == iVar12 + 0x18) {
                    puVar4 = *(undefined4 **)(iVar12 + 0x18);
                    iVar8 = *(int *)(iVar23 + 0x3c);
                    if ((*(int *)(iVar12 + 0x1c) == -7) && (*(byte *)((int)puVar4 + 0xb) < 0x40)) {
                      uVar28 = FUN_0c67ddd8(*puVar4);
                      uVar29 = _fusion_center_update_image(0,0x3ff00000);
                      uVar30 = fusion_center_subscribe_all
                                         (param_7,param_8,(int)uVar29,
                                          (int)((ulonglong)uVar29 >> 0x20));
                      uVar10 = (uint)(*(byte *)((int)puVar4 + 7) >> 7);
                      uVar29 = FUN_0c67ddb8(((puVar4[1] & 0x7fffffff) << uVar10) + (0x11 - uVar10));
                      uVar28 = _fusion_center_update_image
                                         ((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),(int)uVar28,
                                          (int)((ulonglong)uVar28 >> 0x20));
                      uVar33 = fusion_center_subscribe_all
                                         (param_9,param_10,(int)uVar28,
                                          (int)((ulonglong)uVar28 >> 0x20));
                    }
                  }
                  else {
                    iVar8 = *(int *)(iVar23 + 0x3c);
                  }
                }
                param_9 = (undefined4)uVar33;
                param_7 = (undefined4)uVar30;
                iVar17 = iVar17 + 1;
              } while (iVar17 < iVar8);
              puVar5 = (undefined4 *)puStack_30[1];
              lVar2 = lVar34;
              break;
            case 0xe:
              iVar8 = puVar5[6];
              iVar12 = *(int *)(iVar8 + 0x10);
              if (0 < iVar12) {
                iVar23 = 0;
                puVar4 = (undefined4 *)(iVar8 + 0x10);
                puStack_30 = puVar19;
                do {
                  while( true ) {
                    param_10 = (undefined4)((ulonglong)uVar33 >> 0x20);
                    param_9 = (undefined4)uVar33;
                    param_8 = (undefined4)((ulonglong)uVar30 >> 0x20);
                    param_7 = (undefined4)uVar30;
                    puVar16 = puVar4 + 2;
                    puVar20 = (undefined4 *)*puVar16;
                    if ((puVar4[3] != -7) || (0x3f < *(byte *)((int)puVar20 + 0xb))) break;
                    uVar28 = FUN_0c67ddd8(*puVar20);
                    uVar18 = (undefined4)((ulonglong)uVar28 >> 0x20);
                    uVar29 = _fusion_center_update_image(0,0x3ff00000,(int)uVar28,uVar18);
                    uVar30 = fusion_center_subscribe_all
                                       (param_7,param_8,(int)uVar29,(int)((ulonglong)uVar29 >> 0x20)
                                       );
                    uVar10 = (uint)(*(byte *)((int)puVar20 + 7) >> 7);
                    uVar29 = FUN_0c67ddb8(((puVar20[1] & 0x7fffffff) << uVar10) + (0x11 - uVar10));
                    uVar28 = _fusion_center_update_image
                                       ((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),(int)uVar28,
                                        uVar18);
                    uVar33 = fusion_center_subscribe_all
                                       (param_9,param_10,(int)uVar28,
                                        (int)((ulonglong)uVar28 >> 0x20));
                    iVar23 = iVar23 + 1;
                    puVar4 = puVar16;
                    puVar19 = puStack_30;
                    if (iVar23 == iVar12) goto code_r0x0c1bd2be;
                  }
                  iVar23 = iVar23 + 1;
                  puVar4 = puVar16;
                  puVar19 = puStack_30;
                } while (iVar23 != iVar12);
              }
code_r0x0c1bd2be:
              *(longlong *)(puVar19 + 8) = lVar3;
              iVar12 = *(int *)(iVar8 + 0x10) + 3;
              goto code_r0x0c1bd1ea;
            case 0xf:
              puVar4 = (undefined4 *)puVar5[6];
              if (puVar4 == (undefined4 *)0x0) goto code_r0x0c1bc99a;
              bVar1 = *(byte *)((int)puVar4 + 5);
              if (bVar1 != 0) {
                puVar16 = puVar4;
                do {
                  while( true ) {
                    param_10 = (undefined4)((ulonglong)uVar33 >> 0x20);
                    param_9 = (undefined4)uVar33;
                    param_8 = (undefined4)((ulonglong)uVar30 >> 0x20);
                    param_7 = (undefined4)uVar30;
                    puVar20 = puVar16 + 2;
                    puVar15 = (undefined4 *)*puVar20;
                    if ((puVar16[3] != -7) || (0x3f < *(byte *)((int)puVar15 + 0xb))) break;
                    uVar28 = FUN_0c67ddd8(*puVar15);
                    uVar29 = _fusion_center_update_image(0,0x3ff00000);
                    uVar30 = fusion_center_subscribe_all
                                       (param_7,param_8,(int)uVar29,(int)((ulonglong)uVar29 >> 0x20)
                                       );
                    uVar10 = (uint)(*(byte *)((int)puVar15 + 7) >> 7);
                    uVar29 = FUN_0c67ddb8(((puVar15[1] & 0x7fffffff) << uVar10) + (0x11 - uVar10));
                    uVar28 = _fusion_center_update_image
                                       ((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),(int)uVar28,
                                        (int)((ulonglong)uVar28 >> 0x20));
                    uVar33 = fusion_center_subscribe_all
                                       (param_9,param_10,(int)uVar28,
                                        (int)((ulonglong)uVar28 >> 0x20));
                    puVar16 = puVar20;
                    if (puVar4 + (uint)bVar1 * 2 == puVar20) goto code_r0x0c1bd1dc;
                  }
                  puVar16 = puVar20;
                } while (puVar4 + (uint)bVar1 * 2 != puVar20);
              }
code_r0x0c1bd1dc:
              *(longlong *)(puVar19 + 8) = lVar3;
              iVar12 = *(byte *)((int)puVar4 + 5) + 1;
code_r0x0c1bd1ea:
              param_9 = (undefined4)uVar33;
              param_7 = (undefined4)uVar30;
              bVar24 = CARRY4(iVar12 * 8,unaff_r8);
              unaff_r8 = iVar12 * 8 + unaff_r8;
              param_16 = param_16 + bVar24;
              puVar19[4] = unaff_r8;
              puVar19[5] = param_16;
              puVar5 = (undefined4 *)puVar5[1];
              lVar2 = lVar34;
              break;
            case 0x11:
              puVar4 = (undefined4 *)puVar5[6];
              if (puVar4 == (undefined4 *)0x0) goto code_r0x0c1bc99a;
              puVar16 = (undefined4 *)*puVar4;
              if ((puVar4[1] == -7) && (*(byte *)((int)puVar16 + 0xb) < 0x40)) {
                uVar28 = FUN_0c67ddd8(*puVar16);
                uVar18 = (undefined4)((ulonglong)uVar28 >> 0x20);
                uVar29 = _fusion_center_update_image(0,0x3ff00000,(int)uVar28,uVar18);
                uVar30 = fusion_center_subscribe_all
                                   (param_7,param_8,(int)uVar29,(int)((ulonglong)uVar29 >> 0x20));
                uVar10 = (uint)(*(byte *)((int)puVar16 + 7) >> 7);
                uVar29 = FUN_0c67ddb8(((puVar16[1] & 0x7fffffff) << uVar10) + (0x11 - uVar10));
                uVar28 = _fusion_center_update_image
                                   ((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),(int)uVar28,uVar18)
                ;
                uVar33 = fusion_center_subscribe_all
                                   (param_9,param_10,(int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
              }
              param_9 = (undefined4)uVar33;
              param_7 = (undefined4)uVar30;
              bVar24 = 0xffffffe7 < unaff_r8;
              unaff_r8 = unaff_r8 + 0x18;
              param_16 = param_16 + bVar24;
              puVar19[4] = unaff_r8;
              puVar19[5] = param_16;
              *(longlong *)(puVar19 + 8) = lVar3;
              puVar5 = (undefined4 *)puVar5[1];
              lVar2 = lVar34;
              break;
            case 0x12:
              puVar4 = (undefined4 *)puVar5[6];
              if (*(byte *)((int)puVar4 + 0xb) < 0x40) {
                uVar28 = FUN_0c67ddd8(*puVar4);
                uVar18 = (undefined4)((ulonglong)uVar28 >> 0x20);
                uVar29 = _fusion_center_update_image(0,0x3ff00000,(int)uVar28,uVar18);
                uVar30 = fusion_center_subscribe_all
                                   (param_7,param_8,(int)uVar29,(int)((ulonglong)uVar29 >> 0x20));
                uVar10 = (uint)(*(byte *)((int)puVar4 + 7) >> 7);
                uVar29 = FUN_0c67ddb8(((puVar4[1] & 0x7fffffff) << uVar10) + (0x11 - uVar10));
                uVar28 = _fusion_center_update_image
                                   ((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),(int)uVar28,uVar18)
                ;
                uVar33 = fusion_center_subscribe_all
                                   (param_9,param_10,(int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
              }
              puVar4 = (undefined4 *)puVar5[7];
code_r0x0c1bd0de:
              param_10 = (undefined4)((ulonglong)uVar33 >> 0x20);
              param_9 = (undefined4)uVar33;
              param_8 = (undefined4)((ulonglong)uVar30 >> 0x20);
              param_7 = (undefined4)uVar30;
              if (0x3f < *(byte *)((int)puVar4 + 0xb)) goto code_r0x0c1bc99a;
              uVar28 = FUN_0c67ddd8(*puVar4);
              uVar18 = (undefined4)((ulonglong)uVar28 >> 0x20);
              uVar29 = _fusion_center_update_image(0,0x3ff00000,(int)uVar28,uVar18);
              uVar30 = fusion_center_subscribe_all
                                 (param_7,param_8,(int)uVar29,(int)((ulonglong)uVar29 >> 0x20));
              param_7 = (undefined4)uVar30;
              uVar10 = (uint)(*(byte *)((int)puVar4 + 7) >> 7);
              uVar29 = FUN_0c67ddb8(((puVar4[1] & 0x7fffffff) << uVar10) + (0x11 - uVar10));
              uVar28 = _fusion_center_update_image
                                 ((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),(int)uVar28,uVar18);
              uVar33 = fusion_center_subscribe_all
                                 (param_9,param_10,(int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
              param_9 = (undefined4)uVar33;
              puVar5 = (undefined4 *)puVar5[1];
              break;
            case 0x13:
            case 0x14:
              puVar14 = (uint *)puVar5[6];
              if (puVar14 == (uint *)0x0) goto code_r0x0c1bc99a;
              bVar24 = 0xffffffe3 < unaff_r8;
              unaff_r8 = unaff_r8 + 0x1c;
              param_16 = param_16 + bVar24;
              *(longlong *)(puVar19 + 8) = lVar3;
              puVar19[4] = unaff_r8;
              puVar19[5] = param_16;
              if (puVar14[2] == 0) goto code_r0x0c1bd490;
              *(longlong *)(puVar19 + 8) = lVar31 + 2;
              uVar10 = *puVar14;
              bVar24 = CARRY4(uVar10,unaff_r8);
              unaff_r8 = uVar10 + unaff_r8;
              param_16 = param_16 + ((int)uVar10 >> 0x1f) + (uint)bVar24;
              puVar19[5] = param_16;
              puVar19[4] = unaff_r8;
              puVar5 = (undefined4 *)puVar5[1];
              lVar2 = lVar31 + 2;
            }
            if (puVar5 == in_lr) goto code_r0x0c1bc9a6;
          }
          if (puVar5[6] == 0) {
            param_2 = (undefined4 *)0x40;
          }
          else {
            param_2 = (undefined4 *)
                      (((uint)*(ushort *)(puVar5 + 8) + (uint)*(ushort *)((int)puVar5 + 0x22)) *
                       0x10 + 0x40);
          }
          puVar16 = (undefined4 *)puVar5[0xb];
          puVar4 = param_2;
          unaff_r4 = iVar6;
          unaff_r5 = uVar21;
          unaff_r9 = uStack_60;
          puVar35 = unaff_r11;
          lVar34 = lVar2;
          if (puVar16 == (undefined4 *)0x0) goto code_r0x0c1bc93c;
FUN_0c1bcdc8:
          puVar13 = (undefined4 *)puVar5[0xc];
          param_2 = puVar4 + (int)puVar13 * 2;
          bVar24 = puVar13 == (undefined4 *)0x0;
          bVar26 = false;
          puVar4 = param_2;
          puVar15 = puVar13;
          iVar6 = unaff_r4;
          uVar21 = unaff_r5;
          uVar10 = unaff_r9;
          puVar35 = unaff_r11;
          lVar2 = lVar34;
FUN_0c1bcdd4:
          uStack_60 = uVar10;
          unaff_r11 = (undefined4 *)((int)puVar13 << 3);
          unaff_r4 = iVar6;
          unaff_r5 = uVar21;
          if (bVar24 || (int)puVar15 < 0 != bVar26) goto code_r0x0c1bc93c;
          goto code_r0x0c1bcddc;
        }
code_r0x0c1bc9a6:
        uVar10 = ((int)param_15 * 3 + (uint)CARRY4(param_5,param_5) +
                 (uint)CARRY4(param_5 * 2,param_5)) * 0x10 | param_5 * 3 >> 0x1c;
        param_11 = param_5 * 0x30;
        uVar28 = FUN_0c685550((undefined4)uStack_48);
        uVar28 = _fusion_center_update_device((int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
        puStack_30 = (undefined4 *)((ulonglong)uVar28 >> 0x20);
        puStack_4 = (undefined4 *)uVar28;
        uStack_40 = FUN_0c685550((int)uStack_40);
        uVar28 = FUN_0c67de50(param_5,param_15);
        uStack_48 = uVar28;
        uVar28 = FUN_0c67de50(unaff_r7,unaff_r6);
        uVar29 = FUN_0c67de50(uStack_50,iStack_54);
        *(longlong *)(puVar19 + 8) = lVar2 + 1;
        puVar19[0x14] = param_11;
        puVar19[0x15] = uVar10;
        uVar11 = *(int *)(iStack_34 + 0xcc) * 4;
        bVar24 = CARRY4(uVar11,unaff_r8);
        unaff_r8 = uVar11 + unaff_r8;
        unaff_r5 = param_16 + bVar24;
        puVar19[4] = unaff_r8;
        puVar19[5] = unaff_r5;
        iVar12 = *(int *)(iStack_34 + 0xcc);
        param_15 = puStack_2c;
        param_2 = puStack_28;
        if (0 < iVar12) {
          iVar8 = 0;
          do {
            iVar23 = *(int *)(*(int *)(iStack_34 + 0xd4) + iVar8 * 4);
            if (iVar23 != 0) {
              iVar12 = iVar6 + (uint)(0xfffffffe < uVar21);
              do {
                iVar6 = iVar12;
                uVar21 = uVar21 + 1;
                iVar12 = *(int *)(iVar23 + 0x18);
                puVar19[0x1a] = uVar21;
                puVar19[0x1b] = iVar6;
                iVar12 = iVar12 + 0xd + *(int *)(iVar23 + 0x1c) * 2;
                bVar24 = CARRY4(iVar12 * 4,(uint)puStack_28);
                puStack_28 = puStack_28 + iVar12;
                puStack_2c = (undefined4 *)((int)puStack_2c + (uint)bVar24);
                puVar19[0x1d] = puStack_2c;
                puVar19[0x1c] = puStack_28;
                iVar23 = *(int *)(iVar23 + 0x28);
                iVar12 = iVar6 + (uint)(0xfffffffe < uVar21);
              } while (iVar23 != 0);
              iVar12 = *(int *)(iStack_34 + 0xcc);
            }
            iVar8 = iVar8 + 1;
            param_2 = puStack_28;
            param_15 = puStack_2c;
          } while (iVar8 < iVar12);
        }
        puVar20 = (undefined4 *)0x0;
        lVar2 = lVar2 + 3;
        unaff_r4 = (int)lVar2;
        puStack_28 = (undefined4 *)((ulonglong)lVar2 >> 0x20);
        *(longlong *)(puVar19 + 8) = lVar2;
        puStack_2c = *(undefined4 **)(iStack_34 + 0x28);
        puVar19[10] = puStack_2c;
        puVar19[0xb] = (int)puStack_2c >> 0x1f;
        param_16 = (*(int *)(iStack_34 + 0x2c) + *(int *)(iStack_34 + 0x24)) * 4;
        puVar19[0xc] = param_16;
        puVar19[0xd] = 0;
        iVar12 = *(int *)(iStack_34 + 0x2c);
        if (0 < iVar12) {
          iVar8 = 0;
          iVar23 = *(int *)(iStack_34 + 0x38);
          do {
            uVar11 = *(uint *)(iVar23 + iVar8 * 4);
            while ((uVar11 & 1) == 0) {
              uVar7 = (uint)(*(byte *)(uVar11 + 7) >> 7);
              uVar11 = ((*(uint *)(uVar11 + 4) & 0x7fffffff) << uVar7) + (0x11 - uVar7);
              bVar24 = CARRY4(uVar11,param_16);
              param_16 = uVar11 + param_16;
              puVar20 = (undefined4 *)((int)puVar20 + (uint)bVar24);
              puVar19[0xc] = param_16;
              puVar19[0xd] = puVar20;
              iVar12 = *(int *)(iStack_34 + 0x2c);
              iVar8 = iVar8 + 1;
              if (iVar12 <= iVar8) goto code_r0x0c1bcb5a;
              iVar23 = *(int *)(iStack_34 + 0x38);
              uVar11 = *(uint *)(iVar23 + iVar8 * 4);
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < iVar12);
        }
code_r0x0c1bcb5a:
        uVar30 = FUN_0c685550(param_7);
        uVar33 = _fusion_center_update_device((int)uVar30,(int)((ulonglong)uVar30 >> 0x20));
        *(undefined8 *)(puVar19 + 0xe) = uVar33;
        uVar30 = FUN_0c685550(param_9);
        lVar31 = _fusion_center_update_device((int)uVar30,(int)((ulonglong)uVar30 >> 0x20));
        puVar19[0x1e] = unaff_r7;
        puVar19[0x1f] = unaff_r6;
        puVar19[0x21] = puStack_30;
        puVar19[0x24] = uStack_50;
        puVar19[0x22] = uStack_38;
        puVar19[0x25] = iStack_54;
        puVar19[0x23] = uStack_4c;
        puVar19[0x20] = puStack_4;
        *(longlong *)(puVar19 + 0x10) = lVar31;
        puVar19[0x26] = uStack_58;
        puVar19[0x27] = iStack_5c;
        uVar30 = FUN_0c67ddd8(puStack_2c);
        uVar30 = fusion_center_subscribe_all
                           ((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),(undefined4)uStack_40,
                            uStack_40._4_4_);
        uVar33 = FUN_0c67de50((int)uVar33,(int)((ulonglong)uVar33 >> 0x20));
        uVar30 = fusion_center_subscribe_all
                           ((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),(int)uVar33,
                            (int)((ulonglong)uVar33 >> 0x20));
        uVar30 = fusion_center_subscribe_all
                           ((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),(undefined4)uStack_48,
                            uStack_48._4_4_);
        uVar27 = FUN_0c67de50(uVar21,iVar6);
        param_5 = uVar10;
        goto code_r0x0c1bcc1a;
      case (undefined4 *)0x1:
      case (undefined4 *)0x2:
      case (undefined4 *)0x3:
      case (undefined4 *)0x4:
      case (undefined4 *)0x5:
      case (undefined4 *)0x6:
      case (undefined4 *)0x7:
      case (undefined4 *)0x8:
      case (undefined4 *)0x9:
      case (undefined4 *)0xa:
      case (undefined4 *)0xb:
      case (undefined4 *)0xc:
      case (undefined4 *)0xd:
      case (undefined4 *)0xe:
      case (undefined4 *)0xf:
      case (undefined4 *)0x10:
      case (undefined4 *)0x11:
      case (undefined4 *)0x12:
      case (undefined4 *)0x13:
      case (undefined4 *)0x14:
      case (undefined4 *)0x15:
      case (undefined4 *)0x16:
      case (undefined4 *)0x17:
      case (undefined4 *)0x18:
      case (undefined4 *)0x19:
      case (undefined4 *)0x1a:
      case (undefined4 *)0x1b:
      case (undefined4 *)0x1c:
      case (undefined4 *)0x1d:
      case (undefined4 *)0x1e:
      case (undefined4 *)0x1f:
      case (undefined4 *)0x20:
      case (undefined4 *)0x21:
      case (undefined4 *)0x22:
      case (undefined4 *)0x23:
      case (undefined4 *)0x24:
      case (undefined4 *)0x25:
      case (undefined4 *)0x26:
      case (undefined4 *)0x27:
      case (undefined4 *)0x28:
      case (undefined4 *)0x29:
      case (undefined4 *)0x2a:
      case (undefined4 *)0x2b:
      case (undefined4 *)0x2c:
      case (undefined4 *)0x2e:
      case (undefined4 *)0x2f:
      case (undefined4 *)0x31:
      case (undefined4 *)0x32:
      case (undefined4 *)0x33:
      case (undefined4 *)0x34:
      case (undefined4 *)0x35:
      case (undefined4 *)0x36:
      case (undefined4 *)0x37:
      case (undefined4 *)0x3a:
      case (undefined4 *)0x3b:
      case (undefined4 *)0x3c:
      case (undefined4 *)0x3d:
      case (undefined4 *)0x41:
      case (undefined4 *)0x42:
      case (undefined4 *)0x44:
      case (undefined4 *)0x45:
      case (undefined4 *)0x46:
      case (undefined4 *)0x47:
      case (undefined4 *)0x49:
      case (undefined4 *)0x4a:
      case (undefined4 *)0x4c:
      case (undefined4 *)0x4d:
      case (undefined4 *)0x4e:
        uVar30 = CONCAT44(in_r12 + -0x7e000000,puVar4);
        puStack_4 = in_lr;
code_r0x0c1bcc1a:
        uStack_64 = (undefined4)((ulonglong)uVar28 >> 0x20);
        puStack_68 = (undefined4 *)uVar28;
        uVar28 = fusion_center_subscribe_all
                           ((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),(int)uVar27,
                            (int)((ulonglong)uVar27 >> 0x20));
        uVar28 = fusion_center_subscribe_all
                           ((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),puStack_68,uStack_64);
        uVar28 = fusion_center_subscribe_all
                           ((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),(int)uVar29,
                            (int)((ulonglong)uVar29 >> 0x20));
        uVar29 = FUN_0c67de50(unaff_r4,puStack_28);
        fusion_center_subscribe_all
                  ((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),(int)uVar29,
                   (int)((ulonglong)uVar29 >> 0x20));
        uVar28 = _fusion_center_update_device();
        *(undefined8 *)(puVar19 + 8) = uVar28;
        *(longlong *)(puVar19 + 4) =
             lVar31 + CONCAT44(puVar20,param_16) + CONCAT44(param_5,param_11) +
             CONCAT44(unaff_r11,uStack_60) + CONCAT44(param_15,param_2) +
             CONCAT44(puStack_30,puStack_4) + CONCAT44(uStack_4c,uStack_38) +
             CONCAT44(iStack_5c,uStack_58) + CONCAT44(unaff_r5,unaff_r8);
        return param_15;
      case (undefined4 *)0x2d:
        goto FUN_0c1bcde0;
      case (undefined4 *)0x30:
        goto FUN_0c1bcdd4;
      case (undefined4 *)0x38:
        goto FUN_0c1bcdf8;
      case (undefined4 *)0x39:
        puVar15 = puVar16;
        uStack_60 = unaff_r9;
        goto code_r0x0c1bcdf0;
      case (undefined4 *)0x3e:
        lVar34 = lVar2;
        goto FUN_0c1bcdc8;
      case (undefined4 *)0x3f:
        goto FUN_0c1bcdec;
      case (undefined4 *)0x40:
        goto FUN_0c1bcde6;
      case (undefined4 *)0x43:
        goto FUN_0c1bcdfe;
      case (undefined4 *)0x48:
        goto FUN_0c1bcdc8;
      case (undefined4 *)0x4b:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case (undefined4 *)0x4f:
        goto FUN_0c1bce0a;
      }
      goto LAB_0c0fcc16;
    }
  }
  puVar5 = (undefined4 *)FUN_0c104f0c(puVar19,puVar4,0,&uStack_50);
  switch(puVar5) {
  case (undefined4 *)0xffffffac:
    puVar5 = (undefined4 *)0xfffffff2;
    break;
  default:
    if ((int)puVar5 < 0) break;
    uVar21 = uStack_4c | 0x8000;
    iStack_54 = 1000000000;
    uVar28 = FUN_0c67e7f8((undefined4)uStack_40,uStack_40._4_4_,1000000000,0);
    uStack_58 = 1000000000;
    uVar29 = FUN_0c67e7f8(uStack_38,iStack_34,1000000000,0);
    uVar9 = 1000000000;
    uVar30 = FUN_0c67e7f8(puStack_30,puStack_2c,1000000000,0);
    uVar18 = (undefined4)uStack_48;
    goto LAB_0c0fcbcc;
  case (undefined4 *)0xffffffc3:
  case (undefined4 *)0xfffffffe:
    uVar18 = 0;
    func_0x0c4c8980(&uStack_50,0,0x28);
    uStack_48._4_4_ = 0;
    uStack_4c = 0x1ff;
    uVar9 = 0;
    uVar30 = 0;
    uVar21 = 0x81ff;
    uVar28 = 0;
    uStack_58 = 0;
    uVar29 = 0;
    iStack_54 = 0;
LAB_0c0fcbcc:
    uStack_60 = (uint)((ulonglong)uVar28 >> 0x20);
    param_2[10] = (int)uVar28;
    param_2[4] = uVar18;
    param_2[5] = uStack_48._4_4_;
    param_2[0xb] = uStack_60;
    *(undefined8 *)(param_2 + 0x12) = uVar30;
    param_2[0xc] = iStack_54;
    param_2[2] = uVar21;
    *(undefined8 *)(param_2 + 0xe) = uVar29;
    param_2[0x10] = uStack_58;
    param_2[0x14] = uVar9;
    uVar21 = (uint)*(short *)(puVar16 + 0x28);
    puVar5 = (undefined4 *)0x0;
    iVar6 = uVar21 + param_2[8];
    *(short *)(param_2 + 0x16) = *(short *)(puVar16 + 0x28);
    uVar28 = FUN_0c67e758(iVar6 + -1,
                          (param_2[9] + ((int)uVar21 >> 0x1f) + (uint)CARRY4(uVar21,param_2[8])) -
                          (uint)(iVar6 == 0),uVar21,(int)uVar21 >> 0x1f);
    *(undefined8 *)(param_2 + 0x18) = uVar28;
    break;
  case (undefined4 *)0xffffffd9:
    puVar5 = (undefined4 *)0xffffffd9;
    break;
  case (undefined4 *)0xffffffdc:
    puVar5 = (undefined4 *)0xffffffdc;
    break;
  case (undefined4 *)0xffffffe4:
    puVar5 = (undefined4 *)0xffffffe4;
    break;
  case (undefined4 *)0xffffffe5:
    puVar5 = (undefined4 *)0xffffffe5;
    break;
  case (undefined4 *)0xffffffea:
    puVar5 = (undefined4 *)0xffffffea;
    break;
  case (undefined4 *)0xffffffeb:
    puVar5 = (undefined4 *)0xffffffeb;
    break;
  case (undefined4 *)0xffffffec:
    puVar5 = (undefined4 *)0xffffffec;
    break;
  case (undefined4 *)0xffffffef:
    puVar5 = (undefined4 *)0xffffffef;
    break;
  case (undefined4 *)0xfffffff4:
    puVar5 = (undefined4 *)0xfffffff4;
    break;
  case (undefined4 *)0xfffffff7:
    puVar5 = (undefined4 *)0xfffffff7;
    break;
  case (undefined4 *)0xfffffffb:
    puVar5 = (undefined4 *)0xfffffffb;
  }
LAB_0c0fcc16:
  FUN_0c126d28(puVar4);
  FUN_0c12697c(puVar16);
  return puVar5;
code_r0x0c1bcef4:
  iVar8 = puVar5[7];
  puVar4 = (undefined4 *)(iVar8 + -8);
  do {
    param_10 = (undefined4)((ulonglong)uVar33 >> 0x20);
    param_9 = (undefined4)uVar33;
    param_8 = (undefined4)((ulonglong)uVar30 >> 0x20);
    param_7 = (undefined4)uVar30;
    puVar16 = puVar4 + 2;
    puVar20 = (undefined4 *)*puVar16;
    if ((puVar4[3] == -7) && (*(byte *)((int)puVar20 + 0xb) < 0x40)) {
      uVar28 = FUN_0c67ddd8(*puVar20);
      uVar29 = _fusion_center_update_image(0,0x3ff00000);
      uVar30 = fusion_center_subscribe_all
                         (param_7,param_8,(int)uVar29,(int)((ulonglong)uVar29 >> 0x20));
      uVar10 = (uint)(*(byte *)((int)puVar20 + 7) >> 7);
      uVar29 = FUN_0c67ddb8(((puVar20[1] & 0x7fffffff) << uVar10) + (0x11 - uVar10));
      uVar28 = _fusion_center_update_image
                         ((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),(int)uVar28,
                          (int)((ulonglong)uVar28 >> 0x20));
      uVar33 = fusion_center_subscribe_all
                         (param_9,param_10,(int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
    }
    puVar4 = puVar16;
    lVar2 = lVar34;
  } while ((undefined4 *)(iVar8 + iVar12 * 8 + -8) != puVar16);
  goto code_r0x0c1bc99a;
}


