// FUN_0c297f5c @ 0xc297f5c  (thumb)

int FUN_0c297f5c(void)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined2 *puVar12;
  uint *puVar13;
  uint *puVar14;
  char cVar15;
  uint uVar16;
  uint uVar17;
  undefined4 *puVar18;
  uint uVar19;
  byte *pbVar20;
  byte *pbVar21;
  uint uVar22;
  undefined2 *puVar23;
  int *piVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  int unaff_r4;
  int *piVar28;
  undefined4 uVar29;
  int unaff_r5;
  undefined1 *puVar30;
  int unaff_r6;
  int unaff_r7;
  undefined4 uVar31;
  int iVar32;
  int unaff_r8;
  int unaff_r9;
  uint uVar33;
  int iVar34;
  int unaff_r10;
  ushort *puVar35;
  int *piVar36;
  int *unaff_r11;
  undefined4 uVar37;
  undefined4 uVar38;
  uint uVar39;
  int iVar40;
  char in_ZR;
  bool bVar41;
  undefined8 uVar42;
  
code_r0x0c297f5c:
  if (in_ZR != '\0') {
LAB_0c297f60:
    if (*(int *)(unaff_r7 + 0xc0) <= unaff_r9) goto LAB_0c297c9a;
    iVar9 = FUN_0c280844(unaff_r11,unaff_r5);
    unaff_r5 = unaff_r5 + unaff_r8;
    *(int *)(unaff_r7 + 300) = iVar9;
    if (iVar9 != 0) goto LAB_0c297d8c;
    if (unaff_r6 == 0) {
      iVar9 = FUN_0c280bb4();
      if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297d8c;
      iVar9 = iVar9 << 1;
    }
    else {
      iVar9 = FUN_0c280c04(unaff_r11,unaff_r4);
      if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297d8c;
    }
    iVar9 = FUN_0c280844(unaff_r11,*(int *)(unaff_r10 + 0x14) + iVar9);
    *(int *)(unaff_r7 + 300) = iVar9;
    if (iVar9 == 0) {
      iVar9 = FUN_0c280868(unaff_r11,2);
      *(int *)(unaff_r7 + 300) = iVar9;
      if (iVar9 == 0) goto code_r0x0c297f42;
    }
LAB_0c297c92:
    if (*(int *)(unaff_r7 + 300) == 0) {
LAB_0c297c9a:
      *(undefined4 *)(unaff_r7 + 0xe4) = 0;
      uVar6 = FUN_0c280b68(unaff_r11);
      if (*(int *)(unaff_r7 + 0xe4) == 0) {
        puVar30 = (undefined1 *)0x0;
        puVar8 = puVar30;
        if (3 < (uVar6 & 0xff)) {
LAB_0c29816e:
          *(undefined4 *)(unaff_r7 + 0xa0) = 0;
          puVar7 = (undefined1 *)0x0;
          goto LAB_0c297d56;
        }
        if (uVar6 == 0) {
          *(undefined4 *)(unaff_r7 + 0xa0) = 0;
          puVar30 = (undefined1 *)0x0;
          puVar8 = (undefined1 *)0x0;
          puVar7 = (undefined1 *)0x0;
          goto LAB_0c297d56;
        }
        if (*(uint *)(unaff_r7 + 0xc0) < *(uint *)(unaff_r7 + 0x7c)) goto LAB_0c29816e;
        if (*(uint *)(unaff_r7 + 0x7c) == 0) {
          puVar30 = *(undefined1 **)(unaff_r7 + 0x7c);
          *(undefined1 **)(unaff_r7 + 0xa0) = puVar30;
          puVar8 = puVar30;
          puVar7 = puVar30;
          goto LAB_0c297d56;
        }
        uVar31 = *(undefined4 *)(unaff_r7 + 0xd4);
        puVar7 = (undefined1 *)FUN_0c280dfc(uVar31,2,0);
        if (*(int *)(unaff_r7 + 0xe4) != 0) {
          *(undefined4 *)(unaff_r7 + 0xa0) = 0;
          goto LAB_0c297d56;
        }
        puVar8 = (undefined1 *)FUN_0c280dfc(uVar31,2,0,*(undefined4 *)(unaff_r7 + 0xc0));
        iVar9 = *(int *)(unaff_r7 + 0xe4);
        if (iVar9 != 0) {
LAB_0c297d4e:
          puVar30 = (undefined1 *)0x0;
          *(undefined4 *)(unaff_r7 + 0xa0) = 0;
          goto LAB_0c297d56;
        }
        do {
          uVar5 = FUN_0c280bb4(unaff_r11,unaff_r7 + 0xe4);
          if (*(int *)(unaff_r7 + 0xe4) != 0) goto LAB_0c297d4e;
          iVar32 = *(int *)(unaff_r7 + 0x7c);
          *(undefined2 *)(puVar7 + iVar9 * 2) = uVar5;
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar32);
        iVar9 = 0;
        do {
          if ((uVar6 & 1) == 0) {
            uVar5 = FUN_0c280bb4(unaff_r11,unaff_r7 + 0xe4);
            if (*(int *)(unaff_r7 + 0xe4) != 0) goto LAB_0c297d4e;
          }
          else {
            uVar5 = *(undefined2 *)(*(int *)(unaff_r7 + 200) + iVar9 * 2);
          }
          *(undefined2 *)(puVar8 + iVar9 * 2) = uVar5;
          iVar32 = *(int *)(unaff_r7 + 0x7c);
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar32);
        for (; iVar32 < *(int *)(unaff_r7 + 0xc0); iVar32 = iVar32 + 1) {
          if ((uVar6 & 2) == 0) {
            uVar5 = FUN_0c280bb4(unaff_r11,unaff_r7 + 0xe4);
            if (*(int *)(unaff_r7 + 0xe4) != 0) goto LAB_0c297d4e;
          }
          else {
            uVar5 = *(undefined2 *)(*(int *)(unaff_r7 + 200) + iVar32 * 2);
          }
          *(undefined2 *)(puVar8 + iVar32 * 2) = uVar5;
        }
        iVar9 = (*(int *)(unaff_r7 + 0x7c) + *(int *)(unaff_r7 + 0xc0)) * 2;
        puVar30 = (undefined1 *)FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,0);
        if (*(int *)(unaff_r7 + 0xe4) != 0) {
          *(undefined4 *)(unaff_r7 + 0xa0) = 0;
          goto LAB_0c297d56;
        }
        puVar12 = (undefined2 *)(puVar8 + -2);
        puVar11 = puVar30;
        for (iVar32 = 0; iVar32 < *(int *)(unaff_r7 + 0xc0); iVar32 = iVar32 + 1) {
          puVar10 = puVar11;
          if (iVar32 < *(int *)(unaff_r7 + 0x7c)) {
            puVar10 = puVar11 + 2;
            *puVar11 = (char)((ushort)*(undefined2 *)(puVar7 + iVar32 * 2) >> 8);
            puVar11[1] = (char)*(undefined2 *)(puVar7 + iVar32 * 2);
          }
          puVar12 = puVar12 + 1;
          puVar11 = puVar10 + 2;
          *puVar10 = (char)((ushort)*puVar12 >> 8);
          puVar10[1] = (char)*puVar12;
        }
        uVar42 = FUN_0c28f910(puVar30,iVar9);
        *(undefined4 *)(unaff_r7 + 300) = 0;
        uVar6 = (int)((ulonglong)uVar42 >> 0x20) + *(int *)(unaff_r7 + 0x94);
        *(int *)(unaff_r7 + 0xa0) = (int)uVar42;
        if (0x1e00000 < uVar6) goto LAB_0c297d56;
        iVar32 = *(int *)(unaff_r7 + 0xb4);
        if (*(uint *)(unaff_r7 + 0xa4) < uVar6) {
          iVar32 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,*(uint *)(unaff_r7 + 0xa4),uVar6)
          ;
          if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297d56;
          *(uint *)(unaff_r7 + 0xa4) = uVar6;
        }
        *(int *)(unaff_r7 + 0x98) = iVar32;
        func_0x0c4c8db0(iVar32 + *(int *)(unaff_r7 + 0x94),puVar30,iVar9);
        if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297d56;
        uVar31 = *(undefined4 *)(unaff_r7 + 0xd4);
        FUN_0c2812cc(uVar31,puVar7);
        FUN_0c2812cc(uVar31,puVar8);
        FUN_0c2812cc(uVar31,puVar30);
        *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x98);
        iVar9 = *(int *)(unaff_r7 + 0xe4);
      }
      else {
        puVar7 = (undefined1 *)0x0;
        puVar30 = (undefined1 *)0x0;
        puVar8 = (undefined1 *)0x0;
        *(undefined4 *)(unaff_r7 + 0xa0) = 0;
LAB_0c297d56:
        uVar31 = *(undefined4 *)(unaff_r7 + 0xd4);
        FUN_0c2812cc(uVar31,puVar7);
        FUN_0c2812cc(uVar31,puVar8);
        FUN_0c2812cc(uVar31,puVar30);
        if (*(int *)(unaff_r7 + 0xe4) == 0) {
          *(undefined4 *)(unaff_r7 + 0xe4) = 8;
        }
        iVar9 = *(int *)(unaff_r7 + 0xe4);
        uVar6 = *(uint *)(unaff_r7 + 0x94);
      }
      while (iVar9 == 0) {
LAB_0c297b24:
        puVar18 = *(undefined4 **)(unaff_r7 + 0x60);
        uVar16 = *(uint *)(unaff_r7 + 0xa0);
        *puVar18 = *(undefined4 *)(unaff_r7 + 0x14);
        puVar18[3] = *(undefined4 *)(unaff_r7 + 0x18);
        iVar9 = *(int *)(unaff_r7 + 0x4c);
        puVar18[1] = uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
                     uVar16 >> 0x18;
        uVar19 = *(uint *)(unaff_r7 + 0x94);
        puVar18[2] = uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
                     uVar19 >> 0x18;
        *(undefined4 *)(unaff_r7 + 300) = 0;
        uVar19 = *(int *)(unaff_r7 + 0x48) + 0x10;
        if (uVar19 < 0x1e00001) {
          if (*(uint *)(unaff_r7 + 0xa4) < uVar19) {
            uVar31 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,*(uint *)(unaff_r7 + 0xa4),
                                  uVar19);
            if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297c0e;
            *(undefined4 *)(unaff_r7 + 0xb4) = uVar31;
            *(uint *)(unaff_r7 + 0xa4) = uVar19;
          }
          puVar18 = *(undefined4 **)(unaff_r7 + 0x60);
          iVar34 = *(int *)(unaff_r7 + 0x48);
          uVar29 = *puVar18;
          uVar31 = puVar18[1];
          uVar37 = puVar18[2];
          uVar38 = puVar18[3];
          iVar32 = *(int *)(unaff_r7 + 0xb4);
          *(uint *)(unaff_r7 + 0x48) = uVar19;
          *(undefined4 *)(iVar32 + iVar34) = uVar29;
          iVar34 = iVar32 + iVar34;
          *(undefined4 *)(iVar34 + 4) = uVar31;
          *(undefined4 *)(iVar34 + 8) = uVar37;
          *(undefined4 *)(iVar34 + 0xc) = uVar38;
        }
        else {
LAB_0c297c0e:
          iVar32 = *(int *)(unaff_r7 + 0xb4);
        }
        iVar34 = 0;
        pbVar20 = *(byte **)(unaff_r7 + 0x60);
        do {
          pbVar21 = pbVar20 + 4;
          iVar34 = iVar34 + ((uint)pbVar20[1] << 0x10 | (uint)*pbVar20 << 0x18 | (uint)pbVar20[3] |
                            (uint)pbVar20[2] << 8);
          pbVar20 = pbVar21;
        } while (*(byte **)(unaff_r7 + 0x60) + 0x10 != pbVar21);
        *(uint *)(unaff_r7 + 0x4c) = iVar9 + uVar16 + iVar34;
        uVar16 = uVar6 + 3 & 0xfffffffc;
        *(undefined2 *)(unaff_r7 + 0xe4) = 0;
        *(undefined1 *)(unaff_r7 + 0xe6) = 0;
        if (uVar16 - uVar6 != 0) {
          *(undefined4 *)(unaff_r7 + 300) = 0;
          if (uVar16 < 0x1e00001) {
            if (*(uint *)(unaff_r7 + 0xa4) < uVar16) {
              uVar31 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,*(uint *)(unaff_r7 + 0xa4),
                                    uVar16);
              *(undefined4 *)(unaff_r7 + 0xb4) = uVar31;
              if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297fe8;
              *(uint *)(unaff_r7 + 0xa4) = uVar16;
            }
            func_0x0c4c8db0(*(int *)(unaff_r7 + 0xb4) + uVar6,(undefined2 *)(unaff_r7 + 0xe4),
                            uVar16 - uVar6);
            uVar6 = uVar16;
            if (*(int *)(unaff_r7 + 300) == 0) goto LAB_0c297bfa;
          }
