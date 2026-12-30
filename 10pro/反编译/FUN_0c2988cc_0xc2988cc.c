// FUN_0c2988cc @ 0xc2988cc  (thumb)

int FUN_0c2988cc(void)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  uint *puVar11;
  int iVar12;
  uint *puVar13;
  char cVar14;
  uint uVar15;
  int iVar16;
  undefined2 *puVar17;
  uint uVar18;
  undefined4 *puVar19;
  uint uVar20;
  byte *pbVar21;
  byte *pbVar22;
  uint uVar23;
  undefined2 *puVar24;
  undefined4 uVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  uint unaff_r4;
  int *piVar29;
  int iVar30;
  int *unaff_r5;
  int iVar31;
  uint uVar32;
  undefined1 *puVar33;
  int *unaff_r6;
  int unaff_r7;
  undefined4 uVar34;
  uint uVar35;
  int iVar36;
  ushort *puVar37;
  undefined1 *unaff_r10;
  int *piVar38;
  int *unaff_r11;
  undefined4 uVar39;
  undefined4 uVar40;
  uint uVar41;
  bool bVar42;
  undefined8 uVar43;
  
code_r0x0c2988cc:
  if (*(uint *)(unaff_r7 + 0xa4) < unaff_r4) {
    iVar12 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,*(uint *)(unaff_r7 + 0xa4),unaff_r4);
    if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c298e96;
    *(uint *)(unaff_r7 + 0xa4) = unaff_r4;
  }
  else {
    iVar12 = *(int *)(unaff_r7 + 0xb4);
  }
  func_0x0c4c8db0(iVar12 + *(int *)(unaff_r7 + 0x8c),unaff_r10,*(undefined4 *)(unaff_r7 + 0x9c));
  if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c298e96;
  FUN_0c2812cc(*(undefined4 *)(unaff_r7 + 0xd4),unaff_r10);
  iVar31 = *unaff_r5;
  *(int *)(unaff_r7 + 0xb4) = iVar12;
  do {
    if (iVar31 != 0) goto LAB_0c2985f0;
    uVar34 = *(undefined4 *)(unaff_r7 + 0xd4);
    *(uint *)(*(int *)(unaff_r7 + 0x6c) + 8) = unaff_r4 - *(int *)(*(int *)(unaff_r7 + 0x6c) + 0x1c)
    ;
    FUN_0c2812cc(uVar34,*(undefined4 *)(unaff_r7 + 0x90));
    FUN_0c2812cc(uVar34,*(undefined4 *)(unaff_r7 + 0x80));
    FUN_0c2812cc(uVar34,0);
    FUN_0c2812cc(uVar34,*(undefined4 *)(unaff_r7 + 0xc0));
    FUN_0c2812cc(uVar34,0);
    *(undefined4 *)(unaff_r7 + 0xc0) = *(undefined4 *)(unaff_r7 + 0x68);
    iVar12 = *unaff_r6;
LAB_0c29808e:
    if (iVar12 != 0) {
LAB_0c297d8c:
      iVar16 = *(int *)(unaff_r7 + 0xb0);
      iVar31 = *(int *)(unaff_r7 + 0xb4);
      piVar38 = *(int **)(unaff_r7 + 0xa8);
      iVar12 = *(int *)(unaff_r7 + 0xac);
      goto LAB_0c297d94;
    }
    *(undefined4 *)(unaff_r7 + 0x9c) = 1;
LAB_0c297b24:
    puVar19 = *(undefined4 **)(unaff_r7 + 0x60);
    uVar15 = *(uint *)(unaff_r7 + 0xa0);
    *puVar19 = *(undefined4 *)(unaff_r7 + 0x14);
    puVar19[3] = *(undefined4 *)(unaff_r7 + 0x18);
    iVar12 = *(int *)(unaff_r7 + 0x4c);
    puVar19[1] = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                 uVar15 >> 0x18;
    uVar20 = *(uint *)(unaff_r7 + 0x94);
    puVar19[2] = uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8 |
                 uVar20 >> 0x18;
    *(undefined4 *)(unaff_r7 + 300) = 0;
    uVar20 = *(int *)(unaff_r7 + 0x48) + 0x10;
    if (uVar20 < 0x1e00001) {
      if (*(uint *)(unaff_r7 + 0xa4) < uVar20) {
        uVar34 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,*(uint *)(unaff_r7 + 0xa4),uVar20);
        if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297c0e;
        *(undefined4 *)(unaff_r7 + 0xb4) = uVar34;
        *(uint *)(unaff_r7 + 0xa4) = uVar20;
      }
      puVar19 = *(undefined4 **)(unaff_r7 + 0x60);
      iVar16 = *(int *)(unaff_r7 + 0x48);
      uVar25 = *puVar19;
      uVar34 = puVar19[1];
      uVar39 = puVar19[2];
      uVar40 = puVar19[3];
      iVar31 = *(int *)(unaff_r7 + 0xb4);
      *(uint *)(unaff_r7 + 0x48) = uVar20;
      *(undefined4 *)(iVar31 + iVar16) = uVar25;
      iVar16 = iVar31 + iVar16;
      *(undefined4 *)(iVar16 + 4) = uVar34;
      *(undefined4 *)(iVar16 + 8) = uVar39;
      *(undefined4 *)(iVar16 + 0xc) = uVar40;
    }
    else {
LAB_0c297c0e:
      iVar31 = *(int *)(unaff_r7 + 0xb4);
    }
    iVar16 = 0;
    pbVar21 = *(byte **)(unaff_r7 + 0x60);
    do {
      pbVar22 = pbVar21 + 4;
      iVar16 = iVar16 + ((uint)pbVar21[1] << 0x10 | (uint)*pbVar21 << 0x18 | (uint)pbVar21[3] |
                        (uint)pbVar21[2] << 8);
      pbVar21 = pbVar22;
    } while (*(byte **)(unaff_r7 + 0x60) + 0x10 != pbVar22);
    *(uint *)(unaff_r7 + 0x4c) = iVar12 + uVar15 + iVar16;
    uVar15 = unaff_r4 + 3 & 0xfffffffc;
    *(undefined2 *)(unaff_r7 + 0xe4) = 0;
    *(undefined1 *)(unaff_r7 + 0xe6) = 0;
    if (uVar15 - unaff_r4 != 0) {
      *(undefined4 *)(unaff_r7 + 300) = 0;
      if (uVar15 < 0x1e00001) {
        if (*(uint *)(unaff_r7 + 0xa4) < uVar15) {
          uVar34 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,*(uint *)(unaff_r7 + 0xa4),uVar15
                               );
          *(undefined4 *)(unaff_r7 + 0xb4) = uVar34;
          if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297fe8;
          *(uint *)(unaff_r7 + 0xa4) = uVar15;
        }
        func_0x0c4c8db0(*(int *)(unaff_r7 + 0xb4) + unaff_r4,(undefined2 *)(unaff_r7 + 0xe4),
                        uVar15 - unaff_r4);
        unaff_r4 = uVar15;
        if (*(int *)(unaff_r7 + 300) == 0) goto LAB_0c297bfa;
      }
LAB_0c297fe8:
      piVar38 = *(int **)(unaff_r7 + 0xa8);
      iVar12 = *(int *)(unaff_r7 + 0xac);
      iVar16 = *(int *)(unaff_r7 + 0xb0);
      goto LAB_0c297d94;
    }
