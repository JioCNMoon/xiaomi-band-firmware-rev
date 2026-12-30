// FUN_0c46c4a0 @ 0xc46c4a0  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c46c4a0(int *param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  undefined1 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  byte bVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint *puVar15;
  uint *puVar16;
  uint uVar17;
  undefined4 uVar18;
  char *pcVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  char cVar22;
  undefined4 uVar23;
  uint uVar24;
  undefined4 uVar25;
  uint uVar26;
  undefined4 uVar27;
  uint uVar28;
  int iVar29;
  uint uVar30;
  int iVar31;
  uint uVar32;
  undefined4 *puVar33;
  char *pcVar34;
  int iVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined8 uVar41;
  undefined1 uVar42;
  uint uStack_bb8;
  undefined4 *puStack_bb4;
  int iStack_bb0;
  uint uStack_bac;
  char *pcStack_ba8;
  uint auStack_b98 [354];
  char acStack_610 [8];
  uint uStack_608;
  char acStack_604 [8];
  uint uStack_5fc;
  char acStack_5f8 [4];
  uint auStack_5f4 [2];
  char acStack_5ec [8];
  undefined4 uStack_5e4;
  undefined1 auStack_5e0 [1420];
  
  piVar7 = (int *)FUN_0c17fd9c((param_2 + 4) * 4);
  if (piVar7 != (int *)0x0) {
    *param_1 = (int)piVar7;
    *piVar7 = (int)(piVar7 + 4);
    *(undefined4 *)(*param_1 + 4) = 0;
    *(int *)(*param_1 + 8) = param_2;
    *(undefined4 *)(*param_1 + 0xc) = 0;
    return;
  }
  puVar8 = (undefined4 *)FUN_0c18b3bc();
  city_list_create(2,0x2c75e665,0x2c7996ed,0x49,0x2c75e665);
  if (puVar8 == (undefined4 *)0x0) {
    return;
  }
  if (*(short *)(puVar8 + 0x1d0) != 0) {
    city_list_create(2,0x2c75e665,0x2c7996fc,0x49,0x2c75e665);
    uVar24 = puVar8[2];
    uVar28 = puVar8[3];
    uVar26 = puVar8[0xc];
    uVar30 = puVar8[0xd];
    uVar17 = (uint)*(ushort *)(puVar8 + 0x1d0);
    if (uVar30 <= uVar28 && (uint)(uVar24 <= uVar26) <= uVar30 - uVar28) {
      uVar5 = FUN_0c486a24(uVar24 - uVar26,(uVar28 - uVar30) - (uint)(uVar24 < uVar26),30000,0);
      uVar9 = (uint)uVar5;
      if (uVar17 <= uVar9) {
        uVar18 = FUN_0c486a24(uVar26,uVar30,1000,0);
        uVar23 = FUN_0c486a24(uVar24,uVar28,1000,0);
        city_list_create(2,0x2c75e665,0x2c79970d,0x49,0x2c75e665,uVar23,uVar18);
        uVar9 = (uint)(*(ushort *)(puVar8 + 0x1d0) >> 1);
      }
      uVar17 = *(ushort *)(puVar8 + 0x1d0) - uVar9 & 0xffff;
      FUN_0c474dc0(puVar8 + 0xe,uVar9 + (int)(puVar8 + 0xe),uVar17);
      puVar8[0xc] = puVar8[2];
      puVar8[0xd] = puVar8[3];
    }
    city_list_create(2,0x2c75e665,0x2c79972f,0x49,0x2c75e665,*(undefined2 *)(puVar8 + 0x1d0),
                     *(undefined2 *)((int)puVar8 + 0xd02));
    uVar26 = (uint)*(ushort *)((int)puVar8 + 0x156a);
    uVar28 = (uint)*(ushort *)(puVar8 + 0x55b);
    uVar24 = uVar17;
    city_list_create(4,0x2c75e665,0x2c799746,0x45,0x2c75e665,uVar17,uVar28,uVar26);
    pcStack_ba8 = (char *)((int)puVar8 + 0x37);
    *(short *)(puVar8 + 0x1d0) = (short)uVar17;
    pcVar34 = pcStack_ba8;
    while ((int)(pcVar34 + (-0x37 - (int)puVar8)) < (int)uVar17) {
      pcVar34 = pcVar34 + 1;
      if (*pcVar34 == '\0') {
        *pcVar34 = '\x01';
      }
    }
    uVar30 = (uint)*(ushort *)(puVar8 + 7);
    if (uVar30 == 0) {
      uStack_bac = 0;
      uStack_bb8 = 0;
    }
    else if (uVar17 < uVar30) {
      uStack_bb8 = 0;
      uStack_bac = 0;
    }
    else {
      uStack_bac = uVar30 - 6 & 0xffff;
      uStack_bb8 = uVar17;
      if (uVar30 + 0x19 < uVar17) {
        uStack_bb8 = uVar30 + 0x1a & 0xffff;
      }
    }
    uVar12 = *(byte *)((int)puVar8 + 0x1a) + uVar30;
    uVar9 = uVar12 + 0x28;
    if (uVar9 < uVar17) {
      if (uVar30 != 0) {
        for (; uVar12 = uVar12 & 0xffff, uVar12 <= uVar9; uVar12 = uVar12 + 1) {
          *(undefined1 *)((int)puVar8 + uVar12 + 0x37) = 1;
        }
      }
    }
    else if ((uVar12 < uVar17) && (uVar30 != 0)) {
      for (; uVar12 = uVar12 & 0xffff, uVar12 <= uVar17; uVar12 = uVar12 + 1) {
        *(undefined1 *)((int)puVar8 + uVar12 + 0x37) = 1;
      }
    }
    if (uVar17 < 0x439) {
      iVar13 = 4;
    }
    else {
      iVar13 = 8;
    }
    pcVar19 = (char *)(puVar8 + 0xe);
    uVar9 = 0;
    iVar11 = uVar17 - 1;
    pcVar34 = pcVar19;
    do {
      if (iVar11 <= (int)uVar9) {
        uVar9 = 0;
        break;
      }
      cVar22 = *pcVar34;
      pcVar34 = pcVar34 + 1;
      uVar9 = uVar9 + 1;
    } while (*pcVar34 == cVar22);
    while (uVar12 = uVar9, (int)uVar12 <= (int)uVar17) {
      pcVar34 = (char *)(uVar12 + 0x38 + (int)puVar8);
      uVar9 = uVar12;
      do {
        if (iVar11 <= (int)uVar9) goto LAB_0c46c6b2;
        cVar22 = *pcVar34;
        pcVar34 = pcVar34 + 1;
        uVar9 = uVar9 + 1;
      } while (*pcVar34 == cVar22);
      if ((((uVar30 == 0) || ((int)uStack_bb8 < (int)uVar12)) || ((int)uVar9 < (int)uStack_bac)) &&
         ((int)(uVar9 - uVar12) <= iVar13)) {
        uVar32 = 0;
        acStack_5f8[0] = '\0';
        acStack_5f8[1] = '\0';
        acStack_5f8[2] = '\0';
        acStack_5f8[3] = '\0';
        auStack_5f4[0]._0_2_ = 0;
        do {
          uVar14 = uVar32 & 0xff;
          if ((uVar12 == uVar32) || (iVar11 <= (int)(uVar9 + uVar32))) {
            iVar29 = uVar9 - uVar12;
            if ((int)uVar9 < (int)uVar12) {
              iVar29 = 0;
            }
            func_0x0c4349c0(pcVar19 + uVar12,1,iVar29);
            goto LAB_0c46c76a;
          }
          cVar22 = FUN_0c40a444(pcVar19,uVar12 - uVar32);
          acStack_5f8[uVar32] = cVar22;
          uVar32 = uVar32 + 1;
        } while (uVar32 != 6);
        uVar14 = 6;
LAB_0c46c76a:
        uVar18 = FUN_0c40a444(acStack_5f8,0,uVar14);
        if ((uVar12 != 0) && ((int)uVar9 < iVar11)) {
          if ((pcVar19[uVar12] == *pcVar34) && (uVar9 - uVar12 != 1)) {
            bVar2 = false;
            uVar32 = uVar12;
            while ((int)uVar32 < (int)uVar9) {
              pcVar34 = pcVar19 + uVar32;
              uVar32 = uVar32 + 1;
              if (*pcVar34 == '\x03') {
                bVar2 = true;
              }
            }
            iVar29 = uVar9 - uVar12;
            if ((int)uVar9 < (int)uVar12) {
              iVar29 = 0;
            }
            if (bVar2) {
              uVar18 = 3;
            }
            else {
              uVar18 = 1;
            }
          }
          else {
            iVar29 = uVar9 - uVar12;
            if ((int)uVar9 < (int)uVar12) {
              iVar29 = 0;
            }
          }
          func_0x0c4349c0(pcVar19 + uVar12,uVar18,iVar29);
        }
      }
    }
LAB_0c46c6b2:
    city_list_create(2,0x2c75e665,0x2c799764,0x49,0x2c75e665,uVar24,uVar28,uVar26);
    func_0x0c4349c0(auStack_b98,0,0x5a0);
    uVar24 = puVar8[0xc];
    iVar29 = puVar8[0xd];
    uStack_bb8 = FUN_0c486a24(uVar24,iVar29,1000,0);
    iVar13 = 0;
    iVar31 = 0;
    for (iVar11 = 0; iVar11 < (int)uVar17; iVar11 = iVar11 + 1) {
      pcStack_ba8 = pcStack_ba8 + 1;
      if (*pcStack_ba8 != pcVar19[iVar13]) {
        if (iVar31 == 0x78) goto LAB_0c46c832;
        *(char *)(auStack_b98 + iVar31 * 3) = pcVar19[iVar13];
        uVar26 = uStack_bb8;
        if (iVar31 != 0) {
          uVar26 = auStack_b98[iVar31 * 3 + -1];
        }
        auStack_b98[iVar31 * 3 + 1] = uVar26;
        auStack_b98[iVar31 * 3 + 2] = (iVar11 - iVar13) * 0x1e + uVar26;
        iVar31 = iVar31 + 1;
        iVar13 = iVar11;
      }
    }
    if (iVar31 == 0x78) {
LAB_0c46c832:
      acStack_604[0] = 1;
      uStack_5fc = FUN_0c486a24(uVar17 * 30000 + uVar24,iVar29 + (uint)CARRY4(uVar17 * 30000,uVar24)
                                ,1000,0);
      iVar29 = iVar31;
    }
    else {
      *(char *)(auStack_b98 + iVar31 * 3) = pcVar19[iVar13];
      if (iVar31 != 0) {
        uStack_bb8 = auStack_b98[iVar31 * 3 + -1];
      }
      iVar29 = iVar31 + 1;
      auStack_b98[iVar31 * 3 + 1] = uStack_bb8;
      auStack_b98[iVar31 * 3 + 2] = (iVar11 - iVar13) * 0x1e + uStack_bb8;
    }
    city_list_create(2,0x2c75e665,0x2c799779,0x49,0x2c75e665,iVar29);
    func_0x0c4349c0(acStack_5f8,0,0x5a0);
    puVar20 = (undefined4 *)*puVar8;
    if (puVar20 == (undefined4 *)0x0) {
      return;
    }
    uVar17 = 0;
LAB_0c46c880:
    uVar41 = FUN_0c486a24(*puVar20,puVar20[1],1000,0);
    uVar28 = (uint)((ulonglong)uVar41 >> 0x20);
    uVar26 = (uint)uVar41;
    uVar24 = uVar17;
    if (uVar28 == 0 && (auStack_b98[1] <= uVar26) <= uVar28) {
      uVar41 = FUN_0c486a24(puVar20[2],puVar20[3],1000,0);
      uVar30 = (uint)((ulonglong)uVar41 >> 0x20);
      if (uVar30 == 0 && (auStack_b98[1] <= (uint)uVar41) <= uVar30) {
        if (uVar17 != 0) {
          auStack_5f4[uVar17 * 3] = (&uStack_5fc)[uVar17 * 3];
          uVar24 = uVar17 + 1;
          *(uint *)(acStack_5ec + uVar17 * 0xc + -4) = uVar26;
          acStack_5f8[uVar17 * 0xc] = '\0';
          if (uVar24 == 0x78) goto LAB_0c46cee0;
        }
        auStack_5f4[uVar24 * 3] = uVar26;
        *(uint *)(acStack_5ec + uVar24 * 0xc + -4) = (uint)uVar41;
        uVar17 = uVar24 + 1;
        acStack_5f8[uVar24 * 0xc] = '\x01';
        if (uVar17 == 0x78) goto LAB_0c46cee0;
        puVar20 = (undefined4 *)puVar20[4];
        if (puVar20 == (undefined4 *)0x0) goto LAB_0c46c9be;
        goto LAB_0c46c880;
      }
      if (uVar17 != 0) goto LAB_0c46c8b6;
LAB_0c46c8d8:
      if (uVar28 != 0 || uVar28 < (auStack_b98[1] <= uVar26)) {
        if (-uVar28 < (uint)(uVar26 <= auStack_b98[1])) goto LAB_0c46c8fe;
        if (uVar24 == 0) goto LAB_0c46cee0;
        iVar13 = 0;
        puVar15 = auStack_b98;
        goto LAB_0c46ce54;
      }
      auStack_5f4[uVar24 * 3] = uVar26;
      *(uint *)(acStack_5ec + uVar24 * 0xc + -4) = auStack_b98[1];
      uVar17 = uVar24 + 1;
      *(undefined1 *)(auStack_5f4 + uVar24 * 3 + -1) = 1;
      uVar24 = uVar17;
      if (uVar17 == 0x78) goto LAB_0c46cee0;
    }
    else {
      if (uVar17 != 0) {
LAB_0c46c8b6:
        auStack_5f4[uVar17 * 3] = (&uStack_5fc)[uVar17 * 3];
        *(uint *)(acStack_5ec + uVar17 * 0xc + -4) = uVar26;
        uVar24 = uVar17 + 1;
        *(undefined1 *)(auStack_5f4 + uVar17 * 3 + -1) = 0;
        if (uVar24 != 0x78) goto LAB_0c46c8d8;
        goto LAB_0c46cee0;
      }
      if ((uint)(uVar26 <= auStack_b98[1]) <= -uVar28) goto LAB_0c46cee0;
    }
LAB_0c46c8fe:
    iVar13 = 0;
    iVar11 = iVar13;
    goto LAB_0c46ce68;
  }
  goto FUN_0c465fd0;