LAB_0c297fe8:
          piVar36 = *(int **)(unaff_r7 + 0xa8);
          iVar9 = *(int *)(unaff_r7 + 0xac);
          iVar34 = *(int *)(unaff_r7 + 0xb0);
          goto LAB_0c297d94;
        }
LAB_0c297bfa:
        if (uVar6 < (uint)(*(int *)(unaff_r7 + 0x10) + *(int *)(unaff_r7 + 0x94))) break;
        *(uint *)(unaff_r7 + 0x94) = uVar6;
        if (*(int **)(unaff_r7 + 0x58) == *(int **)(unaff_r7 + 0x50)) {
          piVar36 = *(int **)(unaff_r7 + 0xa8);
          iVar9 = *(int *)(unaff_r7 + 0xac);
          iVar34 = *(int *)(unaff_r7 + 0xb0);
          iVar32 = *(int *)(unaff_r7 + 0xb4);
          piVar24 = *(int **)(unaff_r7 + 0xc);
          goto LAB_0c298132;
        }
        iVar9 = **(int **)(unaff_r7 + 0x50);
        iVar32 = *(int *)(iVar9 + 0x14);
        uVar19 = *(uint *)(iVar9 + 0x10);
        *(int **)(unaff_r7 + 0x50) = *(int **)(unaff_r7 + 0x50) + 1;
        uVar16 = *(uint *)(iVar9 + 0x18);
        uVar31 = *(undefined4 *)(iVar9 + 0x1c);
        uVar33 = *(uint *)(iVar9 + 4);
        uVar6 = *(uint *)(iVar9 + 8);
        *(uint *)(unaff_r7 + 0x10) = uVar6;
        *(uint *)(unaff_r7 + 0x14) =
             uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 | (uVar33 >> 0x10 & 0xff) << 8 |
             uVar33 >> 0x18;
        *(uint *)(unaff_r7 + 0x18) =
             uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
             uVar6 >> 0x18;
        iVar9 = FUN_0c280844(unaff_r11,iVar32);
        *(int *)(unaff_r7 + 0xdc) = iVar9;
        if (iVar9 != 0) {
          iVar34 = *(int *)(unaff_r7 + 0xb0);
          iVar32 = *(int *)(unaff_r7 + 0xb4);
          piVar36 = *(int **)(unaff_r7 + 0xa8);
          iVar9 = *(int *)(unaff_r7 + 0xac);
          goto LAB_0c297da0;
        }
        if (*(uint *)(unaff_r7 + 0x40) < iVar32 + uVar16) {
          iVar34 = *(int *)(unaff_r7 + 0xb0);
          iVar32 = *(int *)(unaff_r7 + 0xb4);
          piVar36 = *(int **)(unaff_r7 + 0xa8);
          iVar9 = *(int *)(unaff_r7 + 0xac);
          goto LAB_0c297d9a;
        }
        if (uVar33 == 0x68686561) {
          *(undefined4 *)(unaff_r7 + 300) = 0;
          iVar9 = FUN_0c280868(unaff_r11,0x22);
          *(int *)(unaff_r7 + 300) = iVar9;
          if (iVar9 != 0) break;
          uVar29 = FUN_0c280bb4(unaff_r11,unaff_r7 + 300);
          *(undefined4 *)(unaff_r7 + 0x7c) = uVar29;
          if (*(int *)(unaff_r7 + 300) != 0) break;
          if (-1 < (int)(uVar19 << 0x17)) goto LAB_0c297c44;
LAB_0c297c54:
          if (uVar33 != 0x6c6f6361) {
            if (uVar33 != 0x686d7478) break;
            if (*(int *)(unaff_r7 + 0x9c) != 0) goto LAB_0c297c9a;
            *(undefined4 *)(unaff_r7 + 300) = 0;
            piVar36 = *(int **)(unaff_r7 + 0xbc);
            goto LAB_0c297c86;
          }
          uVar6 = *(uint *)(unaff_r7 + 0x94);
          *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(unaff_r7 + 0x34);
          *(undefined4 *)(unaff_r7 + 0x94) = uVar31;
          goto LAB_0c297b24;
        }
        if ((uVar19 & 0x100) != 0) {
          if (uVar33 == 0x676c7966) {
            *(undefined4 *)(unaff_r7 + 0xe0) = 0;
            iVar9 = FUN_0c280898(unaff_r11);
            piVar36 = (int *)(unaff_r7 + 0xe0);
            uVar31 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),0xc,0,7);
            *(undefined4 *)(unaff_r7 + 0x90) = uVar31;
            if (*piVar36 == 0) {
              iVar32 = FUN_0c280868(unaff_r11,4);
              *piVar36 = iVar32;
              if (iVar32 != 0) goto LAB_0c298032;
              iVar32 = FUN_0c280bb4(unaff_r11,piVar36);
              *(int *)(unaff_r7 + 0x68) = iVar32;
              if (*piVar36 != 0) goto LAB_0c298032;
              iVar34 = FUN_0c280bb4(unaff_r11,piVar36);
              *(int *)(unaff_r7 + 0x30) = iVar34;
              if (*piVar36 != 0) goto LAB_0c298032;
              if (iVar34 == 0) {
                iVar34 = 2;
              }
              else {
                iVar34 = 4;
              }
              *(int *)(unaff_r7 + 0x2c) = iVar34;
              if ((iVar32 * iVar34 + iVar34 != *(int *)(*(int *)(unaff_r7 + 0x6c) + 8)) ||
                 (*(uint *)(*(int *)(unaff_r7 + 0x88) + 0xc) < 0x24)) {
LAB_0c2981d8:
                *(undefined4 *)(unaff_r7 + 0x9c) = 0;
                *(undefined4 *)(unaff_r7 + 0xa0) = 0;
                *(undefined4 *)(unaff_r7 + 0xc0) = 0;
                *(undefined4 *)(unaff_r7 + 0x98) = 0;
                *(undefined4 *)(unaff_r7 + 0x80) = 0;
LAB_0c2981ea:
                *piVar36 = 8;
                goto LAB_0c29804c;
              }
              piVar24 = *(int **)(unaff_r7 + 0x90);
              iVar34 = 0x24;
              piVar28 = piVar24 + 0x15;
              do {
                uVar6 = FUN_0c280c04(unaff_r11,piVar36);
                iVar27 = iVar9 + iVar34;
                if (*piVar36 != 0) {
                  *(undefined4 *)(unaff_r7 + 0x9c) = 0;
                  *(undefined4 *)(unaff_r7 + 0xa0) = 0;
                  *(undefined4 *)(unaff_r7 + 0xc0) = 0;
                  *(undefined4 *)(unaff_r7 + 0x98) = 0;
                  *(undefined4 *)(unaff_r7 + 0x80) = 0;
                  goto LAB_0c298592;
                }
                uVar16 = *(int *)(*(int *)(unaff_r7 + 0x88) + 0xc) - iVar34;
                iVar34 = iVar34 + uVar6;
                if (uVar16 < uVar6) goto LAB_0c2981d8;
                piVar24[2] = uVar6;
                *piVar24 = iVar27;
                piVar24[1] = iVar27;
                piVar24 = piVar24 + 3;
              } while (piVar28 != piVar24);
              uVar29 = *(undefined4 *)(unaff_r7 + 0xd4);
              uVar31 = FUN_0c280dfc(uVar29,4,0,iVar32 + 1);
              *(undefined4 *)(unaff_r7 + 0x80) = uVar31;
              if (*piVar36 != 0) {
                *(undefined4 *)(unaff_r7 + 0xc0) = 0;
                goto LAB_0c298042;
              }
              iVar34 = *(int *)(unaff_r7 + 0x90);
              iVar27 = *(int *)(unaff_r7 + 0x68);
              iVar9 = *(int *)(iVar34 + 0x40);
              *(int *)(unaff_r7 + 0x28) = iVar9;
              *(uint *)(iVar34 + 0x40) = iVar9 + (iVar27 + 0x1fU >> 5) * 4;
              puVar12 = (undefined2 *)FUN_0c280dfc(uVar29,1,0,0x1400);
              *(undefined2 **)(unaff_r7 + 0xc0) = puVar12;
              if (*piVar36 != 0) goto LAB_0c298042;
              uVar31 = FUN_0c280dfc(uVar29,2,0,iVar27);
              *(undefined4 *)(unaff_r7 + 200) = uVar31;
              if (*piVar36 != 0) goto LAB_0c298042;
              *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0x94);
              *(undefined4 *)(unaff_r7 + 0xa0) = 0;
              *(undefined4 *)(unaff_r7 + 0x78) = 0x1400;
              *(undefined4 *)(unaff_r7 + 0xc0) = 0;
              *(int *)(unaff_r7 + 8) = iVar32 + 1;
              while (*(uint *)(unaff_r7 + 0xc0) < *(uint *)(unaff_r7 + 0x68)) {
                iVar9 = FUN_0c280844(unaff_r11,
                                     *(int *)(unaff_r7 + 0x28) + (*(uint *)(unaff_r7 + 0xc0) >> 3));
                *piVar36 = iVar9;
                if (iVar9 != 0) {
LAB_0c298af8:
                  *(undefined2 **)(unaff_r7 + 0xc0) = puVar12;
                  *(undefined4 *)(unaff_r7 + 0x98) = 0;
                  *(undefined4 *)(unaff_r7 + 0x9c) = 0;
                  goto LAB_0c29804c;
                }
                bVar3 = FUN_0c280b68(unaff_r11,piVar36);
                if (*piVar36 != 0) goto LAB_0c298af8;
                uVar6 = 0x80 >> (*(uint *)(unaff_r7 + 0xc0) & 7) & (uint)bVar3;
                iVar9 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar34 + 4));
                *piVar36 = iVar9;
                if (iVar9 != 0) goto LAB_0c298af8;
                iVar9 = FUN_0c280bb4(unaff_r11,piVar36);
                *(int *)(unaff_r7 + 0x84) = iVar9;
                if (*piVar36 != 0) goto LAB_0c298af8;
                *(int *)(iVar34 + 4) = *(int *)(iVar34 + 4) + 2;
                if (iVar9 == 0xffff) {
                  puVar35 = (ushort *)(unaff_r7 + 0xe4);
                  *puVar35 = 0;
                  if (uVar6 != 0) {
                    iVar32 = *(int *)(iVar34 + 0x34);
                    *(undefined4 *)(unaff_r7 + 300) = 0;
                    iVar9 = FUN_0c280844(unaff_r11,iVar32);
                    *(int *)(unaff_r7 + 300) = iVar9;
                    if (iVar9 == 0) {
                      uVar6 = 0x20;
                      *(undefined4 *)(unaff_r7 + 0x9c) = 0;
                      while ((uVar6 & 0x20) != 0) {
                        uVar6 = FUN_0c280bb4(unaff_r11,unaff_r7 + 300);
                        if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2985ec;
                        if ((uVar6 & 1) == 0) {
                          iVar9 = 4;
                        }
                        else {
                          iVar9 = 6;
                        }
                        *(uint *)(unaff_r7 + 0x9c) =
                             *(uint *)(unaff_r7 + 0x9c) | (uVar6 << 0x17) >> 0x1f;
                        if ((uVar6 & 8) == 0) {
                          if ((uVar6 & 0x40) == 0) {
                            if ((uVar6 & 0x80) != 0) {
                              iVar9 = iVar9 + 8;
                            }
                          }
                          else {
                            iVar9 = iVar9 + 4;
                          }
                        }
                        else {
                          iVar9 = iVar9 + 2;
                        }
                        iVar9 = FUN_0c280868(unaff_r11,iVar9);
                        *(int *)(unaff_r7 + 300) = iVar9;
                        if (iVar9 != 0) goto LAB_0c2985ec;
                      }
                      iVar9 = FUN_0c280898(unaff_r11);
                      *(int *)(unaff_r7 + 0x98) = iVar9 - iVar32;
                      if (*(int *)(unaff_r7 + 300) == 0) {
                        if (*(int *)(unaff_r7 + 0x9c) == 0) {
LAB_0c2989ae:
                          uVar1 = *puVar35;
                          uVar6 = (uint)uVar1;
                          uVar16 = uVar6 + 0xc + *(int *)(unaff_r7 + 0x98);
                          if (*(uint *)(unaff_r7 + 0x78) < uVar16) {
                            puVar12 = (undefined2 *)
                                      FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,
                                                   *(uint *)(unaff_r7 + 0x78),uVar16);
                            if (*piVar36 != 0) goto LAB_0c2985ec;
                          }
                          else {
                            uVar16 = *(uint *)(unaff_r7 + 0x78);
                          }
                          *puVar12 = 0xffff;
                          iVar9 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar34 + 0x40));
                          *piVar36 = iVar9;
                          if (iVar9 == 0) {
                            uVar31 = FUN_0c280bb4(unaff_r11,piVar36);
                            *(undefined4 *)(unaff_r7 + 0x70) = uVar31;
                            if (*piVar36 == 0) {
                              iVar9 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar34 + 0x40));
                              *piVar36 = iVar9;
                              if (iVar9 == 0) {
                                iVar9 = FUN_0c2808a8(unaff_r11,puVar12 + 1,8);
                                *piVar36 = iVar9;
                                if (iVar9 == 0) {
                                  *(int *)(iVar34 + 0x40) = *(int *)(iVar34 + 0x40) + 8;
                                  iVar9 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar34 + 0x34));
                                  *piVar36 = iVar9;
                                  if (iVar9 == 0) {
                                    iVar32 = *(int *)(unaff_r7 + 0x98);
                                    iVar9 = FUN_0c2808a8(unaff_r11,puVar12 + 5,iVar32);
                                    *piVar36 = iVar9;
                                    if (iVar9 == 0) {
                                      *(int *)(iVar34 + 0x34) = *(int *)(iVar34 + 0x34) + iVar32;
                                      iVar9 = iVar32 + 10;
                                      if (*(int *)(unaff_r7 + 0x9c) == 0) {
LAB_0c298a68:
                                        *(uint *)(unaff_r7 + 0x78) = uVar16;
                                        goto LAB_0c2984a6;
                                      }
                                      *(int *)(unaff_r7 + 0x9c) = *(int *)(unaff_r7 + 0x98) + 0xc;
                                      *(char *)((int)puVar12 + iVar9) = (char)(uVar1 >> 8);
                                      *(char *)((int)puVar12 + iVar32 + 0xb) = (char)uVar1;
                                      iVar9 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar34 + 0x4c))
                                      ;
                                      *piVar36 = iVar9;
                                      if (iVar9 == 0) {
                                        iVar9 = FUN_0c2808a8(unaff_r11,
                                                             (int)puVar12 +
                                                             *(int *)(unaff_r7 + 0x9c),uVar6);
                                        *piVar36 = iVar9;
                                        if (iVar9 == 0) {
                                          iVar9 = *(int *)(unaff_r7 + 0x9c) + uVar6;
                                          *(uint *)(iVar34 + 0x4c) = *(int *)(iVar34 + 0x4c) + uVar6
                                          ;
                                          goto LAB_0c298a68;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        else {
                          iVar9 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar34 + 0x28));
                          *piVar36 = iVar9;
                          if (iVar9 == 0) {
                            iVar9 = FUN_0c29142c(unaff_r11,puVar35);
                            *piVar36 = iVar9;
                            if (iVar9 == 0) {
                              uVar31 = FUN_0c280898(unaff_r11);
                              *(undefined4 *)(iVar34 + 0x28) = uVar31;
                              goto LAB_0c2989ae;
                            }
                          }
                        }
                      }
                    }
                  }