LAB_0c297bfa:
    if (unaff_r4 < (uint)(*(int *)(unaff_r7 + 0x10) + *(int *)(unaff_r7 + 0x94))) goto LAB_0c297d8c;
    *(uint *)(unaff_r7 + 0x94) = unaff_r4;
    if (*(int **)(unaff_r7 + 0x58) == *(int **)(unaff_r7 + 0x50)) {
      piVar38 = *(int **)(unaff_r7 + 0xa8);
      iVar12 = *(int *)(unaff_r7 + 0xac);
      iVar16 = *(int *)(unaff_r7 + 0xb0);
      iVar31 = *(int *)(unaff_r7 + 0xb4);
      piVar29 = *(int **)(unaff_r7 + 0xc);
      goto LAB_0c298132;
    }
    iVar12 = **(int **)(unaff_r7 + 0x50);
    iVar31 = *(int *)(iVar12 + 0x14);
    uVar32 = *(uint *)(iVar12 + 0x10);
    *(int **)(unaff_r7 + 0x50) = *(int **)(unaff_r7 + 0x50) + 1;
    uVar20 = *(uint *)(iVar12 + 0x18);
    uVar34 = *(undefined4 *)(iVar12 + 0x1c);
    uVar35 = *(uint *)(iVar12 + 4);
    uVar15 = *(uint *)(iVar12 + 8);
    *(uint *)(unaff_r7 + 0x10) = uVar15;
    *(uint *)(unaff_r7 + 0x14) =
         uVar35 << 0x18 | (uVar35 >> 8 & 0xff) << 0x10 | (uVar35 >> 0x10 & 0xff) << 8 |
         uVar35 >> 0x18;
    *(uint *)(unaff_r7 + 0x18) =
         uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
         uVar15 >> 0x18;
    iVar12 = FUN_0c280844(unaff_r11,iVar31);
    *(int *)(unaff_r7 + 0xdc) = iVar12;
    if (iVar12 != 0) {
      iVar16 = *(int *)(unaff_r7 + 0xb0);
      iVar31 = *(int *)(unaff_r7 + 0xb4);
      piVar38 = *(int **)(unaff_r7 + 0xa8);
      iVar12 = *(int *)(unaff_r7 + 0xac);
      goto LAB_0c297da0;
    }
    if (*(uint *)(unaff_r7 + 0x40) < iVar31 + uVar20) {
      iVar16 = *(int *)(unaff_r7 + 0xb0);
      iVar31 = *(int *)(unaff_r7 + 0xb4);
      piVar38 = *(int **)(unaff_r7 + 0xa8);
      iVar12 = *(int *)(unaff_r7 + 0xac);
      goto LAB_0c297d9a;
    }
    if (uVar35 == 0x68686561) {
      *(undefined4 *)(unaff_r7 + 300) = 0;
      iVar12 = FUN_0c280868(unaff_r11,0x22);
      *(int *)(unaff_r7 + 300) = iVar12;
      if (iVar12 != 0) goto LAB_0c297d8c;
      uVar25 = FUN_0c280bb4(unaff_r11,unaff_r7 + 300);
      *(undefined4 *)(unaff_r7 + 0x7c) = uVar25;
      if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297d8c;
      if (-1 < (int)(uVar32 << 0x17)) {
LAB_0c297c44:
        iVar31 = *(int *)(unaff_r7 + 0xc4) + iVar31;
        goto LAB_0c297ab2;
      }
LAB_0c297c54:
      if (uVar35 != 0x6c6f6361) {
        if (uVar35 != 0x686d7478) goto LAB_0c297d8c;
        if (*(int *)(unaff_r7 + 0x9c) == 0) {
          *(undefined4 *)(unaff_r7 + 300) = 0;
          piVar38 = *(int **)(unaff_r7 + 0xbc);
          do {
            piVar29 = piVar38 + 1;
            iVar12 = *piVar38;
            if (*(int *)(iVar12 + 4) == 0x6d617870) goto LAB_0c297e3a;
            piVar38 = piVar29;
          } while (*(int **)(unaff_r7 + 0x58) != piVar29);
          iVar12 = 0;
LAB_0c297e3a:
          piVar38 = *(int **)(unaff_r7 + 0xbc);
          while( true ) {
            piVar29 = piVar38 + 1;
            iVar31 = *piVar38;
            if (*(int *)(iVar31 + 4) == 0x68656164) break;
            piVar38 = piVar29;
            if (*(int **)(unaff_r7 + 0x58) == piVar29) goto LAB_0c297d8c;
          }
          if ((iVar12 == 0) || (*(int *)(unaff_r7 + 0x44) != 0)) goto LAB_0c297d8c;
          iVar12 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar12 + 0x14));
          *(int *)(unaff_r7 + 300) = iVar12;
          if (iVar12 == 0) {
            iVar12 = FUN_0c280868(unaff_r11,8);
            *(int *)(unaff_r7 + 300) = iVar12;
            if (iVar12 == 0) {
              iVar12 = unaff_r7 + 300;
              uVar34 = FUN_0c280bb4(unaff_r11,iVar12);
              *(undefined4 *)(unaff_r7 + 0xc0) = uVar34;
              if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297d8c;
              iVar31 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar31 + 0x14));
              *(int *)(unaff_r7 + 300) = iVar31;
              if (iVar31 == 0) {
                iVar31 = FUN_0c280868(unaff_r11,0x32);
                *(int *)(unaff_r7 + 300) = iVar31;
                if (iVar31 == 0) {
                  iVar31 = FUN_0c280bb4(unaff_r11,iVar12);
                  if (*(int *)(unaff_r7 + 300) == 0) {
                    if (iVar31 == 0) {
                      iVar16 = 2;
                    }
                    else {
                      iVar16 = 4;
                    }
                    uVar34 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),2,
                                          *(undefined4 *)(unaff_r7 + 0x44),
                                          *(undefined4 *)(unaff_r7 + 0xc0));
                    *(undefined4 *)(unaff_r7 + 200) = uVar34;
                    if (*(int *)(unaff_r7 + 300) == 0) {
                      iVar36 = *(int *)(unaff_r7 + 0x88);
                      iVar30 = *(int *)(*(int *)(unaff_r7 + 0x6c) + 0x14);
                      iVar28 = 0;
                      while (iVar28 < *(int *)(unaff_r7 + 0xc0)) {
                        iVar8 = FUN_0c280844(unaff_r11,iVar30);
                        iVar30 = iVar30 + iVar16;
                        *(int *)(unaff_r7 + 300) = iVar8;
                        if (iVar8 != 0) goto LAB_0c297d8c;
                        if (iVar31 == 0) {
                          iVar8 = FUN_0c280bb4();
                          if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297d8c;
                          iVar8 = iVar8 << 1;
                        }
                        else {
                          iVar8 = FUN_0c280c04(unaff_r11,iVar12);
                          if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297d8c;
                        }
                        iVar8 = FUN_0c280844(unaff_r11,*(int *)(iVar36 + 0x14) + iVar8);
                        *(int *)(unaff_r7 + 300) = iVar8;
                        if (iVar8 != 0) goto LAB_0c297c92;
                        iVar8 = FUN_0c280868(unaff_r11,2);
                        *(int *)(unaff_r7 + 300) = iVar8;
                        if (iVar8 != 0) goto LAB_0c297c92;
                        uVar5 = FUN_0c280bb4(unaff_r11,iVar12);
                        *(undefined2 *)(*(int *)(unaff_r7 + 200) + iVar28 * 2) = uVar5;
                        iVar28 = iVar28 + 1;
                        if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297d8c;
                      }
                      goto LAB_0c297c9a;
                    }
                  }
                  goto LAB_0c297d8c;
                }
              }
            }
          }
LAB_0c297c92:
          if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297d8c;
        }
