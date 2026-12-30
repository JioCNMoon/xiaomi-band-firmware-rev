// FUN_0c0fc6c8 @ 0xc0fc6c8  (thumb)

/* WARNING: Instruction at (ram,0x0c1bc9de) overlaps instruction at (ram,0x0c1bc9dc)
    */
/* WARNING: Type propagation algorithm not settling */

int FUN_0c0fc6c8(int param_1,undefined1 *param_2,int param_3,undefined4 param_4,uint param_5,
                undefined4 param_6,int param_7,undefined4 param_8,uint param_9,undefined4 param_10,
                undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
                undefined1 *param_15,undefined4 param_16,uint param_17,undefined4 param_18,
                int param_19,uint param_20)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  undefined4 uVar10;
  int unaff_r5;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint unaff_r6;
  int iVar13;
  undefined4 *puVar14;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  char *pcVar15;
  int iVar16;
  undefined1 *puVar17;
  undefined4 *puVar18;
  undefined4 uVar19;
  int *piVar20;
  uint uVar21;
  int iVar22;
  uint in_lr;
  int iVar23;
  bool bVar24;
  undefined4 extraout_s0;
  undefined8 uVar25;
  undefined4 extraout_s1;
  longlong lVar26;
  undefined8 uVar27;
  longlong lVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uStack_58;
  uint uStack_50;
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  uint uStack_28;
  int iStack_24;
  uint uStack_4;
  
  lVar26 = CONCAT44(param_15,param_17);
  uVar25 = CONCAT44(param_12,param_11);
  iVar2 = func_0x0c4c85b0(param_2);
  if ((iVar2 == 0) || (pcVar15 = param_2 + iVar2, pcVar15[-1] != '/')) {
    iVar13 = *(int *)(param_1 + 0x18);
    iVar2 = lv_cache_entry_dec_ref(iVar13);
    puVar3 = param_2;
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  else {
    puVar3 = (undefined1 *)FUN_0c126cd4(0x100);
    if (puVar3 == (undefined1 *)0x0) {
      return -0xc;
    }
    do {
      pcVar15 = pcVar15 + -1;
      iVar13 = iVar2 + -1;
      if (*pcVar15 != '/') {
        iVar13 = iVar2;
        puVar17 = puVar3 + iVar2;
        break;
      }
      iVar2 = iVar13;
      puVar17 = puVar3;
    } while (iVar13 != 0);
    func_0x0c4c8db0(puVar3,param_2,iVar13);
    *puVar17 = 0;
    iVar13 = *(int *)(param_1 + 0x18);
    iVar2 = lv_cache_entry_dec_ref(iVar13);
    if (iVar2 < 0) goto LAB_0c0fc7ce;
  }
  iVar16 = iVar13 + 0xd0;
  iVar2 = FUN_0c105524(iVar16,puVar3);
  switch(iVar2) {
  case -0x54:
    iVar2 = -0xe;
  case -0x3d:
  case -0x27:
  case -0x24:
  case -0x1c:
  case -0x1b:
  case -0x16:
  case -0x15:
  case -0x14:
  case -0x11:
  case -0xc:
  case -9:
  case -5:
  case -2:
LAB_0c0fc7c8:
    FUN_0c12697c(iVar13);
LAB_0c0fc7ce:
    if (param_2 != puVar3) {
      FUN_0c126d28(puVar3);
    }
    return iVar2;
  default:
    if (iVar2 < 0) goto LAB_0c0fc7c8;
  }
  FUN_0c141fe0(0,&uStack_58);
  lVar28 = (uStack_58 & 0xffffffff) * 1000000000;
  uVar21 = (uint)lVar28;
  uStack_40 = 0;
  iStack_3c = 0;
  uStack_28 = uVar21 + uStack_50;
  iStack_24 = uStack_58._4_4_ * 1000000000 + (int)((ulonglong)lVar28 >> 0x20) +
              ((int)uStack_50 >> 0x1f) + (uint)CARRY4(uVar21,uStack_50);
  uStack_38 = CONCAT44(iStack_24,uStack_28);
  uStack_30 = CONCAT44(iStack_24,uStack_28);
  uStack_48 = 0;
  iStack_44 = param_3;
  iVar2 = FUN_0c104fa8(iVar16,puVar3,0,&uStack_48,0x28);
  iVar4 = iVar2;
  iVar23 = iVar2 + 0x54;
  uStack_4 = in_lr;
  switch(iVar2 + 0x54) {
  case 0:
    iVar4 = 0xc0fc;
    goto code_r0x0c1bc9a6;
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
  case 0x2e:
  case 0x2f:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x41:
  case 0x42:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x49:
  case 0x4a:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x50:
  case 0x51:
    iVar4 = iVar2 << 0x14;
    iVar23 = iStack_24;
    break;
  case 0x17:
  case 0x2d:
  case 0x30:
  case 0x38:
  case 0x39:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x43:
  case 0x48:
  case 0x4b:
  case 0x4f:
  case 0x52:
    break;
  default:
    if (iVar2 < 0) {
      FUN_0c1045f4(iVar16,puVar3);
    }
    goto LAB_0c0fc7c8;
  }
  iVar13 = *(int *)(iVar23 + 0x54);
  if (iVar13 == iVar23 + 0x50) {
    uStack_30._0_4_ = 0;
    uStack_30._4_4_ = 0;
    uStack_38 = 0;
    param_7 = 0;
    iStack_4c = 0;
    uStack_48 = 0;
    iStack_44 = 0;
    uStack_40 = 0;
    unaff_r9 = 0;
    unaff_r10 = 0;
    uStack_50 = 0;
    lVar26 = 0;
    param_15 = (undefined1 *)0x0;
    param_9 = 0;
    uStack_28 = 0;
    iStack_3c = 0;
    param_19 = unaff_r5;
    uStack_58 = uStack_38;
    uVar25 = uStack_38;
  }
  else {
    uStack_38 = 0;
    uStack_30 = 0;
    param_5 = *(uint *)(param_3 + 0x60);
    iStack_4c = 0;
    uStack_48 = 0;
    iStack_44 = 0;
    uStack_40 = 0;
    param_7 = *(int *)(param_3 + 100);
    unaff_r9 = 0;
    unaff_r10 = 0;
    param_9 = 0;
    param_19 = 0;
    uStack_28 = 0;
    iStack_3c = 0;
    param_15 = puVar3;
    do {
      uVar29 = CONCAT44(param_14,param_13);
      uVar27 = CONCAT44(param_14,iVar4);
      uVar21 = *(byte *)(iVar13 + -4) & 0xf;
      if (uVar21 == 1) {
        if (*(int *)(iVar13 + 0x18) == 0) {
          iVar2 = 0x40;
        }
        else {
          iVar2 = ((uint)*(ushort *)(iVar13 + 0x20) + (uint)*(ushort *)(iVar13 + 0x22)) * 0x10 +
                  0x40;
        }
        iVar16 = iVar2;
        if (*(int *)(iVar13 + 0x2c) != 0) {
          iVar4 = *(int *)(iVar13 + 0x30);
          iVar2 = iVar2 + iVar4 * 8;
          iVar16 = iVar2;
          if (0 < iVar4) {
            puVar18 = (undefined4 *)(*(int *)(iVar13 + 0x2c) + -8);
            uStack_58 = CONCAT44(uStack_58._4_4_,iVar2);
            puVar14 = puVar18;
            do {
              param_14 = (undefined4)((ulonglong)uVar29 >> 0x20);
              param_13 = (undefined4)uVar29;
              param_12 = (undefined4)((ulonglong)uVar25 >> 0x20);
              param_11 = (undefined4)uVar25;
              puVar12 = puVar14 + 2;
              puVar11 = (undefined4 *)*puVar12;
              if ((puVar14[3] == -7) && (*(byte *)((int)puVar11 + 0xb) < 0x40)) {
                uVar27 = FUN_0c67ddd8(*puVar11);
                uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
                uVar25 = _fusion_center_update_image(0,0x3ff00000,(int)uVar27,uVar19);
                uVar25 = fusion_center_subscribe_all
                                   (param_11,param_12,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
                uVar21 = (uint)(*(byte *)((int)puVar11 + 7) >> 7);
                uVar29 = FUN_0c67ddb8(((puVar11[1] & 0x7fffffff) << uVar21) + (0x11 - uVar21));
                uVar27 = _fusion_center_update_image
                                   ((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),(int)uVar27,uVar19)
                ;
                uVar29 = fusion_center_subscribe_all
                                   (param_13,param_14,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
              }
              puVar14 = puVar12;
            } while (puVar18 + iVar4 * 2 != puVar12);
            iVar16 = (uint)uStack_58;
          }
        }
        param_14 = (undefined4)((ulonglong)uVar29 >> 0x20);
        param_13 = (undefined4)uVar29;
        if (*(int *)(iVar13 + 0x1c) != 0) {
          iVar2 = iVar16 + *(int *)(iVar13 + 0x34) * 8;
        }
        uVar21 = (uint)*(byte *)(iVar13 + 10);
        if (((int)(uVar21 << 0x1b) < 0) || (*(int *)(iVar13 + 0xc) == 0)) {
          if (-1 < (int)(uVar21 << 0x1d)) goto code_r0x0c1bc95a;
code_r0x0c1bd006:
          iVar2 = iVar2 + 0x18;
          if (*(int *)(iVar13 + 0x4c) == 0) {
            uVar19 = 0;
            uVar10 = 0x3ff00000;
          }
          else {
            iVar2 = iVar2 + *(int *)(iVar13 + 0x40) + 1;
            uVar10 = 0x40000000;
            uVar19 = 0x3ff00000;
          }
          uVar21 = *(uint *)(iVar13 + 0x44);
          if (uVar21 != 0) {
            bVar24 = 0xfffffffe < uStack_40;
            uStack_40 = uStack_40 + 1;
            iStack_44 = iStack_44 + (uint)bVar24;
            bVar24 = CARRY4(uVar21,uStack_48);
            uStack_48 = uVar21 + uStack_48;
            iStack_4c = iStack_4c + ((int)uVar21 >> 0x1f) + (uint)bVar24;
            uVar19 = uVar10;
          }
        }
        else {
          uVar6 = *(uint *)(iVar13 + 0x10);
          bVar24 = CARRY4(uVar6,uStack_28);
          uStack_28 = uVar6 + uStack_28;
          iStack_3c = iStack_3c + ((int)uVar6 >> 0x1f) + (uint)bVar24;
          if ((int)(uVar21 << 0x1d) < 0) goto code_r0x0c1bd006;
code_r0x0c1bc95a:
          uVar19 = 0;
        }
        uVar27 = FUN_0c67ddd8(iVar2);
        uStack_38 = fusion_center_subscribe_all
                              ((undefined4)uStack_38,uStack_38._4_4_,(int)uVar27,
                               (int)((ulonglong)uVar27 >> 0x20));
        bVar24 = 0xfffffffe < unaff_r10;
        unaff_r10 = unaff_r10 + 1;
        unaff_r9 = unaff_r9 + (uint)bVar24;
        uStack_30 = fusion_center_subscribe_all((undefined4)uStack_30,uStack_30._4_4_,0,uVar19);
        uVar27 = CONCAT44(param_14,(int)uStack_30);
        goto code_r0x0c1bc99a;
      }
      if ((*(byte *)(iVar13 + -4) & 0xf) != 0) goto code_r0x0c1bc99a;
      bVar24 = 0xfffffffe < param_9;
      param_9 = param_9 + 1;
      param_19 = param_19 + (uint)bVar24;
      iVar2 = *(int *)(iVar13 + 8);
      *(uint *)(param_3 + 0x48) = param_9;
      *(int *)(param_3 + 0x4c) = param_19;
      if (*(int *)(iVar13 + 0xc) != 0) {
        bVar24 = 0xfffffffe < param_17;
        param_17 = param_17 + 1;
        param_15 = param_15 + bVar24;
        *(undefined1 **)(param_3 + 0x24) = param_15;
        *(uint *)(param_3 + 0x20) = param_17;
        uVar6 = *(int *)(iVar2 + 0x1c) * 8;
        bVar24 = CARRY4(param_5,uVar6);
        param_5 = param_5 + uVar6;
        param_7 = param_7 + (uint)bVar24;
        uVar27 = CONCAT44(param_14,param_7);
        *(uint *)(param_3 + 0x60) = param_5;
        *(int *)(param_3 + 100) = param_7;
        uVar7 = *(uint *)(iVar2 + 0x20);
        uVar6 = *(uint *)(param_3 + 0x58);
        *(uint *)(param_3 + 0x58) = uVar6 + uVar7;
        *(uint *)(param_3 + 0x5c) =
             *(int *)(param_3 + 0x5c) + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar6,uVar7);
        uVar6 = *(uint *)(iVar2 + 0x20);
        iVar16 = iVar2 + 0x30;
        if (0 < (int)uVar6) {
          puVar14 = *(undefined4 **)(iVar13 + 0xc);
          do {
            param_12 = (undefined4)((ulonglong)uVar25 >> 0x20);
            param_11 = (undefined4)uVar25;
            param_14 = (undefined4)((ulonglong)uVar27 >> 0x20);
            if ((((*(int *)(iVar16 + 4) != 0) && (*(byte *)(iVar16 + 3) < 0x40)) &&
                (puVar18 = (undefined4 *)*puVar14, puVar14[1] == -7)) &&
               (*(byte *)((int)puVar18 + 0xb) < 0x40)) {
              uStack_58 = FUN_0c67ddd8(*puVar18);
              uVar25 = _fusion_center_update_image(0,0x3ff00000);
              uVar25 = fusion_center_subscribe_all
                                 (param_11,param_12,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
              uVar7 = (uint)(*(byte *)((int)puVar18 + 7) >> 7);
              uVar27 = FUN_0c67ddb8(((puVar18[1] & 0x7fffffff) << uVar7) + (0x11 - uVar7));
              uVar27 = _fusion_center_update_image
                                 ((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(uint)uStack_58,
                                  uStack_58._4_4_);
              uVar27 = fusion_center_subscribe_all
                                 (param_13,param_14,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
              param_13 = (undefined4)uVar27;
            }
            uVar21 = uVar21 + 1;
            iVar16 = iVar16 + 8;
            puVar14 = puVar14 + 2;
          } while (uVar21 != uVar6);
        }
      }
      lVar26 = CONCAT44(param_15,param_17);
      param_14 = (undefined4)((ulonglong)uVar27 >> 0x20);
      uVar21 = (uint)uVar27;
      param_12 = (undefined4)((ulonglong)uVar25 >> 0x20);
      param_11 = (undefined4)uVar25;
      if (*(char *)(iVar2 + 0x10) == '\0') {
        bVar24 = 0xfffffffe < unaff_r8;
        unaff_r8 = unaff_r8 + 1;
        unaff_r7 = unaff_r7 + (uint)bVar24;
        iVar16 = *(int *)(iVar2 + 0x18);
        *(int *)(param_3 + 0x6c) = unaff_r7;
        *(uint *)(param_3 + 0x68) = unaff_r8;
        uVar6 = (iVar16 + 0xd + *(int *)(iVar2 + 0x1c) * 2) * 4;
        bVar24 = CARRY4(unaff_r6,uVar6);
        unaff_r6 = unaff_r6 + uVar6;
        unaff_r5 = unaff_r5 + (uint)bVar24;
        *(uint *)(param_3 + 0x70) = unaff_r6;
        *(int *)(param_3 + 0x74) = unaff_r5;
      }
      uVar6 = param_17 + 1;
      puVar3 = param_15 + (0xfffffffe < param_17);
      lVar28 = CONCAT44(puVar3,uVar6);
      switch(*(undefined2 *)(iVar13 + -2)) {
      case 2:
      case 8:
        uVar7 = *(uint *)(param_3 + 0xa8);
        *(uint *)(param_3 + 0xa8) = uVar7 + 1;
        *(uint *)(param_3 + 0xac) = *(int *)(param_3 + 0xac) + (uint)(0xfffffffe < uVar7);
        if ((int)((uint)*(byte *)(iVar13 + -3) << 0x1c) < 0) {
          uVar7 = *(uint *)(param_3 + 0xb0);
          *(uint *)(param_3 + 0xb0) = uVar7 + 1;
          *(uint *)(param_3 + 0xb4) = *(int *)(param_3 + 0xb4) + (uint)(0xfffffffe < uVar7);
          if (*(int *)(iVar13 + 0x1c) != 0) {
            *(uint *)(param_3 + 0x20) = uVar6;
            *(undefined1 **)(param_3 + 0x24) = puVar3;
            uVar7 = *(int *)(iVar13 + 0x20) * 8;
            bVar24 = CARRY4(uVar7,uStack_4);
            uStack_4 = uVar7 + uStack_4;
            *(uint *)(param_3 + 0x10) = uStack_4;
            param_20 = param_20 + bVar24;
            *(uint *)(param_3 + 0x14) = param_20;
            uVar7 = *(uint *)(iVar13 + 0x20);
            uVar8 = *(uint *)(param_3 + 0xb8);
            *(uint *)(param_3 + 0xb8) = uVar8 + uVar7;
            *(uint *)(param_3 + 0xbc) = *(int *)(param_3 + 0xbc) + (uint)CARRY4(uVar8,uVar7);
            iVar2 = *(int *)(iVar13 + 0x20);
            if (iVar2 == 0) goto code_r0x0c1bd490;
            iVar16 = *(int *)(iVar13 + 0x1c);
            puVar14 = (undefined4 *)(iVar16 + -8);
            do {
              param_12 = (undefined4)((ulonglong)uVar25 >> 0x20);
              param_11 = (undefined4)uVar25;
              param_14 = (undefined4)((ulonglong)uVar27 >> 0x20);
              puVar18 = puVar14 + 2;
              puVar12 = (undefined4 *)*puVar18;
              if ((puVar14[3] == -7) && (*(byte *)((int)puVar12 + 0xb) < 0x40)) {
                uVar27 = FUN_0c67ddd8(*puVar12);
                uVar25 = _fusion_center_update_image(0,0x3ff00000);
                uVar25 = fusion_center_subscribe_all
                                   (param_11,param_12,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
                uVar21 = (uint)(*(byte *)((int)puVar12 + 7) >> 7);
                uVar29 = FUN_0c67ddb8(((puVar12[1] & 0x7fffffff) << uVar21) + (0x11 - uVar21));
                uVar27 = _fusion_center_update_image
                                   ((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),(int)uVar27,
                                    (int)((ulonglong)uVar27 >> 0x20));
                uVar27 = fusion_center_subscribe_all
                                   (param_13,param_14,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
                param_13 = (undefined4)uVar27;
              }
              puVar14 = puVar18;
              param_15 = puVar3;
              param_17 = uVar6;
            } while ((undefined4 *)(iVar16 + iVar2 * 8 + -8) != puVar18);
          }
        }
        goto code_r0x0c1bc99a;
      default:
        if (*(int *)(iVar13 + 0x18) == 0) goto code_r0x0c1bc99a;
        *(uint *)(param_3 + 0x20) = uVar6;
        *(undefined1 **)(param_3 + 0x24) = puVar3;
        iVar13 = *(int *)(iVar13 + 4);
joined_r0x0c1bcf94:
        uVar27 = CONCAT44(param_14,uVar21);
        lVar26 = lVar28;
        break;
      case 4:
      case 5:
      case 6:
      case 7:
      case 10:
        puVar14 = *(undefined4 **)(iVar13 + 0x18);
        if (*(int *)(iVar13 + 0x1c) == -7) goto code_r0x0c1bd0de;
        iVar13 = *(int *)(iVar13 + 4);
        lVar28 = lVar26;
        break;
      case 0xc:
        uVar21 = *(uint *)(param_3 + 0xa0);
        *(uint *)(param_3 + 0xa0) = uVar21 + 1;
        *(uint *)(param_3 + 0xa4) = *(int *)(param_3 + 0xa4) + (uint)(0xfffffffe < uVar21);
        iVar13 = *(int *)(iVar13 + 4);
        lVar28 = lVar26;
        break;
      case 0xd:
        iVar2 = *(int *)(iVar13 + 0x1c);
        if (iVar2 == 0) goto code_r0x0c1bc99a;
        iVar4 = *(int *)(iVar13 + 0x18);
        *(uint *)(param_3 + 0x20) = uVar6;
        *(undefined1 **)(param_3 + 0x24) = puVar3;
        uVar7 = *(uint *)(param_3 + 0x80);
        uVar6 = *(int *)(iVar4 + 0x3c) * 4;
        *(uint *)(param_3 + 0x80) = uVar7 + uVar6;
        *(uint *)(param_3 + 0x84) = *(int *)(param_3 + 0x84) + (uint)CARRY4(uVar7,uVar6);
        iVar16 = *(int *)(iVar4 + 0x3c);
        if (iVar16 < 1) {
code_r0x0c1bd490:
          iVar13 = *(int *)(iVar13 + 4);
          goto joined_r0x0c1bcf94;
        }
        iVar5 = 0;
        piVar20 = (int *)(iVar2 + -4);
        do {
          param_12 = (undefined4)((ulonglong)uVar25 >> 0x20);
          param_11 = (undefined4)uVar25;
          param_14 = (undefined4)((ulonglong)uVar27 >> 0x20);
          piVar20 = piVar20 + 1;
          if ((undefined4 *)*piVar20 != (undefined4 *)0x0) {
            uVar27 = FUN_0c67ddd8(*(undefined4 *)*piVar20);
            uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
            uVar29 = FUN_0c67de50((int)lVar28,(int)((ulonglong)lVar28 >> 0x20));
            uVar30 = _fusion_center_update_image(0,0x3ff00000,(int)uVar27,uVar19);
            fusion_center_subscribe_all
                      ((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),(int)uVar30,
                       (int)((ulonglong)uVar30 >> 0x20));
            lVar28 = _fusion_center_update_device();
            *(longlong *)(param_3 + 0x20) = lVar28;
            uVar29 = FUN_0c67de50(*(undefined4 *)(param_3 + 0x80),*(undefined4 *)(param_3 + 0x84));
            uVar27 = _fusion_center_update_image(0,0x40440000,(int)uVar27,uVar19);
            fusion_center_subscribe_all
                      ((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),(int)uVar27,
                       (int)((ulonglong)uVar27 >> 0x20));
            uVar29 = _fusion_center_update_device();
            uVar19 = (undefined4)uVar29;
            uVar27 = CONCAT44(param_14,uVar19);
            *(undefined8 *)(param_3 + 0x80) = uVar29;
            iVar2 = *piVar20;
            if (*(int *)(iVar2 + 0x10) == iVar2 + 0x18) {
              puVar14 = *(undefined4 **)(iVar2 + 0x18);
              iVar16 = *(int *)(iVar4 + 0x3c);
              uVar27 = CONCAT44(param_14,uVar19);
              if ((*(int *)(iVar2 + 0x1c) == -7) &&
                 (uVar27 = CONCAT44(param_14,uVar19), *(byte *)((int)puVar14 + 0xb) < 0x40)) {
                uVar27 = FUN_0c67ddd8(*puVar14);
                uVar25 = _fusion_center_update_image(0,0x3ff00000);
                uVar25 = fusion_center_subscribe_all
                                   (param_11,param_12,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
                uVar21 = (uint)(*(byte *)((int)puVar14 + 7) >> 7);
                uVar29 = FUN_0c67ddb8(((puVar14[1] & 0x7fffffff) << uVar21) + (0x11 - uVar21));
                uVar27 = _fusion_center_update_image
                                   ((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),(int)uVar27,
                                    (int)((ulonglong)uVar27 >> 0x20));
                uVar27 = fusion_center_subscribe_all
                                   (param_13,param_14,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
                param_13 = (undefined4)uVar27;
              }
            }
            else {
              iVar16 = *(int *)(iVar4 + 0x3c);
            }
          }
          param_11 = (undefined4)uVar25;
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar16);
        iVar13 = *(int *)(iVar13 + 4);
        lVar26 = lVar28;
        break;
      case 0xe:
        iVar16 = *(int *)(iVar13 + 0x18);
        iVar2 = *(int *)(iVar16 + 0x10);
        param_17 = uVar6;
        if (0 < iVar2) {
          iVar4 = 0;
          uStack_58 = CONCAT44(uStack_58._4_4_,uVar6);
          puVar14 = (undefined4 *)(iVar16 + 0x10);
          do {
            while( true ) {
              param_12 = (undefined4)((ulonglong)uVar25 >> 0x20);
              param_11 = (undefined4)uVar25;
              param_14 = (undefined4)((ulonglong)uVar27 >> 0x20);
              puVar18 = puVar14 + 2;
              puVar12 = (undefined4 *)*puVar18;
              if ((puVar14[3] != -7) || (0x3f < *(byte *)((int)puVar12 + 0xb))) break;
              uVar27 = FUN_0c67ddd8(*puVar12);
              uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
              uVar25 = _fusion_center_update_image(0,0x3ff00000,(int)uVar27,uVar19);
              uVar25 = fusion_center_subscribe_all
                                 (param_11,param_12,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
              uVar21 = (uint)(*(byte *)((int)puVar12 + 7) >> 7);
              uVar29 = FUN_0c67ddb8(((puVar12[1] & 0x7fffffff) << uVar21) + (0x11 - uVar21));
              uVar27 = _fusion_center_update_image
                                 ((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),(int)uVar27,uVar19);
              uVar27 = fusion_center_subscribe_all
                                 (param_13,param_14,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
              param_13 = (undefined4)uVar27;
              iVar4 = iVar4 + 1;
              puVar14 = puVar18;
              if (iVar4 == iVar2) goto code_r0x0c1bd2b0;
            }
            iVar4 = iVar4 + 1;
            puVar14 = puVar18;
          } while (iVar4 != iVar2);
code_r0x0c1bd2b0:
          param_17 = (uint)uStack_58;
        }
        *(uint *)(param_3 + 0x20) = param_17;
        *(undefined1 **)(param_3 + 0x24) = puVar3;
        iVar2 = *(int *)(iVar16 + 0x10) + 3;
code_r0x0c1bd1ea:
        lVar28 = CONCAT44(puVar3,param_17);
        param_11 = (undefined4)uVar25;
        bVar24 = CARRY4(iVar2 * 8,uStack_4);
        uStack_4 = iVar2 * 8 + uStack_4;
        param_20 = param_20 + bVar24;
        *(uint *)(param_3 + 0x10) = uStack_4;
        *(uint *)(param_3 + 0x14) = param_20;
        iVar13 = *(int *)(iVar13 + 4);
        param_15 = puVar3;
        goto joined_r0x0c1bd310;
      case 0xf:
        puVar14 = *(undefined4 **)(iVar13 + 0x18);
        if (puVar14 != (undefined4 *)0x0) {
          bVar1 = *(byte *)((int)puVar14 + 5);
          if (bVar1 != 0) {
            puVar18 = puVar14;
            do {
              while( true ) {
                param_14 = (undefined4)((ulonglong)uVar27 >> 0x20);
                param_12 = (undefined4)((ulonglong)uVar25 >> 0x20);
                param_11 = (undefined4)uVar25;
                puVar12 = puVar18 + 2;
                puVar11 = (undefined4 *)*puVar12;
                if ((puVar18[3] != -7) || (0x3f < *(byte *)((int)puVar11 + 0xb))) break;
                uVar27 = FUN_0c67ddd8(*puVar11);
                uVar25 = _fusion_center_update_image(0,0x3ff00000);
                uVar25 = fusion_center_subscribe_all
                                   (param_11,param_12,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
                uVar21 = (uint)(*(byte *)((int)puVar11 + 7) >> 7);
                uVar29 = FUN_0c67ddb8(((puVar11[1] & 0x7fffffff) << uVar21) + (0x11 - uVar21));
                uVar27 = _fusion_center_update_image
                                   ((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),(int)uVar27,
                                    (int)((ulonglong)uVar27 >> 0x20));
                uVar27 = fusion_center_subscribe_all
                                   (param_13,param_14,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
                param_13 = (undefined4)uVar27;
                puVar18 = puVar12;
                if (puVar14 + (uint)bVar1 * 2 == puVar12) goto code_r0x0c1bd1dc;
              }
              puVar18 = puVar12;
            } while (puVar14 + (uint)bVar1 * 2 != puVar12);
          }
code_r0x0c1bd1dc:
          *(uint *)(param_3 + 0x20) = uVar6;
          *(undefined1 **)(param_3 + 0x24) = puVar3;
          iVar2 = *(byte *)((int)puVar14 + 5) + 1;
          param_17 = uVar6;
          goto code_r0x0c1bd1ea;
        }
        goto code_r0x0c1bc99a;
      case 0x11:
        puVar14 = *(undefined4 **)(iVar13 + 0x18);
        if (puVar14 == (undefined4 *)0x0) goto code_r0x0c1bc99a;
        puVar18 = (undefined4 *)*puVar14;
        if ((puVar14[1] == -7) && (*(byte *)((int)puVar18 + 0xb) < 0x40)) {
          uVar27 = FUN_0c67ddd8(*puVar18);
          uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          uVar25 = _fusion_center_update_image(0,0x3ff00000,(int)uVar27,uVar19);
          uVar25 = fusion_center_subscribe_all
                             (param_11,param_12,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
          uVar21 = (uint)(*(byte *)((int)puVar18 + 7) >> 7);
          uVar29 = FUN_0c67ddb8(((puVar18[1] & 0x7fffffff) << uVar21) + (0x11 - uVar21));
          uVar27 = _fusion_center_update_image
                             ((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),(int)uVar27,uVar19);
          uVar27 = fusion_center_subscribe_all
                             (param_13,param_14,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
          param_13 = (undefined4)uVar27;
        }
        param_11 = (undefined4)uVar25;
        bVar24 = 0xffffffe7 < uStack_4;
        uStack_4 = uStack_4 + 0x18;
        param_20 = param_20 + bVar24;
        *(uint *)(param_3 + 0x10) = uStack_4;
        *(uint *)(param_3 + 0x14) = param_20;
        *(uint *)(param_3 + 0x20) = uVar6;
        *(undefined1 **)(param_3 + 0x24) = puVar3;
        iVar13 = *(int *)(iVar13 + 4);
        param_15 = puVar3;
        param_17 = uVar6;
        goto joined_r0x0c1bd310;
      case 0x12:
        puVar14 = *(undefined4 **)(iVar13 + 0x18);
        if (*(byte *)((int)puVar14 + 0xb) < 0x40) {
          uVar27 = FUN_0c67ddd8(*puVar14);
          uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
          uVar25 = _fusion_center_update_image(0,0x3ff00000,(int)uVar27,uVar19);
          uVar25 = fusion_center_subscribe_all
                             (param_11,param_12,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
          uVar21 = (uint)(*(byte *)((int)puVar14 + 7) >> 7);
          uVar29 = FUN_0c67ddb8(((puVar14[1] & 0x7fffffff) << uVar21) + (0x11 - uVar21));
          uVar27 = _fusion_center_update_image
                             ((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),(int)uVar27,uVar19);
          uVar27 = fusion_center_subscribe_all
                             (param_13,param_14,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
          param_13 = (undefined4)uVar27;
        }
        puVar14 = *(undefined4 **)(iVar13 + 0x1c);
code_r0x0c1bd0de:
        param_12 = (undefined4)((ulonglong)uVar25 >> 0x20);
        param_11 = (undefined4)uVar25;
        param_14 = (undefined4)((ulonglong)uVar27 >> 0x20);
        if (0x3f < *(byte *)((int)puVar14 + 0xb)) goto code_r0x0c1bc99a;
        uVar27 = FUN_0c67ddd8(*puVar14);
        uVar19 = (undefined4)((ulonglong)uVar27 >> 0x20);
        uVar25 = _fusion_center_update_image(0,0x3ff00000,(int)uVar27,uVar19);
        uVar25 = fusion_center_subscribe_all
                           (param_11,param_12,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
        param_11 = (undefined4)uVar25;
        uVar21 = (uint)(*(byte *)((int)puVar14 + 7) >> 7);
        uVar29 = FUN_0c67ddb8(((puVar14[1] & 0x7fffffff) << uVar21) + (0x11 - uVar21));
        uVar27 = _fusion_center_update_image
                           ((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),(int)uVar27,uVar19);
        uVar27 = fusion_center_subscribe_all
                           (param_13,param_14,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
        param_13 = (undefined4)uVar27;
        iVar13 = *(int *)(iVar13 + 4);
        lVar28 = lVar26;
        break;
      case 0x13:
      case 0x14:
        puVar9 = *(uint **)(iVar13 + 0x18);
        if (puVar9 != (uint *)0x0) {
          uVar21 = uStack_4 + 0x1c;
          uVar27 = CONCAT44(param_14,uVar21);
          param_20 = param_20 + (0xffffffe3 < uStack_4);
          *(uint *)(param_3 + 0x20) = uVar6;
          *(undefined1 **)(param_3 + 0x24) = puVar3;
          *(uint *)(param_3 + 0x10) = uVar21;
          *(uint *)(param_3 + 0x14) = param_20;
          uStack_4 = uVar21;
          if (puVar9[2] == 0) goto code_r0x0c1bd490;
          bVar24 = 0xfffffffd < param_17;
          param_17 = param_17 + 2;
          param_15 = param_15 + bVar24;
          lVar28 = CONCAT44(param_15,param_17);
          *(uint *)(param_3 + 0x20) = param_17;
          *(undefined1 **)(param_3 + 0x24) = param_15;
          uVar6 = *puVar9;
          uStack_4 = uVar6 + uVar21;
          param_20 = param_20 + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,uVar21);
          *(uint *)(param_3 + 0x14) = param_20;
          *(uint *)(param_3 + 0x10) = uStack_4;
          iVar13 = *(int *)(iVar13 + 4);
          goto joined_r0x0c1bd310;
        }
code_r0x0c1bc99a:
        lVar28 = CONCAT44(param_15,param_17);
        param_11 = (undefined4)uVar25;
        iVar13 = *(int *)(iVar13 + 4);
joined_r0x0c1bd310:
        lVar26 = lVar28;
        lVar28 = CONCAT44(param_15,param_17);
      }
      param_15 = (undefined1 *)((ulonglong)lVar28 >> 0x20);
      param_17 = (uint)lVar28;
      param_14 = (undefined4)((ulonglong)uVar27 >> 0x20);
      iVar4 = (int)uVar27;
    } while (iVar13 != iVar23 + 0x50);
code_r0x0c1bc9a6:
    param_15 = (undefined1 *)((ulonglong)lVar26 >> 0x20);
    param_17 = (uint)lVar26;
    iVar13 = param_9 * 0x30;
    iVar2 = (int)(lVar26 + 1);
    param_2 = (undefined1 *)((ulonglong)(lVar26 + 1) >> 0x20);
    uVar25 = FUN_0c685550((int)uStack_38,iVar4);
    lVar26 = _fusion_center_update_device((int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
    FUN_0c685550((int)uStack_30);
    uStack_30._0_4_ = extraout_s0;
    uStack_30._4_4_ = extraout_s1;
    uStack_38 = FUN_0c67de50(param_9,param_19);
    uStack_58 = FUN_0c67de50(unaff_r10,unaff_r9);
    uVar25 = FUN_0c67de50(uStack_40,iStack_44);
    puVar3 = param_15;
    param_9 = (param_19 * 3 + (uint)CARRY4(param_9,param_9) + (uint)CARRY4(param_9 * 2,param_9)) *
              0x10 | param_9 * 3 >> 0x1c;
    param_15 = (undefined1 *)iVar13;
    uStack_50 = param_5;
    param_19 = unaff_r5;
  }
  param_6 = (undefined4)((ulonglong)uVar25 >> 0x20);
  param_5 = (uint)uVar25;
  param_8 = (undefined4)lVar26;
  *(int *)(param_3 + 0x20) = iVar2;
  *(undefined1 **)(param_3 + 0x24) = param_2;
  *(undefined1 **)(param_3 + 0x50) = param_15;
  *(uint *)(param_3 + 0x54) = param_9;
  uVar21 = *(int *)(iStack_24 + 0xcc) * 4;
  iVar13 = uVar21 + uStack_4;
  iVar2 = param_20 + CARRY4(uVar21,uStack_4);
  *(int *)(param_3 + 0x10) = iVar13;
  *(int *)(param_3 + 0x14) = iVar2;
  iVar16 = *(int *)(iStack_24 + 0xcc);
  if (0 < iVar16) {
    iVar4 = 0;
    do {
      iVar23 = *(int *)(*(int *)(iStack_24 + 0xd4) + iVar4 * 4);
      if (iVar23 != 0) {
        iVar16 = unaff_r7 + (uint)(0xfffffffe < unaff_r8);
        do {
          unaff_r7 = iVar16;
          unaff_r8 = unaff_r8 + 1;
          iVar16 = *(int *)(iVar23 + 0x18);
          *(uint *)(param_3 + 0x68) = unaff_r8;
          *(int *)(param_3 + 0x6c) = unaff_r7;
          uVar21 = (iVar16 + 0xd + *(int *)(iVar23 + 0x1c) * 2) * 4;
          bVar24 = CARRY4(uVar21,unaff_r6);
          unaff_r6 = uVar21 + unaff_r6;
          param_19 = param_19 + (uint)bVar24;
          *(int *)(param_3 + 0x74) = param_19;
          *(uint *)(param_3 + 0x70) = unaff_r6;
          iVar23 = *(int *)(iVar23 + 0x28);
          iVar16 = unaff_r7 + (uint)(0xfffffffe < unaff_r8);
        } while (iVar23 != 0);
        iVar16 = *(int *)(iStack_24 + 0xcc);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar16);
  }
  iVar4 = 0;
  *(uint *)(param_3 + 0x20) = param_17 + 3;
  *(undefined1 **)(param_3 + 0x24) = puVar3 + (0xfffffffc < param_17);
  iVar23 = *(int *)(iStack_24 + 0x28);
  *(int *)(param_3 + 0x28) = iVar23;
  *(int *)(param_3 + 0x2c) = iVar23 >> 0x1f;
  param_20 = (*(int *)(iStack_24 + 0x2c) + *(int *)(iStack_24 + 0x24)) * 4;
  *(uint *)(param_3 + 0x30) = param_20;
  *(undefined4 *)(param_3 + 0x34) = 0;
  iVar16 = *(int *)(iStack_24 + 0x2c);
  if (0 < iVar16) {
    iVar5 = 0;
    iVar22 = *(int *)(iStack_24 + 0x38);
    do {
      uVar21 = *(uint *)(iVar22 + iVar5 * 4);
      while ((uVar21 & 1) == 0) {
        uVar6 = (uint)(*(byte *)(uVar21 + 7) >> 7);
        uVar21 = ((*(uint *)(uVar21 + 4) & 0x7fffffff) << uVar6) + (0x11 - uVar6);
        bVar24 = CARRY4(uVar21,param_20);
        param_20 = uVar21 + param_20;
        iVar4 = iVar4 + (uint)bVar24;
        *(uint *)(param_3 + 0x30) = param_20;
        *(int *)(param_3 + 0x34) = iVar4;
        iVar16 = *(int *)(iStack_24 + 0x2c);
        iVar5 = iVar5 + 1;
        if (iVar16 <= iVar5) goto code_r0x0c1bcb5a;
        iVar22 = *(int *)(iStack_24 + 0x38);
        uVar21 = *(uint *)(iVar22 + iVar5 * 4);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar16);
  }
code_r0x0c1bcb5a:
  uVar25 = FUN_0c685550(param_11);
  uVar27 = _fusion_center_update_device((int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
  *(undefined8 *)(param_3 + 0x38) = uVar27;
  uVar25 = FUN_0c685550(param_13);
  lVar28 = _fusion_center_update_device((int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
  *(uint *)(param_3 + 0x78) = unaff_r10;
  *(int *)(param_3 + 0x7c) = unaff_r9;
  *(int *)(param_3 + 0x84) = (int)((ulonglong)lVar26 >> 0x20);
  *(uint *)(param_3 + 0x90) = uStack_40;
  *(uint *)(param_3 + 0x88) = uStack_28;
  *(int *)(param_3 + 0x94) = iStack_44;
  *(int *)(param_3 + 0x8c) = iStack_3c;
  *(undefined4 *)(param_3 + 0x80) = param_8;
  *(longlong *)(param_3 + 0x40) = lVar28;
  *(uint *)(param_3 + 0x98) = uStack_48;
  *(int *)(param_3 + 0x9c) = iStack_4c;
  uVar25 = FUN_0c67ddd8(iVar23);
  uVar25 = fusion_center_subscribe_all
                     ((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(undefined4)uStack_30,
                      uStack_30._4_4_);
  uVar27 = FUN_0c67de50((int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
  uVar25 = fusion_center_subscribe_all
                     ((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(int)uVar27,
                      (int)((ulonglong)uVar27 >> 0x20));
  uVar25 = fusion_center_subscribe_all
                     ((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(undefined4)uStack_38,
                      uStack_38._4_4_);
  uVar27 = FUN_0c67de50(unaff_r8,unaff_r7);
  uVar25 = fusion_center_subscribe_all
                     ((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(int)uVar27,
                      (int)((ulonglong)uVar27 >> 0x20));
  uVar25 = fusion_center_subscribe_all
                     ((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(uint)uStack_58,uStack_58._4_4_);
  uVar25 = fusion_center_subscribe_all((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),param_5,param_6)
  ;
  uVar27 = FUN_0c67de50(param_17 + 3,puVar3 + (0xfffffffc < param_17));
  fusion_center_subscribe_all
            ((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(int)uVar27,
             (int)((ulonglong)uVar27 >> 0x20));
  uVar25 = _fusion_center_update_device();
  *(undefined8 *)(param_3 + 0x20) = uVar25;
  *(longlong *)(param_3 + 0x10) =
       lVar26 + lVar28 + CONCAT44(iVar4,param_20) + CONCAT44(param_9,param_15) +
                CONCAT44(param_7,uStack_50) + CONCAT44(param_19,unaff_r6) +
       CONCAT44(iStack_3c,uStack_28) + CONCAT44(iStack_4c,uStack_48) + CONCAT44(iVar2,iVar13);
  return param_19;
}


