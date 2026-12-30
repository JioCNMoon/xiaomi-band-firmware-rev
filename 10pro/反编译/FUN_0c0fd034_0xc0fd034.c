// FUN_0c0fd034 @ 0xc0fd034  (thumb)

undefined4 * FUN_0c0fd034(undefined4 *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint *puVar23;
  undefined4 uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  undefined4 *puVar29;
  undefined4 *puVar30;
  uint *puVar31;
  uint uVar32;
  uint uVar33;
  undefined4 *puVar34;
  undefined4 uVar35;
  int *piVar36;
  uint in_r12;
  int iVar37;
  int iVar38;
  bool bVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  uint uStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  int iStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined8 uStack_40;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  
  puVar31 = &uStack_68;
  uVar33 = *(uint *)(param_1[4] + 0x18);
  uStack_64 = param_4;
  puVar2 = (undefined4 *)report_screen_on_count_power_event(0x58);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0xfffffff4;
  }
  puVar2[0x15] = 1;
  puVar3 = (undefined4 *)lv_cache_entry_dec_ref(uVar33);
  if ((int)puVar3 < 0) goto LAB_0c0fd17e;
  uVar27 = param_3 & 1;
  if ((param_3 & 2) != 0) {
    uVar27 = uVar27 | 2;
  }
  if ((param_3 & 4) != 0) {
    uVar27 = uVar27 | 0x100;
  }
  if ((param_3 & 8) != 0) {
    uVar27 = uVar27 | 0x200;
  }
  if ((param_3 & 0x10) != 0) {
    uVar27 = uVar27 | 0x800;
  }
  if ((param_3 & 0x20) != 0) {
    uVar27 = uVar27 | 0x400;
  }
  puVar34 = (undefined4 *)(uVar33 + 0xd0);
  puVar3 = (undefined4 *)FUN_0c105044(puVar34,puVar2,param_2,uVar27);
  switch(puVar3) {
  case (undefined4 *)0xffffffac:
    puVar3 = (undefined4 *)0xfffffff2;
    break;
  default:
    if (-1 < (int)puVar3) {
      uVar32 = param_2;
      if ((int)(uVar27 << 0x17) < 0) {
        FUN_0c141fe0(0,&uStack_60);
        uStack_4c = uStack_64;
        uStack_48 = 0;
        in_r12 = (uint)((ulonglong)uStack_60 * 1000000000);
        uStack_50 = 0;
        iStack_38 = in_r12 + uStack_58;
        iStack_34 = iStack_5c * 1000000000 + (int)((ulonglong)uStack_60 * 1000000000 >> 0x20) +
                    ((int)uStack_58 >> 0x1f) + (uint)CARRY4(in_r12,uStack_58);
        uStack_40 = CONCAT44(iStack_34,iStack_38);
        iStack_30 = iStack_38;
        iStack_2c = iStack_34;
        puVar3 = (undefined4 *)FUN_0c104fa8(puVar34,param_2,0,&uStack_50,0x28);
        puVar29 = puVar3;
        switch(puVar3) {
        case (undefined4 *)0xffffffac:
          iVar4 = 3;
          uStack_28 = *(undefined4 *)(uVar33 + 0x70);
          iStack_2c = *(int *)(uVar33 + 0x74);
          uVar32 = *(uint *)(iStack_34 + 0x54);
          if (uVar32 != iStack_34 + 0x50U) {
            uStack_48 = 0;
            uStack_40 = 0;
            iStack_5c = 0;
            uStack_58 = 0;
            uStack_54 = 0;
            uStack_50 = 0;
            iStack_38 = 0;
            uStack_4c = 0;
            goto code_r0x0c1bc804;
          }
          uStack_68 = 0;
          uStack_64 = 0;
          uStack_48 = 0;
          uStack_40 = 0;
          iStack_5c = 0;
          uStack_58 = 0;
          uStack_54 = 0;
          uStack_50 = 0;
          uStack_60 = 0;
          iStack_30 = 0;
          iStack_38 = 0;
          uStack_4c = 0;
code_r0x0c1bca1e:
          uVar32 = puVar31[0x20];
          *(int *)(uVar33 + 0x20) = iVar4;
          *(undefined4 **)(uVar33 + 0x24) = puVar3;
          uVar25 = puVar31[0x11];
          uVar27 = puVar31[0x12];
          uVar11 = puVar31[0xf];
          uVar26 = puVar31[0x10];
          *(uint *)(uVar33 + 0x50) = uVar32;
          uVar5 = puVar31[0xd];
          *(uint *)(uVar33 + 0x54) = puVar31[0x1a];
          uVar32 = puVar31[0x15];
          uVar14 = *(int *)(uVar5 + 0xcc) * 4;
          uVar15 = uVar14 + uVar32;
          puVar31[0x15] = uVar15;
          uVar32 = puVar31[0x25] + (uint)CARRY4(uVar14,uVar32);
          *(uint *)(uVar33 + 0x10) = uVar15;
          *(uint *)(uVar33 + 0x14) = uVar32;
          iVar4 = *(int *)(uVar5 + 0xcc);
          puVar31[0x12] = uVar32;
          puVar31[0x24] = uVar11;
          if (0 < iVar4) {
            iVar6 = 0;
            do {
              iVar38 = *(int *)(*(int *)(uVar5 + 0xd4) + iVar6 * 4);
              if (iVar38 != 0) {
                uVar32 = uVar25 + (0xfffffffe < uVar27);
                do {
                  uVar25 = uVar32;
                  uVar27 = uVar27 + 1;
                  iVar4 = *(int *)(iVar38 + 0x18);
                  *(uint *)(uVar33 + 0x68) = uVar27;
                  *(uint *)(uVar33 + 0x6c) = uVar25;
                  uVar32 = (iVar4 + 0xd + *(int *)(iVar38 + 0x1c) * 2) * 4;
                  bVar39 = CARRY4(uVar32,uVar26);
                  uVar26 = uVar32 + uVar26;
                  uVar11 = uVar11 + bVar39;
                  *(uint *)(uVar33 + 0x74) = uVar11;
                  *(uint *)(uVar33 + 0x70) = uVar26;
                  iVar38 = *(int *)(iVar38 + 0x28);
                  uVar32 = uVar25 + (0xfffffffe < uVar27);
                } while (iVar38 != 0);
                iVar4 = *(int *)(uVar5 + 0xcc);
              }
              iVar6 = iVar6 + 1;
            } while (iVar6 < iVar4);
            puVar31[0x24] = uVar11;
          }
          iVar6 = 0;
          uVar32 = puVar31[0xd];
          uVar5 = puVar31[0x22] + 3;
          param_2 = param_2 + (0xfffffffc < puVar31[0x22]);
          *(uint *)(uVar33 + 0x20) = uVar5;
          *(uint *)(uVar33 + 0x24) = param_2;
          puVar31[0x11] = uVar5;
          uVar11 = *(uint *)(uVar32 + 0x28);
          puVar31[0x10] = param_2;
          *(uint *)(uVar33 + 0x28) = uVar11;
          *(int *)(uVar33 + 0x2c) = (int)uVar11 >> 0x1f;
          uVar5 = (*(int *)(uVar32 + 0x2c) + *(int *)(uVar32 + 0x24)) * 4;
          *(uint *)(uVar33 + 0x30) = uVar5;
          *(undefined4 *)(uVar33 + 0x34) = 0;
          puVar31[0x25] = uVar5;
          iVar4 = *(int *)(uVar32 + 0x2c);
          if (0 < iVar4) {
            iVar38 = 0;
            iVar37 = *(int *)(uVar32 + 0x38);
            uVar32 = puVar31[0x25];
            do {
              uVar5 = *(uint *)(iVar37 + iVar38 * 4);
              while ((uVar5 & 1) == 0) {
                uVar14 = (uint)(*(byte *)(uVar5 + 7) >> 7);
                uVar5 = ((*(uint *)(uVar5 + 4) & 0x7fffffff) << uVar14) + (0x11 - uVar14);
                bVar39 = CARRY4(uVar5,uVar32);
                uVar32 = uVar5 + uVar32;
                iVar6 = iVar6 + (uint)bVar39;
                *(uint *)(uVar33 + 0x30) = uVar32;
                uVar5 = puVar31[0xd];
                *(int *)(uVar33 + 0x34) = iVar6;
                iVar4 = *(int *)(uVar5 + 0x2c);
                iVar38 = iVar38 + 1;
                if (iVar4 <= iVar38) goto code_r0x0c1bcb56;
                iVar37 = *(int *)(uVar5 + 0x38);
                uVar5 = *(uint *)(iVar37 + iVar38 * 4);
              }
              iVar38 = iVar38 + 1;
            } while (iVar38 < iVar4);
code_r0x0c1bcb56:
            puVar31[0x25] = uVar32;
          }
          puVar31[0xf] = uVar11;
          uVar42 = FUN_0c685550((int)*(undefined8 *)(puVar31 + 0x1c));
          uVar40 = _fusion_center_update_device((int)uVar42,(int)((ulonglong)uVar42 >> 0x20));
          uVar42 = *(undefined8 *)(puVar31 + 0x1e);
          *(undefined8 *)(uVar33 + 0x38) = uVar40;
          puVar31[0x22] = (uint)((ulonglong)uVar40 >> 0x20);
          uVar42 = FUN_0c685550((int)uVar42);
          uVar42 = _fusion_center_update_device((int)uVar42,(int)((ulonglong)uVar42 >> 0x20));
          uVar5 = puVar31[0xf];
          *(uint *)(uVar33 + 0x78) = puVar31[0x14];
          *(uint *)(uVar33 + 0x7c) = puVar31[0x13];
          uVar32 = puVar31[6];
          *(uint *)(uVar33 + 0x84) = puVar31[0xe];
          *(uint *)(uVar33 + 0x90) = uVar32;
          uVar32 = puVar31[5];
          *(uint *)(uVar33 + 0x88) = puVar31[0xc];
          *(uint *)(uVar33 + 0x94) = uVar32;
          uVar32 = puVar31[0x19];
          *(uint *)(uVar33 + 0x8c) = puVar31[7];
          *(uint *)(uVar33 + 0x80) = uVar32;
          uVar11 = puVar31[3];
          uVar32 = puVar31[4];
          *(undefined8 *)(uVar33 + 0x40) = uVar42;
          *(uint *)(uVar33 + 0x98) = uVar32;
          *(uint *)(uVar33 + 0x9c) = uVar11;
          puVar31[0x1e] = (uint)uVar42;
          uVar41 = FUN_0c67ddd8(uVar5);
          uVar41 = fusion_center_subscribe_all
                             ((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),puVar31[10],puVar31[0xb])
          ;
          uVar32 = puVar31[0x22];
          *(undefined8 *)(puVar31 + 0x22) = uVar41;
          uVar40 = FUN_0c67de50((int)uVar40,uVar32);
          uVar40 = fusion_center_subscribe_all
                             (puVar31[0x22],puVar31[0x23],(int)uVar40,
                              (int)((ulonglong)uVar40 >> 0x20));
          uVar40 = fusion_center_subscribe_all
                             ((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),puVar31[8],puVar31[9]);
          uVar41 = FUN_0c67de50(uVar27,uVar25);
          uVar40 = fusion_center_subscribe_all
                             ((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),(int)uVar41,
                              (int)((ulonglong)uVar41 >> 0x20));
          uVar40 = fusion_center_subscribe_all
                             ((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),*puVar31,puVar31[1]);
          uVar40 = fusion_center_subscribe_all
                             ((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),puVar31[0x16],
                              puVar31[0x17]);
          uVar41 = FUN_0c67de50(puVar31[0x11],puVar31[0x10]);
          fusion_center_subscribe_all
                    ((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),(int)uVar41,
                     (int)((ulonglong)uVar41 >> 0x20));
          uVar40 = _fusion_center_update_device();
          uVar28 = puVar31[0x25];
          *(undefined8 *)(uVar33 + 0x20) = uVar40;
          uVar27 = puVar31[0x1e];
          uVar14 = puVar31[0xc];
          uVar16 = uVar27 + uVar28;
          uVar32 = puVar31[0x20];
          uVar17 = uVar16 + uVar32;
          uVar25 = puVar31[0x1a];
          uVar5 = puVar31[2];
          uVar18 = uVar17 + uVar5;
          uVar11 = puVar31[0x18];
          puVar2 = (undefined4 *)puVar31[0x24];
          uVar19 = uVar18 + uVar26;
          uVar12 = puVar31[0x19];
          uVar20 = uVar19 + uVar12;
          uVar13 = puVar31[0xe];
          uVar21 = uVar20 + uVar14;
          uVar15 = puVar31[7];
          uVar7 = puVar31[4];
          uVar22 = uVar21 + uVar7;
          uVar8 = puVar31[3];
          uVar9 = puVar31[0x15];
          uVar10 = puVar31[0x12];
          *(uint *)(uVar33 + 0x10) = uVar22 + uVar9;
          *(uint *)(uVar33 + 0x14) =
               (int)puVar2 +
               uVar10 + (uint)CARRY4(uVar22,uVar9) +
                        uVar8 + (uint)CARRY4(uVar21,uVar7) +
                                uVar15 + (uint)CARRY4(uVar20,uVar14) +
                                         uVar13 + (uint)CARRY4(uVar19,uVar12) +
                                                  uVar11 + uVar25 + (int)((ulonglong)uVar42 >> 0x20)
                                                                    + iVar6 + (uint)CARRY4(uVar27,
                                                  uVar28) + (uint)CARRY4(uVar16,uVar32) +
                                                  (uint)CARRY4(uVar17,uVar5) +
                                                  (uint)CARRY4(uVar18,uVar26);
          return puVar2;
        case (undefined4 *)0xffffffad:
        case (undefined4 *)0xffffffae:
        case (undefined4 *)0xffffffaf:
        case (undefined4 *)0xffffffb0:
        case (undefined4 *)0xffffffb1:
        case (undefined4 *)0xffffffb2:
        case (undefined4 *)0xffffffb3:
        case (undefined4 *)0xffffffb4:
        case (undefined4 *)0xffffffb5:
        case (undefined4 *)0xffffffb6:
        case (undefined4 *)0xffffffb7:
        case (undefined4 *)0xffffffb8:
        case (undefined4 *)0xffffffb9:
        case (undefined4 *)0xffffffba:
        case (undefined4 *)0xffffffbb:
        case (undefined4 *)0xffffffbc:
        case (undefined4 *)0xffffffbd:
        case (undefined4 *)0xffffffbe:
        case (undefined4 *)0xffffffbf:
        case (undefined4 *)0xffffffc0:
        case (undefined4 *)0xffffffc1:
        case (undefined4 *)0xffffffc2:
        case (undefined4 *)0xffffffc4:
        case (undefined4 *)0xffffffc5:
        case (undefined4 *)0xffffffc6:
        case (undefined4 *)0xffffffc7:
        case (undefined4 *)0xffffffc8:
        case (undefined4 *)0xffffffc9:
        case (undefined4 *)0xffffffca:
        case (undefined4 *)0xffffffcb:
        case (undefined4 *)0xffffffcc:
        case (undefined4 *)0xffffffcd:
        case (undefined4 *)0xffffffce:
        case (undefined4 *)0xffffffcf:
        case (undefined4 *)0xffffffd0:
        case (undefined4 *)0xffffffd1:
        case (undefined4 *)0xffffffd2:
        case (undefined4 *)0xffffffd3:
        case (undefined4 *)0xffffffd4:
        case (undefined4 *)0xffffffd5:
        case (undefined4 *)0xffffffd6:
        case (undefined4 *)0xffffffd7:
        case (undefined4 *)0xffffffd8:
        case (undefined4 *)0xffffffda:
        case (undefined4 *)0xffffffdb:
        case (undefined4 *)0xffffffdd:
        case (undefined4 *)0xffffffde:
        case (undefined4 *)0xffffffdf:
        case (undefined4 *)0xffffffe0:
        case (undefined4 *)0xffffffe1:
        case (undefined4 *)0xffffffe2:
        case (undefined4 *)0xffffffe3:
        case (undefined4 *)0xffffffe6:
        case (undefined4 *)0xffffffe7:
        case (undefined4 *)0xffffffe8:
        case (undefined4 *)0xffffffe9:
        case (undefined4 *)0xffffffed:
        case (undefined4 *)0xffffffee:
        case (undefined4 *)0xfffffff0:
        case (undefined4 *)0xfffffff1:
        case (undefined4 *)0xfffffff2:
        case (undefined4 *)0xfffffff3:
        case (undefined4 *)0xfffffff5:
        case (undefined4 *)0xfffffff6:
        case (undefined4 *)0xfffffff8:
        case (undefined4 *)0xfffffff9:
        case (undefined4 *)0xfffffffa:
        case (undefined4 *)0xfffffffc:
        case (undefined4 *)0xfffffffd:
          puVar3 = (undefined4 *)&UNK_0c1bd368;
          puVar29 = puVar2;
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
          goto FUN_0c1bd168;
        }
        if (-1 < (int)puVar3) goto LAB_0c0fd198;
        FUN_0c1045f4(puVar34,param_2);
      }
      else {
LAB_0c0fd198:
        if (-1 < (int)(uVar27 << 0x14)) {
LAB_0c0fd314:
          FUN_0c1050f0(puVar34,puVar2);
          FUN_0c12697c(uVar33);
          param_1[5] = puVar2;
          return (undefined4 *)0x0;
        }
        puVar3 = (undefined4 *)CDh(puVar34,puVar2,0,2);
        bVar39 = puVar3 + 0x15 == (undefined4 *)0x52;
        iVar4 = 0xc0fd1bc;
        switch(puVar3 + 0x15) {
        case (undefined4 *)0x0:
          bVar39 = (undefined4 *)0xffffff7f < puVar3;
          puVar3 = puVar3 + 0x20;
code_r0x0c1bd33a:
          uVar42 = CONCAT44(puVar2,uVar27);
          *(uint *)(uVar33 + 0x84) = *(int *)(uVar33 + 0x84) + (uint)bVar39;
          iVar6 = *(int *)(in_r12 + 0x3c);
          if (iVar6 < 1) goto code_r0x0c1bd490;
          puVar31[0xe] = uVar32;
          iVar38 = 0;
          piVar36 = (int *)(iVar4 + -4);
          puVar31[0x20] = in_r12;
          do {
            piVar36 = piVar36 + 1;
            if ((undefined4 *)*piVar36 != (undefined4 *)0x0) {
              uVar40 = FUN_0c67ddd8(*(undefined4 *)*piVar36);
              uVar35 = (undefined4)((ulonglong)uVar40 >> 0x20);
              uVar42 = FUN_0c67de50((int)uVar42,(int)((ulonglong)uVar42 >> 0x20));
              *(undefined8 *)(puVar31 + 0x22) = uVar42;
              uVar42 = _fusion_center_update_image(0,0x3ff00000,(int)uVar40,uVar35);
              fusion_center_subscribe_all
                        (puVar31[0x22],puVar31[0x23],(int)uVar42,(int)((ulonglong)uVar42 >> 0x20));
              uVar42 = _fusion_center_update_device();
              *(undefined8 *)(uVar33 + 0x20) = uVar42;
              uVar41 = FUN_0c67de50(*(undefined4 *)(uVar33 + 0x80),*(undefined4 *)(uVar33 + 0x84));
              uVar40 = _fusion_center_update_image(0,0x40440000,(int)uVar40,uVar35);
              fusion_center_subscribe_all
                        ((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),(int)uVar40,
                         (int)((ulonglong)uVar40 >> 0x20));
              uVar40 = _fusion_center_update_device();
              puVar3 = (undefined4 *)uVar40;
              *(undefined8 *)(uVar33 + 0x80) = uVar40;
              iVar4 = *piVar36;
              if (*(int *)(iVar4 + 0x10) == iVar4 + 0x18) {
                puVar2 = *(undefined4 **)(iVar4 + 0x18);
                iVar6 = *(int *)(puVar31[0x20] + 0x3c);
                if ((*(int *)(iVar4 + 0x1c) == -7) && (*(byte *)((int)puVar2 + 0xb) < 0x40)) {
                  uVar40 = FUN_0c67ddd8(*puVar2);
                  *(undefined8 *)(puVar31 + 0x22) = uVar40;
                  uVar40 = _fusion_center_update_image(0,0x3ff00000);
                  uVar40 = fusion_center_subscribe_all
                                     (puVar31[0x1c],puVar31[0x1d],(int)uVar40,
                                      (int)((ulonglong)uVar40 >> 0x20));
                  bVar1 = *(byte *)((int)puVar2 + 7);
                  *(undefined8 *)(puVar31 + 0x1c) = uVar40;
                  uVar27 = (uint)(bVar1 >> 7);
                  uVar40 = FUN_0c67ddb8(((puVar2[1] & 0x7fffffff) << uVar27) + (0x11 - uVar27));
                  uVar40 = _fusion_center_update_image
                                     ((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),puVar31[0x22],
                                      puVar31[0x23]);
                  uVar40 = fusion_center_subscribe_all
                                     (puVar31[0x1e],puVar31[0x1f],(int)uVar40,
                                      (int)((ulonglong)uVar40 >> 0x20));
                  puVar3 = (undefined4 *)uVar40;
                  *(undefined8 *)(puVar31 + 0x1e) = uVar40;
                }
              }
              else {
                iVar6 = *(int *)(puVar31[0x20] + 0x3c);
              }
            }
            iVar38 = iVar38 + 1;
          } while (iVar38 < iVar6);
          puVar31[0x20] = (uint)((ulonglong)uVar42 >> 0x20);
          uVar32 = *(uint *)(puVar31[0xe] + 4);
          puVar31[0x22] = (uint)uVar42;
          if (uVar32 != puVar31[0x19]) {
code_r0x0c1bc804:
            uVar27 = *(byte *)(uVar32 - 4) & 0xf;
            if (uVar27 == 1) {
              if (*(int *)(uVar32 + 0x18) == 0) {
                uVar27 = 0x40;
              }
              else {
                uVar27 = ((uint)*(ushort *)(uVar32 + 0x20) + (uint)*(ushort *)(uVar32 + 0x22)) *
                         0x10 + 0x40;
              }
              uVar25 = uVar27;
              if (*(int *)(uVar32 + 0x2c) != 0) {
                iVar4 = *(int *)(uVar32 + 0x30);
                uVar27 = uVar27 + iVar4 * 8;
                uVar25 = uVar27;
                if (0 < iVar4) {
                  puVar3 = (undefined4 *)(*(int *)(uVar32 + 0x2c) + -8);
                  puVar31[0xe] = uVar32;
                  *puVar31 = uVar27;
                  puVar2 = puVar3;
                  do {
                    puVar34 = puVar2 + 2;
                    puVar29 = (undefined4 *)*puVar34;
                    if ((puVar2[3] == -7) && (*(byte *)((int)puVar29 + 0xb) < 0x40)) {
                      uVar42 = FUN_0c67ddd8(*puVar29);
                      uVar35 = (undefined4)((ulonglong)uVar42 >> 0x20);
                      uVar40 = _fusion_center_update_image(0,0x3ff00000,(int)uVar42,uVar35);
                      uVar40 = fusion_center_subscribe_all
                                         (puVar31[0x1c],puVar31[0x1d],(int)uVar40,
                                          (int)((ulonglong)uVar40 >> 0x20));
                      bVar1 = *(byte *)((int)puVar29 + 7);
                      *(undefined8 *)(puVar31 + 0x1c) = uVar40;
                      uVar32 = (uint)(bVar1 >> 7);
                      uVar40 = FUN_0c67ddb8(((puVar29[1] & 0x7fffffff) << uVar32) + (0x11 - uVar32))
                      ;
                      uVar42 = _fusion_center_update_image
                                         ((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),(int)uVar42,
                                          uVar35);
                      uVar42 = fusion_center_subscribe_all
                                         (puVar31[0x1e],puVar31[0x1f],(int)uVar42,
                                          (int)((ulonglong)uVar42 >> 0x20));
                      *(undefined8 *)(puVar31 + 0x1e) = uVar42;
                    }
                    puVar2 = puVar34;
                  } while (puVar3 + iVar4 * 2 != puVar34);
                  uVar32 = puVar31[0xe];
                  uVar25 = *puVar31;
                }
              }
              if (*(int *)(uVar32 + 0x1c) != 0) {
                uVar27 = uVar25 + *(int *)(uVar32 + 0x34) * 8;
              }
              uVar25 = (uint)*(byte *)(uVar32 + 10);
              if (((int)(uVar25 << 0x1b) < 0) || (*(int *)(uVar32 + 0xc) == 0)) {
                if (-1 < (int)(uVar25 << 0x1d)) goto code_r0x0c1bc95a;
code_r0x0c1bd006:
                uVar27 = uVar27 + 0x18;
                if (*(int *)(uVar32 + 0x4c) == 0) {
                  uVar35 = 0;
                  uVar24 = 0x3ff00000;
                }
                else {
                  uVar27 = uVar27 + *(int *)(uVar32 + 0x40) + 1;
                  uVar24 = 0x40000000;
                  uVar35 = 0x3ff00000;
                }
                uVar25 = *(uint *)(uVar32 + 0x44);
                if (uVar25 != 0) {
                  puVar31[5] = puVar31[5] + (uint)(0xfffffffe < puVar31[6]);
                  puVar31[3] = puVar31[3] + ((int)uVar25 >> 0x1f) + (uint)CARRY4(uVar25,puVar31[4]);
                  puVar31[6] = puVar31[6] + 1;
                  puVar31[4] = uVar25 + puVar31[4];
                  uVar35 = uVar24;
                }
              }
              else {
                uVar5 = *(uint *)(uVar32 + 0x10);
                puVar31[7] = puVar31[7] + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,puVar31[0xc]);
                puVar31[0xc] = uVar5 + puVar31[0xc];
                if ((int)(uVar25 << 0x1d) < 0) goto code_r0x0c1bd006;
code_r0x0c1bc95a:
                uVar35 = 0;
              }
              uVar42 = FUN_0c67ddd8(uVar27);
              uVar42 = fusion_center_subscribe_all
                                 (puVar31[8],puVar31[9],(int)uVar42,(int)((ulonglong)uVar42 >> 0x20)
                                 );
              uVar27 = puVar31[0x14];
              *(undefined8 *)(puVar31 + 8) = uVar42;
              puVar31[0x14] = uVar27 + 1;
              puVar31[0x13] = puVar31[0x13] + (uint)(0xfffffffe < uVar27);
              uVar42 = fusion_center_subscribe_all(puVar31[10],puVar31[0xb],0,uVar35);
              puVar3 = (undefined4 *)uVar42;
              *(undefined8 *)(puVar31 + 10) = uVar42;
              goto code_r0x0c1bc99a;
            }
            if ((*(byte *)(uVar32 - 4) & 0xf) != 0) goto code_r0x0c1bc99a;
            uVar5 = puVar31[0x1a] + 1;
            uVar25 = puVar31[0x24] + (uint)(0xfffffffe < puVar31[0x1a]);
            uVar11 = *(uint *)(uVar32 + 8);
            *(uint *)(uVar33 + 0x48) = uVar5;
            *(uint *)(uVar33 + 0x4c) = uVar25;
            puVar31[0x1a] = uVar5;
            iVar4 = *(int *)(uVar32 + 0xc);
            puVar31[0x24] = uVar25;
            if (iVar4 != 0) {
              uVar25 = puVar31[0x22] + 1;
              uVar5 = puVar31[0x20] + (uint)(0xfffffffe < puVar31[0x22]);
              *(uint *)(uVar33 + 0x24) = uVar5;
              *(uint *)(uVar33 + 0x20) = uVar25;
              puVar31[0x22] = uVar25;
              uVar25 = puVar31[0x16];
              uVar14 = *(int *)(uVar11 + 0x1c) * 8;
              uVar15 = uVar25 + uVar14;
              puVar31[0x16] = uVar15;
              puVar3 = (undefined4 *)(puVar31[0x18] + (uint)CARRY4(uVar25,uVar14));
              *(uint *)(uVar33 + 0x60) = uVar15;
              *(undefined4 **)(uVar33 + 100) = puVar3;
              uVar14 = *(uint *)(uVar11 + 0x20);
              puVar31[0x20] = uVar5;
              uVar25 = *(uint *)(uVar33 + 0x58);
              *(uint *)(uVar33 + 0x58) = uVar25 + uVar14;
              *(uint *)(uVar33 + 0x5c) =
                   *(int *)(uVar33 + 0x5c) + ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar25,uVar14);
              uVar25 = *(uint *)(uVar11 + 0x20);
              iVar4 = uVar11 + 0x30;
              puVar31[0x18] = (uint)puVar3;
              if (0 < (int)uVar25) {
                puVar2 = *(undefined4 **)(uVar32 + 0xc);
                puVar31[0xe] = uVar11;
                do {
                  if ((((*(int *)(iVar4 + 4) != 0) && (*(byte *)(iVar4 + 3) < 0x40)) &&
                      (puVar34 = (undefined4 *)*puVar2, puVar2[1] == -7)) &&
                     (*(byte *)((int)puVar34 + 0xb) < 0x40)) {
                    uVar42 = FUN_0c67ddd8(*puVar34);
                    *(undefined8 *)puVar31 = uVar42;
                    uVar42 = _fusion_center_update_image(0,0x3ff00000);
                    uVar42 = fusion_center_subscribe_all
                                       (puVar31[0x1c],puVar31[0x1d],(int)uVar42,
                                        (int)((ulonglong)uVar42 >> 0x20));
                    bVar1 = *(byte *)((int)puVar34 + 7);
                    *(undefined8 *)(puVar31 + 0x1c) = uVar42;
                    uVar5 = (uint)(bVar1 >> 7);
                    uVar42 = FUN_0c67ddb8(((puVar34[1] & 0x7fffffff) << uVar5) + (0x11 - uVar5));
                    uVar42 = _fusion_center_update_image
                                       ((int)uVar42,(int)((ulonglong)uVar42 >> 0x20),*puVar31,
                                        puVar31[1]);
                    uVar42 = fusion_center_subscribe_all
                                       (puVar31[0x1e],puVar31[0x1f],(int)uVar42,
                                        (int)((ulonglong)uVar42 >> 0x20));
                    puVar3 = (undefined4 *)uVar42;
                    *(undefined8 *)(puVar31 + 0x1e) = uVar42;
                  }
                  uVar27 = uVar27 + 1;
                  iVar4 = iVar4 + 8;
                  puVar2 = puVar2 + 2;
                } while (uVar27 != uVar25);
                uVar11 = puVar31[0xe];
              }
            }
            if (*(char *)(uVar11 + 0x10) == '\0') {
              uVar25 = puVar31[0x12] + 1;
              uVar27 = puVar31[0x11] + (uint)(0xfffffffe < puVar31[0x12]);
              puVar31[0x12] = uVar25;
              iVar4 = *(int *)(uVar11 + 0x18);
              *(uint *)(uVar33 + 0x6c) = uVar27;
              *(uint *)(uVar33 + 0x68) = uVar25;
              puVar31[0x11] = uVar27;
              uVar27 = puVar31[0x10];
              uVar25 = (iVar4 + 0xd + *(int *)(uVar11 + 0x1c) * 2) * 4;
              uVar5 = uVar27 + uVar25;
              puVar31[0x10] = uVar5;
              uVar27 = puVar31[0xf] + (uint)CARRY4(uVar27,uVar25);
              *(uint *)(uVar33 + 0x70) = uVar5;
              *(uint *)(uVar33 + 0x74) = uVar27;
              puVar31[0xf] = uVar27;
            }
            uVar27 = puVar31[0x22] + 1;
            puVar2 = (undefined4 *)(puVar31[0x20] + (uint)(0xfffffffe < puVar31[0x22]));
            switch(*(undefined2 *)(uVar32 - 2)) {
            case 2:
            case 8:
              uVar25 = *(uint *)(uVar33 + 0xa8);
              *(uint *)(uVar33 + 0xa8) = uVar25 + 1;
              *(uint *)(uVar33 + 0xac) = *(int *)(uVar33 + 0xac) + (uint)(0xfffffffe < uVar25);
              if ((int)((uint)*(byte *)(uVar32 - 3) << 0x1c) < 0) {
                uVar25 = *(uint *)(uVar33 + 0xb0);
                *(uint *)(uVar33 + 0xb0) = uVar25 + 1;
                *(uint *)(uVar33 + 0xb4) = *(int *)(uVar33 + 0xb4) + (uint)(0xfffffffe < uVar25);
                if (*(int *)(uVar32 + 0x1c) != 0) {
                  *(uint *)(uVar33 + 0x20) = uVar27;
                  *(undefined4 **)(uVar33 + 0x24) = puVar2;
                  uVar25 = puVar31[0x15];
                  uVar11 = *(int *)(uVar32 + 0x20) * 8;
                  uVar14 = uVar11 + uVar25;
                  uVar5 = puVar31[0x25];
                  *(uint *)(uVar33 + 0x10) = uVar14;
                  uVar5 = uVar5 + CARRY4(uVar11,uVar25);
                  *(uint *)(uVar33 + 0x14) = uVar5;
                  uVar25 = *(uint *)(uVar32 + 0x20);
                  puVar31[0x15] = uVar14;
                  puVar31[0x25] = uVar5;
                  uVar5 = *(uint *)(uVar33 + 0xb8);
                  *(uint *)(uVar33 + 0xb8) = uVar5 + uVar25;
                  *(uint *)(uVar33 + 0xbc) = *(int *)(uVar33 + 0xbc) + (uint)CARRY4(uVar5,uVar25);
                  iVar4 = *(int *)(uVar32 + 0x20);
                  if (iVar4 == 0) goto code_r0x0c1bd490;
                  iVar6 = *(int *)(uVar32 + 0x1c);
                  puVar34 = (undefined4 *)(iVar6 + -8);
                  do {
                    puVar29 = puVar34 + 2;
                    puVar30 = (undefined4 *)*puVar29;
                    if ((puVar34[3] == -7) && (*(byte *)((int)puVar30 + 0xb) < 0x40)) {
                      uVar42 = FUN_0c67ddd8(*puVar30);
                      *(undefined8 *)(puVar31 + 0x22) = uVar42;
                      uVar42 = _fusion_center_update_image(0,0x3ff00000);
                      uVar42 = fusion_center_subscribe_all
                                         (puVar31[0x1c],puVar31[0x1d],(int)uVar42,
                                          (int)((ulonglong)uVar42 >> 0x20));
                      bVar1 = *(byte *)((int)puVar30 + 7);
                      *(undefined8 *)(puVar31 + 0x1c) = uVar42;
                      uVar25 = (uint)(bVar1 >> 7);
                      uVar42 = FUN_0c67ddb8(((puVar30[1] & 0x7fffffff) << uVar25) + (0x11 - uVar25))
                      ;
                      uVar42 = _fusion_center_update_image
                                         ((int)uVar42,(int)((ulonglong)uVar42 >> 0x20),puVar31[0x22]
                                          ,puVar31[0x23]);
                      uVar42 = fusion_center_subscribe_all
                                         (puVar31[0x1e],puVar31[0x1f],(int)uVar42,
                                          (int)((ulonglong)uVar42 >> 0x20));
                      puVar3 = (undefined4 *)uVar42;
                      *(undefined8 *)(puVar31 + 0x1e) = uVar42;
                    }
                    puVar34 = puVar29;
                  } while ((undefined4 *)(iVar6 + iVar4 * 8 + -8) != puVar29);
                  puVar31[0x22] = uVar27;
                  puVar31[0x20] = (uint)puVar2;
                }
              }
              break;
            default:
              if (*(int *)(uVar32 + 0x18) != 0) {
                *(uint *)(uVar33 + 0x20) = uVar27;
                *(undefined4 **)(uVar33 + 0x24) = puVar2;
                uVar32 = *(uint *)(uVar32 + 4);
                puVar31[0x22] = uVar27;
                puVar31[0x20] = (uint)puVar2;
                if (uVar32 == puVar31[0x19]) goto code_r0x0c1bc9a6;
                goto code_r0x0c1bc804;
              }
              break;
            case 4:
            case 5:
            case 6:
            case 7:
            case 10:
              puVar2 = *(undefined4 **)(uVar32 + 0x18);
              if (*(int *)(uVar32 + 0x1c) == -7) goto code_r0x0c1bd0de;
              uVar32 = *(uint *)(uVar32 + 4);
              if (uVar32 == puVar31[0x19]) goto code_r0x0c1bc9a6;
              goto code_r0x0c1bc804;
            case 0xc:
              uVar27 = *(uint *)(uVar33 + 0xa0);
              *(uint *)(uVar33 + 0xa0) = uVar27 + 1;
              *(uint *)(uVar33 + 0xa4) = *(int *)(uVar33 + 0xa4) + (uint)(0xfffffffe < uVar27);
              uVar32 = *(uint *)(uVar32 + 4);
              if (uVar32 == puVar31[0x19]) goto code_r0x0c1bc9a6;
              goto code_r0x0c1bc804;
            case 0xd:
              iVar4 = *(int *)(uVar32 + 0x1c);
              if (iVar4 != 0) goto code_r0x0c1bd322;
              break;
            case 0xe:
              uVar25 = *(uint *)(uVar32 + 0x18);
              iVar4 = *(int *)(uVar25 + 0x10);
              if (0 < iVar4) {
                puVar31[0x22] = uVar25;
                iVar6 = 0;
                puVar31[0x20] = uVar32;
                puVar31[0xe] = uVar33;
                *puVar31 = uVar27;
                puVar34 = (undefined4 *)(uVar25 + 0x10);
                do {
                  while( true ) {
                    puVar29 = puVar34 + 2;
                    puVar30 = (undefined4 *)*puVar29;
                    if ((puVar34[3] != -7) || (0x3f < *(byte *)((int)puVar30 + 0xb))) break;
                    uVar42 = FUN_0c67ddd8(*puVar30);
                    uVar35 = (undefined4)((ulonglong)uVar42 >> 0x20);
                    uVar40 = _fusion_center_update_image(0,0x3ff00000,(int)uVar42,uVar35);
                    uVar40 = fusion_center_subscribe_all
                                       (puVar31[0x1c],puVar31[0x1d],(int)uVar40,
                                        (int)((ulonglong)uVar40 >> 0x20));
                    bVar1 = *(byte *)((int)puVar30 + 7);
                    *(undefined8 *)(puVar31 + 0x1c) = uVar40;
                    uVar33 = (uint)(bVar1 >> 7);
                    uVar40 = FUN_0c67ddb8(((puVar30[1] & 0x7fffffff) << uVar33) + (0x11 - uVar33));
                    uVar42 = _fusion_center_update_image
                                       ((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),(int)uVar42,
                                        uVar35);
                    uVar42 = fusion_center_subscribe_all
                                       (puVar31[0x1e],puVar31[0x1f],(int)uVar42,
                                        (int)((ulonglong)uVar42 >> 0x20));
                    puVar3 = (undefined4 *)uVar42;
                    iVar6 = iVar6 + 1;
                    *(undefined8 *)(puVar31 + 0x1e) = uVar42;
                    puVar34 = puVar29;
                    if (iVar6 == iVar4) goto code_r0x0c1bd2b0;
                  }
                  iVar6 = iVar6 + 1;
                  puVar34 = puVar29;
                } while (iVar6 != iVar4);
code_r0x0c1bd2b0:
                uVar25 = puVar31[0x22];
                uVar32 = puVar31[0x20];
                uVar33 = puVar31[0xe];
                uVar27 = *puVar31;
              }
              *(uint *)(uVar33 + 0x20) = uVar27;
              *(undefined4 **)(uVar33 + 0x24) = puVar2;
              iVar4 = *(int *)(uVar25 + 0x10);
              puVar31[0x22] = uVar27;
              iVar4 = iVar4 + 3;
code_r0x0c1bd1ea:
              uVar27 = puVar31[0x15];
              uVar25 = iVar4 * 8 + uVar27;
              puVar31[0x15] = uVar25;
              uVar27 = puVar31[0x25] + (uint)CARRY4(iVar4 * 8,uVar27);
              *(uint *)(uVar33 + 0x10) = uVar25;
              *(uint *)(uVar33 + 0x14) = uVar27;
              uVar32 = *(uint *)(uVar32 + 4);
              puVar31[0x25] = uVar27;
              puVar31[0x20] = (uint)puVar2;
              if (uVar32 == puVar31[0x19]) goto code_r0x0c1bc9a6;
              goto code_r0x0c1bc804;
            case 0xf:
              param_1 = *(undefined4 **)(uVar32 + 0x18);
              if (param_1 != (undefined4 *)0x0) {
                if (*(byte *)((int)param_1 + 5) != 0) {
                  puVar34 = param_1 + (uint)*(byte *)((int)param_1 + 5) * 2;
                  puVar31[0x20] = (uint)param_1;
                  puVar29 = puVar2;
FUN_0c1bd168:
                  puVar2 = puVar29;
                  do {
                    while( true ) {
                      param_1 = param_1 + 2;
                      puVar29 = (undefined4 *)*param_1;
code_r0x0c1bd172:
                      if ((param_1[1] != -7) || (0x3f < *(byte *)((int)puVar29 + 0xb))) break;
                      uVar42 = FUN_0c67ddd8(*puVar29);
                      *(undefined8 *)(puVar31 + 0x22) = uVar42;
                      uVar42 = _fusion_center_update_image(0,0x3ff00000);
                      uVar42 = fusion_center_subscribe_all
                                         (puVar31[0x1c],puVar31[0x1d],(int)uVar42,
                                          (int)((ulonglong)uVar42 >> 0x20));
                      bVar1 = *(byte *)((int)puVar29 + 7);
                      *(undefined8 *)(puVar31 + 0x1c) = uVar42;
                      uVar25 = (uint)(bVar1 >> 7);
                      uVar42 = FUN_0c67ddb8(((puVar29[1] & 0x7fffffff) << uVar25) + (0x11 - uVar25))
                      ;
                      uVar42 = _fusion_center_update_image
                                         ((int)uVar42,(int)((ulonglong)uVar42 >> 0x20),puVar31[0x22]
                                          ,puVar31[0x23]);
                      uVar42 = fusion_center_subscribe_all
                                         (puVar31[0x1e],puVar31[0x1f],(int)uVar42,
                                          (int)((ulonglong)uVar42 >> 0x20));
                      puVar3 = (undefined4 *)uVar42;
                      *(undefined8 *)(puVar31 + 0x1e) = uVar42;
                      if (puVar34 == param_1) goto code_r0x0c1bd1d6;
                    }
                  } while (puVar34 != param_1);
code_r0x0c1bd1d6:
                  param_1 = (undefined4 *)puVar31[0x20];
                }
                *(uint *)(uVar33 + 0x20) = uVar27;
                *(undefined4 **)(uVar33 + 0x24) = puVar2;
                bVar1 = *(byte *)((int)param_1 + 5);
                puVar31[0x22] = uVar27;
                iVar4 = bVar1 + 1;
                goto code_r0x0c1bd1ea;
              }
              break;
            case 0x11:
              puVar34 = *(undefined4 **)(uVar32 + 0x18);
              if (puVar34 != (undefined4 *)0x0) {
                puVar29 = (undefined4 *)*puVar34;
                if ((puVar34[1] == -7) && (*(byte *)((int)puVar29 + 0xb) < 0x40)) {
                  uVar42 = FUN_0c67ddd8(*puVar29);
                  uVar35 = (undefined4)((ulonglong)uVar42 >> 0x20);
                  uVar40 = _fusion_center_update_image(0,0x3ff00000,(int)uVar42,uVar35);
                  uVar40 = fusion_center_subscribe_all
                                     (puVar31[0x1c],puVar31[0x1d],(int)uVar40,
                                      (int)((ulonglong)uVar40 >> 0x20));
                  bVar1 = *(byte *)((int)puVar29 + 7);
                  *(undefined8 *)(puVar31 + 0x1c) = uVar40;
                  uVar25 = (uint)(bVar1 >> 7);
                  uVar40 = FUN_0c67ddb8(((puVar29[1] & 0x7fffffff) << uVar25) + (0x11 - uVar25));
                  uVar42 = _fusion_center_update_image
                                     ((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),(int)uVar42,
                                      uVar35);
                  uVar42 = fusion_center_subscribe_all
                                     (puVar31[0x1e],puVar31[0x1f],(int)uVar42,
                                      (int)((ulonglong)uVar42 >> 0x20));
                  puVar3 = (undefined4 *)uVar42;
                  *(undefined8 *)(puVar31 + 0x1e) = uVar42;
                }
                uVar5 = puVar31[0x15] + 0x18;
                uVar25 = puVar31[0x25] + (uint)(0xffffffe7 < puVar31[0x15]);
                *(uint *)(uVar33 + 0x10) = uVar5;
                *(uint *)(uVar33 + 0x14) = uVar25;
                *(uint *)(uVar33 + 0x20) = uVar27;
                *(undefined4 **)(uVar33 + 0x24) = puVar2;
                param_2 = *(uint *)(uVar32 + 4);
                puVar31[0x15] = uVar5;
                puVar31[0x25] = uVar25;
                bVar39 = param_2 == puVar31[0x19];
FUN_0c1bd308:
                puVar31[0x22] = uVar27;
                puVar31[0x20] = (uint)puVar2;
                uVar32 = param_2;
                if (bVar39) goto code_r0x0c1bc9a6;
                goto code_r0x0c1bc804;
              }
              break;
            case 0x12:
              puVar2 = *(undefined4 **)(uVar32 + 0x18);
              if (*(byte *)((int)puVar2 + 0xb) < 0x40) {
                uVar42 = FUN_0c67ddd8(*puVar2);
                uVar35 = (undefined4)((ulonglong)uVar42 >> 0x20);
                uVar40 = _fusion_center_update_image(0,0x3ff00000,(int)uVar42,uVar35);
                uVar40 = fusion_center_subscribe_all
                                   (puVar31[0x1c],puVar31[0x1d],(int)uVar40,
                                    (int)((ulonglong)uVar40 >> 0x20));
                bVar1 = *(byte *)((int)puVar2 + 7);
                *(undefined8 *)(puVar31 + 0x1c) = uVar40;
                uVar27 = (uint)(bVar1 >> 7);
                uVar40 = FUN_0c67ddb8(((puVar2[1] & 0x7fffffff) << uVar27) + (0x11 - uVar27));
                uVar42 = _fusion_center_update_image
                                   ((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),(int)uVar42,uVar35)
                ;
                uVar42 = fusion_center_subscribe_all
                                   (puVar31[0x1e],puVar31[0x1f],(int)uVar42,
                                    (int)((ulonglong)uVar42 >> 0x20));
                puVar3 = (undefined4 *)uVar42;
                *(undefined8 *)(puVar31 + 0x1e) = uVar42;
              }
              puVar2 = *(undefined4 **)(uVar32 + 0x1c);
code_r0x0c1bd0de:
              if (*(byte *)((int)puVar2 + 0xb) < 0x40) {
                uVar42 = FUN_0c67ddd8(*puVar2);
                uVar35 = (undefined4)((ulonglong)uVar42 >> 0x20);
                uVar40 = _fusion_center_update_image(0,0x3ff00000,(int)uVar42,uVar35);
                uVar40 = fusion_center_subscribe_all
                                   (puVar31[0x1c],puVar31[0x1d],(int)uVar40,
                                    (int)((ulonglong)uVar40 >> 0x20));
                *(undefined8 *)(puVar31 + 0x1c) = uVar40;
                uVar27 = (uint)(*(byte *)((int)puVar2 + 7) >> 7);
                uVar40 = FUN_0c67ddb8(((puVar2[1] & 0x7fffffff) << uVar27) + (0x11 - uVar27));
                uVar42 = _fusion_center_update_image
                                   ((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),(int)uVar42,uVar35)
                ;
                uVar42 = fusion_center_subscribe_all
                                   (puVar31[0x1e],puVar31[0x1f],(int)uVar42,
                                    (int)((ulonglong)uVar42 >> 0x20));
                puVar3 = (undefined4 *)uVar42;
                uVar32 = *(uint *)(uVar32 + 4);
                *(undefined8 *)(puVar31 + 0x1e) = uVar42;
                if (uVar32 == puVar31[0x19]) goto code_r0x0c1bc9a6;
                goto code_r0x0c1bc804;
              }
              break;
            case 0x13:
            case 0x14:
              puVar23 = *(uint **)(uVar32 + 0x18);
              if (puVar23 == (uint *)0x0) break;
              puVar3 = (undefined4 *)(puVar31[0x15] + 0x1c);
              uVar25 = puVar31[0x25] + (uint)(0xffffffe3 < puVar31[0x15]);
              *(uint *)(uVar33 + 0x20) = uVar27;
              *(undefined4 **)(uVar33 + 0x24) = puVar2;
              *(undefined4 **)(uVar33 + 0x10) = puVar3;
              *(uint *)(uVar33 + 0x14) = uVar25;
              puVar31[0x15] = (uint)puVar3;
              uVar5 = puVar23[2];
              puVar31[0x25] = uVar25;
              if (uVar5 != 0) goto code_r0x0c1bcfc8;
code_r0x0c1bd490:
              uVar32 = *(uint *)(uVar32 + 4);
              puVar31[0x22] = uVar27;
              puVar31[0x20] = (uint)puVar2;
              if (uVar32 == puVar31[0x19]) goto code_r0x0c1bc9a6;
              goto code_r0x0c1bc804;
            }
code_r0x0c1bc99a:
            puVar23 = (uint *)(uVar32 + 4);
            uVar32 = *puVar23;
            if (*puVar23 == puVar31[0x19]) goto code_r0x0c1bc9a6;
            goto code_r0x0c1bc804;
          }
code_r0x0c1bc9a6:
          uVar32 = puVar31[0x1a];
          param_2 = puVar31[0x20];
          puVar31[0x20] = uVar32 * 0x30;
          uVar27 = puVar31[0x22];
          iVar4 = uVar27 + 1;
          puVar31[0x1a] =
               (puVar31[0x24] * 3 + (uint)CARRY4(uVar32,uVar32) + (uint)CARRY4(uVar32 * 2,uVar32)) *
               0x10 | uVar32 * 3 >> 0x1c;
          uVar42 = FUN_0c685550((int)*(undefined8 *)(puVar31 + 8),puVar3);
          uVar42 = _fusion_center_update_device((int)uVar42,(int)((ulonglong)uVar42 >> 0x20));
          puVar31[0x19] = (uint)uVar42;
          puVar31[0xe] = (uint)((ulonglong)uVar42 >> 0x20);
          uVar42 = FUN_0c685550((int)*(undefined8 *)(puVar31 + 10));
          *(undefined8 *)(puVar31 + 10) = uVar42;
          uVar42 = FUN_0c67de50(uVar32,puVar31[0x24]);
          *(undefined8 *)(puVar31 + 8) = uVar42;
          uVar42 = FUN_0c67de50(puVar31[0x14],puVar31[0x13]);
          *(undefined8 *)puVar31 = uVar42;
          uVar42 = FUN_0c67de50(puVar31[6],puVar31[5]);
          uVar32 = puVar31[0x16];
          *(undefined8 *)(puVar31 + 0x16) = uVar42;
          puVar31[2] = uVar32;
          puVar3 = (undefined4 *)(param_2 + (0xfffffffe < uVar27));
          goto code_r0x0c1bca1e;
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
        case (undefined4 *)0x50:
        case (undefined4 *)0x51:
          goto FUN_0c1bd308;
        case (undefined4 *)0x17:
        case (undefined4 *)0x2d:
        case (undefined4 *)0x30:
        case (undefined4 *)0x38:
        case (undefined4 *)0x39:
        case (undefined4 *)0x3e:
        case (undefined4 *)0x3f:
        case (undefined4 *)0x40:
        case (undefined4 *)0x43:
        case (undefined4 *)0x48:
        case (undefined4 *)0x4b:
        case (undefined4 *)0x4f:
        case (undefined4 *)0x52:
          puVar31 = (uint *)0x460b4602;
          puVar29 = puVar2;
          puVar2 = puVar3;
          goto code_r0x0c1bd172;
        }
        if (-1 < (int)puVar3) {
          param_1[2] = puVar3;
          param_1[3] = (int)puVar3 >> 0x1f;
          goto LAB_0c0fd314;
        }
      }
      FUN_0c105080(puVar34,puVar2);
    }
    break;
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
    break;
  }
  FUN_0c12697c(uVar33);