LAB_0c297c9a:
        *(undefined4 *)(unaff_r7 + 0xe4) = 0;
        uVar15 = FUN_0c280b68(unaff_r11);
        if (*(int *)(unaff_r7 + 0xe4) == 0) {
          puVar33 = (undefined1 *)0x0;
          puVar7 = puVar33;
          if ((uVar15 & 0xff) < 4) {
            if (uVar15 == 0) {
              *(undefined4 *)(unaff_r7 + 0xa0) = 0;
              puVar33 = (undefined1 *)0x0;
              puVar7 = (undefined1 *)0x0;
              puVar6 = (undefined1 *)0x0;
            }
            else {
              if (*(uint *)(unaff_r7 + 0xc0) < *(uint *)(unaff_r7 + 0x7c)) goto LAB_0c29816e;
              if (*(uint *)(unaff_r7 + 0x7c) == 0) {
                puVar33 = *(undefined1 **)(unaff_r7 + 0x7c);
                *(undefined1 **)(unaff_r7 + 0xa0) = puVar33;
                puVar7 = puVar33;
                puVar6 = puVar33;
              }
              else {
                uVar34 = *(undefined4 *)(unaff_r7 + 0xd4);
                puVar6 = (undefined1 *)FUN_0c280dfc(uVar34,2,0);
                if (*(int *)(unaff_r7 + 0xe4) == 0) {
                  puVar7 = (undefined1 *)FUN_0c280dfc(uVar34,2,0,*(undefined4 *)(unaff_r7 + 0xc0));
                  iVar12 = *(int *)(unaff_r7 + 0xe4);
                  if (iVar12 == 0) {
                    do {
                      uVar5 = FUN_0c280bb4(unaff_r11,unaff_r7 + 0xe4);
                      if (*(int *)(unaff_r7 + 0xe4) != 0) goto LAB_0c297d4e;
                      iVar31 = *(int *)(unaff_r7 + 0x7c);
                      *(undefined2 *)(puVar6 + iVar12 * 2) = uVar5;
                      iVar12 = iVar12 + 1;
                    } while (iVar12 < iVar31);
                    iVar12 = 0;
                    do {
                      if ((uVar15 & 1) == 0) {
                        uVar5 = FUN_0c280bb4(unaff_r11,unaff_r7 + 0xe4);
                        if (*(int *)(unaff_r7 + 0xe4) != 0) goto LAB_0c297d4e;
                      }
                      else {
                        uVar5 = *(undefined2 *)(*(int *)(unaff_r7 + 200) + iVar12 * 2);
                      }
                      *(undefined2 *)(puVar7 + iVar12 * 2) = uVar5;
                      iVar31 = *(int *)(unaff_r7 + 0x7c);
                      iVar12 = iVar12 + 1;
                    } while (iVar12 < iVar31);
                    for (; iVar31 < *(int *)(unaff_r7 + 0xc0); iVar31 = iVar31 + 1) {
                      if ((uVar15 & 2) == 0) {
                        uVar5 = FUN_0c280bb4(unaff_r11,unaff_r7 + 0xe4);
                        if (*(int *)(unaff_r7 + 0xe4) != 0) goto LAB_0c297d4e;
                      }
                      else {
                        uVar5 = *(undefined2 *)(*(int *)(unaff_r7 + 200) + iVar31 * 2);
                      }
                      *(undefined2 *)(puVar7 + iVar31 * 2) = uVar5;
                    }
                    iVar12 = (*(int *)(unaff_r7 + 0x7c) + *(int *)(unaff_r7 + 0xc0)) * 2;
                    puVar33 = (undefined1 *)FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,0);
                    if (*(int *)(unaff_r7 + 0xe4) == 0) {
                      puVar17 = (undefined2 *)(puVar7 + -2);
                      puVar10 = puVar33;
                      for (iVar31 = 0; iVar31 < *(int *)(unaff_r7 + 0xc0); iVar31 = iVar31 + 1) {
                        puVar9 = puVar10;
                        if (iVar31 < *(int *)(unaff_r7 + 0x7c)) {
                          puVar9 = puVar10 + 2;
                          *puVar10 = (char)((ushort)*(undefined2 *)(puVar6 + iVar31 * 2) >> 8);
                          puVar10[1] = (char)*(undefined2 *)(puVar6 + iVar31 * 2);
                        }
                        puVar17 = puVar17 + 1;
                        puVar10 = puVar9 + 2;
                        *puVar9 = (char)((ushort)*puVar17 >> 8);
                        puVar9[1] = (char)*puVar17;
                      }
                      uVar43 = FUN_0c28f910(puVar33,iVar12);
                      *(undefined4 *)(unaff_r7 + 300) = 0;
                      unaff_r4 = (int)((ulonglong)uVar43 >> 0x20) + *(int *)(unaff_r7 + 0x94);
                      *(int *)(unaff_r7 + 0xa0) = (int)uVar43;
                      if (unaff_r4 < 0x1e00001) {
                        iVar31 = *(int *)(unaff_r7 + 0xb4);
                        if (*(uint *)(unaff_r7 + 0xa4) < unaff_r4) {
                          iVar31 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,
                                                *(uint *)(unaff_r7 + 0xa4),unaff_r4);
                          if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297d56;
                          *(uint *)(unaff_r7 + 0xa4) = unaff_r4;
                        }
                        *(int *)(unaff_r7 + 0x98) = iVar31;
                        func_0x0c4c8db0(iVar31 + *(int *)(unaff_r7 + 0x94),puVar33,iVar12);
                        if (*(int *)(unaff_r7 + 300) == 0) {
                          uVar34 = *(undefined4 *)(unaff_r7 + 0xd4);
                          FUN_0c2812cc(uVar34,puVar6);
                          FUN_0c2812cc(uVar34,puVar7);
                          FUN_0c2812cc(uVar34,puVar33);
                          *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x98);
                          iVar12 = *(int *)(unaff_r7 + 0xe4);
                          goto joined_r0x0c298316;
                        }
                      }
                    }
                    else {
                      *(undefined4 *)(unaff_r7 + 0xa0) = 0;
                    }
                  }
                  else {
LAB_0c297d4e:
                    puVar33 = (undefined1 *)0x0;
                    *(undefined4 *)(unaff_r7 + 0xa0) = 0;
                  }
                }
                else {
                  *(undefined4 *)(unaff_r7 + 0xa0) = 0;
                }
              }
            }
          }
          else {
LAB_0c29816e:
            *(undefined4 *)(unaff_r7 + 0xa0) = 0;
            puVar6 = (undefined1 *)0x0;
          }
        }
        else {
          puVar6 = (undefined1 *)0x0;
          puVar33 = (undefined1 *)0x0;
          puVar7 = (undefined1 *)0x0;
          *(undefined4 *)(unaff_r7 + 0xa0) = 0;
        }
LAB_0c297d56:
        uVar34 = *(undefined4 *)(unaff_r7 + 0xd4);
        FUN_0c2812cc(uVar34,puVar6);
        FUN_0c2812cc(uVar34,puVar7);
        FUN_0c2812cc(uVar34,puVar33);
        if (*(int *)(unaff_r7 + 0xe4) == 0) {
          *(undefined4 *)(unaff_r7 + 0xe4) = 8;
        }
        iVar12 = *(int *)(unaff_r7 + 0xe4);
        unaff_r4 = *(uint *)(unaff_r7 + 0x94);
        goto joined_r0x0c298316;
      }
      unaff_r4 = *(uint *)(unaff_r7 + 0x94);
      *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(unaff_r7 + 0x34);
      *(undefined4 *)(unaff_r7 + 0x94) = uVar34;
      goto LAB_0c297b24;
    }
    if ((uVar32 & 0x100) == 0) {
      if (uVar35 != 0x68656164) goto LAB_0c297c44;
      if (uVar20 < 0xc) goto LAB_0c297d8c;
      iVar31 = *(int *)(unaff_r7 + 0xc4) + iVar31;
      *(undefined4 *)(iVar31 + 8) = 0;
LAB_0c297ab2:
      uVar34 = FUN_0c28f910(iVar31,uVar20);
      *(undefined4 *)(unaff_r7 + 300) = 0;
      *(undefined4 *)(unaff_r7 + 0xa0) = uVar34;
      unaff_r4 = uVar20 + *(int *)(unaff_r7 + 0x94);
      if (0x1e00000 < unaff_r4) goto LAB_0c297d8c;
      if (*(uint *)(unaff_r7 + 0xa4) < unaff_r4) {
        uVar34 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,*(uint *)(unaff_r7 + 0xa4),unaff_r4
                             );
        if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297d8c;
        *(undefined4 *)(unaff_r7 + 0xb4) = uVar34;
        *(uint *)(unaff_r7 + 0xa4) = unaff_r4;
      }
      func_0x0c4c8db0(*(int *)(unaff_r7 + 0xb4) + *(int *)(unaff_r7 + 0x94),iVar31,uVar20);
      iVar12 = *(int *)(unaff_r7 + 300);
joined_r0x0c298316:
      if (iVar12 != 0) goto LAB_0c297d8c;
      goto LAB_0c297b24;
    }
    if (uVar35 != 0x676c7966) goto LAB_0c297c54;
    *(undefined4 *)(unaff_r7 + 0xe0) = 0;
    iVar12 = FUN_0c280898(unaff_r11);
    unaff_r6 = (int *)(unaff_r7 + 0xe0);
    uVar34 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),0xc,0,7);
    *(undefined4 *)(unaff_r7 + 0x90) = uVar34;
    if (*unaff_r6 != 0) {
LAB_0c298032:
      *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0xc0);
      *(undefined4 *)(unaff_r7 + 0xc0) = 0;
      *(undefined4 *)(unaff_r7 + 0x80) = 0;