LAB_0c46ce68:
  if (iVar29 <= iVar13) goto LAB_0c46ce6e;
  puVar15 = auStack_b98 + iVar13 * 3;
  uVar41 = FUN_0c486a24(puVar20[2],puVar20[3],1000,0);
  uVar17 = (uint)((ulonglong)uVar41 >> 0x20);
  if (uVar17 != 0 || uVar17 < (auStack_b98[iVar13 * 3 + 2] <= (uint)uVar41)) {
    iVar13 = iVar13 + 1;
    goto LAB_0c46ce68;
  }
  puVar16 = auStack_5f4 + uVar24 * 3 + -1;
  uVar17 = uVar24;
  for (; iVar11 <= iVar13; iVar11 = iVar11 + 1) {
    uVar17 = uVar17 + 1;
    uVar24 = auStack_b98[iVar11 * 3 + 1];
    uVar26 = auStack_b98[iVar11 * 3 + 2];
    *puVar16 = auStack_b98[iVar11 * 3];
    puVar16[1] = uVar24;
    puVar16[2] = uVar26;
    if (iVar13 == iVar11) {
      puVar16[2] = (uint)uVar41;
    }
    puVar16 = puVar16 + 3;
    if (uVar17 == 0x78) goto LAB_0c46cee0;
  }
  puVar20 = (undefined4 *)puVar20[4];
  if (puVar20 == (undefined4 *)0x0) goto LAB_0c46c9be;
  uVar18 = *puVar20;
  uVar23 = puVar20[1];
  uVar24 = uVar17 + 1;
  auStack_5f4[uVar17 * 3] = (&uStack_5fc)[uVar17 * 3];
  uVar41 = FUN_0c486a24(uVar18,uVar23,1000,0);
  uVar28 = (uint)((ulonglong)uVar41 >> 0x20);
  uVar26 = (uint)uVar41;
  *(uint *)(acStack_5ec + uVar17 * 0xc + -4) = uVar26;
  *(undefined1 *)(auStack_5f4 + uVar17 * 3 + -1) = 0;
  if (uVar24 == 0x78) goto LAB_0c46cee0;
  while (uVar28 != 0 || uVar28 < (puVar15[2] <= uVar26)) {
    iVar13 = iVar13 + 1;
    puVar15 = puVar15 + 3;
    if (iVar13 == iVar29) goto LAB_0c46ce9e;
  }
  puVar15[1] = uVar26;
  iVar11 = iVar13;
  if (iVar29 == iVar13) goto LAB_0c46ce9e;
  goto LAB_0c46ce68;
