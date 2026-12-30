// FUN_0c46c4cc @ 0xc46c4cc  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c46c4cc(undefined4 *param_1)

{
  char cVar1;
  bool bVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  undefined1 *puVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  undefined4 uVar16;
  char *pcVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  char cVar20;
  undefined4 uVar21;
  uint uVar22;
  undefined4 uVar23;
  uint uVar24;
  undefined4 uVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  uint uVar30;
  undefined4 *puVar31;
  char *pcVar32;
  int iVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined8 uVar39;
  undefined1 uVar40;
  uint uStack_ba8;
  undefined4 *puStack_ba4;
  int iStack_ba0;
  uint uStack_b9c;
  char *pcStack_b98;
  uint auStack_b88 [354];
  char acStack_600 [8];
  uint uStack_5f8;
  char acStack_5f4 [8];
  uint uStack_5ec;
  char acStack_5e8 [4];
  uint auStack_5e4 [2];
  char acStack_5dc [8];
  undefined4 uStack_5d4;
  undefined1 auStack_5d0 [1420];
  
  city_list_create(2,0x2c75e665,0x2c7996ed,0x49,0x2c75e665);
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if (*(short *)(param_1 + 0x1d0) != 0) {
    city_list_create(2,0x2c75e665,0x2c7996fc,0x49,0x2c75e665);
    uVar22 = param_1[2];
    uVar26 = param_1[3];
    uVar24 = param_1[0xc];
    uVar28 = param_1[0xd];
    uVar15 = (uint)*(ushort *)(param_1 + 0x1d0);
    if (uVar28 <= uVar26 && (uint)(uVar22 <= uVar24) <= uVar28 - uVar26) {
      uVar5 = FUN_0c486a24(uVar22 - uVar24,(uVar26 - uVar28) - (uint)(uVar22 < uVar24),30000,0);
      uVar7 = (uint)uVar5;
      if (uVar15 <= uVar7) {
        uVar16 = FUN_0c486a24(uVar24,uVar28,1000,0);
        uVar21 = FUN_0c486a24(uVar22,uVar26,1000,0);
        city_list_create(2,0x2c75e665,0x2c79970d,0x49,0x2c75e665,uVar21,uVar16);
        uVar7 = (uint)(*(ushort *)(param_1 + 0x1d0) >> 1);
      }
      uVar15 = *(ushort *)(param_1 + 0x1d0) - uVar7 & 0xffff;
      FUN_0c474dc0(param_1 + 0xe,uVar7 + (int)(param_1 + 0xe),uVar15);
      param_1[0xc] = param_1[2];
      param_1[0xd] = param_1[3];
    }
    city_list_create(2,0x2c75e665,0x2c79972f,0x49,0x2c75e665,*(undefined2 *)(param_1 + 0x1d0),
                     *(undefined2 *)((int)param_1 + 0xd02));
    uVar24 = (uint)*(ushort *)((int)param_1 + 0x156a);
    uVar26 = (uint)*(ushort *)(param_1 + 0x55b);
    uVar22 = uVar15;
    city_list_create(4,0x2c75e665,0x2c799746,0x45,0x2c75e665,uVar15,uVar26,uVar24);
    pcStack_b98 = (char *)((int)param_1 + 0x37);
    *(short *)(param_1 + 0x1d0) = (short)uVar15;
    pcVar32 = pcStack_b98;
    while ((int)(pcVar32 + (-0x37 - (int)param_1)) < (int)uVar15) {
      pcVar32 = pcVar32 + 1;
      if (*pcVar32 == '\0') {
        *pcVar32 = '\x01';
      }
    }
    uVar28 = (uint)*(ushort *)(param_1 + 7);
    if (uVar28 == 0) {
      uStack_b9c = 0;
      uStack_ba8 = 0;
    }
    else if (uVar15 < uVar28) {
      uStack_ba8 = 0;
      uStack_b9c = 0;
    }
    else {
      uStack_b9c = uVar28 - 6 & 0xffff;
      uStack_ba8 = uVar15;
      if (uVar28 + 0x19 < uVar15) {
        uStack_ba8 = uVar28 + 0x1a & 0xffff;
      }
    }
    uVar10 = *(byte *)((int)param_1 + 0x1a) + uVar28;
    uVar7 = uVar10 + 0x28;
    if (uVar7 < uVar15) {
      if (uVar28 != 0) {
        for (; uVar10 = uVar10 & 0xffff, uVar10 <= uVar7; uVar10 = uVar10 + 1) {
          *(undefined1 *)((int)param_1 + uVar10 + 0x37) = 1;
        }
      }
    }
    else if ((uVar10 < uVar15) && (uVar28 != 0)) {
      for (; uVar10 = uVar10 & 0xffff, uVar10 <= uVar15; uVar10 = uVar10 + 1) {
        *(undefined1 *)((int)param_1 + uVar10 + 0x37) = 1;
      }
    }
    if (uVar15 < 0x439) {
      iVar11 = 4;
    }
    else {
      iVar11 = 8;
    }
    pcVar17 = (char *)(param_1 + 0xe);
    uVar7 = 0;
    iVar9 = uVar15 - 1;
    pcVar32 = pcVar17;
    do {
      if (iVar9 <= (int)uVar7) {
        uVar7 = 0;
        break;
      }
      cVar20 = *pcVar32;
      pcVar32 = pcVar32 + 1;
      uVar7 = uVar7 + 1;
    } while (*pcVar32 == cVar20);
    while (uVar10 = uVar7, (int)uVar10 <= (int)uVar15) {
      pcVar32 = (char *)(uVar10 + 0x38 + (int)param_1);
      uVar7 = uVar10;
      do {
        if (iVar9 <= (int)uVar7) goto LAB_0c46c6b2;
        cVar20 = *pcVar32;
        pcVar32 = pcVar32 + 1;
        uVar7 = uVar7 + 1;
      } while (*pcVar32 == cVar20);
      if ((((uVar28 == 0) || ((int)uStack_ba8 < (int)uVar10)) || ((int)uVar7 < (int)uStack_b9c)) &&
         ((int)(uVar7 - uVar10) <= iVar11)) {
        uVar30 = 0;
        acStack_5e8[0] = '\0';
        acStack_5e8[1] = '\0';
        acStack_5e8[2] = '\0';
        acStack_5e8[3] = '\0';
        auStack_5e4[0]._0_2_ = 0;
        do {
          uVar12 = uVar30 & 0xff;
          if ((uVar10 == uVar30) || (iVar9 <= (int)(uVar7 + uVar30))) {
            iVar27 = uVar7 - uVar10;
            if ((int)uVar7 < (int)uVar10) {
              iVar27 = 0;
            }
            func_0x0c4349c0(pcVar17 + uVar10,1,iVar27);
            goto LAB_0c46c76a;
          }
          cVar20 = FUN_0c40a444(pcVar17,uVar10 - uVar30);
          acStack_5e8[uVar30] = cVar20;
          uVar30 = uVar30 + 1;
        } while (uVar30 != 6);
        uVar12 = 6;
LAB_0c46c76a:
        uVar16 = FUN_0c40a444(acStack_5e8,0,uVar12);
        if ((uVar10 != 0) && ((int)uVar7 < iVar9)) {
          if ((pcVar17[uVar10] == *pcVar32) && (uVar7 - uVar10 != 1)) {
            bVar2 = false;
            uVar30 = uVar10;
            while ((int)uVar30 < (int)uVar7) {
              pcVar32 = pcVar17 + uVar30;
              uVar30 = uVar30 + 1;
              if (*pcVar32 == '\x03') {
                bVar2 = true;
              }
            }
            iVar27 = uVar7 - uVar10;
            if ((int)uVar7 < (int)uVar10) {
              iVar27 = 0;
            }
            if (bVar2) {
              uVar16 = 3;
            }
            else {
              uVar16 = 1;
            }
          }
          else {
            iVar27 = uVar7 - uVar10;
            if ((int)uVar7 < (int)uVar10) {
              iVar27 = 0;
            }
          }
          func_0x0c4349c0(pcVar17 + uVar10,uVar16,iVar27);
        }
      }
    }
LAB_0c46c6b2:
    city_list_create(2,0x2c75e665,0x2c799764,0x49,0x2c75e665,uVar22,uVar26,uVar24);
    func_0x0c4349c0(auStack_b88,0,0x5a0);
    uVar22 = param_1[0xc];
    iVar27 = param_1[0xd];
    uStack_ba8 = FUN_0c486a24(uVar22,iVar27,1000,0);
    iVar11 = 0;
    iVar29 = 0;
    for (iVar9 = 0; iVar9 < (int)uVar15; iVar9 = iVar9 + 1) {
      pcStack_b98 = pcStack_b98 + 1;
      if (*pcStack_b98 != pcVar17[iVar11]) {
        if (iVar29 == 0x78) goto LAB_0c46c832;
        *(char *)(auStack_b88 + iVar29 * 3) = pcVar17[iVar11];
        uVar24 = uStack_ba8;
        if (iVar29 != 0) {
          uVar24 = auStack_b88[iVar29 * 3 + -1];
        }
        auStack_b88[iVar29 * 3 + 1] = uVar24;
        auStack_b88[iVar29 * 3 + 2] = (iVar9 - iVar11) * 0x1e + uVar24;
        iVar29 = iVar29 + 1;
        iVar11 = iVar9;
      }
    }
    if (iVar29 == 0x78) {
LAB_0c46c832:
      acStack_5f4[0] = 1;
      uStack_5ec = FUN_0c486a24(uVar15 * 30000 + uVar22,iVar27 + (uint)CARRY4(uVar15 * 30000,uVar22)
                                ,1000,0);
      iVar27 = iVar29;
    }
    else {
      *(char *)(auStack_b88 + iVar29 * 3) = pcVar17[iVar11];
      if (iVar29 != 0) {
        uStack_ba8 = auStack_b88[iVar29 * 3 + -1];
      }
      iVar27 = iVar29 + 1;
      auStack_b88[iVar29 * 3 + 1] = uStack_ba8;
      auStack_b88[iVar29 * 3 + 2] = (iVar9 - iVar11) * 0x1e + uStack_ba8;
    }
    city_list_create(2,0x2c75e665,0x2c799779,0x49,0x2c75e665,iVar27);
    func_0x0c4349c0(acStack_5e8,0,0x5a0);
    puVar18 = (undefined4 *)*param_1;
    if (puVar18 == (undefined4 *)0x0) {
      return;
    }
    uVar15 = 0;
LAB_0c46c880:
    uVar39 = FUN_0c486a24(*puVar18,puVar18[1],1000,0);
    uVar26 = (uint)((ulonglong)uVar39 >> 0x20);
    uVar24 = (uint)uVar39;
    uVar22 = uVar15;
    if (uVar26 == 0 && (auStack_b88[1] <= uVar24) <= uVar26) {
      uVar39 = FUN_0c486a24(puVar18[2],puVar18[3],1000,0);
      uVar28 = (uint)((ulonglong)uVar39 >> 0x20);
      if (uVar28 == 0 && (auStack_b88[1] <= (uint)uVar39) <= uVar28) {
        if (uVar15 != 0) {
          auStack_5e4[uVar15 * 3] = (&uStack_5ec)[uVar15 * 3];
          uVar22 = uVar15 + 1;
          *(uint *)(acStack_5dc + uVar15 * 0xc + -4) = uVar24;
          acStack_5e8[uVar15 * 0xc] = '\0';
          if (uVar22 == 0x78) goto LAB_0c46cee0;
        }
        auStack_5e4[uVar22 * 3] = uVar24;
        *(uint *)(acStack_5dc + uVar22 * 0xc + -4) = (uint)uVar39;
        uVar15 = uVar22 + 1;
        acStack_5e8[uVar22 * 0xc] = '\x01';
        if (uVar15 == 0x78) goto LAB_0c46cee0;
        puVar18 = (undefined4 *)puVar18[4];
        if (puVar18 == (undefined4 *)0x0) goto LAB_0c46c9be;
        goto LAB_0c46c880;
      }
      if (uVar15 != 0) goto LAB_0c46c8b6;
LAB_0c46c8d8:
      if (uVar26 != 0 || uVar26 < (auStack_b88[1] <= uVar24)) {
        if (-uVar26 < (uint)(uVar24 <= auStack_b88[1])) goto LAB_0c46c8fe;
        if (uVar22 == 0) goto LAB_0c46cee0;
        iVar11 = 0;
        puVar13 = auStack_b88;
        goto LAB_0c46ce54;
      }
      auStack_5e4[uVar22 * 3] = uVar24;
      *(uint *)(acStack_5dc + uVar22 * 0xc + -4) = auStack_b88[1];
      uVar15 = uVar22 + 1;
      *(undefined1 *)(auStack_5e4 + uVar22 * 3 + -1) = 1;
      uVar22 = uVar15;
      if (uVar15 == 0x78) goto LAB_0c46cee0;
    }
    else {
      if (uVar15 != 0) {
LAB_0c46c8b6:
        auStack_5e4[uVar15 * 3] = (&uStack_5ec)[uVar15 * 3];
        *(uint *)(acStack_5dc + uVar15 * 0xc + -4) = uVar24;
        uVar22 = uVar15 + 1;
        *(undefined1 *)(auStack_5e4 + uVar15 * 3 + -1) = 0;
        if (uVar22 != 0x78) goto LAB_0c46c8d8;
        goto LAB_0c46cee0;
      }
      if ((uint)(uVar24 <= auStack_b88[1]) <= -uVar26) goto LAB_0c46cee0;
    }
LAB_0c46c8fe:
    iVar11 = 0;
    iVar9 = iVar11;
    goto LAB_0c46ce68;
  }
  goto FUN_0c465fd0;
LAB_0c46ce68:
  if (iVar27 <= iVar11) goto LAB_0c46ce6e;
  puVar13 = auStack_b88 + iVar11 * 3;
  uVar39 = FUN_0c486a24(puVar18[2],puVar18[3],1000,0);
  uVar15 = (uint)((ulonglong)uVar39 >> 0x20);
  if (uVar15 != 0 || uVar15 < (auStack_b88[iVar11 * 3 + 2] <= (uint)uVar39)) {
    iVar11 = iVar11 + 1;
    goto LAB_0c46ce68;
  }
  puVar14 = auStack_5e4 + uVar22 * 3 + -1;
  uVar15 = uVar22;
  for (; iVar9 <= iVar11; iVar9 = iVar9 + 1) {
    uVar15 = uVar15 + 1;
    uVar22 = auStack_b88[iVar9 * 3 + 1];
    uVar24 = auStack_b88[iVar9 * 3 + 2];
    *puVar14 = auStack_b88[iVar9 * 3];
    puVar14[1] = uVar22;
    puVar14[2] = uVar24;
    if (iVar11 == iVar9) {
      puVar14[2] = (uint)uVar39;
    }
    puVar14 = puVar14 + 3;
    if (uVar15 == 0x78) goto LAB_0c46cee0;
  }
  puVar18 = (undefined4 *)puVar18[4];
  if (puVar18 == (undefined4 *)0x0) goto LAB_0c46c9be;
  uVar16 = *puVar18;
  uVar21 = puVar18[1];
  uVar22 = uVar15 + 1;
  auStack_5e4[uVar15 * 3] = (&uStack_5ec)[uVar15 * 3];
  uVar39 = FUN_0c486a24(uVar16,uVar21,1000,0);
  uVar26 = (uint)((ulonglong)uVar39 >> 0x20);
  uVar24 = (uint)uVar39;
  *(uint *)(acStack_5dc + uVar15 * 0xc + -4) = uVar24;
  *(undefined1 *)(auStack_5e4 + uVar15 * 3 + -1) = 0;
  if (uVar22 == 0x78) goto LAB_0c46cee0;
  while (uVar26 != 0 || uVar26 < (puVar13[2] <= uVar24)) {
    iVar11 = iVar11 + 1;
    puVar13 = puVar13 + 3;
    if (iVar11 == iVar27) goto LAB_0c46ce9e;
  }
  puVar13[1] = uVar24;
  iVar9 = iVar11;
  if (iVar27 == iVar11) goto LAB_0c46ce9e;
  goto LAB_0c46ce68;
LAB_0c46ce6e:
  if (iVar27 <= iVar9) goto LAB_0c46ce9e;
  uVar15 = auStack_b88[iVar9 * 3 + 1];
  uVar24 = auStack_b88[iVar9 * 3 + 2];
  auStack_5e4[uVar22 * 3 + -1] = auStack_b88[iVar9 * 3];
  auStack_5e4[uVar22 * 3] = uVar15;
  *(uint *)(acStack_5dc + uVar22 * 0xc + -4) = uVar24;
  if (uVar22 + 1 == 0x78) goto LAB_0c46cee0;
  iVar9 = iVar9 + 1;
  uVar22 = uVar22 + 1;
  goto LAB_0c46ce6e;
  while( true ) {
    iVar11 = iVar11 + 1;
    puVar13 = puVar13 + 3;
    if (iVar11 == iVar27) break;
LAB_0c46ce54:
    if (uVar26 == 0 && (puVar13[2] <= uVar24) <= uVar26) {
      puVar13[1] = uVar24;
      iVar9 = iVar11;
      goto LAB_0c46ce68;
    }
  }
LAB_0c46ce9e:
  uVar24 = (&uStack_5ec)[uVar22 * 3];
  uVar39 = FUN_0c486a24(puVar18[2],puVar18[3],1000,0);
  uVar15 = uVar22;
  if ((uint)-(int)((ulonglong)uVar39 >> 0x20) < (uint)((uint)uVar39 <= uVar24)) {
LAB_0c46cffe:
    puVar13 = auStack_5e4 + uVar15 * 3 + -1;
    do {
      puVar18 = (undefined4 *)puVar18[4];
      if (puVar18 == (undefined4 *)0x0) {
LAB_0c46c9be:
        pcVar32 = acStack_5e8;
        uVar22 = uVar15;
        if (2 < (int)uVar15) {
          city_list_create(2,0x2c75e665,0x2c7997a8,0x49,0x2c75e665);
          if ((acStack_5e8[0] == '\x01') && (acStack_5dc[0] == '\x01')) {
            iVar11 = uVar15 * 0xc;
            uVar15 = uVar15 - 1;
            auStack_5e4[1] = uStack_5d4;
            func_0x0c434b28(acStack_5dc,auStack_5d0,iVar11 + -0x18);
          }
          uVar22 = uVar15;
          if ((pcVar32[uVar15 * 0xc + -0x18] == '\x01') && (pcVar32[uVar15 * 0xc + -0xc] == '\x01'))
          {
            uVar22 = uVar15 - 1;
            (&uStack_5f8)[uVar15 * 3] = (&uStack_5ec)[uVar15 * 3];
          }
        }
        city_list_create(2,0x2c75e665,0x2c7997bb,0x49,0x2c75e665);
        uVar15 = 0;
        sVar3 = 0;
        *(char *)(param_1 + 0x1d2) = (char)uVar22;
        uStack_ba8 = 0;
        iStack_ba0 = 0;
        puVar18 = param_1;
        while( true ) {
          if (uVar15 == uVar22) break;
          uVar24 = *(uint *)(pcVar32 + 4);
          cVar20 = *pcVar32;
          iVar11 = (*(uint *)(pcVar32 + 8) / 0x3c) * 0x3c;
          *(char *)(puVar18 + 0x1d3) = cVar20;
          puVar18[0x1d5] = iVar11;
          puVar18[0x1d4] = (uVar24 / 0x3c) * 0x3c;
          iVar11 = iVar11 + (uVar24 / 0x3c) * -0x3c;
          if (cVar20 == '\x01') {
            sVar3 = (short)(iVar11 / 0x3c) + sVar3;
          }
          else if (cVar20 == '\x02') {
            uStack_ba8 = (uint)(short)((short)uStack_ba8 + (short)(iVar11 / 0x3c));
          }
          else if (cVar20 == '\x03') {
            iStack_ba0 = (int)(short)((short)iStack_ba0 + (short)(iVar11 / 0x3c));
          }
          uVar15 = uVar15 + 1;
          pcVar32 = pcVar32 + 0xc;
          puVar18 = puVar18 + 3;
        }
        iVar11 = 0;
        iVar9 = (uVar22 & 0xff) - 2;
        puVar31 = param_1 + 0x1d2;
        puVar18 = param_1 + iVar9 * 3;
        for (sVar4 = (short)iVar9; iVar9 = (int)sVar4, 0 < iVar9; sVar4 = sVar4 + -1) {
          if (puVar18[0x1d5] == puVar18[0x1d4]) {
            iVar27 = (0x77U - iVar9 & 0xffff) * 0xc;
            if (0x77 < iVar9) {
              iVar27 = 0;
            }
            func_0x0c434b28(puVar18 + 0x1d3,puVar18 + 0x1d6,iVar27);
            iVar11 = (int)(char)((char)iVar11 + -1);
          }
          puVar18 = puVar18 + -3;
        }
        uVar15 = iVar11 + (uVar22 & 0xff);
        iVar11 = 0;
        uVar22 = uVar15 & 0xff;
        *(char *)(param_1 + 0x1d2) = (char)uVar15;
        puVar19 = param_1 + (uVar22 - 2) * 3;
        puVar18 = param_1 + (uVar22 - 1) * 3 + 0x1d3;
        for (uVar5 = (ushort)(uVar22 - 2); -1 < (short)uVar5; uVar5 = uVar5 - 1) {
          if (*(char *)(puVar19 + 0x1d3) == *(char *)(puVar19 + 0x1d6)) {
            puVar19[0x1d5] = puVar19[0x1d8];
            iVar9 = (0x76 - uVar5 & 0xffff) * 0xc;
            if (0x77 < (short)(uVar5 + 1)) {
              iVar9 = 0;
            }
            puVar18 = (undefined4 *)func_0x0c434b28(puVar18,puVar18 + 3,iVar9);
            iVar11 = (int)(char)((char)iVar11 + -1);
          }
          puVar19 = puVar19 + -3;
          puVar18 = puVar18 + -3;
        }
        fVar36 = (float)(longlong)(int)(short)((short)iStack_ba0 + (short)uStack_ba8 + sVar3);
        fVar37 = (float)(longlong)iStack_ba0 / fVar36;
        fVar38 = (float)(longlong)(int)uStack_ba8 / fVar36;
        fVar35 = (1.0 - fVar37) - fVar38;
        *(char *)(param_1 + 0x1d2) = (char)(uVar22 + iVar11);
        if (((fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) && (*(char *)(param_1 + 6) != '\x01'))
           && (fVar34 = (float)(uint)*(ushort *)((int)param_1 + 0x156a) /
                        (float)(longlong)
                               (int)((uint)*(ushort *)(param_1 + 0x55b) +
                                    (uint)*(ushort *)((int)param_1 + 0x156a)),
              fVar34 == 0.8 || fVar34 < 0.8 != NAN(fVar34))) {
          FUN_0c410ba0(param_1);
          uVar40 = *(undefined1 *)(param_1 + 0x1d2);
          uVar16 = 0x2c79985b;
        }
        else if ((int)((uint)(fVar37 < 0.1) << 0x1f) < 0) {
          city_list_create(2,0x2c75e665,0x2c7997d1,0x49,0x2c75e665,
                           (uint)(0.0 < fVar37 * 100.0) * (int)(fVar37 * 100.0) & 0xff,
                           (uint)(0.0 < fVar38 * 100.0) * (int)(fVar38 * 100.0) & 0xff,
                           uVar22 + iVar11 & 0xff);
          iVar11 = FUN_0c0653c0();
          iVar11 = (short)(int)((((float)(longlong)(iVar11 % 5) + 0.5) / 50.0 + (0.1 - fVar37)) *
                               fVar36) * 0x3c;
          if (fVar38 == 0.4 || fVar38 < 0.4 != NAN(fVar38)) {
            FUN_0c4109b0(puVar31,1,2,3,1,iVar11);
            if ((int)((uint)(fVar38 < 0.2) << 0x1f) < 0) {
              iVar11 = FUN_0c0653c0();
              FUN_0c4109b0(puVar31,1,3,2,0,
                           (short)(int)((((float)(longlong)(iVar11 % 5) + 0.5) / 50.0 +
                                        (0.25 - fVar38)) * fVar36) * 0x3c);
            }
            uVar40 = *(undefined1 *)(param_1 + 0x1d2);
            uVar16 = 0x2c7997ff;
          }
          else {
            FUN_0c4109b0(puVar31,2,1,3,1,iVar11);
            if ((int)((uint)(fVar35 < 0.5) << 0x1f) < 0) {
              iVar11 = FUN_0c0653c0();
              bVar8 = *(byte *)(param_1 + 0x1d2);
              if ((bVar8 < 2) || (*(char *)(param_1 + 0x1d3) != '\x02')) {
                sVar3 = 0;
              }
              else {
                *(undefined1 *)(param_1 + 0x1d3) = 1;
                sVar3 = (short)((uint)(param_1[0x1d5] - param_1[0x1d4]) / 0x3c);
                if (*(char *)(param_1 + 0x1d6) == '\x01') {
                  param_1[0x1d5] = param_1[0x1d8];
                  func_0x0c434b28(param_1 + 0x1d6,param_1 + 0x1d9,0x588);
                  *(byte *)(param_1 + 0x1d2) = bVar8 - 1;
                }
              }
              iVar11 = (int)(short)((short)(int)((((float)(longlong)(iVar11 % 5) + 0.5) / 50.0 +
                                                 (0.5 - fVar35)) * fVar36) - sVar3);
              if (0 < iVar11) {
                FUN_0c4109b0(puVar31,2,3,1,1,iVar11 * 0x3c);
              }
            }
            uVar40 = *(undefined1 *)(param_1 + 0x1d2);
            uVar16 = 0x2c7997ed;
          }
        }
        else if (fVar37 == 0.3 || fVar37 < 0.3 != NAN(fVar37)) {
          FUN_0c410ba0(fVar38,fVar35,param_1);
          uVar40 = *(undefined1 *)(param_1 + 0x1d2);
          uVar16 = 0x2c799849;
        }
        else {
          city_list_create(2,0x2c75e665,0x2c799811,0x49,0x2c75e665,
                           (uint)(0.0 < fVar37 * 100.0) * (int)(fVar37 * 100.0) & 0xff,
                           (uint)(0.0 < fVar38 * 100.0) * (int)(fVar38 * 100.0) & 0xff);
          iVar11 = FUN_0c0653c0();
          iVar11 = (int)(short)(int)((((float)(longlong)(iVar11 % 5) + 0.5) / 50.0 + (fVar37 - 0.3))
                                    * fVar36);
          if ((int)((uint)(fVar38 < 0.25) << 0x1f) < 0) {
            iVar9 = FUN_0c0653c0();
            iVar9 = (int)(short)(int)((((float)(longlong)(iVar9 % 5) + 0.5) / 50.0 + (0.25 - fVar38)
                                      ) * fVar36);
            if (iVar11 <= iVar9) {
              FUN_0c4109b0(puVar31,3,1,2,0,iVar11 * 0x3c);
              iVar27 = iVar9 - iVar11;
              uVar21 = 3;
              uVar23 = 2;
              uVar16 = 1;
            }
            else {
              FUN_0c4109b0(puVar31,3,1,2,0,iVar9 * 0x3c);
              iVar27 = iVar11 - iVar9;
              uVar23 = 1;
              uVar21 = 2;
              uVar16 = 3;
            }
            FUN_0c4109b0(puVar31,uVar16,uVar21,uVar23,iVar11 > iVar9,iVar27 * 0x3c);
            uVar40 = *(undefined1 *)(param_1 + 0x1d2);
            uVar16 = 0x2c799825;
          }
          else {
            FUN_0c4109b0(puVar31,3,2,1,0,iVar11 * 0x3c);
            if (fVar38 != 0.4 && fVar38 < 0.4 == NAN(fVar38)) {
              iVar11 = FUN_0c0653c0();
              FUN_0c4109b0(puVar31,2,3,1,0,
                           (short)(int)((((float)(longlong)(iVar11 % 5) + 0.5) / 50.0 +
                                        (fVar38 - 0.4)) * fVar36) * 0x3c);
            }
            uVar40 = *(undefined1 *)(param_1 + 0x1d2);
            uVar16 = 0x2c799837;
          }
        }
        iVar11 = 0;
        city_list_create(2,0x2c75e665,uVar16,0x49,0x2c75e665,uVar40);
        city_list_create(2,0x2c75e665,0x2c79986d,0x49,0x2c75e665);
        uVar15 = (uint)*(byte *)(param_1 + 0x1d2);
        uVar22 = uVar15 - 2;
        puVar18 = param_1 + (uVar15 - 4) * 3;
        while( true ) {
          if ((short)((short)uVar22 + -2) < 1) break;
          if ((((*(char *)(puVar18 + 0x1d3) != '\0') && (*(char *)(puVar18 + 0x1d6) != '\0')) &&
              ((uint)(puVar18[0x1de] - puVar18[0x1d4]) < 0x960)) &&
             ((*(char *)(puVar18 + 0x1d9) == *(char *)(puVar18 + 0x1d3) &&
              (*(char *)(puVar18 + 0x1dc) == *(char *)(puVar18 + 0x1d6))))) {
            puVar18[0x1d8] = puVar18[0x1de];
            iVar9 = (puVar18[0x1d5] + puVar18[0x1db]) - puVar18[0x1da];
            puVar18[0x1d5] = iVar9;
            puVar18[0x1d7] = iVar9;
            iVar27 = (int)(short)uVar22;
            iVar9 = (0x76 - (uVar22 & 0xffff) & 0xffff) * 0xc;
            if (0x76 < iVar27) {
              iVar9 = 0;
            }
            func_0x0c434b28(param_1 + iVar27 * 3 + 0x1d3,param_1 + iVar27 * 3 + 0x1d9,iVar9);
            iVar11 = (int)(char)((char)iVar11 + -2);
          }
          uVar22 = (uVar22 & 0xffff) - 1;
          puVar18 = puVar18 + -3;
        }
        iVar9 = 0;
        uVar22 = uVar15 + iVar11 & 0xff;
        uVar5 = (ushort)(uVar22 - 2);
        *(char *)(param_1 + 0x1d2) = (char)(uVar15 + iVar11);
        pcVar32 = (char *)(param_1 + (uVar22 - 2) * 3 + 0x1d3);
        puVar18 = param_1 + (uVar22 - 1) * 3;
        do {
          iVar11 = (int)(short)uVar5;
          if ((iVar11 < 1) || (*pcVar32 == '\0')) {
            *(char *)(param_1 + 0x1d2) = (char)(uVar22 + iVar9);
            city_list_create(2,0x2c75e665,0x2c799887,0x49,0x2c75e665,uVar22 + iVar9 & 0xff);
            city_list_create(2,0x2c75e665,0x2c79989b,0x49,0x2c75e665);
            puVar6 = (undefined1 *)app_watchface_mass_data_handle(0x28);
            param_1[0x1d1] = puVar6;
            if (puVar6 != (undefined1 *)0x0) {
              uVar24 = 0;
              uVar22 = 0;
              uVar15 = 0;
              cVar20 = '\0';
              *puVar6 = 1;
              puStack_ba4 = param_1;
              for (bVar8 = 0; bVar8 < *(byte *)(param_1 + 0x1d2); bVar8 = bVar8 + 1) {
                iVar11 = puStack_ba4[0x1d5] - puStack_ba4[0x1d4];
                cVar1 = *(char *)(puStack_ba4 + 0x1d3);
                if (cVar1 == '\0') {
                  cVar20 = cVar20 + '\x01';
                  uVar15 = iVar11 / 0x3c + uVar15 & 0xffff;
                }
                else if (cVar1 != '\x01') {
                  if (cVar1 == '\x02') {
                    uVar22 = iVar11 / 0x3c + uVar22 & 0xffff;
                  }
                  else if (cVar1 == '\x03') {
                    uVar24 = iVar11 / 0x3c + uVar24 & 0xffff;
                  }
                }
                puStack_ba4 = puStack_ba4 + 3;
              }
              *(char *)(param_1[0x1d1] + 0x20) = cVar20;
              uVar39 = FUN_0c486a24(param_1[2],param_1[3],1000,0);
              *(undefined8 *)(param_1[0x1d1] + 8) = uVar39;
              uVar39 = FUN_0c486a24(param_1[4],param_1[5],1000,0);
              *(undefined8 *)(param_1[0x1d1] + 0x10) = uVar39;
              iVar11 = param_1[0x1d1];
              sVar3 = FUN_0c486a24(*(undefined4 *)(iVar11 + 0x10),*(undefined4 *)(iVar11 + 0x14),
                                   0x3c,0);
              sVar4 = FUN_0c486a24(*(undefined4 *)(iVar11 + 8),*(undefined4 *)(iVar11 + 0xc),0x3c,0)
              ;
              *(short *)(iVar11 + 2) = (sVar3 - sVar4) - (short)uVar15;
              *(short *)(param_1[0x1d1] + 0x18) = (short)uVar15;
              *(short *)(param_1[0x1d1] + 0x1e) = (short)uVar22;
              *(short *)(param_1[0x1d1] + 0x1c) = (short)uVar24;
              iVar11 = param_1[0x1d1];
              if (uVar24 != 0) {
                uVar24 = 1;
              }
              *(short *)(iVar11 + 0x1a) =
                   *(short *)(iVar11 + 2) - (*(short *)(iVar11 + 0x1e) + *(short *)(iVar11 + 0x1c));
              *(undefined1 *)(param_1[0x1d1] + 0x22) = 1;
              *(char *)(param_1[0x1d1] + 0x21) = (char)uVar24;
              *(undefined4 *)(param_1[0x1d1] + 0x24) = 0;
            }
            return;
          }
          if ((uint)(*(int *)(pcVar32 + 8) - *(int *)(pcVar32 + 4)) < 300) {
            iVar29 = (int)(short)(uVar5 + 1);
            for (iVar27 = iVar29; iVar27 < (int)uVar22; iVar27 = (int)(short)((short)iVar27 + 1)) {
              if (*(char *)(param_1 + iVar27 * 3 + 0x1d3) == *pcVar32) {
                if (iVar11 < iVar27) {
                  iVar33 = (int)(short)((short)*(int *)(pcVar32 + 8) - (short)*(int *)(pcVar32 + 4))
                  ;
                  puVar31 = puVar18;
                  for (; iVar27 != iVar29; iVar29 = (int)(short)((short)iVar29 + 1)) {
                    puVar31[0x1d4] = puVar31[0x1d4] - iVar33;
                    puVar31[0x1d5] = puVar31[0x1d5] - iVar33;
                    puVar31 = puVar31 + 3;
                  }
                  param_1[iVar27 * 3 + 0x1d4] = param_1[iVar27 * 3 + 0x1d4] - iVar33;
                  if (pcVar32[-0xc] == pcVar32[0xc]) {
                    *(undefined4 *)(pcVar32 + -4) = *(undefined4 *)(pcVar32 + 0x14);
                    iVar27 = (0x76 - uVar5 & 0xffff) * 0xc;
                    if (0x76 < iVar11) {
                      iVar27 = 0;
                    }
                    pcVar32 = (char *)func_0x0c434b28(pcVar32,pcVar32 + 0x18,iVar27);
                    cVar20 = (char)iVar9 + -2;
                  }
                  else {
                    iVar27 = (0x77 - uVar5 & 0xffff) * 0xc;
                    if (0x77 < iVar11) {
                      iVar27 = 0;
                    }
                    pcVar32 = (char *)func_0x0c434b28(pcVar32,pcVar32 + 0xc,iVar27);
                    cVar20 = (char)iVar9 + -1;
                  }
                  iVar9 = (int)cVar20;
                }
                break;
              }
            }
          }
          uVar5 = uVar5 - 1;
          pcVar32 = pcVar32 + -0xc;
          puVar18 = puVar18 + -3;
        } while( true );
      }
      uVar16 = *puVar18;
      uVar21 = puVar18[1];
      puVar13[1] = puVar13[-1];
      uVar22 = FUN_0c486a24(uVar16,uVar21,1000,0);
      puVar13[2] = uVar22;
      *(undefined1 *)puVar13 = 0;
      if (uVar15 == 0x77) break;
      puVar13[4] = uVar22;
      uVar22 = FUN_0c486a24(puVar18[2],puVar18[3],1000,0);
      uVar15 = uVar15 + 2;
      puVar13[5] = uVar22;
      *(undefined1 *)(puVar13 + 3) = 1;
      puVar13 = puVar13 + 6;
    } while (uVar15 != 0x78);
  }
  else {
    auStack_5e4[uVar22 * 3] = uVar24;
    *(uint *)(acStack_5dc + uVar22 * 0xc + -4) = (uint)uVar39;
    uVar15 = uVar22 + 1;
    *(undefined1 *)(auStack_5e4 + uVar22 * 3 + -1) = 1;
    if (uVar15 != 0x78) goto LAB_0c46cffe;
  }
LAB_0c46cee0:
  city_list_create(2,0x2c75e665,0x2c799791,0x49,0x2c75e665,0);
FUN_0c465fd0:
  if (param_1 != (undefined4 *)0x0) {
    puVar6 = (undefined1 *)app_watchface_mass_data_handle(0x28);
    uVar23 = param_1[4];
    uVar25 = param_1[5];
    uVar16 = param_1[2];
    uVar21 = param_1[3];
    param_1[0x1d1] = puVar6;
    *puVar6 = 1;
    uVar39 = FUN_0c486a24(uVar16,uVar21,1000,0);
    *(undefined8 *)(puVar6 + 8) = uVar39;
    uVar39 = FUN_0c486a24(uVar23,uVar25,1000,0);
    *(undefined8 *)(puVar6 + 0x10) = uVar39;
    sVar3 = FUN_0c486a24(uVar23,uVar25,60000,0);
    sVar4 = FUN_0c486a24(uVar16,uVar21,60000,0);
    *(undefined4 *)(puVar6 + 0x18) = 0;
    *(undefined4 *)(puVar6 + 0x1c) = 0;
    *(short *)(puVar6 + 2) = sVar3 - sVar4;
    *(undefined4 *)(puVar6 + 0x20) = 0x1000000;
    *(undefined4 *)(param_1[0x1d1] + 0x24) = 0;
  }
  return;
}