LAB_0c298042:
      *(undefined4 *)(unaff_r7 + 0x9c) = 0;
      *(undefined4 *)(unaff_r7 + 0xa0) = 0;
      *(undefined4 *)(unaff_r7 + 0x98) = 0;
      goto LAB_0c29804c;
    }
    iVar31 = FUN_0c280868(unaff_r11,4);
    *unaff_r6 = iVar31;
    if (iVar31 != 0) goto LAB_0c298032;
    iVar31 = FUN_0c280bb4(unaff_r11,unaff_r6);
    *(int *)(unaff_r7 + 0x68) = iVar31;
    if (*unaff_r6 != 0) goto LAB_0c298032;
    iVar16 = FUN_0c280bb4(unaff_r11,unaff_r6);
    *(int *)(unaff_r7 + 0x30) = iVar16;
    if (*unaff_r6 != 0) goto LAB_0c298032;
    if (iVar16 == 0) {
      iVar16 = 2;
    }
    else {
      iVar16 = 4;
    }
    *(int *)(unaff_r7 + 0x2c) = iVar16;
    if ((iVar31 * iVar16 + iVar16 != *(int *)(*(int *)(unaff_r7 + 0x6c) + 8)) ||
       (*(uint *)(*(int *)(unaff_r7 + 0x88) + 0xc) < 0x24)) {
LAB_0c2981d8:
      *(undefined4 *)(unaff_r7 + 0x9c) = 0;
      *(undefined4 *)(unaff_r7 + 0xa0) = 0;
      *(undefined4 *)(unaff_r7 + 0xc0) = 0;
      *(undefined4 *)(unaff_r7 + 0x98) = 0;
      *(undefined4 *)(unaff_r7 + 0x80) = 0;
      goto LAB_0c2981ea;
    }
    piVar38 = *(int **)(unaff_r7 + 0x90);
    iVar16 = 0x24;
    piVar29 = piVar38 + 0x15;
    do {
      uVar15 = FUN_0c280c04(unaff_r11,unaff_r6);
      iVar28 = iVar12 + iVar16;
      if (*unaff_r6 != 0) {
        *(undefined4 *)(unaff_r7 + 0x9c) = 0;
        *(undefined4 *)(unaff_r7 + 0xa0) = 0;
        *(undefined4 *)(unaff_r7 + 0xc0) = 0;
        *(undefined4 *)(unaff_r7 + 0x98) = 0;
        *(undefined4 *)(unaff_r7 + 0x80) = 0;
        goto LAB_0c298592;
      }
      uVar20 = *(int *)(*(int *)(unaff_r7 + 0x88) + 0xc) - iVar16;
      iVar16 = iVar16 + uVar15;
      if (uVar20 < uVar15) goto LAB_0c2981d8;
      piVar38[2] = uVar15;
      *piVar38 = iVar28;
      piVar38[1] = iVar28;
      piVar38 = piVar38 + 3;
    } while (piVar29 != piVar38);
    uVar25 = *(undefined4 *)(unaff_r7 + 0xd4);
    uVar34 = FUN_0c280dfc(uVar25,4,0,iVar31 + 1);
    *(undefined4 *)(unaff_r7 + 0x80) = uVar34;
    if (*unaff_r6 != 0) {
      *(undefined4 *)(unaff_r7 + 0xc0) = 0;
      goto LAB_0c298042;
    }
    iVar16 = *(int *)(unaff_r7 + 0x90);
    iVar28 = *(int *)(unaff_r7 + 0x68);
    iVar12 = *(int *)(iVar16 + 0x40);
    *(int *)(unaff_r7 + 0x28) = iVar12;
    *(uint *)(iVar16 + 0x40) = iVar12 + (iVar28 + 0x1fU >> 5) * 4;
    puVar17 = (undefined2 *)FUN_0c280dfc(uVar25,1,0,0x1400);
    *(undefined2 **)(unaff_r7 + 0xc0) = puVar17;
    if (*unaff_r6 != 0) goto LAB_0c298042;
    uVar34 = FUN_0c280dfc(uVar25,2,0,iVar28);
    *(undefined4 *)(unaff_r7 + 200) = uVar34;
    if (*unaff_r6 != 0) goto LAB_0c298042;
    *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0x94);
    *(undefined4 *)(unaff_r7 + 0xa0) = 0;
    *(undefined4 *)(unaff_r7 + 0x78) = 0x1400;
    *(undefined4 *)(unaff_r7 + 0xc0) = 0;
    *(int *)(unaff_r7 + 8) = iVar31 + 1;
    while (*(uint *)(unaff_r7 + 0xc0) < *(uint *)(unaff_r7 + 0x68)) {
      iVar12 = FUN_0c280844(unaff_r11,*(int *)(unaff_r7 + 0x28) + (*(uint *)(unaff_r7 + 0xc0) >> 3))
      ;
      *unaff_r6 = iVar12;
      if (iVar12 != 0) {
LAB_0c298af8:
        *(undefined2 **)(unaff_r7 + 0xc0) = puVar17;
        *(undefined4 *)(unaff_r7 + 0x98) = 0;
        *(undefined4 *)(unaff_r7 + 0x9c) = 0;
        goto LAB_0c29804c;
      }
      bVar3 = FUN_0c280b68(unaff_r11,unaff_r6);
      if (*unaff_r6 != 0) goto LAB_0c298af8;
      uVar15 = 0x80 >> (*(uint *)(unaff_r7 + 0xc0) & 7) & (uint)bVar3;
      iVar12 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar16 + 4));
      *unaff_r6 = iVar12;
      if (iVar12 != 0) goto LAB_0c298af8;
      iVar12 = FUN_0c280bb4(unaff_r11,unaff_r6);
      *(int *)(unaff_r7 + 0x84) = iVar12;
      if (*unaff_r6 != 0) goto LAB_0c298af8;
      *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 2;
      if (iVar12 == 0xffff) {
        puVar37 = (ushort *)(unaff_r7 + 0xe4);
        *puVar37 = 0;
        if (uVar15 == 0) goto LAB_0c2985ec;
        iVar31 = *(int *)(iVar16 + 0x34);
        *(undefined4 *)(unaff_r7 + 300) = 0;
        iVar12 = FUN_0c280844(unaff_r11,iVar31);
        *(int *)(unaff_r7 + 300) = iVar12;
        if (iVar12 != 0) goto LAB_0c2985ec;
        uVar15 = 0x20;
        *(undefined4 *)(unaff_r7 + 0x9c) = 0;
        while ((uVar15 & 0x20) != 0) {
          uVar15 = FUN_0c280bb4(unaff_r11,unaff_r7 + 300);
          if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2985ec;
          if ((uVar15 & 1) == 0) {
            iVar12 = 4;
          }
          else {
            iVar12 = 6;
          }
          *(uint *)(unaff_r7 + 0x9c) = *(uint *)(unaff_r7 + 0x9c) | (uVar15 << 0x17) >> 0x1f;
          if ((uVar15 & 8) == 0) {
            if ((uVar15 & 0x40) == 0) {
              if ((uVar15 & 0x80) != 0) {
                iVar12 = iVar12 + 8;
              }
            }
            else {
              iVar12 = iVar12 + 4;
            }
          }
          else {
            iVar12 = iVar12 + 2;
          }
          iVar12 = FUN_0c280868(unaff_r11,iVar12);
          *(int *)(unaff_r7 + 300) = iVar12;
          if (iVar12 != 0) goto LAB_0c2985ec;
        }
        iVar12 = FUN_0c280898(unaff_r11);
        *(int *)(unaff_r7 + 0x98) = iVar12 - iVar31;
        if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2985ec;
        if (*(int *)(unaff_r7 + 0x9c) != 0) {
          iVar12 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar16 + 0x28));
          *unaff_r6 = iVar12;
          if (iVar12 != 0) goto LAB_0c2985ec;
          iVar12 = FUN_0c29142c(unaff_r11,puVar37);
          *unaff_r6 = iVar12;
          if (iVar12 != 0) goto LAB_0c2985ec;
          uVar34 = FUN_0c280898(unaff_r11);
          *(undefined4 *)(iVar16 + 0x28) = uVar34;
        }
        uVar1 = *puVar37;
        uVar15 = (uint)uVar1;
        uVar20 = uVar15 + 0xc + *(int *)(unaff_r7 + 0x98);
        if (*(uint *)(unaff_r7 + 0x78) < uVar20) {
          puVar17 = (undefined2 *)
                    FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,*(uint *)(unaff_r7 + 0x78),
                                 uVar20);
          if (*unaff_r6 != 0) goto LAB_0c2985ec;
        }
        else {
          uVar20 = *(uint *)(unaff_r7 + 0x78);
        }
        *puVar17 = 0xffff;
        iVar12 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar16 + 0x40));
        *unaff_r6 = iVar12;
        if (iVar12 != 0) goto LAB_0c2985ec;
        uVar34 = FUN_0c280bb4(unaff_r11,unaff_r6);
        *(undefined4 *)(unaff_r7 + 0x70) = uVar34;
        if (*unaff_r6 != 0) goto LAB_0c2985ec;
        iVar12 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar16 + 0x40));
        *unaff_r6 = iVar12;
        if (iVar12 != 0) goto LAB_0c2985ec;
        iVar12 = FUN_0c2808a8(unaff_r11,puVar17 + 1,8);
        *unaff_r6 = iVar12;
        if (iVar12 != 0) goto LAB_0c2985ec;
        *(int *)(iVar16 + 0x40) = *(int *)(iVar16 + 0x40) + 8;
        iVar12 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar16 + 0x34));
        *unaff_r6 = iVar12;
        if (iVar12 != 0) goto LAB_0c2985ec;
        iVar31 = *(int *)(unaff_r7 + 0x98);
        iVar12 = FUN_0c2808a8(unaff_r11,puVar17 + 5,iVar31);
        *unaff_r6 = iVar12;
        if (iVar12 != 0) goto LAB_0c2985ec;
        *(int *)(iVar16 + 0x34) = *(int *)(iVar16 + 0x34) + iVar31;
        iVar12 = iVar31 + 10;
        if (*(int *)(unaff_r7 + 0x9c) != 0) {
          *(int *)(unaff_r7 + 0x9c) = *(int *)(unaff_r7 + 0x98) + 0xc;
          *(char *)((int)puVar17 + iVar12) = (char)(uVar1 >> 8);
          *(char *)((int)puVar17 + iVar31 + 0xb) = (char)uVar1;
          iVar12 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar16 + 0x4c));
          *unaff_r6 = iVar12;
          if (iVar12 != 0) goto LAB_0c2985ec;
          iVar12 = FUN_0c2808a8(unaff_r11,(int)puVar17 + *(int *)(unaff_r7 + 0x9c),uVar15);
          *unaff_r6 = iVar12;
          if (iVar12 != 0) goto LAB_0c2985ec;
          iVar12 = *(int *)(unaff_r7 + 0x9c) + uVar15;
          *(uint *)(iVar16 + 0x4c) = *(int *)(iVar16 + 0x4c) + uVar15;
        }
        *(uint *)(unaff_r7 + 0x78) = uVar20;
      }
      else {
        if (*(int *)(unaff_r7 + 0x84) != 0) {
          uVar34 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),2);
          *(undefined4 *)(unaff_r7 + 0x98) = uVar34;
          if (*unaff_r6 == 0) {
            iVar12 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar16 + 0x10));
            *unaff_r6 = iVar12;
            if (iVar12 == 0) {
              puVar37 = (ushort *)(unaff_r7 + 0xe4);
              uVar20 = 0;
              uVar32 = 0;
              do {
                *(ushort **)(unaff_r7 + 0x9c) = puVar37;
                iVar12 = FUN_0c29142c(unaff_r11);
                *unaff_r6 = iVar12;
                if (iVar12 != 0) {
LAB_0c298b06:
                  *(undefined2 **)(unaff_r7 + 0xc0) = puVar17;
                  goto LAB_0c298b0a;
                }
                puVar37 = *(ushort **)(unaff_r7 + 0x9c);
                uVar1 = *puVar37;
                uVar35 = (uint)uVar1;
                bVar42 = CARRY4(uVar20,uVar35);
                uVar20 = uVar20 + uVar35;
                *(ushort *)(*(int *)(unaff_r7 + 0x98) + uVar32 * 2) = uVar1;
                uVar35 = (uint)bVar42;
                uVar32 = uVar32 + 1;
                if (bVar42) goto LAB_0c298b06;
              } while (uVar32 < *(uint *)(unaff_r7 + 0x84));
              *(uint *)(unaff_r7 + 0x9c) = uVar20;
              *(uint *)(unaff_r7 + 100) = uVar20;
              uVar34 = FUN_0c280898(unaff_r11);
              uVar20 = *(uint *)(unaff_r7 + 0x9c);
              *(undefined4 *)(iVar16 + 0x10) = uVar34;
              if (uVar20 <= *(uint *)(iVar16 + 0x20)) {
                iVar12 = *(int *)(iVar16 + 0x24);
                iVar31 = *(int *)(iVar16 + 0x28);
                iVar28 = *unaff_r11;
                *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(iVar16 + 0x2c);
                *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(iVar16 + 0x1c);
                *(int *)(unaff_r7 + 0x3c) = iVar28 + iVar31;
                if ((uint)(iVar31 - iVar12) <= *(uint *)(unaff_r7 + 0x9c)) {
                  *(uint *)(unaff_r7 + 0x38) = (*(uint *)(unaff_r7 + 0x9c) + iVar12) - iVar31;
                  *(uint *)(unaff_r7 + 0x70) = uVar20;
                  puVar11 = (uint *)FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),0xc,uVar35);
                  *(uint **)(unaff_r7 + 0x9c) = puVar11;
                  if ((*unaff_r6 == 0) &&
                     (uVar20 = *(uint *)(unaff_r7 + 0x70), uVar20 <= *(uint *)(unaff_r7 + 0x38))) {
                    iVar28 = *(int *)(unaff_r7 + 0x74) + iVar28;
                    *(undefined2 **)(unaff_r7 + 0x70) = puVar17;
                    *(int *)(unaff_r7 + 0x74) = iVar16;
                    *(int *)(unaff_r7 + 0x54) = iVar28;
                    *(uint *)(unaff_r7 + 0x20) = uVar20 + iVar28;
                    *(uint **)(unaff_r7 + 0x1c) = puVar11;
                    *(uint *)(unaff_r7 + 4) = uVar35;
                    uVar20 = uVar35;
                    uVar32 = uVar35;
                    while (*(int *)(unaff_r7 + 0x20) != *(int *)(unaff_r7 + 0x54)) {
                      bVar3 = **(byte **)(unaff_r7 + 0x54);
                      uVar41 = (uint)bVar3;
                      *(byte **)(unaff_r7 + 0x54) = *(byte **)(unaff_r7 + 0x54) + 1;
                      uVar26 = uVar41 & 0x7f;
                      *(uint *)(unaff_r7 + 0x24) = (~uVar41 << 0x18) >> 0x1f;
                      if (uVar26 < 0x54) {
                        uVar23 = 1;
                      }
                      else if (uVar26 < 0x78) {
                        uVar23 = 2;
                      }
                      else if (uVar26 < 0x7c) {
                        uVar23 = 3;
                      }
                      else {
                        uVar23 = 4;
                      }
                      if ((*(uint *)(unaff_r7 + 0x38) < uVar32 + uVar23) || (CARRY4(uVar32,uVar23)))
                      {
LAB_0c298b26:
                        *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0x74);
                        *(undefined4 *)(unaff_r7 + 0xc0) = *(undefined4 *)(unaff_r7 + 0x70);
                        goto LAB_0c298592;
                      }
                      bVar2 = *(byte *)(*(int *)(unaff_r7 + 0x3c) + uVar32);
                      uVar18 = (uint)bVar2;
                      if (9 < uVar26) {
                        if (uVar26 < 0x14) {
                          uVar27 = ((uVar26 - 10) * 0x80 & 0x700) + uVar18;
                          if ((bVar3 & 1) == 0) {
                            uVar27 = -uVar27;
                            uVar18 = uVar41 & 1;
                            goto LAB_0c298778;
                          }
                          uVar18 = 0;
                        }
                        else {
                          if (uVar26 < 0x54) {
                            uVar27 = (uVar26 - 0x14 & 0x30) + 1 + (uint)(bVar2 >> 4);
                            if ((bVar3 & 1) == 0) {
                              uVar27 = -uVar27;
                            }
                            uVar18 = (uVar18 & 0xf) + ((uVar26 - 0x14) * 4 & 0x30) + 1;
                          }
                          else {
                            iVar12 = *(int *)(unaff_r7 + 0x3c) + uVar32;
                            uVar41 = (uint)*(byte *)(iVar12 + 1);
                            if (uVar26 < 0x78) {
                              uVar27 = uVar18 + ((uVar26 - 0x54) / 0xc) * 0x100 + 1;
                              if ((bVar3 & 1) == 0) {
                                uVar27 = -uVar27;
                              }
                              uVar18 = uVar41 + ((int)((uVar26 - 0x54) % 0xc) >> 2) * 0x100 + 1;
                            }
                            else if (uVar26 < 0x7c) {
                              uVar27 = ((int)uVar41 >> 4) + uVar18 * 0x10;
                              if ((bVar3 & 1) == 0) {
                                uVar27 = -uVar27;
                              }
                              uVar18 = (uint)*(byte *)(iVar12 + 2) + (uVar41 & 0xf) * 0x100;
                            }
                            else {
                              uVar27 = uVar41 + uVar18 * 0x100;
                              if ((bVar3 & 1) == 0) {
                                uVar27 = -uVar27;
                              }
                              uVar18 = (uint)*(byte *)(iVar12 + 3) +
                                       (uint)*(byte *)(iVar12 + 2) * 0x100;
                            }
                          }
                          if ((bVar3 & 2) == 0) {
                            uVar18 = -uVar18;
                          }
                        }
                        if ((int)uVar20 < 1) goto LAB_0c298b34;
                        if ((int)uVar27 <= (int)(0x7fffffff - uVar20)) goto LAB_0c298780;
                        goto LAB_0c298b26;
                      }
                      uVar18 = uVar18 + (uVar41 & 0xe) * 0x80;
                      if ((bVar3 & 1) == 0) {
                        uVar18 = -uVar18;
                        uVar27 = uVar41 & 1;
                      }
                      else {
                        uVar27 = 0;
                      }
LAB_0c298778:
                      if ((int)uVar20 < 1) {
LAB_0c298b34:
                        if ((uVar20 != 0) && ((int)uVar27 < (int)(-0x80000000 - uVar20)))
                        goto LAB_0c298b26;
                      }
LAB_0c298780:
                      uVar20 = uVar20 + uVar27;
                      if ((int)uVar35 < 1) {
                        if ((uVar35 != 0) && ((int)uVar18 < (int)(-0x80000000 - uVar35)))
                        goto LAB_0c298b26;
                      }
                      else if ((int)(0x7fffffff - uVar35) < (int)uVar18) goto LAB_0c298b26;
                      uVar34 = *(undefined4 *)(unaff_r7 + 0x24);
                      uVar35 = uVar35 + uVar18;
                      *puVar11 = uVar20;
                      puVar11[1] = uVar35;
                      *(char *)(puVar11 + 2) = (char)uVar34;
                      puVar11 = puVar11 + 3;
                      uVar32 = uVar32 + uVar23;
                    }
                    puVar17 = *(undefined2 **)(unaff_r7 + 0x70);
                    iVar31 = *(int *)(unaff_r7 + 0x74);
                    uVar20 = *(uint *)(unaff_r7 + 4);
                    *(int *)(iVar31 + 0x1c) = *(int *)(iVar31 + 0x1c) + *(int *)(unaff_r7 + 100);
                    *(uint *)(iVar31 + 0x28) = uVar32 + *(int *)(iVar31 + 0x28);
                    iVar12 = FUN_0c280844(unaff_r11);
                    *unaff_r6 = iVar12;
                    if (iVar12 == 0) {
                      iVar12 = FUN_0c29142c(unaff_r11,unaff_r7 + 300);
                      *unaff_r6 = iVar12;
                      if (iVar12 == 0) {
                        uVar34 = FUN_0c280898(unaff_r11);
                        uVar32 = *(uint *)(unaff_r7 + 100);
                        *(undefined4 *)(iVar31 + 0x28) = uVar34;
                        if (uVar32 < 0x8000000) {
                          uVar1 = *(ushort *)(unaff_r7 + 300);
                          uVar35 = (uint)uVar1;
                          iVar12 = uVar35 + (*(int *)(unaff_r7 + 0x84) + 6) * 2;
                          uVar32 = uVar32 * 5 + iVar12;
                          *(int *)(unaff_r7 + 0x54) = iVar12;
                          *(uint *)(unaff_r7 + 0x74) = uVar32;
                          if (*(uint *)(unaff_r7 + 0x78) < uVar32) {
                            puVar17 = (undefined2 *)FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1)
                            ;
                            if (*unaff_r6 != 0) goto LAB_0c298d12;
                          }
                          else {
                            *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x78);
                          }
                          uVar34 = *(undefined4 *)(unaff_r7 + 0x84);
                          *(char *)((int)puVar17 + 1) = (char)uVar34;
                          *(char *)puVar17 = (char)((uint)uVar34 >> 8);
                          if (uVar15 == 0) {
                            if (*(int *)(unaff_r7 + 100) == 0) {
                              uVar32 = *(uint *)(unaff_r7 + 100);
                              uVar15 = 0;
                            }
                            else {
                              uVar15 = **(uint **)(unaff_r7 + 0x9c);
                              uVar32 = (*(uint **)(unaff_r7 + 0x9c))[1];
                            }
                            uVar23 = 1;
                            *(int *)(unaff_r7 + 0x78) = iVar31;
                            uVar26 = uVar32;
                            uVar41 = uVar15;
                            puVar11 = *(uint **)(unaff_r7 + 0x9c);
                            while (puVar13 = puVar11 + 3, uVar23 < *(uint *)(unaff_r7 + 100)) {
                              uVar18 = *puVar13;
                              uVar23 = uVar23 + 1;
                              if ((int)uVar18 <= (int)uVar41) {
                                uVar41 = uVar18;
                              }
                              if ((int)uVar15 < (int)uVar18) {
                                uVar15 = uVar18;
                              }
                              uVar18 = puVar11[4];
                              if ((int)uVar18 <= (int)uVar32) {
                                uVar32 = uVar18;
                              }
                              puVar11 = puVar13;
                              if ((int)uVar26 < (int)uVar18) {
                                uVar26 = uVar18;
                              }
                            }
                            iVar31 = *(int *)(unaff_r7 + 0x78);
                            *(uint *)(unaff_r7 + 0x78) = uVar26;
                            *(uint *)(unaff_r7 + 0x70) = uVar41 & 0xffff;
                            iVar12 = *(int *)(unaff_r7 + 0x78);
                            *(uint *)(puVar17 + 1) =
                                 (int)uVar41 >> 8 & 0xffU | (uVar41 & 0xff) << 8 |
                                 ((int)uVar32 >> 8 & 0xffU) << 0x10 | uVar32 << 0x18;
                            *(uint *)(puVar17 + 3) =
                                 (int)uVar15 >> 8 & 0xffU | (uVar15 & 0xff) << 8 |
                                 (iVar12 >> 8 & 0xffU) << 0x10 | iVar12 << 0x18;
LAB_0c298cdc:
                            puVar24 = puVar17 + 6;
                            iVar12 = **(ushort **)(unaff_r7 + 0x98) - 1;
                            uVar15 = 0;
                            while( true ) {
                              *(char *)(puVar24 + -1) = (char)((uint)iVar12 >> 8);
                              uVar32 = *(uint *)(unaff_r7 + 0x84);
                              uVar26 = uVar15 + 1;
                              *(char *)((int)puVar24 + -1) = (char)iVar12;
                              if (uVar32 <= uVar26) break;
                              puVar24 = puVar24 + 1;
                              iVar12 = iVar12 + (uint)*(ushort *)
                                                       (*(int *)(unaff_r7 + 0x98) + uVar26 * 2);
                              uVar15 = uVar26;
                              if (0xffff < iVar12) goto LAB_0c298d12;
                            }
                            *(char *)((int)puVar24 + 1) = (char)uVar1;
                            *(char *)puVar24 = (char)(uVar1 >> 8);
                            iVar12 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar31 + 0x4c));
                            *unaff_r6 = iVar12;
                            if (iVar12 == 0) {
                              iVar12 = FUN_0c2808a8(unaff_r11,puVar17 + uVar15 + 7,uVar35);
                              *unaff_r6 = iVar12;
                              if (iVar12 == 0) {
                                piVar38 = *(int **)(unaff_r7 + 0x9c);
                                iVar12 = *(int *)(iVar31 + 0x4c);
                                *(int **)(unaff_r7 + 0x38) = piVar38 + *(int *)(unaff_r7 + 100) * 3;
                                *(undefined4 *)(unaff_r7 + 0x3c) = 0xff;
                                uVar32 = *(uint *)(unaff_r7 + 0x54);
                                *(uint *)(iVar31 + 0x4c) = iVar12 + uVar35;
                                *(int **)(unaff_r7 + 0x78) = unaff_r11;
                                *(int *)(unaff_r7 + 100) = iVar31;
                                *(undefined4 *)(unaff_r7 + 0x24) = 0;
                                cVar14 = '\0';
                                iVar12 = 0;
                                uVar15 = 0;
                                iVar31 = 0;
                                for (; *(int **)(unaff_r7 + 0x38) != piVar38; piVar38 = piVar38 + 3)
                                {
                                  uVar35 = (uint)*(byte *)(piVar38 + 2);
                                  iVar16 = piVar38[1];
                                  if (uVar35 != 0) {
                                    uVar35 = 1;
                                  }
                                  iVar31 = iVar16 - iVar31;
                                  iVar12 = *piVar38 - iVar12;
                                  *(int *)(unaff_r7 + 0x54) = *piVar38;
                                  if (iVar12 == 0) {
                                    uVar35 = uVar35 | 0x10;
                                  }
                                  else if (iVar12 + 0xffU < 0x1ff) {
                                    if (iVar12 < 1) {
                                      uVar26 = 2;
                                    }
                                    else {
                                      uVar26 = 0x12;
                                    }
                                    uVar20 = uVar20 + 1;
                                    uVar35 = uVar26 | uVar35;
                                  }
                                  else {
                                    uVar20 = uVar20 + 2;
                                  }
                                  if (iVar31 == 0) {
                                    uVar35 = uVar35 | 0x20;
                                  }
                                  else if (iVar31 + 0xffU < 0x1ff) {
                                    if (iVar31 < 1) {
                                      uVar26 = 4;
                                    }
                                    else {
                                      uVar26 = 0x24;
                                    }
                                    uVar15 = uVar15 + 1;
                                    uVar35 = uVar35 | uVar26;
                                  }
                                  else {
                                    uVar15 = uVar15 + 2;
                                  }
                                  if (*(uint *)(unaff_r7 + 0x3c) == uVar35) {
                                    if (cVar14 == -1) {
LAB_0c298db4:
                                      if (uVar32 < *(uint *)(unaff_r7 + 0x74)) {
                                        *(char *)((int)puVar17 + uVar32) = cVar14;
                                        uVar32 = uVar32 + 1;
                                        goto LAB_0c298dbe;
                                      }
                                      goto LAB_0c298e7e;
                                    }
                                    cVar14 = cVar14 + '\x01';
                                    *(byte *)((int)puVar17 + (uVar32 - 1)) =
                                         *(byte *)((int)puVar17 + (uVar32 - 1)) | 8;
                                  }
                                  else {
                                    if (cVar14 != '\0') goto LAB_0c298db4;
LAB_0c298dbe:
                                    if (*(uint *)(unaff_r7 + 0x74) <= uVar32) {
LAB_0c298e7e:
                                      unaff_r11 = *(int **)(unaff_r7 + 0x78);
                                      *(undefined4 *)(unaff_r7 + 0x90) =
                                           *(undefined4 *)(unaff_r7 + 100);
                                      *(undefined2 **)(unaff_r7 + 0xc0) = puVar17;
                                      goto LAB_0c298592;
                                    }
                                    cVar14 = '\0';
                                    *(char *)((int)puVar17 + uVar32) = (char)uVar35;
                                    uVar32 = uVar32 + 1;
                                  }
                                  iVar12 = *(int *)(unaff_r7 + 0x54);
                                  *(uint *)(unaff_r7 + 0x3c) = uVar35;
                                  iVar31 = iVar16;
                                }
                                unaff_r11 = *(int **)(unaff_r7 + 0x78);
                                uVar34 = *(undefined4 *)(unaff_r7 + 100);
                                iVar31 = *(int *)(unaff_r7 + 0x24);
                                *(uint *)(unaff_r7 + 0x54) = uVar32;
                                if (cVar14 != '\0') {
                                  if (*(uint *)(unaff_r7 + 0x74) <= uVar32) goto LAB_0c298d12;
                                  *(char *)((int)puVar17 + uVar32) = cVar14;
                                  *(uint *)(unaff_r7 + 0x54) = uVar32 + 1;
                                }
                                if (!CARRY4(uVar20,uVar15)) {
                                  uVar32 = *(uint *)(unaff_r7 + 0x54);
                                  if ((!CARRY4(uVar20 + uVar15,uVar32)) &&
                                     (uVar20 + uVar15 + uVar32 <= *(uint *)(unaff_r7 + 0x74))) {
                                    *(undefined4 *)(unaff_r7 + 100) = uVar34;
                                    piVar29 = *(int **)(unaff_r7 + 0x1c);
                                    iVar12 = uVar20 + uVar32;
                                    *(int **)(unaff_r7 + 0x78) = unaff_r11;
                                    iVar16 = 0;
                                    for (; piVar38 != piVar29; piVar29 = piVar29 + 3) {
                                      iVar28 = *piVar29;
                                      iVar30 = piVar29[1];
                                      iVar31 = iVar28 - iVar31;
                                      iVar16 = iVar30 - iVar16;
                                      if (iVar31 != 0) {
                                        cVar14 = (char)iVar31;
                                        if (iVar31 + 0xffU < 0x1ff) {
                                          if (iVar31 < 0) {
                                            cVar14 = -cVar14;
                                          }
                                          *(char *)((int)puVar17 + uVar32) = cVar14;
                                          uVar32 = uVar32 + 1;
                                        }
                                        else {
                                          *(char *)((int)puVar17 + uVar32) =
                                               (char)((uint)iVar31 >> 8);
                                          ((char *)((int)puVar17 + uVar32))[1] = cVar14;
                                          uVar32 = uVar32 + 2;
                                        }
                                      }
                                      if (iVar16 != 0) {
                                        cVar14 = (char)iVar16;
                                        if (iVar16 + 0xffU < 0x1ff) {
                                          if (iVar16 < 0) {
                                            cVar14 = -cVar14;
                                          }
                                          *(char *)((int)puVar17 + iVar12) = cVar14;
                                          iVar12 = iVar12 + 1;
                                        }
                                        else {
                                          *(char *)((int)puVar17 + iVar12) =
                                               (char)((uint)iVar16 >> 8);
                                          ((char *)((int)puVar17 + iVar12))[1] = cVar14;
                                          iVar12 = iVar12 + 2;
                                        }
                                      }
                                      iVar31 = iVar28;
                                      iVar16 = iVar30;
                                    }
                                    uVar34 = *(undefined4 *)(unaff_r7 + 0xd4);
                                    unaff_r11 = *(int **)(unaff_r7 + 0x78);
                                    iVar16 = *(int *)(unaff_r7 + 100);
                                    FUN_0c2812cc(uVar34,*(undefined4 *)(unaff_r7 + 0x9c));
                                    FUN_0c2812cc(uVar34,*(undefined4 *)(unaff_r7 + 0x98));
                                    *(undefined4 *)(unaff_r7 + 0x78) =
                                         *(undefined4 *)(unaff_r7 + 0x74);
                                    goto LAB_0c2984a6;
                                  }
                                }
                              }
                            }
                          }
                          else {
                            iVar12 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar31 + 0x40));
                            *unaff_r6 = iVar12;
                            if (iVar12 == 0) {
                              uVar34 = FUN_0c280bb4(unaff_r11,unaff_r6);
                              *(undefined4 *)(unaff_r7 + 0x70) = uVar34;
                              if (*unaff_r6 == 0) {
                                iVar12 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar31 + 0x40));
                                *unaff_r6 = iVar12;
                                if (iVar12 == 0) {
                                  iVar12 = FUN_0c2808a8(unaff_r11,puVar17 + 1,8);
                                  *unaff_r6 = iVar12;
                                  if (iVar12 == 0) {
                                    *(int *)(iVar31 + 0x40) = *(int *)(iVar31 + 0x40) + 8;
                                    goto LAB_0c298cdc;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
LAB_0c298d12:
                  *(undefined2 **)(unaff_r7 + 0xc0) = puVar17;
                  goto LAB_0c298592;
                }
              }
            }
          }
          *(undefined2 **)(unaff_r7 + 0xc0) = puVar17;