LAB_0c2985ec:
                  *(undefined2 **)(unaff_r7 + 0xc0) = puVar12;
                  goto LAB_0c2985f0;
                }
                if (*(int *)(unaff_r7 + 0x84) != 0) {
                  uVar31 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),2);
                  *(undefined4 *)(unaff_r7 + 0x98) = uVar31;
                  if (*piVar36 == 0) {
                    iVar9 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar34 + 0x10));
                    *piVar36 = iVar9;
                    if (iVar9 == 0) {
                      puVar35 = (ushort *)(unaff_r7 + 0xe4);
                      uVar16 = 0;
                      uVar19 = 0;
                      do {
                        *(ushort **)(unaff_r7 + 0x9c) = puVar35;
                        iVar9 = FUN_0c29142c(unaff_r11);
                        *piVar36 = iVar9;
                        if (iVar9 != 0) {
LAB_0c298b06:
                          *(undefined2 **)(unaff_r7 + 0xc0) = puVar12;
                          goto LAB_0c298b0a;
                        }
                        puVar35 = *(ushort **)(unaff_r7 + 0x9c);
                        uVar1 = *puVar35;
                        uVar33 = (uint)uVar1;
                        bVar41 = CARRY4(uVar16,uVar33);
                        uVar16 = uVar16 + uVar33;
                        *(ushort *)(*(int *)(unaff_r7 + 0x98) + uVar19 * 2) = uVar1;
                        uVar33 = (uint)bVar41;
                        uVar19 = uVar19 + 1;
                        if (bVar41) goto LAB_0c298b06;
                      } while (uVar19 < *(uint *)(unaff_r7 + 0x84));
                      *(uint *)(unaff_r7 + 0x9c) = uVar16;
                      *(uint *)(unaff_r7 + 100) = uVar16;
                      uVar31 = FUN_0c280898(unaff_r11);
                      uVar16 = *(uint *)(unaff_r7 + 0x9c);
                      *(undefined4 *)(iVar34 + 0x10) = uVar31;
                      if (uVar16 <= *(uint *)(iVar34 + 0x20)) {
                        iVar9 = *(int *)(iVar34 + 0x24);
                        iVar32 = *(int *)(iVar34 + 0x28);
                        iVar27 = *unaff_r11;
                        *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(iVar34 + 0x2c);
                        *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(iVar34 + 0x1c);
                        *(int *)(unaff_r7 + 0x3c) = iVar27 + iVar32;
                        if ((uint)(iVar32 - iVar9) <= *(uint *)(unaff_r7 + 0x9c)) {
                          *(uint *)(unaff_r7 + 0x38) = (*(uint *)(unaff_r7 + 0x9c) + iVar9) - iVar32
                          ;
                          *(uint *)(unaff_r7 + 0x70) = uVar16;
                          puVar13 = (uint *)FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),0xc,uVar33
                                                        );
                          *(uint **)(unaff_r7 + 0x9c) = puVar13;
                          if ((*piVar36 == 0) &&
                             (uVar16 = *(uint *)(unaff_r7 + 0x70),
                             uVar16 <= *(uint *)(unaff_r7 + 0x38))) {
                            iVar27 = *(int *)(unaff_r7 + 0x74) + iVar27;
                            *(undefined2 **)(unaff_r7 + 0x70) = puVar12;
                            *(int *)(unaff_r7 + 0x74) = iVar34;
                            *(int *)(unaff_r7 + 0x54) = iVar27;
                            *(uint *)(unaff_r7 + 0x20) = uVar16 + iVar27;
                            *(uint **)(unaff_r7 + 0x1c) = puVar13;
                            *(uint *)(unaff_r7 + 4) = uVar33;
                            uVar16 = uVar33;
                            uVar19 = uVar33;
                            while (*(int *)(unaff_r7 + 0x20) != *(int *)(unaff_r7 + 0x54)) {
                              bVar3 = **(byte **)(unaff_r7 + 0x54);
                              uVar39 = (uint)bVar3;
                              *(byte **)(unaff_r7 + 0x54) = *(byte **)(unaff_r7 + 0x54) + 1;
                              uVar25 = uVar39 & 0x7f;
                              *(uint *)(unaff_r7 + 0x24) = (~uVar39 << 0x18) >> 0x1f;
                              if (uVar25 < 0x54) {
                                uVar22 = 1;
                              }
                              else if (uVar25 < 0x78) {
                                uVar22 = 2;
                              }
                              else if (uVar25 < 0x7c) {
                                uVar22 = 3;
                              }
                              else {
                                uVar22 = 4;
                              }
                              if ((*(uint *)(unaff_r7 + 0x38) < uVar19 + uVar22) ||
                                 (CARRY4(uVar19,uVar22))) {
LAB_0c298b26:
                                *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0x74);
                                *(undefined4 *)(unaff_r7 + 0xc0) = *(undefined4 *)(unaff_r7 + 0x70);
                                goto LAB_0c298592;
                              }
                              bVar2 = *(byte *)(*(int *)(unaff_r7 + 0x3c) + uVar19);
                              uVar17 = (uint)bVar2;
                              if (9 < uVar25) {
                                if (uVar25 < 0x14) {
                                  uVar26 = ((uVar25 - 10) * 0x80 & 0x700) + uVar17;
                                  if ((bVar3 & 1) == 0) {
                                    uVar26 = -uVar26;
                                    uVar17 = uVar39 & 1;
                                    goto LAB_0c298778;
                                  }
                                  uVar17 = 0;
                                }
                                else {
                                  if (uVar25 < 0x54) {
                                    uVar26 = (uVar25 - 0x14 & 0x30) + 1 + (uint)(bVar2 >> 4);
                                    if ((bVar3 & 1) == 0) {
                                      uVar26 = -uVar26;
                                    }
                                    uVar17 = (uVar17 & 0xf) + ((uVar25 - 0x14) * 4 & 0x30) + 1;
                                  }
                                  else {
                                    iVar9 = *(int *)(unaff_r7 + 0x3c) + uVar19;
                                    uVar39 = (uint)*(byte *)(iVar9 + 1);
                                    if (uVar25 < 0x78) {
                                      uVar26 = uVar17 + ((uVar25 - 0x54) / 0xc) * 0x100 + 1;
                                      if ((bVar3 & 1) == 0) {
                                        uVar26 = -uVar26;
                                      }
                                      uVar17 = uVar39 + ((int)((uVar25 - 0x54) % 0xc) >> 2) * 0x100
                                               + 1;
                                    }
                                    else if (uVar25 < 0x7c) {
                                      uVar26 = ((int)uVar39 >> 4) + uVar17 * 0x10;
                                      if ((bVar3 & 1) == 0) {
                                        uVar26 = -uVar26;
                                      }
                                      uVar17 = (uint)*(byte *)(iVar9 + 2) + (uVar39 & 0xf) * 0x100;
                                    }
                                    else {
                                      uVar26 = uVar39 + uVar17 * 0x100;
                                      if ((bVar3 & 1) == 0) {
                                        uVar26 = -uVar26;
                                      }
                                      uVar17 = (uint)*(byte *)(iVar9 + 3) +
                                               (uint)*(byte *)(iVar9 + 2) * 0x100;
                                    }
                                  }
                                  if ((bVar3 & 2) == 0) {
                                    uVar17 = -uVar17;
                                  }
                                }
                                if ((int)uVar16 < 1) goto LAB_0c298b34;
                                if ((int)uVar26 <= (int)(0x7fffffff - uVar16)) goto LAB_0c298780;
                                goto LAB_0c298b26;
                              }
                              uVar17 = uVar17 + (uVar39 & 0xe) * 0x80;
                              if ((bVar3 & 1) == 0) {
                                uVar17 = -uVar17;
                                uVar26 = uVar39 & 1;
                              }
                              else {
                                uVar26 = 0;
                              }
LAB_0c298778:
                              if ((int)uVar16 < 1) {
LAB_0c298b34:
                                if ((uVar16 != 0) && ((int)uVar26 < (int)(-0x80000000 - uVar16)))
                                goto LAB_0c298b26;
                              }
LAB_0c298780:
                              uVar16 = uVar16 + uVar26;
                              if ((int)uVar33 < 1) {
                                if ((uVar33 != 0) && ((int)uVar17 < (int)(-0x80000000 - uVar33)))
                                goto LAB_0c298b26;
                              }
                              else if ((int)(0x7fffffff - uVar33) < (int)uVar17) goto LAB_0c298b26;
                              uVar31 = *(undefined4 *)(unaff_r7 + 0x24);
                              uVar33 = uVar33 + uVar17;
                              *puVar13 = uVar16;
                              puVar13[1] = uVar33;
                              *(char *)(puVar13 + 2) = (char)uVar31;
                              puVar13 = puVar13 + 3;
                              uVar19 = uVar19 + uVar22;
                            }
                            puVar12 = *(undefined2 **)(unaff_r7 + 0x70);
                            iVar32 = *(int *)(unaff_r7 + 0x74);
                            uVar16 = *(uint *)(unaff_r7 + 4);
                            *(int *)(iVar32 + 0x1c) =
                                 *(int *)(iVar32 + 0x1c) + *(int *)(unaff_r7 + 100);
                            *(uint *)(iVar32 + 0x28) = uVar19 + *(int *)(iVar32 + 0x28);
                            iVar9 = FUN_0c280844(unaff_r11);
                            *piVar36 = iVar9;
                            if (iVar9 == 0) {
                              iVar9 = FUN_0c29142c(unaff_r11,unaff_r7 + 300);
                              *piVar36 = iVar9;
                              if (iVar9 == 0) {
                                uVar31 = FUN_0c280898(unaff_r11);
                                uVar19 = *(uint *)(unaff_r7 + 100);
                                *(undefined4 *)(iVar32 + 0x28) = uVar31;
                                if (uVar19 < 0x8000000) {
                                  uVar1 = *(ushort *)(unaff_r7 + 300);
                                  uVar33 = (uint)uVar1;
                                  iVar9 = uVar33 + (*(int *)(unaff_r7 + 0x84) + 6) * 2;
                                  uVar19 = uVar19 * 5 + iVar9;
                                  *(int *)(unaff_r7 + 0x54) = iVar9;
                                  *(uint *)(unaff_r7 + 0x74) = uVar19;
                                  if (*(uint *)(unaff_r7 + 0x78) < uVar19) {
                                    puVar12 = (undefined2 *)
                                              FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1);
                                    if (*piVar36 != 0) goto LAB_0c298d12;
                                  }
                                  else {
                                    *(undefined4 *)(unaff_r7 + 0x74) =
                                         *(undefined4 *)(unaff_r7 + 0x78);
                                  }
                                  uVar31 = *(undefined4 *)(unaff_r7 + 0x84);
                                  *(char *)((int)puVar12 + 1) = (char)uVar31;
                                  *(char *)puVar12 = (char)((uint)uVar31 >> 8);
                                  if (uVar6 == 0) {
                                    if (*(int *)(unaff_r7 + 100) == 0) {
                                      uVar19 = *(uint *)(unaff_r7 + 100);
                                      uVar6 = 0;
                                    }
                                    else {
                                      uVar6 = **(uint **)(unaff_r7 + 0x9c);
                                      uVar19 = (*(uint **)(unaff_r7 + 0x9c))[1];
                                    }
                                    uVar22 = 1;
                                    *(int *)(unaff_r7 + 0x78) = iVar32;
                                    uVar25 = uVar19;
                                    uVar39 = uVar6;
                                    puVar13 = *(uint **)(unaff_r7 + 0x9c);
                                    while (puVar14 = puVar13 + 3, uVar22 < *(uint *)(unaff_r7 + 100)
                                          ) {
                                      uVar17 = *puVar14;
                                      uVar22 = uVar22 + 1;
                                      if ((int)uVar17 <= (int)uVar39) {
                                        uVar39 = uVar17;
                                      }
                                      if ((int)uVar6 < (int)uVar17) {
                                        uVar6 = uVar17;
                                      }
                                      uVar17 = puVar13[4];
                                      if ((int)uVar17 <= (int)uVar19) {
                                        uVar19 = uVar17;
                                      }
                                      puVar13 = puVar14;
                                      if ((int)uVar25 < (int)uVar17) {
                                        uVar25 = uVar17;
                                      }
                                    }
                                    iVar32 = *(int *)(unaff_r7 + 0x78);
                                    *(uint *)(unaff_r7 + 0x78) = uVar25;
                                    *(uint *)(unaff_r7 + 0x70) = uVar39 & 0xffff;
                                    iVar9 = *(int *)(unaff_r7 + 0x78);
                                    *(uint *)(puVar12 + 1) =
                                         (int)uVar39 >> 8 & 0xffU | (uVar39 & 0xff) << 8 |
                                         ((int)uVar19 >> 8 & 0xffU) << 0x10 | uVar19 << 0x18;
                                    *(uint *)(puVar12 + 3) =
                                         (int)uVar6 >> 8 & 0xffU | (uVar6 & 0xff) << 8 |
                                         (iVar9 >> 8 & 0xffU) << 0x10 | iVar9 << 0x18;
LAB_0c298cdc:
                                    puVar23 = puVar12 + 6;
                                    iVar9 = **(ushort **)(unaff_r7 + 0x98) - 1;
                                    uVar6 = 0;
                                    while( true ) {
                                      *(char *)(puVar23 + -1) = (char)((uint)iVar9 >> 8);
                                      uVar19 = *(uint *)(unaff_r7 + 0x84);
                                      uVar25 = uVar6 + 1;
                                      *(char *)((int)puVar23 + -1) = (char)iVar9;
                                      if (uVar19 <= uVar25) break;
                                      puVar23 = puVar23 + 1;
                                      iVar9 = iVar9 + (uint)*(ushort *)
                                                             (*(int *)(unaff_r7 + 0x98) + uVar25 * 2
                                                             );
                                      uVar6 = uVar25;
                                      if (0xffff < iVar9) goto LAB_0c298d12;
                                    }
                                    *(char *)((int)puVar23 + 1) = (char)uVar1;
                                    *(char *)puVar23 = (char)(uVar1 >> 8);
                                    iVar9 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar32 + 0x4c));
                                    *piVar36 = iVar9;
                                    if (iVar9 == 0) {
                                      iVar9 = FUN_0c2808a8(unaff_r11,puVar12 + uVar6 + 7,uVar33);
                                      *piVar36 = iVar9;
                                      if (iVar9 == 0) {
                                        piVar24 = *(int **)(unaff_r7 + 0x9c);
                                        iVar9 = *(int *)(iVar32 + 0x4c);
                                        *(int **)(unaff_r7 + 0x38) =
                                             piVar24 + *(int *)(unaff_r7 + 100) * 3;
                                        *(undefined4 *)(unaff_r7 + 0x3c) = 0xff;
                                        uVar19 = *(uint *)(unaff_r7 + 0x54);
                                        *(uint *)(iVar32 + 0x4c) = iVar9 + uVar33;
                                        *(int **)(unaff_r7 + 0x78) = unaff_r11;
                                        *(int *)(unaff_r7 + 100) = iVar32;
                                        *(undefined4 *)(unaff_r7 + 0x24) = 0;
                                        cVar15 = '\0';
                                        iVar9 = 0;
                                        uVar6 = 0;
                                        iVar32 = 0;
                                        for (; *(int **)(unaff_r7 + 0x38) != piVar24;
                                            piVar24 = piVar24 + 3) {
                                          uVar33 = (uint)*(byte *)(piVar24 + 2);
                                          iVar34 = piVar24[1];
                                          if (uVar33 != 0) {
                                            uVar33 = 1;
                                          }
                                          iVar32 = iVar34 - iVar32;
                                          iVar9 = *piVar24 - iVar9;
                                          *(int *)(unaff_r7 + 0x54) = *piVar24;
                                          if (iVar9 == 0) {
                                            uVar33 = uVar33 | 0x10;
                                          }
                                          else if (iVar9 + 0xffU < 0x1ff) {
                                            if (iVar9 < 1) {
                                              uVar25 = 2;
                                            }
                                            else {
                                              uVar25 = 0x12;
                                            }
                                            uVar16 = uVar16 + 1;
                                            uVar33 = uVar25 | uVar33;
                                          }
                                          else {
                                            uVar16 = uVar16 + 2;
                                          }
                                          if (iVar32 == 0) {
                                            uVar33 = uVar33 | 0x20;
                                          }
                                          else if (iVar32 + 0xffU < 0x1ff) {
                                            if (iVar32 < 1) {
                                              uVar25 = 4;
                                            }
                                            else {
                                              uVar25 = 0x24;
                                            }
                                            uVar6 = uVar6 + 1;
                                            uVar33 = uVar33 | uVar25;
                                          }
                                          else {
                                            uVar6 = uVar6 + 2;
                                          }
                                          if (*(uint *)(unaff_r7 + 0x3c) == uVar33) {
                                            if (cVar15 == -1) {
LAB_0c298db4:
                                              if (uVar19 < *(uint *)(unaff_r7 + 0x74)) {
                                                *(char *)((int)puVar12 + uVar19) = cVar15;
                                                uVar19 = uVar19 + 1;
                                                goto LAB_0c298dbe;
                                              }
                                              goto LAB_0c298e7e;
                                            }
                                            cVar15 = cVar15 + '\x01';
                                            *(byte *)((int)puVar12 + (uVar19 - 1)) =
                                                 *(byte *)((int)puVar12 + (uVar19 - 1)) | 8;
                                          }
                                          else {
                                            if (cVar15 != '\0') goto LAB_0c298db4;
LAB_0c298dbe:
                                            if (*(uint *)(unaff_r7 + 0x74) <= uVar19) {
LAB_0c298e7e:
                                              unaff_r11 = *(int **)(unaff_r7 + 0x78);
                                              *(undefined4 *)(unaff_r7 + 0x90) =
                                                   *(undefined4 *)(unaff_r7 + 100);
                                              *(undefined2 **)(unaff_r7 + 0xc0) = puVar12;
                                              goto LAB_0c298592;
                                            }
                                            cVar15 = '\0';
                                            *(char *)((int)puVar12 + uVar19) = (char)uVar33;
                                            uVar19 = uVar19 + 1;
                                          }
                                          iVar9 = *(int *)(unaff_r7 + 0x54);
                                          *(uint *)(unaff_r7 + 0x3c) = uVar33;
                                          iVar32 = iVar34;
                                        }
                                        unaff_r11 = *(int **)(unaff_r7 + 0x78);
                                        uVar31 = *(undefined4 *)(unaff_r7 + 100);
                                        iVar32 = *(int *)(unaff_r7 + 0x24);
                                        *(uint *)(unaff_r7 + 0x54) = uVar19;
                                        if (cVar15 != '\0') {
                                          if (*(uint *)(unaff_r7 + 0x74) <= uVar19)
                                          goto LAB_0c298d12;
                                          *(char *)((int)puVar12 + uVar19) = cVar15;
                                          *(uint *)(unaff_r7 + 0x54) = uVar19 + 1;
                                        }
                                        if (!CARRY4(uVar16,uVar6)) {
                                          uVar19 = *(uint *)(unaff_r7 + 0x54);
                                          if ((!CARRY4(uVar16 + uVar6,uVar19)) &&
                                             (uVar16 + uVar6 + uVar19 <= *(uint *)(unaff_r7 + 0x74))
                                             ) {
                                            *(undefined4 *)(unaff_r7 + 100) = uVar31;
                                            piVar28 = *(int **)(unaff_r7 + 0x1c);
                                            iVar9 = uVar16 + uVar19;
                                            *(int **)(unaff_r7 + 0x78) = unaff_r11;
                                            iVar34 = 0;
                                            for (; piVar24 != piVar28; piVar28 = piVar28 + 3) {
                                              iVar27 = *piVar28;
                                              iVar40 = piVar28[1];
                                              iVar32 = iVar27 - iVar32;
                                              iVar34 = iVar40 - iVar34;
                                              if (iVar32 != 0) {
                                                cVar15 = (char)iVar32;
                                                if (iVar32 + 0xffU < 0x1ff) {
                                                  if (iVar32 < 0) {
                                                    cVar15 = -cVar15;
                                                  }
                                                  *(char *)((int)puVar12 + uVar19) = cVar15;
                                                  uVar19 = uVar19 + 1;
                                                }
                                                else {
                                                  *(char *)((int)puVar12 + uVar19) =
                                                       (char)((uint)iVar32 >> 8);
                                                  ((char *)((int)puVar12 + uVar19))[1] = cVar15;
                                                  uVar19 = uVar19 + 2;
                                                }
                                              }
                                              if (iVar34 != 0) {
                                                cVar15 = (char)iVar34;
                                                if (iVar34 + 0xffU < 0x1ff) {
                                                  if (iVar34 < 0) {
                                                    cVar15 = -cVar15;
                                                  }
                                                  *(char *)((int)puVar12 + iVar9) = cVar15;
                                                  iVar9 = iVar9 + 1;
                                                }
                                                else {
                                                  *(char *)((int)puVar12 + iVar9) =
                                                       (char)((uint)iVar34 >> 8);
                                                  ((char *)((int)puVar12 + iVar9))[1] = cVar15;
                                                  iVar9 = iVar9 + 2;
                                                }
                                              }
                                              iVar32 = iVar27;
                                              iVar34 = iVar40;
                                            }
                                            uVar31 = *(undefined4 *)(unaff_r7 + 0xd4);
                                            unaff_r11 = *(int **)(unaff_r7 + 0x78);
                                            iVar34 = *(int *)(unaff_r7 + 100);
                                            FUN_0c2812cc(uVar31,*(undefined4 *)(unaff_r7 + 0x9c));
                                            FUN_0c2812cc(uVar31,*(undefined4 *)(unaff_r7 + 0x98));
                                            *(undefined4 *)(unaff_r7 + 0x78) =
                                                 *(undefined4 *)(unaff_r7 + 0x74);
                                            goto LAB_0c2984a6;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  else {
                                    iVar9 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar32 + 0x40));
                                    *piVar36 = iVar9;
                                    if (iVar9 == 0) {
                                      uVar31 = FUN_0c280bb4(unaff_r11,piVar36);
                                      *(undefined4 *)(unaff_r7 + 0x70) = uVar31;
                                      if (*piVar36 == 0) {
                                        iVar9 = FUN_0c280844(unaff_r11,
                                                             *(undefined4 *)(iVar32 + 0x40));
                                        *piVar36 = iVar9;
                                        if (iVar9 == 0) {
                                          iVar9 = FUN_0c2808a8(unaff_r11,puVar12 + 1,8);
                                          *piVar36 = iVar9;
                                          if (iVar9 == 0) {
                                            *(int *)(iVar32 + 0x40) = *(int *)(iVar32 + 0x40) + 8;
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
                          *(undefined2 **)(unaff_r7 + 0xc0) = puVar12;
                          goto LAB_0c298592;
                        }
                      }
                    }
                  }
                  *(undefined2 **)(unaff_r7 + 0xc0) = puVar12;
LAB_0c298b0a:
                  *(undefined4 *)(unaff_r7 + 0x9c) = 0;
                  goto LAB_0c298592;
                }
                if (uVar6 != 0) {
                  *(undefined2 **)(unaff_r7 + 0xc0) = puVar12;
                  *(undefined4 *)(unaff_r7 + 0x98) = *(undefined4 *)(unaff_r7 + 0x84);
                  *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(unaff_r7 + 0x84);
                  goto LAB_0c2981ea;
                }
                iVar9 = *(int *)(unaff_r7 + 0x84);
                *(int *)(unaff_r7 + 0x70) = iVar9;
LAB_0c2984a6:
                iVar32 = *(int *)(unaff_r7 + 0x8c);
                *(int *)(*(int *)(unaff_r7 + 0x80) + *(int *)(unaff_r7 + 0xc0) * 4) =
                     iVar32 - *(int *)(unaff_r7 + 0x94);
                uVar6 = iVar32 + iVar9;
                *(undefined4 *)(unaff_r7 + 300) = 0;
                if (0x1e00000 < uVar6) goto LAB_0c2985ec;
                if (*(uint *)(unaff_r7 + 0xa4) < uVar6) {
                  uVar31 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,
                                        *(uint *)(unaff_r7 + 0xa4),uVar6);
                  if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2985ec;
                  *(undefined4 *)(unaff_r7 + 0xb4) = uVar31;
                  *(uint *)(unaff_r7 + 0xa4) = uVar6;
                }
                func_0x0c4c8db0(*(int *)(unaff_r7 + 0x8c) + *(int *)(unaff_r7 + 0xb4),puVar12,iVar9)
                ;
                if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2985ec;
                uVar16 = uVar6 + 3 & 0xfffffffc;
                *(undefined2 *)(unaff_r7 + 0xe4) = 0;
                *(undefined1 *)(unaff_r7 + 0xe6) = 0;
                *(uint *)(unaff_r7 + 0x8c) = uVar16;
                *(uint *)(unaff_r7 + 0x9c) = uVar16 - uVar6;
                if (uVar16 - uVar6 == 0) {
                  uVar31 = *(undefined4 *)(unaff_r7 + 0xb4);
                  *(uint *)(unaff_r7 + 0x8c) = uVar6;
                }
                else {
                  iVar32 = *(int *)(unaff_r7 + 0xb4);
                  if (*(uint *)(unaff_r7 + 0xa4) < uVar16) {
                    iVar32 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,
                                          *(uint *)(unaff_r7 + 0xa4),uVar16);
                    if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2985ec;
                    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x8c);
                  }
                  uVar31 = *(undefined4 *)(unaff_r7 + 0x9c);
                  *(int *)(unaff_r7 + 0x9c) = iVar32;
                  func_0x0c4c8db0(iVar32 + uVar6,unaff_r7 + 0xe4,uVar31);
                  uVar31 = *(undefined4 *)(unaff_r7 + 0x9c);
                  if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2985ec;
                }
                *(undefined4 *)(unaff_r7 + 0xb4) = uVar31;
                iVar9 = FUN_0c28f910(puVar12,iVar9);
                *(int *)(unaff_r7 + 0xa0) = *(int *)(unaff_r7 + 0xa0) + iVar9;
                uVar31 = *(undefined4 *)(unaff_r7 + 0xb4);
                if (*(int *)(unaff_r7 + 0x84) != 0) {
                  *(short *)(*(int *)(unaff_r7 + 200) + *(int *)(unaff_r7 + 0xc0) * 2) =
                       (short)*(undefined4 *)(unaff_r7 + 0x70);
                }
                *(undefined4 *)(unaff_r7 + 0xb4) = uVar31;
                *(int *)(unaff_r7 + 0xc0) = *(int *)(unaff_r7 + 0xc0) + 1;
              }
              iVar32 = *(int *)(unaff_r7 + 0x88);
              uVar6 = *(uint *)(unaff_r7 + 8);
              iVar27 = *(int *)(unaff_r7 + 0x8c);
              iVar9 = uVar6 * *(int *)(unaff_r7 + 0x2c);
              iVar34 = *(int *)(iVar32 + 0x1c);
              *(undefined2 **)(unaff_r7 + 0xc0) = puVar12;
              *(int *)(iVar32 + 8) = iVar27 - iVar34;
              piVar24 = (int *)(unaff_r7 + 0xe4);
              *(int *)(*(int *)(unaff_r7 + 0x6c) + 0x1c) = iVar27;
              uVar31 = *(undefined4 *)(iVar32 + 8);
              *(int *)(unaff_r7 + 0x9c) = iVar9;
              *(undefined4 *)(*(int *)(unaff_r7 + 0x80) + *(int *)(unaff_r7 + 0x68) * 4) = uVar31;
              *piVar24 = 0;
              puVar7 = (undefined1 *)FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,0,iVar9);
              if (*piVar24 == 0) {
                uVar16 = 0;
                puVar30 = puVar7;
                do {
                  iVar9 = *(int *)(*(int *)(unaff_r7 + 0x80) + uVar16 * 4);
                  if (*(int *)(unaff_r7 + 0x30) == 0) {
                    uVar4 = (undefined1)((uint)(iVar9 << 0xf) >> 0x18);
                    puVar8 = puVar30 + 2;
                    iVar32 = 0x17;
                  }
                  else {
                    uVar4 = (undefined1)((uint)iVar9 >> 0x18);
                    puVar30[3] = (char)iVar9;
                    puVar30[2] = (char)((uint)iVar9 >> 8);
                    iVar32 = 8;
                    puVar8 = puVar30 + 4;
                  }
                  uVar16 = uVar16 + 1;
                  puVar30[1] = (char)((uint)(iVar9 << iVar32) >> 0x18);
                  *puVar30 = uVar4;
                  puVar30 = puVar8;
                } while (uVar16 < uVar6);
                uVar42 = FUN_0c28f910(puVar7,*(undefined4 *)(unaff_r7 + 0x9c));
                *(undefined4 *)(unaff_r7 + 300) = 0;
                uVar6 = (int)((ulonglong)uVar42 >> 0x20) + *(int *)(unaff_r7 + 0x8c);
                *(int *)(unaff_r7 + 0x34) = (int)uVar42;
                if (0x1e00000 < uVar6) {
LAB_0c298e96:
                  if (*piVar24 == 0) {
                    *piVar24 = 8;
                  }
                  goto LAB_0c298e9e;
                }
                if (*(uint *)(unaff_r7 + 0xa4) < uVar6) {
                  iVar9 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,*(uint *)(unaff_r7 + 0xa4)
                                       ,uVar6);
                  if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c298e96;
                  *(uint *)(unaff_r7 + 0xa4) = uVar6;
                }
                else {
                  iVar9 = *(int *)(unaff_r7 + 0xb4);
                }
                func_0x0c4c8db0(iVar9 + *(int *)(unaff_r7 + 0x8c),puVar7,
                                *(undefined4 *)(unaff_r7 + 0x9c));
                if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c298e96;
                FUN_0c2812cc(*(undefined4 *)(unaff_r7 + 0xd4),puVar7);
                iVar32 = *piVar24;
                *(int *)(unaff_r7 + 0xb4) = iVar9;
              }
              else {
LAB_0c298e9e:
                FUN_0c2812cc(*(undefined4 *)(unaff_r7 + 0xd4),puVar7);
                uVar6 = *(uint *)(unaff_r7 + 0x8c);
                iVar32 = *piVar24;
              }
              if (iVar32 != 0) {
LAB_0c2985f0:
                *(undefined4 *)(unaff_r7 + 0x98) = 0;
                *(undefined4 *)(unaff_r7 + 0x9c) = 0;
LAB_0c298592:
                if (*piVar36 == 0) goto LAB_0c2981ea;
                goto LAB_0c29804c;
              }
              uVar31 = *(undefined4 *)(unaff_r7 + 0xd4);
              *(uint *)(*(int *)(unaff_r7 + 0x6c) + 8) =
                   uVar6 - *(int *)(*(int *)(unaff_r7 + 0x6c) + 0x1c);
              FUN_0c2812cc(uVar31,*(undefined4 *)(unaff_r7 + 0x90));
              FUN_0c2812cc(uVar31,*(undefined4 *)(unaff_r7 + 0x80));
              FUN_0c2812cc(uVar31,0);
              FUN_0c2812cc(uVar31,*(undefined4 *)(unaff_r7 + 0xc0));
              FUN_0c2812cc(uVar31,0);
              *(undefined4 *)(unaff_r7 + 0xc0) = *(undefined4 *)(unaff_r7 + 0x68);
              iVar9 = *piVar36;
            }
            else {
LAB_0c298032:
              *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0xc0);
              *(undefined4 *)(unaff_r7 + 0xc0) = 0;
              *(undefined4 *)(unaff_r7 + 0x80) = 0;