LAB_0c0fd17e:
  aod_alarm_cb(puVar2);
  return puVar3;
code_r0x0c1bcfc8:
  uVar27 = puVar31[0x22] + 2;
  uVar11 = puVar31[0x20] + (uint)(0xfffffffd < puVar31[0x22]);
  *(uint *)(uVar33 + 0x20) = uVar27;
  *(uint *)(uVar33 + 0x24) = uVar11;
  uVar5 = *puVar23;
  puVar31[0x22] = uVar27;
  uVar25 = uVar25 + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,(uint)puVar3);
  *(uint *)(uVar33 + 0x14) = uVar25;
  *(undefined **)(uVar33 + 0x10) = (undefined *)(uVar5 + (int)puVar3);
  uVar32 = *(uint *)(uVar32 + 4);
  puVar31[0x25] = uVar25;
  puVar31[0x20] = uVar11;
  puVar31[0x15] = uVar5 + (int)puVar3;
  if (uVar32 == puVar31[0x19]) goto code_r0x0c1bc9a6;
  goto code_r0x0c1bc804;
code_r0x0c1bd322:
  in_r12 = *(uint *)(uVar32 + 0x18);
  *(uint *)(uVar33 + 0x20) = uVar27;
  *(undefined4 **)(uVar33 + 0x24) = puVar2;
  uVar25 = *(int *)(in_r12 + 0x3c) * 4;
  bVar39 = CARRY4(*(uint *)(uVar33 + 0x80),uVar25);
  *(uint *)(uVar33 + 0x80) = *(uint *)(uVar33 + 0x80) + uVar25;
  goto code_r0x0c1bd33a;
}