LAB_0c298b0a:
          *(undefined4 *)(unaff_r7 + 0x9c) = 0;
          goto LAB_0c298592;
        }
        if (uVar15 != 0) {
          *(undefined2 **)(unaff_r7 + 0xc0) = puVar17;
          *(undefined4 *)(unaff_r7 + 0x98) = *(undefined4 *)(unaff_r7 + 0x84);
          *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(unaff_r7 + 0x84);
          goto LAB_0c2981ea;
        }
        iVar12 = *(int *)(unaff_r7 + 0x84);
        *(int *)(unaff_r7 + 0x70) = iVar12;
      }
LAB_0c2984a6:
      iVar31 = *(int *)(unaff_r7 + 0x8c);
      *(int *)(*(int *)(unaff_r7 + 0x80) + *(int *)(unaff_r7 + 0xc0) * 4) =
           iVar31 - *(int *)(unaff_r7 + 0x94);
      uVar15 = iVar31 + iVar12;
      *(undefined4 *)(unaff_r7 + 300) = 0;
      if (0x1e00000 < uVar15) goto LAB_0c2985ec;
      if (*(uint *)(unaff_r7 + 0xa4) < uVar15) {
        uVar34 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,*(uint *)(unaff_r7 + 0xa4),uVar15);
        if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2985ec;
        *(undefined4 *)(unaff_r7 + 0xb4) = uVar34;
        *(uint *)(unaff_r7 + 0xa4) = uVar15;
      }
      func_0x0c4c8db0(*(int *)(unaff_r7 + 0x8c) + *(int *)(unaff_r7 + 0xb4),puVar17,iVar12);
      if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2985ec;
      uVar20 = uVar15 + 3 & 0xfffffffc;
      *(undefined2 *)(unaff_r7 + 0xe4) = 0;
      *(undefined1 *)(unaff_r7 + 0xe6) = 0;
      *(uint *)(unaff_r7 + 0x8c) = uVar20;
      *(uint *)(unaff_r7 + 0x9c) = uVar20 - uVar15;
      if (uVar20 - uVar15 == 0) {
        uVar34 = *(undefined4 *)(unaff_r7 + 0xb4);
        *(uint *)(unaff_r7 + 0x8c) = uVar15;
      }
      else {
        iVar31 = *(int *)(unaff_r7 + 0xb4);
        if (*(uint *)(unaff_r7 + 0xa4) < uVar20) {
          iVar31 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,*(uint *)(unaff_r7 + 0xa4),uVar20
                               );
          if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2985ec;
          *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x8c);
        }
        uVar34 = *(undefined4 *)(unaff_r7 + 0x9c);
        *(int *)(unaff_r7 + 0x9c) = iVar31;
        func_0x0c4c8db0(iVar31 + uVar15,unaff_r7 + 0xe4,uVar34);
        uVar34 = *(undefined4 *)(unaff_r7 + 0x9c);
        if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2985ec;
      }
      *(undefined4 *)(unaff_r7 + 0xb4) = uVar34;
      iVar12 = FUN_0c28f910(puVar17,iVar12);
      *(int *)(unaff_r7 + 0xa0) = *(int *)(unaff_r7 + 0xa0) + iVar12;
      uVar34 = *(undefined4 *)(unaff_r7 + 0xb4);
      if (*(int *)(unaff_r7 + 0x84) != 0) {
        *(short *)(*(int *)(unaff_r7 + 200) + *(int *)(unaff_r7 + 0xc0) * 2) =
             (short)*(undefined4 *)(unaff_r7 + 0x70);
      }
      *(undefined4 *)(unaff_r7 + 0xb4) = uVar34;
      *(int *)(unaff_r7 + 0xc0) = *(int *)(unaff_r7 + 0xc0) + 1;
    }
    iVar31 = *(int *)(unaff_r7 + 0x88);
    uVar15 = *(uint *)(unaff_r7 + 8);
    iVar28 = *(int *)(unaff_r7 + 0x8c);
    iVar12 = uVar15 * *(int *)(unaff_r7 + 0x2c);
    iVar16 = *(int *)(iVar31 + 0x1c);
    *(undefined2 **)(unaff_r7 + 0xc0) = puVar17;
    *(int *)(iVar31 + 8) = iVar28 - iVar16;
    unaff_r5 = (int *)(unaff_r7 + 0xe4);
    *(int *)(*(int *)(unaff_r7 + 0x6c) + 0x1c) = iVar28;
    uVar34 = *(undefined4 *)(iVar31 + 8);
    *(int *)(unaff_r7 + 0x9c) = iVar12;
    *(undefined4 *)(*(int *)(unaff_r7 + 0x80) + *(int *)(unaff_r7 + 0x68) * 4) = uVar34;
    *unaff_r5 = 0;
    unaff_r10 = (undefined1 *)FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,0,iVar12);
    if (*unaff_r5 != 0) goto LAB_0c298e9e;
    uVar20 = 0;
    puVar6 = unaff_r10;
    do {
      iVar12 = *(int *)(*(int *)(unaff_r7 + 0x80) + uVar20 * 4);
      if (*(int *)(unaff_r7 + 0x30) == 0) {
        uVar4 = (undefined1)((uint)(iVar12 << 0xf) >> 0x18);
        puVar33 = puVar6 + 2;
        iVar31 = 0x17;
      }
      else {
        uVar4 = (undefined1)((uint)iVar12 >> 0x18);
        puVar6[3] = (char)iVar12;
        puVar6[2] = (char)((uint)iVar12 >> 8);
        iVar31 = 8;
        puVar33 = puVar6 + 4;
      }
      uVar20 = uVar20 + 1;
      puVar6[1] = (char)((uint)(iVar12 << iVar31) >> 0x18);
      *puVar6 = uVar4;
      puVar6 = puVar33;
    } while (uVar20 < uVar15);
    uVar43 = FUN_0c28f910(unaff_r10,*(undefined4 *)(unaff_r7 + 0x9c));
    *(undefined4 *)(unaff_r7 + 300) = 0;
    unaff_r4 = (int)((ulonglong)uVar43 >> 0x20) + *(int *)(unaff_r7 + 0x8c);
    *(int *)(unaff_r7 + 0x34) = (int)uVar43;
    if (unaff_r4 < 0x1e00001) goto code_r0x0c2988cc;