LAB_0c298042:
              *(undefined4 *)(unaff_r7 + 0x9c) = 0;
              *(undefined4 *)(unaff_r7 + 0xa0) = 0;
              *(undefined4 *)(unaff_r7 + 0x98) = 0;
LAB_0c29804c:
              uVar31 = *(undefined4 *)(unaff_r7 + 0xd4);
              FUN_0c2812cc(uVar31,*(undefined4 *)(unaff_r7 + 0x90));
              FUN_0c2812cc(uVar31,*(undefined4 *)(unaff_r7 + 0x80));
              FUN_0c2812cc(uVar31,*(undefined4 *)(unaff_r7 + 0x98));
              FUN_0c2812cc(uVar31,*(undefined4 *)(unaff_r7 + 0xc0));
              FUN_0c2812cc(uVar31,*(undefined4 *)(unaff_r7 + 0x9c));
              uVar6 = *(uint *)(unaff_r7 + 0x94);
              *(undefined4 *)(unaff_r7 + 0xc0) = *(undefined4 *)(unaff_r7 + 0x68);
              iVar9 = *piVar36;
            }
            if (iVar9 != 0) break;
            *(undefined4 *)(unaff_r7 + 0x9c) = 1;
            goto LAB_0c297b24;
          }
          goto LAB_0c297c54;
        }
        if (uVar33 == 0x68656164) {
          if (uVar16 < 0xc) break;
          iVar32 = *(int *)(unaff_r7 + 0xc4) + iVar32;
          *(undefined4 *)(iVar32 + 8) = 0;
          goto LAB_0c297ab2;
        }
