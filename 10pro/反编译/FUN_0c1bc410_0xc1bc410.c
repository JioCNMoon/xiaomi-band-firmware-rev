// FUN_0c1bc410 @ 0xc1bc410  (thumb)

void FUN_0c1bc410(int param_1,undefined4 *param_2)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  uint *puVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  undefined4 *puVar22;
  int *piVar23;
  bool bVar24;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  longlong lVar28;
  longlong lVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  uint uStack_b8;
  int iStack_b4;
  uint uStack_b0;
  int iStack_ac;
  uint uStack_a8;
  int iStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  uint uStack_90;
  undefined4 uStack_88;
  int iStack_84;
  uint uStack_80;
  int iStack_7c;
  uint uStack_78;
  int iStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  int iStack_5c;
  uint uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  uint uStack_38;
  int iStack_30;
  uint uStack_2c;
  
  func_0x0c4c8980(param_2,0,0xd0);
  uStack_2c = 0;
  param_2[6] = *(undefined4 *)(param_1 + 0x10);
  param_2[7] = 0;
  *param_2 = *(undefined4 *)(param_1 + 0x14);
  param_2[1] = 0;
  uVar6 = *(undefined4 *)(param_1 + 0x18);
  param_2[8] = 2;
  param_2[9] = 0;
  iVar4 = 0;
  param_2[2] = uVar6;
  param_2[3] = 0;
  uStack_6c = (*(int *)(param_1 + 0x40) + 0x1c) * 8;
  param_2[4] = uStack_6c;
  param_2[5] = 0;
  iVar14 = *(int *)(param_1 + 0x4c);
  if (iVar14 != param_1 + 0x48) {
    uVar18 = 0;
    iVar4 = 0;
    uStack_78 = param_2[0x1a];
    iStack_7c = param_2[0x1b];
    uVar25 = 0;
    uStack_80 = param_2[0x1c];
    uVar26 = 0;
    iStack_84 = param_2[0x1d];
    uVar21 = 2;
    uVar5 = 0;
    iVar20 = 0;
    iStack_5c = 0;
    uStack_38 = uStack_6c;
    do {
      bVar24 = 0xfffffffd < uVar21;
      uVar21 = uVar21 + 2;
      iVar20 = iVar20 + (uint)bVar24;
      iVar7 = *(int *)(iVar14 + 0x10);
      param_2[8] = uVar21;
      param_2[9] = iVar20;
      uVar8 = (*(int *)(param_1 + 0x40) + 0x1f) * 8;
      bVar24 = CARRY4(uVar8,uStack_38);
      uStack_38 = uVar8 + uStack_38;
      uStack_2c = uStack_2c + bVar24;
      param_2[4] = uStack_38;
      param_2[5] = uStack_2c;
      bVar24 = CARRY4((uint)*(ushort *)(iVar14 + 8),uVar5);
      uVar5 = *(ushort *)(iVar14 + 8) + uVar5;
      iVar4 = iVar4 + (uint)bVar24;
      param_2[0x30] = uVar5;
      param_2[0x31] = iVar4;
      uVar8 = *(uint *)(iVar14 + 0xc);
      bVar24 = CARRY4(uVar8,uVar18);
      uVar18 = uVar8 + uVar18;
      iStack_5c = iStack_5c + ((int)uVar8 >> 0x1f) + (uint)bVar24;
      param_2[0x32] = uVar18;
      param_2[0x33] = iStack_5c;
      if ((iVar7 != 0) && (*(char *)(iVar7 + 0x10) == '\0')) {
        bVar24 = 0xfffffffe < uStack_78;
        uStack_78 = uStack_78 + 1;
        iStack_7c = iStack_7c + (uint)bVar24;
        iVar9 = *(int *)(iVar7 + 0x18);
        param_2[0x1b] = iStack_7c;
        param_2[0x1a] = uStack_78;
        uVar8 = (iVar9 + 0xd + *(int *)(iVar7 + 0x1c) * 2) * 4;
        bVar24 = CARRY4(uStack_80,uVar8);
        uStack_80 = uStack_80 + uVar8;
        iStack_84 = iStack_84 + (uint)bVar24;
        param_2[0x1c] = uStack_80;
        param_2[0x1d] = iStack_84;
      }
      iVar7 = *(int *)(iVar14 + 0xd0);
joined_r0x0c1bc532:
      if (iVar7 != iVar14 + 0xcc) {
        do {
          iVar9 = iVar20 + (uint)(0xfffffffe < uVar21);
          bVar24 = 0xffffff8f < uStack_38;
          uStack_38 = uStack_38 + 0x70;
          uStack_2c = uStack_2c + bVar24;
          param_2[4] = uStack_38;
          param_2[5] = uStack_2c;
          param_2[8] = uVar21 + 1;
          param_2[9] = iVar9;
          uVar8 = uVar21 + 1;
          if (*(int *)(iVar7 + 8) != 0) {
            iVar9 = iVar20 + (uint)(0xfffffffd < uVar21);
            param_2[8] = uVar21 + 2;
            param_2[9] = iVar9;
            uVar8 = *(int *)(iVar7 + 0xc) * 8;
            bVar24 = CARRY4(uVar8,uStack_38);
            uStack_38 = uVar8 + uStack_38;
            uStack_2c = uStack_2c + bVar24;
            param_2[4] = uStack_38;
            param_2[5] = uStack_2c;
            uVar8 = uVar21 + 2;
          }
          iVar20 = iVar9;
          uVar21 = uVar8;
          if (*(int *)(iVar7 + 0x14) != 0) {
            bVar24 = 0xfffffffe < uVar21;
            uVar21 = uVar21 + 1;
            iVar20 = iVar20 + (uint)bVar24;
            param_2[8] = uVar21;
            param_2[9] = iVar20;
            uVar8 = *(int *)(iVar7 + 0x18) * 0x14;
            bVar24 = CARRY4(uVar8,uStack_38);
            uStack_38 = uVar8 + uStack_38;
            uStack_2c = uStack_2c + bVar24;
            param_2[4] = uStack_38;
            param_2[5] = uStack_2c;
            iVar9 = *(int *)(iVar7 + 0x18);
            if (0 < iVar9) {
              iVar15 = 0;
              iVar19 = 0;
              do {
                while( true ) {
                  uStack_44 = (undefined4)((ulonglong)uVar25 >> 0x20);
                  uStack_48 = (undefined4)uVar25;
                  uStack_4c = (undefined4)((ulonglong)uVar26 >> 0x20);
                  uStack_50 = (undefined4)uVar26;
                  iVar10 = *(int *)(iVar7 + 0x14) + iVar15;
                  if ((*(char *)(iVar10 + 8) == '\0') && (*(int *)(iVar10 + 4) != 0)) break;
LAB_0c1bc674:
                  iVar19 = iVar19 + 1;
                  iVar15 = iVar15 + 0x14;
                  if (iVar9 <= iVar19) goto LAB_0c1bc54c;
                }
                bVar24 = 0xfffffffe < uVar21;
                uVar21 = uVar21 + 1;
                iVar20 = iVar20 + (uint)bVar24;
                param_2[8] = uVar21;
                param_2[9] = iVar20;
                puVar11 = *(undefined4 **)(*(int *)(iVar10 + 4) + 0x18);
                if (*(int *)(*(int *)(iVar10 + 4) + 0x1c) != -7) {
                  iVar9 = *(int *)(iVar7 + 0x18);
                  goto LAB_0c1bc674;
                }
                iVar9 = *(int *)(iVar7 + 0x18);
                if (0x3f < *(byte *)((int)puVar11 + 0xb)) goto LAB_0c1bc674;
                uVar25 = FUN_0c67ddd8(*puVar11);
                uVar26 = _fusion_center_update_image(0,0x3ff00000);
                uVar26 = fusion_center_subscribe_all
                                   (uStack_50,uStack_4c,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20)
                                   );
                iVar19 = iVar19 + 1;
                uVar8 = (uint)(*(byte *)((int)puVar11 + 7) >> 7);
                uVar27 = FUN_0c67ddb8(((puVar11[1] & 0x7fffffff) << uVar8) + (0x11 - uVar8));
                uVar25 = _fusion_center_update_image
                                   ((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar25,
                                    (int)((ulonglong)uVar25 >> 0x20));
                uVar25 = fusion_center_subscribe_all
                                   (uStack_48,uStack_44,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20)
                                   );
                iVar15 = iVar15 + 0x14;
              } while (iVar19 < iVar9);
            }
          }
LAB_0c1bc54c:
          uStack_44 = (undefined4)((ulonglong)uVar25 >> 0x20);
          uStack_48 = (undefined4)uVar25;
          uStack_4c = (undefined4)((ulonglong)uVar26 >> 0x20);
          uStack_50 = (undefined4)uVar26;
          if (*(int *)(iVar7 + 0x20) != 0) {
            bVar24 = 0xfffffffe < uVar21;
            uVar21 = uVar21 + 1;
            iVar20 = iVar20 + (uint)bVar24;
            param_2[8] = uVar21;
            param_2[9] = iVar20;
            uVar8 = *(int *)(iVar7 + 0x24) * 4;
            bVar24 = CARRY4(uVar8,uStack_38);
            uStack_38 = uVar8 + uStack_38;
            uStack_2c = uStack_2c + bVar24;
            param_2[4] = uStack_38;
            param_2[5] = uStack_2c;
          }
          if (*(int *)(iVar7 + 0x2c) != 0) {
            bVar24 = 0xfffffffe < uVar21;
            uVar21 = uVar21 + 1;
            iVar20 = iVar20 + (uint)bVar24;
            param_2[8] = uVar21;
            param_2[9] = iVar20;
            uVar8 = *(int *)(iVar7 + 0x30) * 0xc;
            bVar24 = CARRY4(uVar8,uStack_38);
            uStack_38 = uVar8 + uStack_38;
            uStack_2c = uStack_2c + bVar24;
            param_2[4] = uStack_38;
            param_2[5] = uStack_2c;
          }
          puVar11 = *(undefined4 **)(iVar7 + 0x38);
          if ((*(int *)(iVar7 + 0x3c) == -7) && (*(byte *)((int)puVar11 + 0xb) < 0x40)) {
            uVar25 = FUN_0c67ddd8(*puVar11);
            uVar26 = _fusion_center_update_image(0,0x3ff00000);
            uVar26 = fusion_center_subscribe_all
                               (uStack_50,uStack_4c,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
            uVar8 = (uint)(*(byte *)((int)puVar11 + 7) >> 7);
            uVar27 = FUN_0c67ddb8(((puVar11[1] & 0x7fffffff) << uVar8) + (0x11 - uVar8));
            uVar25 = _fusion_center_update_image
                               ((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar25,
                                (int)((ulonglong)uVar25 >> 0x20));
            uVar25 = fusion_center_subscribe_all
                               (uStack_48,uStack_44,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
          }
          uStack_44 = (undefined4)((ulonglong)uVar25 >> 0x20);
          uStack_48 = (undefined4)uVar25;
          uStack_4c = (undefined4)((ulonglong)uVar26 >> 0x20);
          uStack_50 = (undefined4)uVar26;
          puVar11 = *(undefined4 **)(iVar7 + 0x40);
          if ((*(int *)(iVar7 + 0x44) == -7) && (*(byte *)((int)puVar11 + 0xb) < 0x40))
          goto code_r0x0c1bc734;
          iVar7 = *(int *)(iVar7 + 4);
          if (iVar7 == iVar14 + 0xcc) break;
        } while( true );
      }
      iVar14 = *(int *)(iVar14 + 4);
      if (iVar14 == param_1 + 0x48) {
        iVar14 = uVar21 + 1;
        iVar4 = iVar20 + (uint)(0xfffffffe < uVar21);
        uStack_6c = uStack_38;
        uStack_38 = uVar21;
        goto LAB_0c1bc7be;
      }
    } while( true );
  }
  uVar25 = 0;
  uVar26 = 0;
  uStack_38 = 2;
  uStack_78 = param_2[0x1a];
  iVar20 = 0;
  iStack_7c = param_2[0x1b];
  iVar14 = 3;
  uStack_80 = param_2[0x1c];
  iStack_84 = param_2[0x1d];
LAB_0c1bc7be:
  lVar29 = CONCAT44(iVar4,iVar14);
  lVar2 = CONCAT44(iVar20,uStack_38);
  uStack_48 = (undefined4)uVar25;
  uStack_50 = (undefined4)uVar26;
  iVar4 = *(int *)(param_1 + 0x54);
  if (iVar4 == param_1 + 0x50) {
    uVar26 = 0;
    iStack_60 = 0;
    uStack_98._0_4_ = 0;
    uStack_98._4_4_ = 0;
    iStack_b4 = 0;
    uStack_b0 = 0;
    iStack_ac = 0;
    uStack_a8 = 0;
    iStack_74 = 0;
    uStack_70 = 0;
    uStack_b8 = 0;
    lVar28 = 0;
    iStack_40 = 0;
    uStack_58 = 0;
    uStack_90 = 0;
    iStack_a4 = 0;
    uVar25 = uVar26;
    uVar27 = uVar26;
  }
  else {
    uStack_a0 = 0;
    uStack_98 = 0;
    uStack_68 = param_2[0x18];
    iStack_b4 = 0;
    uStack_b0 = 0;
    iStack_ac = 0;
    uStack_a8 = 0;
    iStack_60 = param_2[0x19];
    iStack_74 = 0;
    uStack_70 = 0;
    uStack_58 = 0;
    iStack_30 = 0;
    uStack_90 = 0;
    iStack_a4 = 0;
    do {
      uVar21 = *(byte *)(iVar4 + -4) & 0xf;
      if (uVar21 == 1) {
        if (*(int *)(iVar4 + 0x18) == 0) {
          iVar14 = 0x40;
        }
        else {
          iVar14 = ((uint)*(ushort *)(iVar4 + 0x20) + (uint)*(ushort *)(iVar4 + 0x22)) * 0x10 + 0x40
          ;
        }
        if (*(int *)(iVar4 + 0x2c) != 0) {
          iVar20 = *(int *)(iVar4 + 0x30);
          iVar14 = iVar14 + iVar20 * 8;
          if (0 < iVar20) {
            puVar22 = (undefined4 *)(*(int *)(iVar4 + 0x2c) + -8);
            puVar11 = puVar22;
            do {
              uStack_44 = (undefined4)((ulonglong)uVar25 >> 0x20);
              uStack_48 = (undefined4)uVar25;
              uStack_4c = (undefined4)((ulonglong)uVar26 >> 0x20);
              uStack_50 = (undefined4)uVar26;
              puVar17 = puVar11 + 2;
              puVar16 = (undefined4 *)*puVar17;
              if ((puVar11[3] == -7) && (*(byte *)((int)puVar16 + 0xb) < 0x40)) {
                uVar25 = FUN_0c67ddd8(*puVar16);
                uVar6 = (undefined4)((ulonglong)uVar25 >> 0x20);
                uVar26 = _fusion_center_update_image(0,0x3ff00000,(int)uVar25,uVar6);
                uVar26 = fusion_center_subscribe_all
                                   (uStack_50,uStack_4c,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20)
                                   );
                uVar21 = (uint)(*(byte *)((int)puVar16 + 7) >> 7);
                uVar27 = FUN_0c67ddb8(((puVar16[1] & 0x7fffffff) << uVar21) + (0x11 - uVar21));
                uVar25 = _fusion_center_update_image
                                   ((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar25,uVar6);
                uVar25 = fusion_center_subscribe_all
                                   (uStack_48,uStack_44,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20)
                                   );
              }
              puVar11 = puVar17;
            } while (puVar22 + iVar20 * 2 != puVar17);
          }
        }
        if (*(int *)(iVar4 + 0x1c) != 0) {
          iVar14 = iVar14 + *(int *)(iVar4 + 0x34) * 8;
        }
        uVar21 = (uint)*(byte *)(iVar4 + 10);
        if (((int)(uVar21 << 0x1b) < 0) || (*(int *)(iVar4 + 0xc) == 0)) {
          if (-1 < (int)(uVar21 << 0x1d)) goto LAB_0c1bc95a;
LAB_0c1bd006:
          iVar14 = iVar14 + 0x18;
          if (*(int *)(iVar4 + 0x4c) == 0) {
            uVar6 = 0;
            uVar13 = 0x3ff00000;
          }
          else {
            iVar14 = iVar14 + *(int *)(iVar4 + 0x40) + 1;
            uVar13 = 0x40000000;
            uVar6 = 0x3ff00000;
          }
          uVar21 = *(uint *)(iVar4 + 0x44);
          if (uVar21 != 0) {
            bVar24 = 0xfffffffe < uStack_a8;
            uStack_a8 = uStack_a8 + 1;
            iStack_ac = iStack_ac + (uint)bVar24;
            bVar24 = CARRY4(uVar21,uStack_b0);
            uStack_b0 = uVar21 + uStack_b0;
            iStack_b4 = iStack_b4 + ((int)uVar21 >> 0x1f) + (uint)bVar24;
            uVar6 = uVar13;
          }
        }
        else {
          uVar5 = *(uint *)(iVar4 + 0x10);
          bVar24 = CARRY4(uVar5,uStack_90);
          uStack_90 = uVar5 + uStack_90;
          iStack_a4 = iStack_a4 + ((int)uVar5 >> 0x1f) + (uint)bVar24;
          if ((int)(uVar21 << 0x1d) < 0) goto LAB_0c1bd006;
LAB_0c1bc95a:
          uVar6 = 0;
        }
        uVar27 = FUN_0c67ddd8(iVar14);
        uStack_a0 = fusion_center_subscribe_all
                              ((undefined4)uStack_a0,uStack_a0._4_4_,(int)uVar27,
                               (int)((ulonglong)uVar27 >> 0x20));
        bVar24 = 0xfffffffe < uStack_70;
        uStack_70 = uStack_70 + 1;
        iStack_74 = iStack_74 + (uint)bVar24;
        uStack_98 = fusion_center_subscribe_all((undefined4)uStack_98,uStack_98._4_4_,0,uVar6);
        goto LAB_0c1bc99a;
      }
      if ((*(byte *)(iVar4 + -4) & 0xf) != 0) goto LAB_0c1bc99a;
      bVar24 = 0xfffffffe < uStack_58;
      uStack_58 = uStack_58 + 1;
      iStack_30 = iStack_30 + (uint)bVar24;
      iVar14 = *(int *)(iVar4 + 8);
      param_2[0x12] = uStack_58;
      param_2[0x13] = iStack_30;
      lVar29 = lVar2;
      if (*(int *)(iVar4 + 0xc) != 0) {
        *(longlong *)(param_2 + 8) = lVar2 + 1;
        uVar5 = *(int *)(iVar14 + 0x1c) * 8;
        bVar24 = CARRY4(uStack_68,uVar5);
        uStack_68 = uStack_68 + uVar5;
        iStack_60 = iStack_60 + (uint)bVar24;
        param_2[0x18] = uStack_68;
        param_2[0x19] = iStack_60;
        uVar18 = *(uint *)(iVar14 + 0x20);
        uVar5 = param_2[0x16];
        param_2[0x16] = uVar5 + uVar18;
        param_2[0x17] = param_2[0x17] + ((int)uVar18 >> 0x1f) + (uint)CARRY4(uVar5,uVar18);
        uVar5 = *(uint *)(iVar14 + 0x20);
        iVar20 = iVar14 + 0x30;
        lVar29 = lVar2 + 1;
        if (0 < (int)uVar5) {
          puVar11 = *(undefined4 **)(iVar4 + 0xc);
          do {
            uStack_44 = (undefined4)((ulonglong)uVar25 >> 0x20);
            uStack_48 = (undefined4)uVar25;
            uStack_4c = (undefined4)((ulonglong)uVar26 >> 0x20);
            uStack_50 = (undefined4)uVar26;
            if ((((*(int *)(iVar20 + 4) != 0) && (*(byte *)(iVar20 + 3) < 0x40)) &&
                (puVar22 = (undefined4 *)*puVar11, puVar11[1] == -7)) &&
               (*(byte *)((int)puVar22 + 0xb) < 0x40)) {
              uVar25 = FUN_0c67ddd8(*puVar22);
              uVar26 = _fusion_center_update_image(0,0x3ff00000);
              uVar26 = fusion_center_subscribe_all
                                 (uStack_50,uStack_4c,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
              uVar18 = (uint)(*(byte *)((int)puVar22 + 7) >> 7);
              uVar27 = FUN_0c67ddb8(((puVar22[1] & 0x7fffffff) << uVar18) + (0x11 - uVar18));
              uVar25 = _fusion_center_update_image
                                 ((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar25,
                                  (int)((ulonglong)uVar25 >> 0x20));
              uVar25 = fusion_center_subscribe_all
                                 (uStack_48,uStack_44,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
            }
            uVar21 = uVar21 + 1;
            iVar20 = iVar20 + 8;
            puVar11 = puVar11 + 2;
            lVar29 = lVar2 + 1;
          } while (uVar21 != uVar5);
        }
      }
      uStack_44 = (undefined4)((ulonglong)uVar25 >> 0x20);
      uStack_48 = (undefined4)uVar25;
      uStack_4c = (undefined4)((ulonglong)uVar26 >> 0x20);
      uStack_50 = (undefined4)uVar26;
      if (*(char *)(iVar14 + 0x10) == '\0') {
        bVar24 = 0xfffffffe < uStack_78;
        uStack_78 = uStack_78 + 1;
        iStack_7c = iStack_7c + (uint)bVar24;
        iVar20 = *(int *)(iVar14 + 0x18);
        param_2[0x1b] = iStack_7c;
        param_2[0x1a] = uStack_78;
        uVar21 = (iVar20 + 0xd + *(int *)(iVar14 + 0x1c) * 2) * 4;
        bVar24 = CARRY4(uStack_80,uVar21);
        uStack_80 = uStack_80 + uVar21;
        iStack_84 = iStack_84 + (uint)bVar24;
        param_2[0x1c] = uStack_80;
        param_2[0x1d] = iStack_84;
      }
      lVar3 = lVar29 + 1;
      lVar28 = lVar29 + 1;
      lVar2 = lVar29;
      uStack_b8 = uStack_68;
      switch(*(undefined2 *)(iVar4 + -2)) {
      case 2:
      case 8:
        uVar21 = param_2[0x2a];
        param_2[0x2a] = uVar21 + 1;
        param_2[0x2b] = param_2[0x2b] + (uint)(0xfffffffe < uVar21);
        if ((int)((uint)*(byte *)(iVar4 + -3) << 0x1c) < 0) {
          uVar21 = param_2[0x2c];
          param_2[0x2c] = uVar21 + 1;
          param_2[0x2d] = param_2[0x2d] + (uint)(0xfffffffe < uVar21);
          if (*(int *)(iVar4 + 0x1c) != 0) {
            *(longlong *)(param_2 + 8) = lVar3;
            uVar21 = *(int *)(iVar4 + 0x20) * 8;
            bVar24 = CARRY4(uVar21,uStack_6c);
            uStack_6c = uVar21 + uStack_6c;
            param_2[4] = uStack_6c;
            uStack_2c = uStack_2c + bVar24;
            param_2[5] = uStack_2c;
            uVar21 = *(uint *)(iVar4 + 0x20);
            uVar5 = param_2[0x2e];
            param_2[0x2e] = uVar5 + uVar21;
            param_2[0x2f] = param_2[0x2f] + (uint)CARRY4(uVar5,uVar21);
            iVar14 = *(int *)(iVar4 + 0x20);
            if (iVar14 == 0) goto code_r0x0c1bd490;
            iVar20 = *(int *)(iVar4 + 0x1c);
            puVar11 = (undefined4 *)(iVar20 + -8);
            do {
              uStack_44 = (undefined4)((ulonglong)uVar25 >> 0x20);
              uStack_48 = (undefined4)uVar25;
              uStack_4c = (undefined4)((ulonglong)uVar26 >> 0x20);
              uStack_50 = (undefined4)uVar26;
              puVar22 = puVar11 + 2;
              puVar17 = (undefined4 *)*puVar22;
              if ((puVar11[3] == -7) && (*(byte *)((int)puVar17 + 0xb) < 0x40)) {
                uVar25 = FUN_0c67ddd8(*puVar17);
                uVar26 = _fusion_center_update_image(0,0x3ff00000);
                uVar26 = fusion_center_subscribe_all
                                   (uStack_50,uStack_4c,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20)
                                   );
                uVar21 = (uint)(*(byte *)((int)puVar17 + 7) >> 7);
                uVar27 = FUN_0c67ddb8(((puVar17[1] & 0x7fffffff) << uVar21) + (0x11 - uVar21));
                uVar25 = _fusion_center_update_image
                                   ((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar25,
                                    (int)((ulonglong)uVar25 >> 0x20));
                uVar25 = fusion_center_subscribe_all
                                   (uStack_48,uStack_44,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20)
                                   );
              }
              puVar11 = puVar22;
              lVar2 = lVar28;
            } while ((undefined4 *)(iVar20 + iVar14 * 8 + -8) != puVar22);
          }
        }
        goto LAB_0c1bc99a;
      default:
        if (*(int *)(iVar4 + 0x18) == 0) goto LAB_0c1bc99a;
        *(longlong *)(param_2 + 8) = lVar3;
        iVar4 = *(int *)(iVar4 + 4);
        lVar2 = lVar28;
        break;
      case 4:
      case 5:
      case 6:
      case 7:
      case 10:
        puVar11 = *(undefined4 **)(iVar4 + 0x18);
        if (*(int *)(iVar4 + 0x1c) == -7) goto code_r0x0c1bd0de;
        iVar4 = *(int *)(iVar4 + 4);
        break;
      case 0xc:
        uVar21 = param_2[0x28];
        param_2[0x28] = uVar21 + 1;
        param_2[0x29] = param_2[0x29] + (uint)(0xfffffffe < uVar21);
        iVar4 = *(int *)(iVar4 + 4);
        break;
      case 0xd:
        iVar14 = *(int *)(iVar4 + 0x1c);
        if (iVar14 == 0) goto LAB_0c1bc99a;
        iVar7 = *(int *)(iVar4 + 0x18);
        *(longlong *)(param_2 + 8) = lVar3;
        uVar5 = param_2[0x20];
        uVar21 = *(int *)(iVar7 + 0x3c) * 4;
        param_2[0x20] = uVar5 + uVar21;
        param_2[0x21] = param_2[0x21] + (uint)CARRY4(uVar5,uVar21);
        iVar20 = *(int *)(iVar7 + 0x3c);
        if (iVar20 < 1) {
code_r0x0c1bd490:
          iVar4 = *(int *)(iVar4 + 4);
          lVar2 = lVar28;
        }
        else {
          iVar9 = 0;
          piVar23 = (int *)(iVar14 + -4);
          do {
            uStack_44 = (undefined4)((ulonglong)uVar25 >> 0x20);
            uStack_48 = (undefined4)uVar25;
            uStack_4c = (undefined4)((ulonglong)uVar26 >> 0x20);
            uStack_50 = (undefined4)uVar26;
            piVar23 = piVar23 + 1;
            if ((undefined4 *)*piVar23 != (undefined4 *)0x0) {
              uVar27 = FUN_0c67ddd8(*(undefined4 *)*piVar23);
              uVar6 = (undefined4)((ulonglong)uVar27 >> 0x20);
              uVar30 = FUN_0c67de50((int)lVar28,(int)((ulonglong)lVar28 >> 0x20));
              uVar31 = _fusion_center_update_image(0,0x3ff00000,(int)uVar27,uVar6);
              fusion_center_subscribe_all
                        ((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),(int)uVar31,
                         (int)((ulonglong)uVar31 >> 0x20));
              lVar28 = _fusion_center_update_device();
              *(longlong *)(param_2 + 8) = lVar28;
              uVar30 = FUN_0c67de50(param_2[0x20],param_2[0x21]);
              uVar27 = _fusion_center_update_image(0,0x40440000,(int)uVar27,uVar6);
              fusion_center_subscribe_all
                        ((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),(int)uVar27,
                         (int)((ulonglong)uVar27 >> 0x20));
              uVar27 = _fusion_center_update_device();
              *(undefined8 *)(param_2 + 0x20) = uVar27;
              iVar14 = *piVar23;
              if (*(int *)(iVar14 + 0x10) == iVar14 + 0x18) {
                puVar11 = *(undefined4 **)(iVar14 + 0x18);
                iVar20 = *(int *)(iVar7 + 0x3c);
                if ((*(int *)(iVar14 + 0x1c) == -7) && (*(byte *)((int)puVar11 + 0xb) < 0x40)) {
                  uVar25 = FUN_0c67ddd8(*puVar11);
                  uVar26 = _fusion_center_update_image(0,0x3ff00000);
                  uVar26 = fusion_center_subscribe_all
                                     (uStack_50,uStack_4c,(int)uVar26,
                                      (int)((ulonglong)uVar26 >> 0x20));
                  uVar21 = (uint)(*(byte *)((int)puVar11 + 7) >> 7);
                  uVar27 = FUN_0c67ddb8(((puVar11[1] & 0x7fffffff) << uVar21) + (0x11 - uVar21));
                  uVar25 = _fusion_center_update_image
                                     ((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar25,
                                      (int)((ulonglong)uVar25 >> 0x20));
                  uVar25 = fusion_center_subscribe_all
                                     (uStack_48,uStack_44,(int)uVar25,
                                      (int)((ulonglong)uVar25 >> 0x20));
                }
              }
              else {
                iVar20 = *(int *)(iVar7 + 0x3c);
              }
            }
            uStack_48 = (undefined4)uVar25;
            uStack_50 = (undefined4)uVar26;
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar20);
          iVar4 = *(int *)(iVar4 + 4);
          lVar2 = lVar28;
        }
        break;
      case 0xe:
        iVar20 = *(int *)(iVar4 + 0x18);
        iVar14 = *(int *)(iVar20 + 0x10);
        if (0 < iVar14) {
          iVar7 = 0;
          puVar11 = (undefined4 *)(iVar20 + 0x10);
          do {
            while( true ) {
              uStack_44 = (undefined4)((ulonglong)uVar25 >> 0x20);
              uStack_48 = (undefined4)uVar25;
              uStack_4c = (undefined4)((ulonglong)uVar26 >> 0x20);
              uStack_50 = (undefined4)uVar26;
              puVar22 = puVar11 + 2;
              puVar17 = (undefined4 *)*puVar22;
              if ((puVar11[3] != -7) || (0x3f < *(byte *)((int)puVar17 + 0xb))) break;
              uVar25 = FUN_0c67ddd8(*puVar17);
              uVar6 = (undefined4)((ulonglong)uVar25 >> 0x20);
              uVar26 = _fusion_center_update_image(0,0x3ff00000,(int)uVar25,uVar6);
              uVar26 = fusion_center_subscribe_all
                                 (uStack_50,uStack_4c,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
              uVar21 = (uint)(*(byte *)((int)puVar17 + 7) >> 7);
              uVar27 = FUN_0c67ddb8(((puVar17[1] & 0x7fffffff) << uVar21) + (0x11 - uVar21));
              uVar25 = _fusion_center_update_image
                                 ((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar25,uVar6);
              uVar25 = fusion_center_subscribe_all
                                 (uStack_48,uStack_44,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
              iVar7 = iVar7 + 1;
              puVar11 = puVar22;
              if (iVar7 == iVar14) goto code_r0x0c1bd2be;
            }
            iVar7 = iVar7 + 1;
            puVar11 = puVar22;
          } while (iVar7 != iVar14);
        }
code_r0x0c1bd2be:
        *(longlong *)(param_2 + 8) = lVar3;
        iVar14 = *(int *)(iVar20 + 0x10) + 3;
code_r0x0c1bd1ea:
        uStack_48 = (undefined4)uVar25;
        uStack_50 = (undefined4)uVar26;
        bVar24 = CARRY4(iVar14 * 8,uStack_6c);
        uStack_6c = iVar14 * 8 + uStack_6c;
        uStack_2c = uStack_2c + bVar24;
        param_2[4] = uStack_6c;
        param_2[5] = uStack_2c;
        iVar4 = *(int *)(iVar4 + 4);
        lVar2 = lVar28;
        break;
      case 0xf:
        puVar11 = *(undefined4 **)(iVar4 + 0x18);
        if (puVar11 != (undefined4 *)0x0) {
          bVar1 = *(byte *)((int)puVar11 + 5);
          if (bVar1 != 0) {
            puVar22 = puVar11;
            do {
              while( true ) {
                uStack_44 = (undefined4)((ulonglong)uVar25 >> 0x20);
                uStack_48 = (undefined4)uVar25;
                uStack_4c = (undefined4)((ulonglong)uVar26 >> 0x20);
                uStack_50 = (undefined4)uVar26;
                puVar17 = puVar22 + 2;
                puVar16 = (undefined4 *)*puVar17;
                if ((puVar22[3] != -7) || (0x3f < *(byte *)((int)puVar16 + 0xb))) break;
                uVar25 = FUN_0c67ddd8(*puVar16);
                uVar26 = _fusion_center_update_image(0,0x3ff00000);
                uVar26 = fusion_center_subscribe_all
                                   (uStack_50,uStack_4c,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20)
                                   );
                uVar21 = (uint)(*(byte *)((int)puVar16 + 7) >> 7);
                uVar27 = FUN_0c67ddb8(((puVar16[1] & 0x7fffffff) << uVar21) + (0x11 - uVar21));
                uVar25 = _fusion_center_update_image
                                   ((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar25,
                                    (int)((ulonglong)uVar25 >> 0x20));
                uVar25 = fusion_center_subscribe_all
                                   (uStack_48,uStack_44,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20)
                                   );
                puVar22 = puVar17;
                if (puVar11 + (uint)bVar1 * 2 == puVar17) goto code_r0x0c1bd1dc;
              }
              puVar22 = puVar17;
            } while (puVar11 + (uint)bVar1 * 2 != puVar17);
          }
code_r0x0c1bd1dc:
          *(longlong *)(param_2 + 8) = lVar3;
          iVar14 = *(byte *)((int)puVar11 + 5) + 1;
          goto code_r0x0c1bd1ea;
        }
LAB_0c1bc99a:
        uStack_48 = (undefined4)uVar25;
        uStack_50 = (undefined4)uVar26;
        iVar4 = *(int *)(iVar4 + 4);
        uStack_b8 = uStack_68;
        break;
      case 0x11:
        puVar11 = *(undefined4 **)(iVar4 + 0x18);
        if (puVar11 == (undefined4 *)0x0) goto LAB_0c1bc99a;
        puVar22 = (undefined4 *)*puVar11;
        if ((puVar11[1] == -7) && (*(byte *)((int)puVar22 + 0xb) < 0x40)) {
          uVar25 = FUN_0c67ddd8(*puVar22);
          uVar6 = (undefined4)((ulonglong)uVar25 >> 0x20);
          uVar26 = _fusion_center_update_image(0,0x3ff00000,(int)uVar25,uVar6);
          uVar26 = fusion_center_subscribe_all
                             (uStack_50,uStack_4c,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
          uVar21 = (uint)(*(byte *)((int)puVar22 + 7) >> 7);
          uVar27 = FUN_0c67ddb8(((puVar22[1] & 0x7fffffff) << uVar21) + (0x11 - uVar21));
          uVar25 = _fusion_center_update_image
                             ((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar25,uVar6);
          uVar25 = fusion_center_subscribe_all
                             (uStack_48,uStack_44,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
        }
        uStack_48 = (undefined4)uVar25;
        uStack_50 = (undefined4)uVar26;
        bVar24 = 0xffffffe7 < uStack_6c;
        uStack_6c = uStack_6c + 0x18;
        uStack_2c = uStack_2c + bVar24;
        param_2[4] = uStack_6c;
        param_2[5] = uStack_2c;
        *(longlong *)(param_2 + 8) = lVar3;
        iVar4 = *(int *)(iVar4 + 4);
        lVar2 = lVar28;
        break;
      case 0x12:
        puVar11 = *(undefined4 **)(iVar4 + 0x18);
        if (*(byte *)((int)puVar11 + 0xb) < 0x40) {
          uVar25 = FUN_0c67ddd8(*puVar11);
          uVar6 = (undefined4)((ulonglong)uVar25 >> 0x20);
          uVar26 = _fusion_center_update_image(0,0x3ff00000,(int)uVar25,uVar6);
          uVar26 = fusion_center_subscribe_all
                             (uStack_50,uStack_4c,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
          uVar21 = (uint)(*(byte *)((int)puVar11 + 7) >> 7);
          uVar27 = FUN_0c67ddb8(((puVar11[1] & 0x7fffffff) << uVar21) + (0x11 - uVar21));
          uVar25 = _fusion_center_update_image
                             ((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar25,uVar6);
          uVar25 = fusion_center_subscribe_all
                             (uStack_48,uStack_44,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
        }
        puVar11 = *(undefined4 **)(iVar4 + 0x1c);
code_r0x0c1bd0de:
        uStack_44 = (undefined4)((ulonglong)uVar25 >> 0x20);
        uStack_48 = (undefined4)uVar25;
        uStack_4c = (undefined4)((ulonglong)uVar26 >> 0x20);
        uStack_50 = (undefined4)uVar26;
        if (0x3f < *(byte *)((int)puVar11 + 0xb)) goto LAB_0c1bc99a;
        uVar25 = FUN_0c67ddd8(*puVar11);
        uVar6 = (undefined4)((ulonglong)uVar25 >> 0x20);
        uVar26 = _fusion_center_update_image(0,0x3ff00000,(int)uVar25,uVar6);
        uVar26 = fusion_center_subscribe_all
                           (uStack_50,uStack_4c,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
        uStack_50 = (undefined4)uVar26;
        uVar21 = (uint)(*(byte *)((int)puVar11 + 7) >> 7);
        uVar27 = FUN_0c67ddb8(((puVar11[1] & 0x7fffffff) << uVar21) + (0x11 - uVar21));
        uVar25 = _fusion_center_update_image
                           ((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar25,uVar6);
        uVar25 = fusion_center_subscribe_all
                           (uStack_48,uStack_44,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
        uStack_48 = (undefined4)uVar25;
        iVar4 = *(int *)(iVar4 + 4);
        break;
      case 0x13:
      case 0x14:
        puVar12 = *(uint **)(iVar4 + 0x18);
        if (puVar12 == (uint *)0x0) goto LAB_0c1bc99a;
        bVar24 = 0xffffffe3 < uStack_6c;
        uStack_6c = uStack_6c + 0x1c;
        uStack_2c = uStack_2c + bVar24;
        *(longlong *)(param_2 + 8) = lVar3;
        param_2[4] = uStack_6c;
        param_2[5] = uStack_2c;
        if (puVar12[2] == 0) goto code_r0x0c1bd490;
        lVar2 = lVar29 + 2;
        *(longlong *)(param_2 + 8) = lVar29 + 2;
        uVar21 = *puVar12;
        bVar24 = CARRY4(uVar21,uStack_6c);
        uStack_6c = uVar21 + uStack_6c;
        uStack_2c = uStack_2c + ((int)uVar21 >> 0x1f) + (uint)bVar24;
        param_2[5] = uStack_2c;
        param_2[4] = uStack_6c;
        iVar4 = *(int *)(iVar4 + 4);
      }
      uStack_68 = uStack_b8;
    } while (iVar4 != param_1 + 0x50);
    iStack_40 = uStack_58 * 0x30;
    lVar29 = lVar2 + 1;
    uVar26 = FUN_0c685550((int)uStack_a0);
    lVar28 = _fusion_center_update_device((int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
    FUN_0c685550((int)uStack_98);
    uVar26 = FUN_0c67de50(uStack_58,iStack_30);
    uVar25 = FUN_0c67de50(uStack_70,iStack_74);
    uVar27 = FUN_0c67de50(uStack_a8,iStack_ac);
    uStack_58 = (iStack_30 * 3 + (uint)CARRY4(uStack_58,uStack_58) +
                (uint)CARRY4(uStack_58 * 2,uStack_58)) * 0x10 | uStack_58 * 3 >> 0x1c;
    uStack_98._0_4_ = extraout_s0;
    uStack_98._4_4_ = extraout_s1;
  }
  uStack_64 = (undefined4)((ulonglong)uVar27 >> 0x20);
  uStack_68 = (uint)uVar27;
  uStack_bc = (undefined4)((ulonglong)uVar25 >> 0x20);
  uStack_c0 = (undefined4)uVar25;
  uStack_a0._4_4_ = (undefined4)((ulonglong)uVar26 >> 0x20);
  uStack_a0._0_4_ = (undefined4)uVar26;
  uStack_88 = (undefined4)((ulonglong)lVar28 >> 0x20);
  iStack_5c = (int)lVar28;
  *(longlong *)(param_2 + 8) = lVar29;
  param_2[0x14] = iStack_40;
  param_2[0x15] = uStack_58;
  uVar21 = *(int *)(param_1 + 0xcc) * 4;
  iVar14 = uVar21 + uStack_6c;
  iVar4 = uStack_2c + CARRY4(uVar21,uStack_6c);
  param_2[4] = iVar14;
  param_2[5] = iVar4;
  iVar20 = *(int *)(param_1 + 0xcc);
  iStack_30 = iStack_84;
  if (0 < iVar20) {
    iVar7 = 0;
    do {
      iVar9 = *(int *)(*(int *)(param_1 + 0xd4) + iVar7 * 4);
      if (iVar9 != 0) {
        iVar20 = iStack_7c + (uint)(0xfffffffe < uStack_78);
        do {
          iStack_7c = iVar20;
          uStack_78 = uStack_78 + 1;
          iVar20 = *(int *)(iVar9 + 0x18);
          param_2[0x1a] = uStack_78;
          param_2[0x1b] = iStack_7c;
          uVar21 = (iVar20 + 0xd + *(int *)(iVar9 + 0x1c) * 2) * 4;
          bVar24 = CARRY4(uVar21,uStack_80);
          uStack_80 = uVar21 + uStack_80;
          iStack_84 = iStack_84 + (uint)bVar24;
          param_2[0x1d] = iStack_84;
          param_2[0x1c] = uStack_80;
          iVar9 = *(int *)(iVar9 + 0x28);
          iVar20 = iStack_7c + (uint)(0xfffffffe < uStack_78);
        } while (iVar9 != 0);
        iVar20 = *(int *)(param_1 + 0xcc);
      }
      iVar7 = iVar7 + 1;
      iStack_30 = iStack_84;
    } while (iVar7 < iVar20);
  }
  iVar7 = 0;
  lVar2 = lVar2 + 3;
  *(longlong *)(param_2 + 8) = lVar2;
  iVar9 = *(int *)(param_1 + 0x28);
  param_2[10] = iVar9;
  param_2[0xb] = iVar9 >> 0x1f;
  uStack_2c = (*(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x24)) * 4;
  param_2[0xc] = uStack_2c;
  param_2[0xd] = 0;
  iVar20 = *(int *)(param_1 + 0x2c);
  if (0 < iVar20) {
    iVar15 = 0;
    iVar19 = *(int *)(param_1 + 0x38);
    do {
      uVar21 = *(uint *)(iVar19 + iVar15 * 4);
      while ((uVar21 & 1) == 0) {
        uVar5 = (uint)(*(byte *)(uVar21 + 7) >> 7);
        uVar21 = ((*(uint *)(uVar21 + 4) & 0x7fffffff) << uVar5) + (0x11 - uVar5);
        bVar24 = CARRY4(uVar21,uStack_2c);
        uStack_2c = uVar21 + uStack_2c;
        iVar7 = iVar7 + (uint)bVar24;
        param_2[0xc] = uStack_2c;
        param_2[0xd] = iVar7;
        iVar20 = *(int *)(param_1 + 0x2c);
        iVar15 = iVar15 + 1;
        if (iVar20 <= iVar15) goto LAB_0c1bcb5a;
        iVar19 = *(int *)(param_1 + 0x38);
        uVar21 = *(uint *)(iVar19 + iVar15 * 4);
      }
      iVar15 = iVar15 + 1;
    } while (iVar15 < iVar20);
  }
LAB_0c1bcb5a:
  uVar26 = FUN_0c685550(uStack_50);
  uVar25 = _fusion_center_update_device((int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
  *(undefined8 *)(param_2 + 0xe) = uVar25;
  uVar26 = FUN_0c685550(uStack_48);
  lVar29 = _fusion_center_update_device((int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
  param_2[0x1e] = uStack_70;
  param_2[0x1f] = iStack_74;
  param_2[0x21] = uStack_88;
  param_2[0x24] = uStack_a8;
  param_2[0x22] = uStack_90;
  param_2[0x25] = iStack_ac;
  param_2[0x23] = iStack_a4;
  param_2[0x20] = iStack_5c;
  *(longlong *)(param_2 + 0x10) = lVar29;
  param_2[0x26] = uStack_b0;
  param_2[0x27] = iStack_b4;
  uVar26 = FUN_0c67ddd8(iVar9);
  uVar26 = fusion_center_subscribe_all
                     ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(undefined4)uStack_98,
                      uStack_98._4_4_);
  uVar25 = FUN_0c67de50((int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
  uVar26 = fusion_center_subscribe_all
                     ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar25,
                      (int)((ulonglong)uVar25 >> 0x20));
  uVar26 = fusion_center_subscribe_all
                     ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(undefined4)uStack_a0,
                      uStack_a0._4_4_);
  uVar25 = FUN_0c67de50(uStack_78,iStack_7c);
  uVar26 = fusion_center_subscribe_all
                     ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar25,
                      (int)((ulonglong)uVar25 >> 0x20));
  uVar26 = fusion_center_subscribe_all
                     ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),uStack_c0,uStack_bc);
  uVar26 = fusion_center_subscribe_all
                     ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),uStack_68,uStack_64);
  uVar25 = FUN_0c67de50((int)lVar2,(int)((ulonglong)lVar2 >> 0x20));
  fusion_center_subscribe_all
            ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar25,
             (int)((ulonglong)uVar25 >> 0x20));
  uVar26 = _fusion_center_update_device();
  *(undefined8 *)(param_2 + 8) = uVar26;
  *(longlong *)(param_2 + 4) =
       lVar28 + lVar29 + CONCAT44(iVar7,uStack_2c) + CONCAT44(uStack_58,iStack_40) +
                CONCAT44(iStack_60,uStack_b8) + CONCAT44(iStack_30,uStack_80) +
       CONCAT44(iStack_a4,uStack_90) + CONCAT44(iStack_b4,uStack_b0) + CONCAT44(iVar4,iVar14);
  return;
code_r0x0c1bc734:
  uVar25 = FUN_0c67ddd8(*puVar11);
  uVar26 = _fusion_center_update_image(0,0x3ff00000);
  uVar26 = fusion_center_subscribe_all
                     (uStack_50,uStack_4c,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
  uVar8 = (uint)(*(byte *)((int)puVar11 + 7) >> 7);
  uVar27 = FUN_0c67ddb8(((puVar11[1] & 0x7fffffff) << uVar8) + (0x11 - uVar8));
  uVar25 = _fusion_center_update_image
                     ((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar25,
                      (int)((ulonglong)uVar25 >> 0x20));
  uVar25 = fusion_center_subscribe_all
                     (uStack_48,uStack_44,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
  iVar7 = *(int *)(iVar7 + 4);
  goto joined_r0x0c1bc532;
}