LAB_0c298e96:
    if (*unaff_r5 == 0) {
      *unaff_r5 = 8;
    }
LAB_0c298e9e:
    FUN_0c2812cc(*(undefined4 *)(unaff_r7 + 0xd4),unaff_r10);
    unaff_r4 = *(uint *)(unaff_r7 + 0x8c);
    iVar31 = *unaff_r5;
  } while( true );
LAB_0c2985ec:
  *(undefined2 **)(unaff_r7 + 0xc0) = puVar17;
LAB_0c2985f0:
  *(undefined4 *)(unaff_r7 + 0x98) = 0;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0;
LAB_0c298592:
  if (*unaff_r6 == 0) {
LAB_0c2981ea:
    *unaff_r6 = 8;
  }
LAB_0c29804c:
  uVar34 = *(undefined4 *)(unaff_r7 + 0xd4);
  FUN_0c2812cc(uVar34,*(undefined4 *)(unaff_r7 + 0x90));
  FUN_0c2812cc(uVar34,*(undefined4 *)(unaff_r7 + 0x80));
  FUN_0c2812cc(uVar34,*(undefined4 *)(unaff_r7 + 0x98));
  FUN_0c2812cc(uVar34,*(undefined4 *)(unaff_r7 + 0xc0));
  FUN_0c2812cc(uVar34,*(undefined4 *)(unaff_r7 + 0x9c));
  unaff_r4 = *(uint *)(unaff_r7 + 0x94);
  *(undefined4 *)(unaff_r7 + 0xc0) = *(undefined4 *)(unaff_r7 + 0x68);
  iVar12 = *unaff_r6;
  goto LAB_0c29808e;
  while( true ) {
    iVar28 = *piVar29;
    piVar29 = piVar29 + 1;
    if (*(int *)(iVar28 + 4) == 0x68656164) break;
LAB_0c298132:
    if (*(int **)(unaff_r7 + 0x50) == piVar29) goto LAB_0c297d94;
  }
  if (*(uint *)(iVar28 + 8) < 0xc) {
LAB_0c297d94:
    if (*(int *)(unaff_r7 + 0xdc) == 0) {
LAB_0c297d9a:
      *(undefined4 *)(unaff_r7 + 0xdc) = 8;
    }
LAB_0c297da0:
    uVar34 = *(undefined4 *)(unaff_r7 + 0x60);
  }
  else {
    uVar15 = 0xb1b0afba - *(int *)(unaff_r7 + 0x4c);
    *(uint *)(*(int *)(iVar28 + 0x1c) + iVar31 + 8) =
         uVar15 * 0x1000000 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
         uVar15 >> 0x18;
    uVar34 = *(undefined4 *)(unaff_r7 + 0x60);
    *(undefined4 *)(unaff_r7 + 0x124) = *(undefined4 *)(unaff_r7 + 0x94);
  }
  uVar25 = *(undefined4 *)(unaff_r7 + 0xd4);
  FUN_0c2812cc(uVar25,uVar34);
  uVar34 = *(undefined4 *)(unaff_r7 + 0x5c);
  FUN_0c280834(uVar34);
  FUN_0c2812cc(uVar25,uVar34);
  *(int *)(unaff_r7 + 0xd8) = *(int *)(unaff_r7 + 0xdc);
  if ((*(int *)(unaff_r7 + 0xdc) == 0) &&
     ((*(uint *)(unaff_r7 + 0xa4) <= *(uint *)(unaff_r7 + 0x124) ||
      (iVar31 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1), *(int *)(unaff_r7 + 0xd8) == 0))))
  {
    FUN_0c280818(iVar16,iVar31,*(undefined4 *)(unaff_r7 + 0x124));
    uVar34 = *(undefined4 *)(*(int *)(unaff_r7 + 0xd0) + 0x1c);
    iVar28 = *(int *)(unaff_r7 + 0xcc);
    *(undefined **)(iVar16 + 0x18) = &UNK_0c354b09;
    *(undefined4 *)(iVar16 + 0x1c) = uVar34;
    FUN_0c27e250(*(undefined4 *)(iVar28 + 0x68),(uint)(*(int *)(iVar28 + 8) << 0x15) >> 0x1f);
    *(int *)(iVar28 + 0x68) = iVar16;
    *(uint *)(iVar28 + 8) = *(uint *)(iVar28 + 8) & 0xfffffbff;
    *piVar38 = *piVar38 >> 0x1f;
  }
  uVar34 = *(undefined4 *)(unaff_r7 + 0xd4);
  FUN_0c2812cc(uVar34,*(undefined4 *)(unaff_r7 + 0xb8));
  FUN_0c2812cc(uVar34,*(undefined4 *)(unaff_r7 + 0xbc));
  FUN_0c2812cc(uVar34,*(undefined4 *)(unaff_r7 + 0xc4));
  FUN_0c2812cc(uVar34,*(undefined4 *)(unaff_r7 + 200));
  iVar28 = *(int *)(unaff_r7 + 0x128);
  if (iVar28 != 0) {
    if (*(short *)(unaff_r7 + 0x120) != 0) {
      do {
        FUN_0c2812cc(uVar34,*(undefined4 *)(iVar28 + 8));
        *(undefined4 *)(iVar28 + 8) = 0;
        iVar12 = iVar12 + 1;
        iVar28 = iVar28 + 0xc;
      } while (iVar12 < (int)(uint)*(ushort *)(unaff_r7 + 0x120));
      iVar28 = *(int *)(unaff_r7 + 0x128);
    }
    FUN_0c2812cc(*(undefined4 *)(unaff_r7 + 0xd4),iVar28);
    *(undefined4 *)(unaff_r7 + 0x128) = 0;
  }
  iVar12 = *(int *)(unaff_r7 + 0xd8);
  if (iVar12 != 0) {
    FUN_0c2812cc(*(undefined4 *)(unaff_r7 + 0xd4),iVar31);
    if (iVar16 != 0) {
      FUN_0c280834(iVar16);
      FUN_0c2812cc(*(undefined4 *)(unaff_r7 + 0xd4),iVar16);
    }
    iVar12 = *(int *)(unaff_r7 + 0xd8);
  }
  return iVar12;
}