LAB_0c297c44:
        iVar32 = *(int *)(unaff_r7 + 0xc4) + iVar32;
LAB_0c297ab2:
        uVar31 = FUN_0c28f910(iVar32,uVar16);
        *(undefined4 *)(unaff_r7 + 300) = 0;
        *(undefined4 *)(unaff_r7 + 0xa0) = uVar31;
        uVar6 = uVar16 + *(int *)(unaff_r7 + 0x94);
        if (0x1e00000 < uVar6) break;
        if (*(uint *)(unaff_r7 + 0xa4) < uVar6) {
          uVar31 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,*(uint *)(unaff_r7 + 0xa4),uVar6)
          ;
          if (*(int *)(unaff_r7 + 300) != 0) break;
          *(undefined4 *)(unaff_r7 + 0xb4) = uVar31;
          *(uint *)(unaff_r7 + 0xa4) = uVar6;
        }
        func_0x0c4c8db0(*(int *)(unaff_r7 + 0xb4) + *(int *)(unaff_r7 + 0x94),iVar32,uVar16);
        iVar9 = *(int *)(unaff_r7 + 300);
      }
    }
  }
LAB_0c297d8c:
  iVar34 = *(int *)(unaff_r7 + 0xb0);
  iVar32 = *(int *)(unaff_r7 + 0xb4);
  piVar36 = *(int **)(unaff_r7 + 0xa8);
  iVar9 = *(int *)(unaff_r7 + 0xac);
  goto LAB_0c297d94;