LAB_0c46ce6e:
  if (iVar29 <= iVar11) goto LAB_0c46ce9e;
  uVar17 = auStack_b98[iVar11 * 3 + 1];
  uVar26 = auStack_b98[iVar11 * 3 + 2];
  auStack_5f4[uVar24 * 3 + -1] = auStack_b98[iVar11 * 3];
  auStack_5f4[uVar24 * 3] = uVar17;
  *(uint *)(acStack_5ec + uVar24 * 0xc + -4) = uVar26;
  if (uVar24 + 1 == 0x78) goto LAB_0c46cee0;
  iVar11 = iVar11 + 1;
  uVar24 = uVar24 + 1;
  goto LAB_0c46ce6e;
  while( true ) {
    iVar13 = iVar13 + 1;
    puVar15 = puVar15 + 3;
    if (iVar13 == iVar29) break;
LAB_0c46ce54:
    if (uVar28 == 0 && (puVar15[2] <= uVar26) <= uVar28) {
      puVar15[1] = uVar26;
      iVar11 = iVar13;
      goto LAB_0c46ce68;
    }
  }
LAB_0c46ce9e:
  uVar26 = (&uStack_5fc)[uVar24 * 3];
  uVar41 = FUN_0c486a24(puVar20[2],puVar20[3],1000,0);
  uVar17 = uVar24;
  if ((uint)-(int)((ulonglong)uVar41 >> 0x20) < (uint)((uint)uVar41 <= uVar26)) {
LAB_0c46cffe:
    puVar15 = auStack_5f4 + uVar17 * 3 + -1;
    do {
      puVar20 = (undefined4 *)puVar20[4];
      if (puVar20 == (undefined4 *)0x0) {
LAB_0c46c9be:
        pcVar34 = acStack_5f8;
        uVar24 = uVar17;
        if (2 < (int)uVar17) {
          city_list_create(2,0x2c75e665,0x2c7997a8,0x49,0x2c75e665);
          if ((acStack_5f8[0] == '\x01') && (acStack_5ec[0] == '\x01')) {
            iVar13 = uVar17 * 0xc;
            uVar17 = uVar17 - 1;
            auStack_5f4[1] = uStack_5e4;
            func_0x0c434b28(acStack_5ec,auStack_5e0,iVar13 + -0x18);
          }
          uVar24 = uVar17;
          if ((pcVar34[uVar17 * 0xc + -0x18] == '\x01') && (pcVar34[uVar17 * 0xc + -0xc] == '\x01'))
          {
            uVar24 = uVar17 - 1;
            (&uStack_608)[uVar17 * 3] = (&uStack_5fc)[uVar17 * 3];
          }
        }
        city_list_create(2,0x2c75e665,0x2c7997bb,0x49,0x2c75e665);
        uVar17 = 0;
        sVar3 = 0;
        *(char *)(puVar8 + 0x1d2) = (char)uVar24;
        uStack_bb8 = 0;
        iStack_bb0 = 0;
        puVar20 = puVar8;
        while( true ) {
          if (uVar17 == uVar24) break;
          uVar26 = *(uint *)(pcVar34 + 4);
          cVar22 = *pcVar34;
          iVar13 = (*(uint *)(pcVar34 + 8) / 0x3c) * 0x3c;
          *(char *)(puVar20 + 0x1d3) = cVar22;
          puVar20[0x1d5] = iVar13;
          puVar20[0x1d4] = (uVar26 / 0x3c) * 0x3c;
          iVar13 = iVar13 + (uVar26 / 0x3c) * -0x3c;
          if (cVar22 == '\x01') {
            sVar3 = (short)(iVar13 / 0x3c) + sVar3;
          }
          else if (cVar22 == '\x02') {
            uStack_bb8 = (uint)(short)((short)uStack_bb8 + (short)(iVar13 / 0x3c));
          }
          else if (cVar22 == '\x03') {
            iStack_bb0 = (int)(short)((short)iStack_bb0 + (short)(iVar13 / 0x3c));
          }
          uVar17 = uVar17 + 1;
          pcVar34 = pcVar34 + 0xc;
          puVar20 = puVar20 + 3;
        }
        iVar13 = 0;
        iVar11 = (uVar24 & 0xff) - 2;
        puVar33 = puVar8 + 0x1d2;
        puVar20 = puVar8 + iVar11 * 3;
        for (sVar4 = (short)iVar11; iVar11 = (int)sVar4, 0 < iVar11; sVar4 = sVar4 + -1) {
          if (puVar20[0x1d5] == puVar20[0x1d4]) {
            iVar29 = (0x77U - iVar11 & 0xffff) * 0xc;
            if (0x77 < iVar11) {
              iVar29 = 0;
            }
            func_0x0c434b28(puVar20 + 0x1d3,puVar20 + 0x1d6,iVar29);
            iVar13 = (int)(char)((char)iVar13 + -1);
          }
          puVar20 = puVar20 + -3;
        }
        uVar17 = iVar13 + (uVar24 & 0xff);
        iVar13 = 0;
        uVar24 = uVar17 & 0xff;
        *(char *)(puVar8 + 0x1d2) = (char)uVar17;
        puVar21 = puVar8 + (uVar24 - 2) * 3;
        puVar20 = puVar8 + (uVar24 - 1) * 3 + 0x1d3;
        for (uVar5 = (ushort)(uVar24 - 2); -1 < (short)uVar5; uVar5 = uVar5 - 1) {
          if (*(char *)(puVar21 + 0x1d3) == *(char *)(puVar21 + 0x1d6)) {
            puVar21[0x1d5] = puVar21[0x1d8];
            iVar11 = (0x76 - uVar5 & 0xffff) * 0xc;
            if (0x77 < (short)(uVar5 + 1)) {
              iVar11 = 0;
            }
            puVar20 = (undefined4 *)func_0x0c434b28(puVar20,puVar20 + 3,iVar11);
            iVar13 = (int)(char)((char)iVar13 + -1);
          }
          puVar21 = puVar21 + -3;
          puVar20 = puVar20 + -3;
        }
        fVar38 = (float)(longlong)(int)(short)((short)iStack_bb0 + (short)uStack_bb8 + sVar3);
        fVar39 = (float)(longlong)iStack_bb0 / fVar38;
        fVar40 = (float)(longlong)(int)uStack_bb8 / fVar38;
        fVar37 = (1.0 - fVar39) - fVar40;
        *(char *)(puVar8 + 0x1d2) = (char)(uVar24 + iVar13);
        if (((fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) && (*(char *)(puVar8 + 6) != '\x01')) &&
           (fVar36 = (float)(uint)*(ushort *)((int)puVar8 + 0x156a) /
                     (float)(longlong)
                            (int)((uint)*(ushort *)(puVar8 + 0x55b) +
                                 (uint)*(ushort *)((int)puVar8 + 0x156a)),
           fVar36 == 0.8 || fVar36 < 0.8 != NAN(fVar36))) {
          FUN_0c410ba0(puVar8);
          uVar42 = *(undefined1 *)(puVar8 + 0x1d2);
          uVar18 = 0x2c79985b;
        }
        else if ((int)((uint)(fVar39 < 0.1) << 0x1f) < 0) {
          city_list_create(2,0x2c75e665,0x2c7997d1,0x49,0x2c75e665,
                           (uint)(0.0 < fVar39 * 100.0) * (int)(fVar39 * 100.0) & 0xff,
                           (uint)(0.0 < fVar40 * 100.0) * (int)(fVar40 * 100.0) & 0xff,
                           uVar24 + iVar13 & 0xff);
          iVar13 = FUN_0c0653c0();
          iVar13 = (short)(int)((((float)(longlong)(iVar13 % 5) + 0.5) / 50.0 + (0.1 - fVar39)) *
                               fVar38) * 0x3c;
          if (fVar40 == 0.4 || fVar40 < 0.4 != NAN(fVar40)) {
            FUN_0c4109b0(puVar33,1,2,3,1,iVar13);
            if ((int)((uint)(fVar40 < 0.2) << 0x1f) < 0) {
              iVar13 = FUN_0c0653c0();
              FUN_0c4109b0(puVar33,1,3,2,0,
                           (short)(int)((((float)(longlong)(iVar13 % 5) + 0.5) / 50.0 +
                                        (0.25 - fVar40)) * fVar38) * 0x3c);
            }
            uVar42 = *(undefined1 *)(puVar8 + 0x1d2);
            uVar18 = 0x2c7997ff;
          }
          else {
            FUN_0c4109b0(puVar33,2,1,3,1,iVar13);
            if ((int)((uint)(fVar37 < 0.5) << 0x1f) < 0) {
              iVar13 = FUN_0c0653c0();
              bVar10 = *(byte *)(puVar8 + 0x1d2);
              if ((bVar10 < 2) || (*(char *)(puVar8 + 0x1d3) != '\x02')) {
                sVar3 = 0;
              }
              else {
                *(undefined1 *)(puVar8 + 0x1d3) = 1;
                sVar3 = (short)((uint)(puVar8[0x1d5] - puVar8[0x1d4]) / 0x3c);
                if (*(char *)(puVar8 + 0x1d6) == '\x01') {
                  puVar8[0x1d5] = puVar8[0x1d8];
                  func_0x0c434b28(puVar8 + 0x1d6,puVar8 + 0x1d9,0x588);
                  *(byte *)(puVar8 + 0x1d2) = bVar10 - 1;
                }
              }
              iVar13 = (int)(short)((short)(int)((((float)(longlong)(iVar13 % 5) + 0.5) / 50.0 +
                                                 (0.5 - fVar37)) * fVar38) - sVar3);
              if (0 < iVar13) {
                FUN_0c4109b0(puVar33,2,3,1,1,iVar13 * 0x3c);
              }
            }
            uVar42 = *(undefined1 *)(puVar8 + 0x1d2);
            uVar18 = 0x2c7997ed;
          }
        }
        else if (fVar39 == 0.3 || fVar39 < 0.3 != NAN(fVar39)) {
          FUN_0c410ba0(fVar40,fVar37,puVar8);
          uVar42 = *(undefined1 *)(puVar8 + 0x1d2);
          uVar18 = 0x2c799849;
        }
        else {
          city_list_create(2,0x2c75e665,0x2c799811,0x49,0x2c75e665,
                           (uint)(0.0 < fVar39 * 100.0) * (int)(fVar39 * 100.0) & 0xff,
                           (uint)(0.0 < fVar40 * 100.0) * (int)(fVar40 * 100.0) & 0xff);
          iVar13 = FUN_0c0653c0();
          iVar13 = (int)(short)(int)((((float)(longlong)(iVar13 % 5) + 0.5) / 50.0 + (fVar39 - 0.3))
                                    * fVar38);
          if ((int)((uint)(fVar40 < 0.25) << 0x1f) < 0) {
            iVar11 = FUN_0c0653c0();
            iVar11 = (int)(short)(int)((((float)(longlong)(iVar11 % 5) + 0.5) / 50.0 +
                                       (0.25 - fVar40)) * fVar38);
            if (iVar13 <= iVar11) {
              FUN_0c4109b0(puVar33,3,1,2,0,iVar13 * 0x3c);
              iVar29 = iVar11 - iVar13;
              uVar23 = 3;
              uVar25 = 2;
              uVar18 = 1;
            }
            else {
              FUN_0c4109b0(puVar33,3,1,2,0,iVar11 * 0x3c);
              iVar29 = iVar13 - iVar11;
              uVar25 = 1;
              uVar23 = 2;
              uVar18 = 3;
            }
            FUN_0c4109b0(puVar33,uVar18,uVar23,uVar25,iVar13 > iVar11,iVar29 * 0x3c);
            uVar42 = *(undefined1 *)(puVar8 + 0x1d2);
            uVar18 = 0x2c799825;
          }
          else {
            FUN_0c4109b0(puVar33,3,2,1,0,iVar13 * 0x3c);
            if (fVar40 != 0.4 && fVar40 < 0.4 == NAN(fVar40)) {
              iVar13 = FUN_0c0653c0();
              FUN_0c4109b0(puVar33,2,3,1,0,
                           (short)(int)((((float)(longlong)(iVar13 % 5) + 0.5) / 50.0 +
                                        (fVar40 - 0.4)) * fVar38) * 0x3c);
            }
            uVar42 = *(undefined1 *)(puVar8 + 0x1d2);
            uVar18 = 0x2c799837;
          }
        }
        iVar13 = 0;
        city_list_create(2,0x2c75e665,uVar18,0x49,0x2c75e665,uVar42);
        city_list_create(2,0x2c75e665,0x2c79986d,0x49,0x2c75e665);
        uVar17 = (uint)*(byte *)(puVar8 + 0x1d2);
        uVar24 = uVar17 - 2;
        puVar20 = puVar8 + (uVar17 - 4) * 3;
        while( true ) {
          if ((short)((short)uVar24 + -2) < 1) break;
          if ((((*(char *)(puVar20 + 0x1d3) != '\0') && (*(char *)(puVar20 + 0x1d6) != '\0')) &&
              ((uint)(puVar20[0x1de] - puVar20[0x1d4]) < 0x960)) &&
             ((*(char *)(puVar20 + 0x1d9) == *(char *)(puVar20 + 0x1d3) &&
              (*(char *)(puVar20 + 0x1dc) == *(char *)(puVar20 + 0x1d6))))) {
            puVar20[0x1d8] = puVar20[0x1de];
            iVar11 = (puVar20[0x1d5] + puVar20[0x1db]) - puVar20[0x1da];
            puVar20[0x1d5] = iVar11;
            puVar20[0x1d7] = iVar11;
            iVar29 = (int)(short)uVar24;
            iVar11 = (0x76 - (uVar24 & 0xffff) & 0xffff) * 0xc;
            if (0x76 < iVar29) {
              iVar11 = 0;
            }
            func_0x0c434b28(puVar8 + iVar29 * 3 + 0x1d3,puVar8 + iVar29 * 3 + 0x1d9,iVar11);
            iVar13 = (int)(char)((char)iVar13 + -2);
          }
          uVar24 = (uVar24 & 0xffff) - 1;
          puVar20 = puVar20 + -3;
        }
        iVar11 = 0;
        uVar24 = uVar17 + iVar13 & 0xff;
        uVar5 = (ushort)(uVar24 - 2);
        *(char *)(puVar8 + 0x1d2) = (char)(uVar17 + iVar13);
        pcVar34 = (char *)(puVar8 + (uVar24 - 2) * 3 + 0x1d3);
        puVar20 = puVar8 + (uVar24 - 1) * 3;
        do {
          iVar13 = (int)(short)uVar5;
          if ((iVar13 < 1) || (*pcVar34 == '\0')) {
            *(char *)(puVar8 + 0x1d2) = (char)(uVar24 + iVar11);
            city_list_create(2,0x2c75e665,0x2c799887,0x49,0x2c75e665,uVar24 + iVar11 & 0xff);
            city_list_create(2,0x2c75e665,0x2c79989b,0x49,0x2c75e665);
            puVar6 = (undefined1 *)app_watchface_mass_data_handle(0x28);
            puVar8[0x1d1] = puVar6;
            if (puVar6 != (undefined1 *)0x0) {
              uVar26 = 0;
              uVar24 = 0;
              uVar17 = 0;
              cVar22 = '\0';
              *puVar6 = 1;
              puStack_bb4 = puVar8;
              for (bVar10 = 0; bVar10 < *(byte *)(puVar8 + 0x1d2); bVar10 = bVar10 + 1) {
                iVar13 = puStack_bb4[0x1d5] - puStack_bb4[0x1d4];
                cVar1 = *(char *)(puStack_bb4 + 0x1d3);
                if (cVar1 == '\0') {
                  cVar22 = cVar22 + '\x01';
                  uVar17 = iVar13 / 0x3c + uVar17 & 0xffff;
                }
                else if (cVar1 != '\x01') {
                  if (cVar1 == '\x02') {
                    uVar24 = iVar13 / 0x3c + uVar24 & 0xffff;
                  }
                  else if (cVar1 == '\x03') {
                    uVar26 = iVar13 / 0x3c + uVar26 & 0xffff;
                  }
                }
                puStack_bb4 = puStack_bb4 + 3;
              }
              *(char *)(puVar8[0x1d1] + 0x20) = cVar22;
              uVar41 = FUN_0c486a24(puVar8[2],puVar8[3],1000,0);
              *(undefined8 *)(puVar8[0x1d1] + 8) = uVar41;
              uVar41 = FUN_0c486a24(puVar8[4],puVar8[5],1000,0);
              *(undefined8 *)(puVar8[0x1d1] + 0x10) = uVar41;
              iVar13 = puVar8[0x1d1];
              sVar3 = FUN_0c486a24(*(undefined4 *)(iVar13 + 0x10),*(undefined4 *)(iVar13 + 0x14),
                                   0x3c,0);
              sVar4 = FUN_0c486a24(*(undefined4 *)(iVar13 + 8),*(undefined4 *)(iVar13 + 0xc),0x3c,0)
              ;
              *(short *)(iVar13 + 2) = (sVar3 - sVar4) - (short)uVar17;
              *(short *)(puVar8[0x1d1] + 0x18) = (short)uVar17;
              *(short *)(puVar8[0x1d1] + 0x1e) = (short)uVar24;
              *(short *)(puVar8[0x1d1] + 0x1c) = (short)uVar26;
              iVar13 = puVar8[0x1d1];
              if (uVar26 != 0) {
                uVar26 = 1;
              }
              *(short *)(iVar13 + 0x1a) =
                   *(short *)(iVar13 + 2) - (*(short *)(iVar13 + 0x1e) + *(short *)(iVar13 + 0x1c));
              *(undefined1 *)(puVar8[0x1d1] + 0x22) = 1;
              *(char *)(puVar8[0x1d1] + 0x21) = (char)uVar26;
              *(undefined4 *)(puVar8[0x1d1] + 0x24) = 0;
            }
            return;
          }
          if ((uint)(*(int *)(pcVar34 + 8) - *(int *)(pcVar34 + 4)) < 300) {
            iVar31 = (int)(short)(uVar5 + 1);
            for (iVar29 = iVar31; iVar29 < (int)uVar24; iVar29 = (int)(short)((short)iVar29 + 1)) {
              if (*(char *)(puVar8 + iVar29 * 3 + 0x1d3) == *pcVar34) {
                if (iVar13 < iVar29) {
                  iVar35 = (int)(short)((short)*(int *)(pcVar34 + 8) - (short)*(int *)(pcVar34 + 4))
                  ;
                  puVar33 = puVar20;
                  for (; iVar29 != iVar31; iVar31 = (int)(short)((short)iVar31 + 1)) {
                    puVar33[0x1d4] = puVar33[0x1d4] - iVar35;
                    puVar33[0x1d5] = puVar33[0x1d5] - iVar35;
                    puVar33 = puVar33 + 3;
                  }
                  puVar8[iVar29 * 3 + 0x1d4] = puVar8[iVar29 * 3 + 0x1d4] - iVar35;
                  if (pcVar34[-0xc] == pcVar34[0xc]) {
                    *(undefined4 *)(pcVar34 + -4) = *(undefined4 *)(pcVar34 + 0x14);
                    iVar29 = (0x76 - uVar5 & 0xffff) * 0xc;
                    if (0x76 < iVar13) {
                      iVar29 = 0;
                    }
                    pcVar34 = (char *)func_0x0c434b28(pcVar34,pcVar34 + 0x18,iVar29);
                    cVar22 = (char)iVar11 + -2;
                  }
                  else {
                    iVar29 = (0x77 - uVar5 & 0xffff) * 0xc;
                    if (0x77 < iVar13) {
                      iVar29 = 0;
                    }
                    pcVar34 = (char *)func_0x0c434b28(pcVar34,pcVar34 + 0xc,iVar29);
                    cVar22 = (char)iVar11 + -1;
                  }
                  iVar11 = (int)cVar22;
                }
                break;
              }
            }
          }
          uVar5 = uVar5 - 1;
          pcVar34 = pcVar34 + -0xc;
          puVar20 = puVar20 + -3;
        } while( true );
      }
      uVar18 = *puVar20;
      uVar23 = puVar20[1];
      puVar15[1] = puVar15[-1];
      uVar24 = FUN_0c486a24(uVar18,uVar23,1000,0);
      puVar15[2] = uVar24;
      *(undefined1 *)puVar15 = 0;
      if (uVar17 == 0x77) break;
      puVar15[4] = uVar24;
      uVar24 = FUN_0c486a24(puVar20[2],puVar20[3],1000,0);
      uVar17 = uVar17 + 2;
      puVar15[5] = uVar24;
      *(undefined1 *)(puVar15 + 3) = 1;
      puVar15 = puVar15 + 6;
    } while (uVar17 != 0x78);
  }
  else {
    auStack_5f4[uVar24 * 3] = uVar26;
    *(uint *)(acStack_5ec + uVar24 * 0xc + -4) = (uint)uVar41;
    uVar17 = uVar24 + 1;
    *(undefined1 *)(auStack_5f4 + uVar24 * 3 + -1) = 1;
    if (uVar17 != 0x78) goto LAB_0c46cffe;
  }
LAB_0c46cee0:
  city_list_create(2,0x2c75e665,0x2c799791,0x49,0x2c75e665,0);
FUN_0c465fd0:
  if (puVar8 != (undefined4 *)0x0) {
    puVar6 = (undefined1 *)app_watchface_mass_data_handle(0x28);
    uVar25 = puVar8[4];
    uVar27 = puVar8[5];
    uVar18 = puVar8[2];
    uVar23 = puVar8[3];
    puVar8[0x1d1] = puVar6;
    *puVar6 = 1;
    uVar41 = FUN_0c486a24(uVar18,uVar23,1000,0);
    *(undefined8 *)(puVar6 + 8) = uVar41;
    uVar41 = FUN_0c486a24(uVar25,uVar27,1000,0);
    *(undefined8 *)(puVar6 + 0x10) = uVar41;
    sVar3 = FUN_0c486a24(uVar25,uVar27,60000,0);
    sVar4 = FUN_0c486a24(uVar18,uVar23,60000,0);
    *(undefined4 *)(puVar6 + 0x18) = 0;
    *(undefined4 *)(puVar6 + 0x1c) = 0;
    *(short *)(puVar6 + 2) = sVar3 - sVar4;
    *(undefined4 *)(puVar6 + 0x20) = 0x1000000;
    *(undefined4 *)(puVar8[0x1d1] + 0x24) = 0;
  }
  return;
}