code_r0x0c297f42:
  uVar5 = FUN_0c280bb4(unaff_r11,unaff_r4);
  *(undefined2 *)(*(int *)(unaff_r7 + 200) + unaff_r9 * 2) = uVar5;
  unaff_r9 = unaff_r9 + 1;
  in_ZR = *(int *)(unaff_r7 + 300) == 0;
  goto code_r0x0c297f5c;
  while (piVar36 = piVar24, *(int **)(unaff_r7 + 0x58) != piVar24) {
LAB_0c297c86:
    piVar24 = piVar36 + 1;
    iVar9 = *piVar36;
    if (*(int *)(iVar9 + 4) == 0x6d617870) goto LAB_0c297e3a;
  }
  iVar9 = 0;
LAB_0c297e3a:
  piVar36 = *(int **)(unaff_r7 + 0xbc);
  while( true ) {
    piVar24 = piVar36 + 1;
    iVar32 = *piVar36;
    if (*(int *)(iVar32 + 4) == 0x68656164) break;
    piVar36 = piVar24;
    if (*(int **)(unaff_r7 + 0x58) == piVar24) goto LAB_0c297d8c;
  }
  if ((iVar9 == 0) || (*(int *)(unaff_r7 + 0x44) != 0)) goto LAB_0c297d8c;
  iVar9 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar9 + 0x14));
  *(int *)(unaff_r7 + 300) = iVar9;
  if (iVar9 != 0) goto LAB_0c297c92;
  iVar9 = FUN_0c280868(unaff_r11,8);
  *(int *)(unaff_r7 + 300) = iVar9;
  if (iVar9 != 0) goto LAB_0c297c92;
  unaff_r4 = unaff_r7 + 300;
  uVar31 = FUN_0c280bb4(unaff_r11,unaff_r4);
  *(undefined4 *)(unaff_r7 + 0xc0) = uVar31;
  if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297d8c;
  iVar9 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar32 + 0x14));
  *(int *)(unaff_r7 + 300) = iVar9;
  if (iVar9 != 0) goto LAB_0c297c92;
  iVar9 = FUN_0c280868(unaff_r11,0x32);
  *(int *)(unaff_r7 + 300) = iVar9;
  if (iVar9 == 0) goto code_r0x0c297ebe;
  goto LAB_0c297c92;
code_r0x0c297ebe:
  unaff_r6 = FUN_0c280bb4(unaff_r11,unaff_r4);
  if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297d8c;
  if (unaff_r6 == 0) {
    unaff_r8 = 2;
  }
  else {
    unaff_r8 = 4;
  }
  uVar31 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),2,*(undefined4 *)(unaff_r7 + 0x44),
                        *(undefined4 *)(unaff_r7 + 0xc0));
  *(undefined4 *)(unaff_r7 + 200) = uVar31;
  if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297d8c;
  unaff_r10 = *(int *)(unaff_r7 + 0x88);
  unaff_r5 = *(int *)(*(int *)(unaff_r7 + 0x6c) + 0x14);
  unaff_r9 = 0;
  goto LAB_0c297f60;
  while( true ) {
    iVar27 = *piVar24;
    piVar24 = piVar24 + 1;
    if (*(int *)(iVar27 + 4) == 0x68656164) break;
LAB_0c298132:
    if (*(int **)(unaff_r7 + 0x50) == piVar24) goto LAB_0c297d94;
  }
  if (*(uint *)(iVar27 + 8) < 0xc) {
LAB_0c297d94:
    if (*(int *)(unaff_r7 + 0xdc) == 0) {
LAB_0c297d9a:
      *(undefined4 *)(unaff_r7 + 0xdc) = 8;
    }
LAB_0c297da0:
    uVar31 = *(undefined4 *)(unaff_r7 + 0x60);
  }
  else {
    uVar6 = 0xb1b0afba - *(int *)(unaff_r7 + 0x4c);
    *(uint *)(*(int *)(iVar27 + 0x1c) + iVar32 + 8) =
         uVar6 * 0x1000000 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
         uVar6 >> 0x18;
    uVar31 = *(undefined4 *)(unaff_r7 + 0x60);
    *(undefined4 *)(unaff_r7 + 0x124) = *(undefined4 *)(unaff_r7 + 0x94);
  }
  uVar29 = *(undefined4 *)(unaff_r7 + 0xd4);
  FUN_0c2812cc(uVar29,uVar31);
  uVar31 = *(undefined4 *)(unaff_r7 + 0x5c);
  FUN_0c280834(uVar31);
  FUN_0c2812cc(uVar29,uVar31);
  *(int *)(unaff_r7 + 0xd8) = *(int *)(unaff_r7 + 0xdc);
  if ((*(int *)(unaff_r7 + 0xdc) == 0) &&
     ((*(uint *)(unaff_r7 + 0xa4) <= *(uint *)(unaff_r7 + 0x124) ||
      (iVar32 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1), *(int *)(unaff_r7 + 0xd8) == 0))))
  {
    FUN_0c280818(iVar34,iVar32,*(undefined4 *)(unaff_r7 + 0x124));
    uVar31 = *(undefined4 *)(*(int *)(unaff_r7 + 0xd0) + 0x1c);
    iVar27 = *(int *)(unaff_r7 + 0xcc);
    *(undefined **)(iVar34 + 0x18) = &UNK_0c354b09;
    *(undefined4 *)(iVar34 + 0x1c) = uVar31;
    FUN_0c27e250(*(undefined4 *)(iVar27 + 0x68),(uint)(*(int *)(iVar27 + 8) << 0x15) >> 0x1f);
    *(int *)(iVar27 + 0x68) = iVar34;
    *(uint *)(iVar27 + 8) = *(uint *)(iVar27 + 8) & 0xfffffbff;
    *piVar36 = *piVar36 >> 0x1f;
  }
  uVar31 = *(undefined4 *)(unaff_r7 + 0xd4);
  FUN_0c2812cc(uVar31,*(undefined4 *)(unaff_r7 + 0xb8));
  FUN_0c2812cc(uVar31,*(undefined4 *)(unaff_r7 + 0xbc));
  FUN_0c2812cc(uVar31,*(undefined4 *)(unaff_r7 + 0xc4));
  FUN_0c2812cc(uVar31,*(undefined4 *)(unaff_r7 + 200));
  iVar27 = *(int *)(unaff_r7 + 0x128);
  if (iVar27 != 0) {
    if (*(short *)(unaff_r7 + 0x120) != 0) {
      do {
        FUN_0c2812cc(uVar31,*(undefined4 *)(iVar27 + 8));
        *(undefined4 *)(iVar27 + 8) = 0;
        iVar9 = iVar9 + 1;
        iVar27 = iVar27 + 0xc;
      } while (iVar9 < (int)(uint)*(ushort *)(unaff_r7 + 0x120));
      iVar27 = *(int *)(unaff_r7 + 0x128);
    }
    FUN_0c2812cc(*(undefined4 *)(unaff_r7 + 0xd4),iVar27);
    *(undefined4 *)(unaff_r7 + 0x128) = 0;
  }
  iVar9 = *(int *)(unaff_r7 + 0xd8);
  if (iVar9 != 0) {
    FUN_0c2812cc(*(undefined4 *)(unaff_r7 + 0xd4),iVar32);
    if (iVar34 != 0) {
      FUN_0c280834(iVar34);
      FUN_0c2812cc(*(undefined4 *)(unaff_r7 + 0xd4),iVar34);
    }
    iVar9 = *(int *)(unaff_r7 + 0xd8);
  }
  return iVar9;
}


