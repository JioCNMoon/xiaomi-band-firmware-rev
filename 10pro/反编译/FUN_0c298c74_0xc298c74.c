// FUN_0c298c74 @ 0xc298c74  (thumb)

int FUN_0c298c74(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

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
  uint uVar12;
  uint *puVar13;
  char cVar14;
  int iVar15;
  undefined2 *puVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  undefined4 *puVar20;
  int iVar21;
  byte *pbVar22;
  byte *pbVar23;
  uint uVar24;
  undefined4 uVar25;
  uint uVar26;
  uint uVar27;
  undefined4 uVar28;
  int iVar29;
  int unaff_r4;
  int *piVar30;
  int iVar31;
  undefined2 *unaff_r5;
  undefined1 *puVar32;
  int *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint uVar33;
  int iVar34;
  ushort *puVar35;
  uint unaff_r10;
  int *piVar36;
  int *unaff_r11;
  undefined4 uVar37;
  undefined4 uVar38;
  uint uVar39;
  bool bVar40;
  undefined8 uVar41;
  
code_r0x0c298c74:
  iVar18 = unaff_r10 + (param_4 + 6) * 2;
  uVar27 = param_3 * 5 + iVar18;
  *(int *)(unaff_r7 + 0x54) = iVar18;
  *(uint *)(unaff_r7 + 0x74) = uVar27;
  if (*(uint *)(unaff_r7 + 0x78) < uVar27) {
    unaff_r5 = (undefined2 *)FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1);
    if (*unaff_r6 != 0) goto LAB_0c298d12;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x78);
  }
  uVar28 = *(undefined4 *)(unaff_r7 + 0x84);
  *(char *)((int)unaff_r5 + 1) = (char)uVar28;
  *(char *)unaff_r5 = (char)((uint)uVar28 >> 8);
  if (unaff_r9 == 0) {
    if (*(int *)(unaff_r7 + 100) == 0) {
      uVar12 = *(uint *)(unaff_r7 + 100);
      uVar27 = 0;
    }
    else {
      uVar27 = **(uint **)(unaff_r7 + 0x9c);
      uVar12 = (*(uint **)(unaff_r7 + 0x9c))[1];
    }
    uVar39 = 1;
    *(int *)(unaff_r7 + 0x78) = unaff_r4;
    uVar19 = uVar12;
    uVar33 = uVar27;
    puVar11 = *(uint **)(unaff_r7 + 0x9c);
    while (puVar13 = puVar11 + 3, uVar39 < *(uint *)(unaff_r7 + 100)) {
      uVar24 = *puVar13;
      uVar39 = uVar39 + 1;
      if ((int)uVar24 <= (int)uVar33) {
        uVar33 = uVar24;
      }
      if ((int)uVar27 < (int)uVar24) {
        uVar27 = uVar24;
      }
      uVar24 = puVar11[4];
      if ((int)uVar24 <= (int)uVar12) {
        uVar12 = uVar24;
      }
      puVar11 = puVar13;
      if ((int)uVar19 < (int)uVar24) {
        uVar19 = uVar24;
      }
    }
    unaff_r4 = *(int *)(unaff_r7 + 0x78);
    *(uint *)(unaff_r7 + 0x78) = uVar19;
    *(uint *)(unaff_r7 + 0x70) = uVar33 & 0xffff;
    iVar18 = *(int *)(unaff_r7 + 0x78);
    *(uint *)(unaff_r5 + 1) =
         (int)uVar33 >> 8 & 0xffU | (uVar33 & 0xff) << 8 | ((int)uVar12 >> 8 & 0xffU) << 0x10 |
         uVar12 << 0x18;
    *(uint *)(unaff_r5 + 3) =
         (int)uVar27 >> 8 & 0xffU | (uVar27 & 0xff) << 8 | (iVar18 >> 8 & 0xffU) << 0x10 |
         iVar18 << 0x18;
  }
  else {
    iVar18 = FUN_0c280844(unaff_r11,*(undefined4 *)(unaff_r4 + 0x40));
    *unaff_r6 = iVar18;
    if (iVar18 != 0) goto LAB_0c298d12;
    uVar28 = FUN_0c280bb4(unaff_r11,unaff_r6);
    iVar18 = *unaff_r6;
    *(undefined4 *)(unaff_r7 + 0x70) = uVar28;
    if (iVar18 != 0) goto LAB_0c298d12;
    iVar18 = FUN_0c280844(unaff_r11,*(undefined4 *)(unaff_r4 + 0x40));
    *unaff_r6 = iVar18;
    if (iVar18 != 0) goto LAB_0c298d12;
    iVar18 = FUN_0c2808a8(unaff_r11,unaff_r5 + 1,8);
    *unaff_r6 = iVar18;
    if (iVar18 != 0) goto LAB_0c298d12;
    *(int *)(unaff_r4 + 0x40) = *(int *)(unaff_r4 + 0x40) + 8;
  }
  puVar16 = unaff_r5 + 6;
  iVar18 = **(ushort **)(unaff_r7 + 0x98) - 1;
  uVar27 = 0;
  do {
    *(char *)(puVar16 + -1) = (char)((uint)iVar18 >> 8);
    uVar12 = *(uint *)(unaff_r7 + 0x84);
    uVar19 = uVar27 + 1;
    *(char *)((int)puVar16 + -1) = (char)iVar18;
    if (uVar12 <= uVar19) {
      *(char *)((int)puVar16 + 1) = (char)unaff_r10;
      *(char *)puVar16 = (char)(unaff_r10 >> 8);
      iVar18 = FUN_0c280844(unaff_r11,*(undefined4 *)(unaff_r4 + 0x4c));
      *unaff_r6 = iVar18;
      if (iVar18 == 0) {
        iVar18 = FUN_0c2808a8(unaff_r11,unaff_r5 + uVar27 + 7,unaff_r10);
        *unaff_r6 = iVar18;
        if (iVar18 == 0) {
          piVar36 = *(int **)(unaff_r7 + 0x9c);
          iVar18 = *(int *)(unaff_r4 + 0x4c);
          *(int **)(unaff_r7 + 0x38) = piVar36 + *(int *)(unaff_r7 + 100) * 3;
          *(undefined4 *)(unaff_r7 + 0x3c) = 0xff;
          uVar12 = *(uint *)(unaff_r7 + 0x54);
          *(uint *)(unaff_r4 + 0x4c) = iVar18 + unaff_r10;
          *(int **)(unaff_r7 + 0x78) = unaff_r11;
          *(int *)(unaff_r7 + 100) = unaff_r4;
          *(undefined4 *)(unaff_r7 + 0x24) = 0;
          cVar14 = '\0';
          iVar18 = 0;
          uVar27 = 0;
          iVar21 = 0;
          goto LAB_0c298d76;
        }
      }
      break;
    }
    puVar16 = puVar16 + 1;
    iVar18 = iVar18 + (uint)*(ushort *)(*(int *)(unaff_r7 + 0x98) + uVar19 * 2);
    uVar27 = uVar19;
  } while (iVar18 < 0x10000);
  goto LAB_0c298d12;
LAB_0c298d76:
  if (*(int **)(unaff_r7 + 0x38) == piVar36) goto LAB_0c298ed8;
  uVar19 = (uint)*(byte *)(piVar36 + 2);
  iVar15 = piVar36[1];
  if (uVar19 != 0) {
    uVar19 = 1;
  }
  iVar21 = iVar15 - iVar21;
  iVar18 = *piVar36 - iVar18;
  *(int *)(unaff_r7 + 0x54) = *piVar36;
  if (iVar18 == 0) {
    uVar19 = uVar19 | 0x10;
  }
  else if (iVar18 + 0xffU < 0x1ff) {
    if (iVar18 < 1) {
      uVar33 = 2;
    }
    else {
      uVar33 = 0x12;
    }
    unaff_r8 = unaff_r8 + 1;
    uVar19 = uVar33 | uVar19;
  }
  else {
    unaff_r8 = unaff_r8 + 2;
  }
  if (iVar21 == 0) {
    uVar19 = uVar19 | 0x20;
  }
  else if (iVar21 + 0xffU < 0x1ff) {
    if (iVar21 < 1) {
      uVar33 = 4;
    }
    else {
      uVar33 = 0x24;
    }
    uVar27 = uVar27 + 1;
    uVar19 = uVar19 | uVar33;
  }
  else {
    uVar27 = uVar27 + 2;
  }
  if (*(uint *)(unaff_r7 + 0x3c) == uVar19) {
    if (cVar14 == -1) goto LAB_0c298db4;
    cVar14 = cVar14 + '\x01';
    *(byte *)((int)unaff_r5 + (uVar12 - 1)) = *(byte *)((int)unaff_r5 + (uVar12 - 1)) | 8;
  }
  else {
    if (cVar14 != '\0') {
LAB_0c298db4:
      if (*(uint *)(unaff_r7 + 0x74) <= uVar12) goto LAB_0c298e7e;
      *(char *)((int)unaff_r5 + uVar12) = cVar14;
      uVar12 = uVar12 + 1;
    }
    if (*(uint *)(unaff_r7 + 0x74) <= uVar12) {
LAB_0c298e7e:
      unaff_r11 = *(int **)(unaff_r7 + 0x78);
      *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 100);
      *(undefined2 **)(unaff_r7 + 0xc0) = unaff_r5;
      goto LAB_0c298592;
    }
    cVar14 = '\0';
    *(char *)((int)unaff_r5 + uVar12) = (char)uVar19;
    uVar12 = uVar12 + 1;
  }
  iVar18 = *(int *)(unaff_r7 + 0x54);
  *(uint *)(unaff_r7 + 0x3c) = uVar19;
  piVar36 = piVar36 + 3;
  iVar21 = iVar15;
  goto LAB_0c298d76;
LAB_0c298ed8:
  unaff_r11 = *(int **)(unaff_r7 + 0x78);
  uVar28 = *(undefined4 *)(unaff_r7 + 100);
  iVar18 = *(int *)(unaff_r7 + 0x24);
  *(uint *)(unaff_r7 + 0x54) = uVar12;
  if (cVar14 != '\0') {
    if (*(uint *)(unaff_r7 + 0x74) <= uVar12) goto LAB_0c298d12;
    *(char *)((int)unaff_r5 + uVar12) = cVar14;
    *(uint *)(unaff_r7 + 0x54) = uVar12 + 1;
  }
  if (!CARRY4(unaff_r8,uVar27)) {
    uVar12 = *(uint *)(unaff_r7 + 0x54);
    if ((!CARRY4(unaff_r8 + uVar27,uVar12)) &&
       (unaff_r8 + uVar27 + uVar12 <= *(uint *)(unaff_r7 + 0x74))) {
      *(undefined4 *)(unaff_r7 + 100) = uVar28;
      piVar30 = *(int **)(unaff_r7 + 0x1c);
      iVar15 = unaff_r8 + uVar12;
      *(int **)(unaff_r7 + 0x78) = unaff_r11;
      iVar21 = 0;
      for (; piVar36 != piVar30; piVar30 = piVar30 + 3) {
        iVar29 = *piVar30;
        iVar31 = piVar30[1];
        iVar18 = iVar29 - iVar18;
        iVar21 = iVar31 - iVar21;
        if (iVar18 != 0) {
          cVar14 = (char)iVar18;
          if (iVar18 + 0xffU < 0x1ff) {
            if (iVar18 < 0) {
              cVar14 = -cVar14;
            }
            *(char *)((int)unaff_r5 + uVar12) = cVar14;
            uVar12 = uVar12 + 1;
          }
          else {
            *(char *)((int)unaff_r5 + uVar12) = (char)((uint)iVar18 >> 8);
            ((char *)((int)unaff_r5 + uVar12))[1] = cVar14;
            uVar12 = uVar12 + 2;
          }
        }
        if (iVar21 != 0) {
          cVar14 = (char)iVar21;
          if (iVar21 + 0xffU < 0x1ff) {
            if (iVar21 < 0) {
              cVar14 = -cVar14;
            }
            *(char *)((int)unaff_r5 + iVar15) = cVar14;
            iVar15 = iVar15 + 1;
          }
          else {
            *(char *)((int)unaff_r5 + iVar15) = (char)((uint)iVar21 >> 8);
            ((char *)((int)unaff_r5 + iVar15))[1] = cVar14;
            iVar15 = iVar15 + 2;
          }
        }
        iVar18 = iVar29;
        iVar21 = iVar31;
      }
      uVar28 = *(undefined4 *)(unaff_r7 + 0xd4);
      unaff_r11 = *(int **)(unaff_r7 + 0x78);
      iVar18 = *(int *)(unaff_r7 + 100);
      FUN_0c2812cc(uVar28,*(undefined4 *)(unaff_r7 + 0x9c));
      FUN_0c2812cc(uVar28,*(undefined4 *)(unaff_r7 + 0x98));
      *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x74);
      goto LAB_0c2984a6;
    }
  }
LAB_0c298d12:
  *(undefined2 **)(unaff_r7 + 0xc0) = unaff_r5;
LAB_0c298592:
  if (*unaff_r6 == 0) goto LAB_0c2981ea;
LAB_0c29804c:
  do {
    uVar28 = *(undefined4 *)(unaff_r7 + 0xd4);
    FUN_0c2812cc(uVar28,*(undefined4 *)(unaff_r7 + 0x90));
    FUN_0c2812cc(uVar28,*(undefined4 *)(unaff_r7 + 0x80));
    FUN_0c2812cc(uVar28,*(undefined4 *)(unaff_r7 + 0x98));
    FUN_0c2812cc(uVar28,*(undefined4 *)(unaff_r7 + 0xc0));
    FUN_0c2812cc(uVar28,*(undefined4 *)(unaff_r7 + 0x9c));
    uVar27 = *(uint *)(unaff_r7 + 0x94);
    *(undefined4 *)(unaff_r7 + 0xc0) = *(undefined4 *)(unaff_r7 + 0x68);
    iVar18 = *unaff_r6;
LAB_0c29808e:
    if (iVar18 != 0) {
LAB_0c297d8c:
      iVar15 = *(int *)(unaff_r7 + 0xb0);
      iVar21 = *(int *)(unaff_r7 + 0xb4);
      piVar36 = *(int **)(unaff_r7 + 0xa8);
      iVar18 = *(int *)(unaff_r7 + 0xac);
      goto LAB_0c297d94;
    }
    *(undefined4 *)(unaff_r7 + 0x9c) = 1;
LAB_0c297b24:
    puVar20 = *(undefined4 **)(unaff_r7 + 0x60);
    uVar12 = *(uint *)(unaff_r7 + 0xa0);
    *puVar20 = *(undefined4 *)(unaff_r7 + 0x14);
    puVar20[3] = *(undefined4 *)(unaff_r7 + 0x18);
    iVar18 = *(int *)(unaff_r7 + 0x4c);
    puVar20[1] = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                 uVar12 >> 0x18;
    uVar19 = *(uint *)(unaff_r7 + 0x94);
    puVar20[2] = uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
                 uVar19 >> 0x18;
    *(undefined4 *)(unaff_r7 + 300) = 0;
    uVar19 = *(int *)(unaff_r7 + 0x48) + 0x10;
    if (uVar19 < 0x1e00001) {
      if (*(uint *)(unaff_r7 + 0xa4) < uVar19) {
        uVar28 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,*(uint *)(unaff_r7 + 0xa4),uVar19);
        if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297c0e;
        *(undefined4 *)(unaff_r7 + 0xb4) = uVar28;
        *(uint *)(unaff_r7 + 0xa4) = uVar19;
      }
      puVar20 = *(undefined4 **)(unaff_r7 + 0x60);
      iVar15 = *(int *)(unaff_r7 + 0x48);
      uVar25 = *puVar20;
      uVar28 = puVar20[1];
      uVar37 = puVar20[2];
      uVar38 = puVar20[3];
      iVar21 = *(int *)(unaff_r7 + 0xb4);
      *(uint *)(unaff_r7 + 0x48) = uVar19;
      *(undefined4 *)(iVar21 + iVar15) = uVar25;
      iVar15 = iVar21 + iVar15;
      *(undefined4 *)(iVar15 + 4) = uVar28;
      *(undefined4 *)(iVar15 + 8) = uVar37;
      *(undefined4 *)(iVar15 + 0xc) = uVar38;
    }
    else {
LAB_0c297c0e:
      iVar21 = *(int *)(unaff_r7 + 0xb4);
    }
    iVar15 = 0;
    pbVar22 = *(byte **)(unaff_r7 + 0x60);
    do {
      pbVar23 = pbVar22 + 4;
      iVar15 = iVar15 + ((uint)pbVar22[1] << 0x10 | (uint)*pbVar22 << 0x18 | (uint)pbVar22[3] |
                        (uint)pbVar22[2] << 8);
      pbVar22 = pbVar23;
    } while (*(byte **)(unaff_r7 + 0x60) + 0x10 != pbVar23);
    *(uint *)(unaff_r7 + 0x4c) = iVar18 + uVar12 + iVar15;
    uVar12 = uVar27 + 3 & 0xfffffffc;
    *(undefined2 *)(unaff_r7 + 0xe4) = 0;
    *(undefined1 *)(unaff_r7 + 0xe6) = 0;
    if (uVar12 - uVar27 != 0) {
      *(undefined4 *)(unaff_r7 + 300) = 0;
      if (uVar12 < 0x1e00001) {
        if (*(uint *)(unaff_r7 + 0xa4) < uVar12) {
          uVar28 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,*(uint *)(unaff_r7 + 0xa4),uVar12
                               );
          *(undefined4 *)(unaff_r7 + 0xb4) = uVar28;
          if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297fe8;
          *(uint *)(unaff_r7 + 0xa4) = uVar12;
        }
        func_0x0c4c8db0(*(int *)(unaff_r7 + 0xb4) + uVar27,(undefined2 *)(unaff_r7 + 0xe4),
                        uVar12 - uVar27);
        uVar27 = uVar12;
        if (*(int *)(unaff_r7 + 300) == 0) goto LAB_0c297bfa;
      }
LAB_0c297fe8:
      piVar36 = *(int **)(unaff_r7 + 0xa8);
      iVar18 = *(int *)(unaff_r7 + 0xac);
      iVar15 = *(int *)(unaff_r7 + 0xb0);
      goto LAB_0c297d94;
    }
LAB_0c297bfa:
    if (uVar27 < (uint)(*(int *)(unaff_r7 + 0x10) + *(int *)(unaff_r7 + 0x94))) goto LAB_0c297d8c;
    *(uint *)(unaff_r7 + 0x94) = uVar27;
    if (*(int **)(unaff_r7 + 0x58) == *(int **)(unaff_r7 + 0x50)) {
      piVar36 = *(int **)(unaff_r7 + 0xa8);
      iVar18 = *(int *)(unaff_r7 + 0xac);
      iVar15 = *(int *)(unaff_r7 + 0xb0);
      iVar21 = *(int *)(unaff_r7 + 0xb4);
      piVar30 = *(int **)(unaff_r7 + 0xc);
      goto LAB_0c298132;
    }
    iVar18 = **(int **)(unaff_r7 + 0x50);
    iVar21 = *(int *)(iVar18 + 0x14);
    uVar19 = *(uint *)(iVar18 + 0x10);
    *(int **)(unaff_r7 + 0x50) = *(int **)(unaff_r7 + 0x50) + 1;
    uVar12 = *(uint *)(iVar18 + 0x18);
    uVar28 = *(undefined4 *)(iVar18 + 0x1c);
    uVar33 = *(uint *)(iVar18 + 4);
    uVar27 = *(uint *)(iVar18 + 8);
    *(uint *)(unaff_r7 + 0x10) = uVar27;
    *(uint *)(unaff_r7 + 0x14) =
         uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 | (uVar33 >> 0x10 & 0xff) << 8 |
         uVar33 >> 0x18;
    *(uint *)(unaff_r7 + 0x18) =
         uVar27 << 0x18 | (uVar27 >> 8 & 0xff) << 0x10 | (uVar27 >> 0x10 & 0xff) << 8 |
         uVar27 >> 0x18;
    iVar18 = FUN_0c280844(unaff_r11,iVar21);
    *(int *)(unaff_r7 + 0xdc) = iVar18;
    if (iVar18 != 0) {
      iVar15 = *(int *)(unaff_r7 + 0xb0);
      iVar21 = *(int *)(unaff_r7 + 0xb4);
      piVar36 = *(int **)(unaff_r7 + 0xa8);
      iVar18 = *(int *)(unaff_r7 + 0xac);
      goto LAB_0c297da0;
    }
    if (*(uint *)(unaff_r7 + 0x40) < iVar21 + uVar12) {
      iVar15 = *(int *)(unaff_r7 + 0xb0);
      iVar21 = *(int *)(unaff_r7 + 0xb4);
      piVar36 = *(int **)(unaff_r7 + 0xa8);
      iVar18 = *(int *)(unaff_r7 + 0xac);
      goto LAB_0c297d9a;
    }
    if (uVar33 == 0x68686561) {
      *(undefined4 *)(unaff_r7 + 300) = 0;
      iVar18 = FUN_0c280868(unaff_r11,0x22);
      *(int *)(unaff_r7 + 300) = iVar18;
      if (iVar18 != 0) goto LAB_0c297d8c;
      uVar25 = FUN_0c280bb4(unaff_r11,unaff_r7 + 300);
      *(undefined4 *)(unaff_r7 + 0x7c) = uVar25;
      if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297d8c;
      if (-1 < (int)(uVar19 << 0x17)) {
LAB_0c297c44:
        iVar21 = *(int *)(unaff_r7 + 0xc4) + iVar21;
        goto LAB_0c297ab2;
      }
LAB_0c297c54:
      if (uVar33 != 0x6c6f6361) {
        if (uVar33 != 0x686d7478) goto LAB_0c297d8c;
        if (*(int *)(unaff_r7 + 0x9c) == 0) {
          *(undefined4 *)(unaff_r7 + 300) = 0;
          piVar36 = *(int **)(unaff_r7 + 0xbc);
          do {
            piVar30 = piVar36 + 1;
            iVar18 = *piVar36;
            if (*(int *)(iVar18 + 4) == 0x6d617870) goto LAB_0c297e3a;
            piVar36 = piVar30;
          } while (*(int **)(unaff_r7 + 0x58) != piVar30);
          iVar18 = 0;
LAB_0c297e3a:
          piVar36 = *(int **)(unaff_r7 + 0xbc);
          while( true ) {
            piVar30 = piVar36 + 1;
            iVar21 = *piVar36;
            if (*(int *)(iVar21 + 4) == 0x68656164) break;
            piVar36 = piVar30;
            if (*(int **)(unaff_r7 + 0x58) == piVar30) goto LAB_0c297d8c;
          }
          if ((iVar18 == 0) || (*(int *)(unaff_r7 + 0x44) != 0)) goto LAB_0c297d8c;
          iVar18 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar18 + 0x14));
          *(int *)(unaff_r7 + 300) = iVar18;
          if (iVar18 == 0) {
            iVar18 = FUN_0c280868(unaff_r11,8);
            *(int *)(unaff_r7 + 300) = iVar18;
            if (iVar18 == 0) {
              iVar18 = unaff_r7 + 300;
              uVar28 = FUN_0c280bb4(unaff_r11,iVar18);
              *(undefined4 *)(unaff_r7 + 0xc0) = uVar28;
              if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297d8c;
              iVar21 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar21 + 0x14));
              *(int *)(unaff_r7 + 300) = iVar21;
              if (iVar21 == 0) {
                iVar21 = FUN_0c280868(unaff_r11,0x32);
                *(int *)(unaff_r7 + 300) = iVar21;
                if (iVar21 == 0) {
                  iVar21 = FUN_0c280bb4(unaff_r11,iVar18);
                  if (*(int *)(unaff_r7 + 300) == 0) {
                    if (iVar21 == 0) {
                      iVar15 = 2;
                    }
                    else {
                      iVar15 = 4;
                    }
                    uVar28 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),2,
                                          *(undefined4 *)(unaff_r7 + 0x44),
                                          *(undefined4 *)(unaff_r7 + 0xc0));
                    *(undefined4 *)(unaff_r7 + 200) = uVar28;
                    if (*(int *)(unaff_r7 + 300) == 0) {
                      iVar34 = *(int *)(unaff_r7 + 0x88);
                      iVar31 = *(int *)(*(int *)(unaff_r7 + 0x6c) + 0x14);
                      iVar29 = 0;
                      while (iVar29 < *(int *)(unaff_r7 + 0xc0)) {
                        iVar8 = FUN_0c280844(unaff_r11,iVar31);
                        iVar31 = iVar31 + iVar15;
                        *(int *)(unaff_r7 + 300) = iVar8;
                        if (iVar8 != 0) goto LAB_0c297d8c;
                        if (iVar21 == 0) {
                          iVar8 = FUN_0c280bb4();
                          if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297d8c;
                          iVar8 = iVar8 << 1;
                        }
                        else {
                          iVar8 = FUN_0c280c04(unaff_r11,iVar18);
                          if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297d8c;
                        }
                        iVar8 = FUN_0c280844(unaff_r11,*(int *)(iVar34 + 0x14) + iVar8);
                        *(int *)(unaff_r7 + 300) = iVar8;
                        if (iVar8 != 0) goto LAB_0c297c92;
                        iVar8 = FUN_0c280868(unaff_r11,2);
                        *(int *)(unaff_r7 + 300) = iVar8;
                        if (iVar8 != 0) goto LAB_0c297c92;
                        uVar5 = FUN_0c280bb4(unaff_r11,iVar18);
                        *(undefined2 *)(*(int *)(unaff_r7 + 200) + iVar29 * 2) = uVar5;
                        iVar29 = iVar29 + 1;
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
        uVar27 = FUN_0c280b68(unaff_r11);
        if (*(int *)(unaff_r7 + 0xe4) == 0) {
          puVar32 = (undefined1 *)0x0;
          puVar7 = puVar32;
          if ((uVar27 & 0xff) < 4) {
            if (uVar27 == 0) {
              *(undefined4 *)(unaff_r7 + 0xa0) = 0;
              puVar32 = (undefined1 *)0x0;
              puVar7 = (undefined1 *)0x0;
              puVar6 = (undefined1 *)0x0;
            }
            else {
              if (*(uint *)(unaff_r7 + 0xc0) < *(uint *)(unaff_r7 + 0x7c)) goto LAB_0c29816e;
              if (*(uint *)(unaff_r7 + 0x7c) == 0) {
                puVar32 = *(undefined1 **)(unaff_r7 + 0x7c);
                *(undefined1 **)(unaff_r7 + 0xa0) = puVar32;
                puVar7 = puVar32;
                puVar6 = puVar32;
              }
              else {
                uVar28 = *(undefined4 *)(unaff_r7 + 0xd4);
                puVar6 = (undefined1 *)FUN_0c280dfc(uVar28,2,0);
                if (*(int *)(unaff_r7 + 0xe4) == 0) {
                  puVar7 = (undefined1 *)FUN_0c280dfc(uVar28,2,0,*(undefined4 *)(unaff_r7 + 0xc0));
                  iVar18 = *(int *)(unaff_r7 + 0xe4);
                  if (iVar18 == 0) {
                    do {
                      uVar5 = FUN_0c280bb4(unaff_r11,unaff_r7 + 0xe4);
                      if (*(int *)(unaff_r7 + 0xe4) != 0) goto LAB_0c297d4e;
                      iVar21 = *(int *)(unaff_r7 + 0x7c);
                      *(undefined2 *)(puVar6 + iVar18 * 2) = uVar5;
                      iVar18 = iVar18 + 1;
                    } while (iVar18 < iVar21);
                    iVar18 = 0;
                    do {
                      if ((uVar27 & 1) == 0) {
                        uVar5 = FUN_0c280bb4(unaff_r11,unaff_r7 + 0xe4);
                        if (*(int *)(unaff_r7 + 0xe4) != 0) goto LAB_0c297d4e;
                      }
                      else {
                        uVar5 = *(undefined2 *)(*(int *)(unaff_r7 + 200) + iVar18 * 2);
                      }
                      *(undefined2 *)(puVar7 + iVar18 * 2) = uVar5;
                      iVar21 = *(int *)(unaff_r7 + 0x7c);
                      iVar18 = iVar18 + 1;
                    } while (iVar18 < iVar21);
                    for (; iVar21 < *(int *)(unaff_r7 + 0xc0); iVar21 = iVar21 + 1) {
                      if ((uVar27 & 2) == 0) {
                        uVar5 = FUN_0c280bb4(unaff_r11,unaff_r7 + 0xe4);
                        if (*(int *)(unaff_r7 + 0xe4) != 0) goto LAB_0c297d4e;
                      }
                      else {
                        uVar5 = *(undefined2 *)(*(int *)(unaff_r7 + 200) + iVar21 * 2);
                      }
                      *(undefined2 *)(puVar7 + iVar21 * 2) = uVar5;
                    }
                    iVar18 = (*(int *)(unaff_r7 + 0x7c) + *(int *)(unaff_r7 + 0xc0)) * 2;
                    puVar32 = (undefined1 *)FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,0);
                    if (*(int *)(unaff_r7 + 0xe4) == 0) {
                      puVar16 = (undefined2 *)(puVar7 + -2);
                      puVar10 = puVar32;
                      for (iVar21 = 0; iVar21 < *(int *)(unaff_r7 + 0xc0); iVar21 = iVar21 + 1) {
                        puVar9 = puVar10;
                        if (iVar21 < *(int *)(unaff_r7 + 0x7c)) {
                          puVar9 = puVar10 + 2;
                          *puVar10 = (char)((ushort)*(undefined2 *)(puVar6 + iVar21 * 2) >> 8);
                          puVar10[1] = (char)*(undefined2 *)(puVar6 + iVar21 * 2);
                        }
                        puVar16 = puVar16 + 1;
                        puVar10 = puVar9 + 2;
                        *puVar9 = (char)((ushort)*puVar16 >> 8);
                        puVar9[1] = (char)*puVar16;
                      }
                      uVar41 = FUN_0c28f910(puVar32,iVar18);
                      *(undefined4 *)(unaff_r7 + 300) = 0;
                      uVar27 = (int)((ulonglong)uVar41 >> 0x20) + *(int *)(unaff_r7 + 0x94);
                      *(int *)(unaff_r7 + 0xa0) = (int)uVar41;
                      if (uVar27 < 0x1e00001) {
                        iVar21 = *(int *)(unaff_r7 + 0xb4);
                        if (*(uint *)(unaff_r7 + 0xa4) < uVar27) {
                          iVar21 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,
                                                *(uint *)(unaff_r7 + 0xa4),uVar27);
                          if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297d56;
                          *(uint *)(unaff_r7 + 0xa4) = uVar27;
                        }
                        *(int *)(unaff_r7 + 0x98) = iVar21;
                        func_0x0c4c8db0(iVar21 + *(int *)(unaff_r7 + 0x94),puVar32,iVar18);
                        if (*(int *)(unaff_r7 + 300) == 0) {
                          uVar28 = *(undefined4 *)(unaff_r7 + 0xd4);
                          FUN_0c2812cc(uVar28,puVar6);
                          FUN_0c2812cc(uVar28,puVar7);
                          FUN_0c2812cc(uVar28,puVar32);
                          *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x98);
                          iVar18 = *(int *)(unaff_r7 + 0xe4);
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
                    puVar32 = (undefined1 *)0x0;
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
          puVar32 = (undefined1 *)0x0;
          puVar7 = (undefined1 *)0x0;
          *(undefined4 *)(unaff_r7 + 0xa0) = 0;
        }
LAB_0c297d56:
        uVar28 = *(undefined4 *)(unaff_r7 + 0xd4);
        FUN_0c2812cc(uVar28,puVar6);
        FUN_0c2812cc(uVar28,puVar7);
        FUN_0c2812cc(uVar28,puVar32);
        if (*(int *)(unaff_r7 + 0xe4) == 0) {
          *(undefined4 *)(unaff_r7 + 0xe4) = 8;
        }
        iVar18 = *(int *)(unaff_r7 + 0xe4);
        uVar27 = *(uint *)(unaff_r7 + 0x94);
        goto joined_r0x0c298316;
      }
      uVar27 = *(uint *)(unaff_r7 + 0x94);
      *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(unaff_r7 + 0x34);
      *(undefined4 *)(unaff_r7 + 0x94) = uVar28;
      goto LAB_0c297b24;
    }
    if ((uVar19 & 0x100) == 0) {
      if (uVar33 != 0x68656164) goto LAB_0c297c44;
      if (uVar12 < 0xc) goto LAB_0c297d8c;
      iVar21 = *(int *)(unaff_r7 + 0xc4) + iVar21;
      *(undefined4 *)(iVar21 + 8) = 0;
LAB_0c297ab2:
      uVar28 = FUN_0c28f910(iVar21,uVar12);
      *(undefined4 *)(unaff_r7 + 300) = 0;
      *(undefined4 *)(unaff_r7 + 0xa0) = uVar28;
      uVar27 = uVar12 + *(int *)(unaff_r7 + 0x94);
      if (0x1e00000 < uVar27) goto LAB_0c297d8c;
      if (*(uint *)(unaff_r7 + 0xa4) < uVar27) {
        uVar28 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,*(uint *)(unaff_r7 + 0xa4),uVar27);
        if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297d8c;
        *(undefined4 *)(unaff_r7 + 0xb4) = uVar28;
        *(uint *)(unaff_r7 + 0xa4) = uVar27;
      }
      func_0x0c4c8db0(*(int *)(unaff_r7 + 0xb4) + *(int *)(unaff_r7 + 0x94),iVar21,uVar12);
      iVar18 = *(int *)(unaff_r7 + 300);
joined_r0x0c298316:
      if (iVar18 != 0) goto LAB_0c297d8c;
      goto LAB_0c297b24;
    }
    if (uVar33 != 0x676c7966) goto LAB_0c297c54;
    *(undefined4 *)(unaff_r7 + 0xe0) = 0;
    iVar18 = FUN_0c280898(unaff_r11);
    unaff_r6 = (int *)(unaff_r7 + 0xe0);
    uVar28 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),0xc,0,7);
    *(undefined4 *)(unaff_r7 + 0x90) = uVar28;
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
    iVar21 = FUN_0c280868(unaff_r11,4);
    *unaff_r6 = iVar21;
    if (iVar21 != 0) goto LAB_0c298032;
    iVar21 = FUN_0c280bb4(unaff_r11,unaff_r6);
    *(int *)(unaff_r7 + 0x68) = iVar21;
    if (*unaff_r6 != 0) goto LAB_0c298032;
    iVar15 = FUN_0c280bb4(unaff_r11,unaff_r6);
    *(int *)(unaff_r7 + 0x30) = iVar15;
    if (*unaff_r6 != 0) goto LAB_0c298032;
    if (iVar15 == 0) {
      iVar15 = 2;
    }
    else {
      iVar15 = 4;
    }
    *(int *)(unaff_r7 + 0x2c) = iVar15;
    if ((iVar21 * iVar15 + iVar15 == *(int *)(*(int *)(unaff_r7 + 0x6c) + 8)) &&
       (0x23 < *(uint *)(*(int *)(unaff_r7 + 0x88) + 0xc))) {
      piVar36 = *(int **)(unaff_r7 + 0x90);
      iVar15 = 0x24;
      piVar30 = piVar36 + 0x15;
      do {
        uVar27 = FUN_0c280c04(unaff_r11,unaff_r6);
        iVar29 = iVar18 + iVar15;
        if (*unaff_r6 != 0) {
          *(undefined4 *)(unaff_r7 + 0x9c) = 0;
          *(undefined4 *)(unaff_r7 + 0xa0) = 0;
          *(undefined4 *)(unaff_r7 + 0xc0) = 0;
          *(undefined4 *)(unaff_r7 + 0x98) = 0;
          *(undefined4 *)(unaff_r7 + 0x80) = 0;
          goto LAB_0c298592;
        }
        uVar12 = *(int *)(*(int *)(unaff_r7 + 0x88) + 0xc) - iVar15;
        iVar15 = iVar15 + uVar27;
        if (uVar12 < uVar27) goto LAB_0c2981d8;
        piVar36[2] = uVar27;
        *piVar36 = iVar29;
        piVar36[1] = iVar29;
        piVar36 = piVar36 + 3;
      } while (piVar30 != piVar36);
      uVar25 = *(undefined4 *)(unaff_r7 + 0xd4);
      uVar28 = FUN_0c280dfc(uVar25,4,0,iVar21 + 1);
      *(undefined4 *)(unaff_r7 + 0x80) = uVar28;
      if (*unaff_r6 != 0) {
        *(undefined4 *)(unaff_r7 + 0xc0) = 0;
        goto LAB_0c298042;
      }
      iVar18 = *(int *)(unaff_r7 + 0x90);
      iVar29 = *(int *)(unaff_r7 + 0x68);
      iVar15 = *(int *)(iVar18 + 0x40);
      *(int *)(unaff_r7 + 0x28) = iVar15;
      *(uint *)(iVar18 + 0x40) = iVar15 + (iVar29 + 0x1fU >> 5) * 4;
      unaff_r5 = (undefined2 *)FUN_0c280dfc(uVar25,1,0,0x1400);
      *(undefined2 **)(unaff_r7 + 0xc0) = unaff_r5;
      if (*unaff_r6 != 0) goto LAB_0c298042;
      uVar28 = FUN_0c280dfc(uVar25,2,0,iVar29);
      *(undefined4 *)(unaff_r7 + 200) = uVar28;
      if (*unaff_r6 != 0) goto LAB_0c298042;
      *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0x94);
      *(undefined4 *)(unaff_r7 + 0xa0) = 0;
      *(undefined4 *)(unaff_r7 + 0x78) = 0x1400;
      *(undefined4 *)(unaff_r7 + 0xc0) = 0;
      *(int *)(unaff_r7 + 8) = iVar21 + 1;
      while (*(uint *)(unaff_r7 + 0xc0) < *(uint *)(unaff_r7 + 0x68)) {
        iVar21 = FUN_0c280844(unaff_r11,
                              *(int *)(unaff_r7 + 0x28) + (*(uint *)(unaff_r7 + 0xc0) >> 3));
        *unaff_r6 = iVar21;
        if (iVar21 != 0) {
LAB_0c298af8:
          *(undefined2 **)(unaff_r7 + 0xc0) = unaff_r5;
          *(undefined4 *)(unaff_r7 + 0x98) = 0;
          *(undefined4 *)(unaff_r7 + 0x9c) = 0;
          goto LAB_0c29804c;
        }
        bVar3 = FUN_0c280b68(unaff_r11,unaff_r6);
        if (*unaff_r6 != 0) goto LAB_0c298af8;
        unaff_r9 = 0x80 >> (*(uint *)(unaff_r7 + 0xc0) & 7) & (uint)bVar3;
        iVar21 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar18 + 4));
        *unaff_r6 = iVar21;
        if (iVar21 != 0) goto LAB_0c298af8;
        iVar21 = FUN_0c280bb4(unaff_r11,unaff_r6);
        iVar15 = *unaff_r6;
        *(int *)(unaff_r7 + 0x84) = iVar21;
        if (iVar15 != 0) goto LAB_0c298af8;
        *(int *)(iVar18 + 4) = *(int *)(iVar18 + 4) + 2;
        if (iVar21 == 0xffff) {
          puVar35 = (ushort *)(unaff_r7 + 0xe4);
          *puVar35 = 0;
          if (unaff_r9 != 0) {
            iVar15 = *(int *)(iVar18 + 0x34);
            *(undefined4 *)(unaff_r7 + 300) = 0;
            iVar21 = FUN_0c280844(unaff_r11,iVar15);
            *(int *)(unaff_r7 + 300) = iVar21;
            if (iVar21 == 0) {
              uVar27 = 0x20;
              *(undefined4 *)(unaff_r7 + 0x9c) = 0;
              while ((uVar27 & 0x20) != 0) {
                uVar27 = FUN_0c280bb4(unaff_r11,unaff_r7 + 300);
                if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2985ec;
                if ((uVar27 & 1) == 0) {
                  iVar21 = 4;
                }
                else {
                  iVar21 = 6;
                }
                *(uint *)(unaff_r7 + 0x9c) = *(uint *)(unaff_r7 + 0x9c) | (uVar27 << 0x17) >> 0x1f;
                if ((uVar27 & 8) == 0) {
                  if ((uVar27 & 0x40) == 0) {
                    if ((uVar27 & 0x80) != 0) {
                      iVar21 = iVar21 + 8;
                    }
                  }
                  else {
                    iVar21 = iVar21 + 4;
                  }
                }
                else {
                  iVar21 = iVar21 + 2;
                }
                iVar21 = FUN_0c280868(unaff_r11,iVar21);
                *(int *)(unaff_r7 + 300) = iVar21;
                if (iVar21 != 0) goto LAB_0c2985ec;
              }
              iVar21 = FUN_0c280898(unaff_r11);
              *(int *)(unaff_r7 + 0x98) = iVar21 - iVar15;
              if (*(int *)(unaff_r7 + 300) == 0) {
                if (*(int *)(unaff_r7 + 0x9c) == 0) {
LAB_0c2989ae:
                  uVar1 = *puVar35;
                  uVar27 = (uint)uVar1;
                  uVar12 = uVar27 + 0xc + *(int *)(unaff_r7 + 0x98);
                  if (*(uint *)(unaff_r7 + 0x78) < uVar12) {
                    unaff_r5 = (undefined2 *)
                               FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,
                                            *(uint *)(unaff_r7 + 0x78),uVar12);
                    if (*unaff_r6 != 0) goto LAB_0c2985ec;
                  }
                  else {
                    uVar12 = *(uint *)(unaff_r7 + 0x78);
                  }
                  *unaff_r5 = 0xffff;
                  iVar21 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar18 + 0x40));
                  *unaff_r6 = iVar21;
                  if (iVar21 == 0) {
                    uVar28 = FUN_0c280bb4(unaff_r11,unaff_r6);
                    iVar21 = *unaff_r6;
                    *(undefined4 *)(unaff_r7 + 0x70) = uVar28;
                    if (iVar21 == 0) {
                      iVar21 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar18 + 0x40));
                      *unaff_r6 = iVar21;
                      if (iVar21 == 0) {
                        iVar21 = FUN_0c2808a8(unaff_r11,unaff_r5 + 1,8);
                        *unaff_r6 = iVar21;
                        if (iVar21 == 0) {
                          *(int *)(iVar18 + 0x40) = *(int *)(iVar18 + 0x40) + 8;
                          iVar21 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar18 + 0x34));
                          *unaff_r6 = iVar21;
                          if (iVar21 == 0) {
                            iVar29 = *(int *)(unaff_r7 + 0x98);
                            iVar21 = FUN_0c2808a8(unaff_r11,unaff_r5 + 5,iVar29);
                            *unaff_r6 = iVar21;
                            if (iVar21 == 0) {
                              *(int *)(iVar18 + 0x34) = *(int *)(iVar18 + 0x34) + iVar29;
                              iVar15 = iVar29 + 10;
                              if (*(int *)(unaff_r7 + 0x9c) == 0) {
LAB_0c298a68:
                                *(uint *)(unaff_r7 + 0x78) = uVar12;
                                goto LAB_0c2984a6;
                              }
                              *(int *)(unaff_r7 + 0x9c) = *(int *)(unaff_r7 + 0x98) + 0xc;
                              *(char *)((int)unaff_r5 + iVar15) = (char)(uVar1 >> 8);
                              *(char *)((int)unaff_r5 + iVar29 + 0xb) = (char)uVar1;
                              iVar21 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar18 + 0x4c));
                              *unaff_r6 = iVar21;
                              if (iVar21 == 0) {
                                iVar21 = FUN_0c2808a8(unaff_r11,
                                                      (int)unaff_r5 + *(int *)(unaff_r7 + 0x9c),
                                                      uVar27);
                                *unaff_r6 = iVar21;
                                if (iVar21 == 0) {
                                  iVar15 = *(int *)(unaff_r7 + 0x9c) + uVar27;
                                  *(uint *)(iVar18 + 0x4c) = *(int *)(iVar18 + 0x4c) + uVar27;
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
                  iVar21 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar18 + 0x28));
                  *unaff_r6 = iVar21;
                  if (iVar21 == 0) {
                    iVar21 = FUN_0c29142c(unaff_r11,puVar35);
                    *unaff_r6 = iVar21;
                    if (iVar21 == 0) {
                      uVar28 = FUN_0c280898(unaff_r11);
                      *(undefined4 *)(iVar18 + 0x28) = uVar28;
                      goto LAB_0c2989ae;
                    }
                  }
                }
              }
            }
          }
LAB_0c2985ec:
          *(undefined2 **)(unaff_r7 + 0xc0) = unaff_r5;
          goto LAB_0c2985f0;
        }
        if (*(int *)(unaff_r7 + 0x84) != 0) {
          uVar28 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),2);
          iVar21 = *unaff_r6;
          *(undefined4 *)(unaff_r7 + 0x98) = uVar28;
          if (iVar21 != 0) goto LAB_0c298b12;
          iVar21 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar18 + 0x10));
          *unaff_r6 = iVar21;
          if (iVar21 != 0) goto LAB_0c298b12;
          puVar35 = (ushort *)(unaff_r7 + 0xe4);
          uVar27 = 0;
          uVar12 = 0;
          goto LAB_0c29863e;
        }
        if (unaff_r9 != 0) {
          *(undefined2 **)(unaff_r7 + 0xc0) = unaff_r5;
          *(undefined4 *)(unaff_r7 + 0x98) = *(undefined4 *)(unaff_r7 + 0x84);
          *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(unaff_r7 + 0x84);
          goto LAB_0c2981ea;
        }
        iVar15 = *(int *)(unaff_r7 + 0x84);
        *(int *)(unaff_r7 + 0x70) = iVar15;
LAB_0c2984a6:
        iVar21 = *(int *)(unaff_r7 + 0x8c);
        *(int *)(*(int *)(unaff_r7 + 0x80) + *(int *)(unaff_r7 + 0xc0) * 4) =
             iVar21 - *(int *)(unaff_r7 + 0x94);
        uVar27 = iVar21 + iVar15;
        *(undefined4 *)(unaff_r7 + 300) = 0;
        if (0x1e00000 < uVar27) goto LAB_0c2985ec;
        if (*(uint *)(unaff_r7 + 0xa4) < uVar27) {
          uVar28 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,*(uint *)(unaff_r7 + 0xa4),uVar27
                               );
          if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2985ec;
          *(undefined4 *)(unaff_r7 + 0xb4) = uVar28;
          *(uint *)(unaff_r7 + 0xa4) = uVar27;
        }
        func_0x0c4c8db0(*(int *)(unaff_r7 + 0x8c) + *(int *)(unaff_r7 + 0xb4),unaff_r5,iVar15);
        if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2985ec;
        uVar12 = uVar27 + 3 & 0xfffffffc;
        *(undefined2 *)(unaff_r7 + 0xe4) = 0;
        *(undefined1 *)(unaff_r7 + 0xe6) = 0;
        *(uint *)(unaff_r7 + 0x8c) = uVar12;
        *(uint *)(unaff_r7 + 0x9c) = uVar12 - uVar27;
        if (uVar12 - uVar27 == 0) {
          uVar28 = *(undefined4 *)(unaff_r7 + 0xb4);
          *(uint *)(unaff_r7 + 0x8c) = uVar27;
        }
        else {
          iVar21 = *(int *)(unaff_r7 + 0xb4);
          if (*(uint *)(unaff_r7 + 0xa4) < uVar12) {
            iVar21 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,*(uint *)(unaff_r7 + 0xa4),
                                  uVar12);
            if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2985ec;
            *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x8c);
          }
          uVar28 = *(undefined4 *)(unaff_r7 + 0x9c);
          *(int *)(unaff_r7 + 0x9c) = iVar21;
          func_0x0c4c8db0(iVar21 + uVar27,unaff_r7 + 0xe4,uVar28);
          uVar28 = *(undefined4 *)(unaff_r7 + 0x9c);
          if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2985ec;
        }
        *(undefined4 *)(unaff_r7 + 0xb4) = uVar28;
        iVar21 = FUN_0c28f910(unaff_r5,iVar15);
        *(int *)(unaff_r7 + 0xa0) = *(int *)(unaff_r7 + 0xa0) + iVar21;
        uVar28 = *(undefined4 *)(unaff_r7 + 0xb4);
        if (*(int *)(unaff_r7 + 0x84) != 0) {
          *(short *)(*(int *)(unaff_r7 + 200) + *(int *)(unaff_r7 + 0xc0) * 2) =
               (short)*(undefined4 *)(unaff_r7 + 0x70);
        }
        *(undefined4 *)(unaff_r7 + 0xb4) = uVar28;
        *(int *)(unaff_r7 + 0xc0) = *(int *)(unaff_r7 + 0xc0) + 1;
      }
      iVar21 = *(int *)(unaff_r7 + 0x88);
      uVar27 = *(uint *)(unaff_r7 + 8);
      iVar29 = *(int *)(unaff_r7 + 0x8c);
      iVar18 = uVar27 * *(int *)(unaff_r7 + 0x2c);
      iVar15 = *(int *)(iVar21 + 0x1c);
      *(undefined2 **)(unaff_r7 + 0xc0) = unaff_r5;
      *(int *)(iVar21 + 8) = iVar29 - iVar15;
      piVar36 = (int *)(unaff_r7 + 0xe4);
      *(int *)(*(int *)(unaff_r7 + 0x6c) + 0x1c) = iVar29;
      uVar28 = *(undefined4 *)(iVar21 + 8);
      *(int *)(unaff_r7 + 0x9c) = iVar18;
      *(undefined4 *)(*(int *)(unaff_r7 + 0x80) + *(int *)(unaff_r7 + 0x68) * 4) = uVar28;
      *piVar36 = 0;
      puVar6 = (undefined1 *)FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,0,iVar18);
      if (*piVar36 == 0) {
        uVar12 = 0;
        puVar32 = puVar6;
        do {
          iVar18 = *(int *)(*(int *)(unaff_r7 + 0x80) + uVar12 * 4);
          if (*(int *)(unaff_r7 + 0x30) == 0) {
            uVar4 = (undefined1)((uint)(iVar18 << 0xf) >> 0x18);
            puVar7 = puVar32 + 2;
            iVar21 = 0x17;
          }
          else {
            uVar4 = (undefined1)((uint)iVar18 >> 0x18);
            puVar32[3] = (char)iVar18;
            puVar32[2] = (char)((uint)iVar18 >> 8);
            iVar21 = 8;
            puVar7 = puVar32 + 4;
          }
          uVar12 = uVar12 + 1;
          puVar32[1] = (char)((uint)(iVar18 << iVar21) >> 0x18);
          *puVar32 = uVar4;
          puVar32 = puVar7;
        } while (uVar12 < uVar27);
        uVar41 = FUN_0c28f910(puVar6,*(undefined4 *)(unaff_r7 + 0x9c));
        *(undefined4 *)(unaff_r7 + 300) = 0;
        uVar27 = (int)((ulonglong)uVar41 >> 0x20) + *(int *)(unaff_r7 + 0x8c);
        *(int *)(unaff_r7 + 0x34) = (int)uVar41;
        if (0x1e00000 < uVar27) {
LAB_0c298e96:
          if (*piVar36 == 0) {
            *piVar36 = 8;
          }
          goto LAB_0c298e9e;
        }
        if (*(uint *)(unaff_r7 + 0xa4) < uVar27) {
          iVar18 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,*(uint *)(unaff_r7 + 0xa4),uVar27
                               );
          if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c298e96;
          *(uint *)(unaff_r7 + 0xa4) = uVar27;
        }
        else {
          iVar18 = *(int *)(unaff_r7 + 0xb4);
        }
        func_0x0c4c8db0(iVar18 + *(int *)(unaff_r7 + 0x8c),puVar6,*(undefined4 *)(unaff_r7 + 0x9c));
        if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c298e96;
        FUN_0c2812cc(*(undefined4 *)(unaff_r7 + 0xd4),puVar6);
        iVar21 = *piVar36;
        *(int *)(unaff_r7 + 0xb4) = iVar18;
      }
      else {
LAB_0c298e9e:
        FUN_0c2812cc(*(undefined4 *)(unaff_r7 + 0xd4),puVar6);
        uVar27 = *(uint *)(unaff_r7 + 0x8c);
        iVar21 = *piVar36;
      }
      if (iVar21 != 0) {
LAB_0c2985f0:
        *(undefined4 *)(unaff_r7 + 0x98) = 0;
        *(undefined4 *)(unaff_r7 + 0x9c) = 0;
        goto LAB_0c298592;
      }
      uVar28 = *(undefined4 *)(unaff_r7 + 0xd4);
      *(uint *)(*(int *)(unaff_r7 + 0x6c) + 8) = uVar27 - *(int *)(*(int *)(unaff_r7 + 0x6c) + 0x1c)
      ;
      FUN_0c2812cc(uVar28,*(undefined4 *)(unaff_r7 + 0x90));
      FUN_0c2812cc(uVar28,*(undefined4 *)(unaff_r7 + 0x80));
      FUN_0c2812cc(uVar28,0);
      FUN_0c2812cc(uVar28,*(undefined4 *)(unaff_r7 + 0xc0));
      FUN_0c2812cc(uVar28,0);
      *(undefined4 *)(unaff_r7 + 0xc0) = *(undefined4 *)(unaff_r7 + 0x68);
      iVar18 = *unaff_r6;
      goto LAB_0c29808e;
    }
LAB_0c2981d8:
    *(undefined4 *)(unaff_r7 + 0x9c) = 0;
    *(undefined4 *)(unaff_r7 + 0xa0) = 0;
    *(undefined4 *)(unaff_r7 + 0xc0) = 0;
    *(undefined4 *)(unaff_r7 + 0x98) = 0;
    *(undefined4 *)(unaff_r7 + 0x80) = 0;
LAB_0c2981ea:
    *unaff_r6 = 8;
  } while( true );
  while( true ) {
    puVar35 = *(ushort **)(unaff_r7 + 0x9c);
    uVar1 = *puVar35;
    uVar19 = (uint)uVar1;
    bVar40 = CARRY4(uVar27,uVar19);
    uVar27 = uVar27 + uVar19;
    *(ushort *)(*(int *)(unaff_r7 + 0x98) + uVar12 * 2) = uVar1;
    uVar19 = (uint)bVar40;
    uVar12 = uVar12 + 1;
    if (bVar40) goto LAB_0c298b06;
    if (*(uint *)(unaff_r7 + 0x84) <= uVar12) break;
LAB_0c29863e:
    *(ushort **)(unaff_r7 + 0x9c) = puVar35;
    iVar21 = FUN_0c29142c(unaff_r11);
    *unaff_r6 = iVar21;
    if (iVar21 != 0) {
LAB_0c298b06:
      *(undefined2 **)(unaff_r7 + 0xc0) = unaff_r5;
      goto LAB_0c298b0a;
    }
  }
  *(uint *)(unaff_r7 + 0x9c) = uVar27;
  *(uint *)(unaff_r7 + 100) = uVar27;
  uVar28 = FUN_0c280898(unaff_r11);
  uVar27 = *(uint *)(unaff_r7 + 0x9c);
  *(undefined4 *)(iVar18 + 0x10) = uVar28;
  if (uVar27 <= *(uint *)(iVar18 + 0x20)) {
    iVar21 = *(int *)(iVar18 + 0x24);
    iVar15 = *(int *)(iVar18 + 0x28);
    iVar29 = *unaff_r11;
    *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(iVar18 + 0x2c);
    *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(iVar18 + 0x1c);
    *(int *)(unaff_r7 + 0x3c) = iVar29 + iVar15;
    if ((uint)(iVar15 - iVar21) <= *(uint *)(unaff_r7 + 0x9c)) {
      *(uint *)(unaff_r7 + 0x38) = (*(uint *)(unaff_r7 + 0x9c) + iVar21) - iVar15;
      *(uint *)(unaff_r7 + 0x70) = uVar27;
      puVar11 = (uint *)FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),0xc,uVar19);
      iVar21 = *unaff_r6;
      *(uint **)(unaff_r7 + 0x9c) = puVar11;
      if ((iVar21 != 0) ||
         (uVar27 = *(uint *)(unaff_r7 + 0x70), *(uint *)(unaff_r7 + 0x38) < uVar27))
      goto LAB_0c298d12;
      iVar29 = *(int *)(unaff_r7 + 0x74) + iVar29;
      *(undefined2 **)(unaff_r7 + 0x70) = unaff_r5;
      *(int *)(unaff_r7 + 0x74) = iVar18;
      *(int *)(unaff_r7 + 0x54) = iVar29;
      *(uint *)(unaff_r7 + 0x20) = uVar27 + iVar29;
      *(uint **)(unaff_r7 + 0x1c) = puVar11;
      *(uint *)(unaff_r7 + 4) = uVar19;
      uVar27 = uVar19;
      uVar12 = uVar19;
      while( true ) {
        if (*(int *)(unaff_r7 + 0x20) == *(int *)(unaff_r7 + 0x54)) {
          unaff_r5 = *(undefined2 **)(unaff_r7 + 0x70);
          unaff_r4 = *(int *)(unaff_r7 + 0x74);
          unaff_r8 = *(uint *)(unaff_r7 + 4);
          *(int *)(unaff_r4 + 0x1c) = *(int *)(unaff_r4 + 0x1c) + *(int *)(unaff_r7 + 100);
          *(uint *)(unaff_r4 + 0x28) = uVar12 + *(int *)(unaff_r4 + 0x28);
          iVar18 = FUN_0c280844(unaff_r11);
          *unaff_r6 = iVar18;
          if (iVar18 != 0) goto LAB_0c298d12;
          iVar18 = FUN_0c29142c(unaff_r11,unaff_r7 + 300);
          *unaff_r6 = iVar18;
          if (iVar18 != 0) goto LAB_0c298d12;
          uVar28 = FUN_0c280898(unaff_r11);
          param_3 = *(uint *)(unaff_r7 + 100);
          *(undefined4 *)(unaff_r4 + 0x28) = uVar28;
          if (0x7ffffff < param_3) goto LAB_0c298d12;
          param_4 = *(int *)(unaff_r7 + 0x84);
          unaff_r10 = (uint)*(ushort *)(unaff_r7 + 300);
          goto code_r0x0c298c74;
        }
        bVar3 = **(byte **)(unaff_r7 + 0x54);
        uVar39 = (uint)bVar3;
        *(byte **)(unaff_r7 + 0x54) = *(byte **)(unaff_r7 + 0x54) + 1;
        uVar33 = uVar39 & 0x7f;
        *(uint *)(unaff_r7 + 0x24) = (~uVar39 << 0x18) >> 0x1f;
        if (uVar33 < 0x54) {
          uVar24 = 1;
        }
        else if (uVar33 < 0x78) {
          uVar24 = 2;
        }
        else if (uVar33 < 0x7c) {
          uVar24 = 3;
        }
        else {
          uVar24 = 4;
        }
        if ((*(uint *)(unaff_r7 + 0x38) < uVar12 + uVar24) || (CARRY4(uVar12,uVar24))) break;
        bVar2 = *(byte *)(*(int *)(unaff_r7 + 0x3c) + uVar12);
        uVar17 = (uint)bVar2;
        if (uVar33 < 10) {
          uVar17 = uVar17 + (uVar39 & 0xe) * 0x80;
          if ((bVar3 & 1) == 0) {
            uVar17 = -uVar17;
            uVar26 = uVar39 & 1;
          }
          else {
            uVar26 = 0;
          }
LAB_0c298778:
          if ((int)uVar27 < 1) {
LAB_0c298b34:
            if ((uVar27 != 0) && ((int)uVar26 < (int)(-0x80000000 - uVar27))) break;
          }
        }
        else {
          if (uVar33 < 0x14) {
            uVar26 = ((uVar33 - 10) * 0x80 & 0x700) + uVar17;
            if ((bVar3 & 1) == 0) {
              uVar26 = -uVar26;
              uVar17 = uVar39 & 1;
              goto LAB_0c298778;
            }
            uVar17 = 0;
          }
          else {
            if (uVar33 < 0x54) {
              uVar26 = (uVar33 - 0x14 & 0x30) + 1 + (uint)(bVar2 >> 4);
              if ((bVar3 & 1) == 0) {
                uVar26 = -uVar26;
              }
              uVar17 = (uVar17 & 0xf) + ((uVar33 - 0x14) * 4 & 0x30) + 1;
            }
            else {
              iVar18 = *(int *)(unaff_r7 + 0x3c) + uVar12;
              uVar39 = (uint)*(byte *)(iVar18 + 1);
              if (uVar33 < 0x78) {
                uVar26 = uVar17 + ((uVar33 - 0x54) / 0xc) * 0x100 + 1;
                if ((bVar3 & 1) == 0) {
                  uVar26 = -uVar26;
                }
                uVar17 = uVar39 + ((int)((uVar33 - 0x54) % 0xc) >> 2) * 0x100 + 1;
              }
              else if (uVar33 < 0x7c) {
                uVar26 = ((int)uVar39 >> 4) + uVar17 * 0x10;
                if ((bVar3 & 1) == 0) {
                  uVar26 = -uVar26;
                }
                uVar17 = (uint)*(byte *)(iVar18 + 2) + (uVar39 & 0xf) * 0x100;
              }
              else {
                uVar26 = uVar39 + uVar17 * 0x100;
                if ((bVar3 & 1) == 0) {
                  uVar26 = -uVar26;
                }
                uVar17 = (uint)*(byte *)(iVar18 + 3) + (uint)*(byte *)(iVar18 + 2) * 0x100;
              }
            }
            if ((bVar3 & 2) == 0) {
              uVar17 = -uVar17;
            }
          }
          if ((int)uVar27 < 1) goto LAB_0c298b34;
          if ((int)(0x7fffffff - uVar27) < (int)uVar26) break;
        }
        uVar27 = uVar27 + uVar26;
        if ((int)uVar19 < 1) {
          if ((uVar19 != 0) && ((int)uVar17 < (int)(-0x80000000 - uVar19))) break;
        }
        else if ((int)(0x7fffffff - uVar19) < (int)uVar17) break;
        uVar28 = *(undefined4 *)(unaff_r7 + 0x24);
        uVar19 = uVar19 + uVar17;
        *puVar11 = uVar27;
        puVar11[1] = uVar19;
        *(char *)(puVar11 + 2) = (char)uVar28;
        puVar11 = puVar11 + 3;
        uVar12 = uVar12 + uVar24;
      }
      *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0xc0) = *(undefined4 *)(unaff_r7 + 0x70);
      goto LAB_0c298592;
    }
  }
LAB_0c298b12:
  *(undefined2 **)(unaff_r7 + 0xc0) = unaff_r5;
LAB_0c298b0a:
  *(undefined4 *)(unaff_r7 + 0x9c) = 0;
  goto LAB_0c298592;
  while( true ) {
    iVar29 = *piVar30;
    piVar30 = piVar30 + 1;
    if (*(int *)(iVar29 + 4) == 0x68656164) break;
LAB_0c298132:
    if (*(int **)(unaff_r7 + 0x50) == piVar30) goto LAB_0c297d94;
  }
  if (*(uint *)(iVar29 + 8) < 0xc) {
LAB_0c297d94:
    if (*(int *)(unaff_r7 + 0xdc) == 0) {
LAB_0c297d9a:
      *(undefined4 *)(unaff_r7 + 0xdc) = 8;
    }
LAB_0c297da0:
    uVar28 = *(undefined4 *)(unaff_r7 + 0x60);
  }
  else {
    uVar27 = 0xb1b0afba - *(int *)(unaff_r7 + 0x4c);
    *(uint *)(*(int *)(iVar29 + 0x1c) + iVar21 + 8) =
         uVar27 * 0x1000000 | (uVar27 >> 8 & 0xff) << 0x10 | (uVar27 >> 0x10 & 0xff) << 8 |
         uVar27 >> 0x18;
    uVar28 = *(undefined4 *)(unaff_r7 + 0x60);
    *(undefined4 *)(unaff_r7 + 0x124) = *(undefined4 *)(unaff_r7 + 0x94);
  }
  uVar25 = *(undefined4 *)(unaff_r7 + 0xd4);
  FUN_0c2812cc(uVar25,uVar28);
  uVar28 = *(undefined4 *)(unaff_r7 + 0x5c);
  FUN_0c280834(uVar28);
  FUN_0c2812cc(uVar25,uVar28);
  *(int *)(unaff_r7 + 0xd8) = *(int *)(unaff_r7 + 0xdc);
  if ((*(int *)(unaff_r7 + 0xdc) == 0) &&
     ((*(uint *)(unaff_r7 + 0xa4) <= *(uint *)(unaff_r7 + 0x124) ||
      (iVar21 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1), *(int *)(unaff_r7 + 0xd8) == 0))))
  {
    FUN_0c280818(iVar15,iVar21,*(undefined4 *)(unaff_r7 + 0x124));
    uVar28 = *(undefined4 *)(*(int *)(unaff_r7 + 0xd0) + 0x1c);
    iVar29 = *(int *)(unaff_r7 + 0xcc);
    *(undefined **)(iVar15 + 0x18) = &UNK_0c354b09;
    *(undefined4 *)(iVar15 + 0x1c) = uVar28;
    FUN_0c27e250(*(undefined4 *)(iVar29 + 0x68),(uint)(*(int *)(iVar29 + 8) << 0x15) >> 0x1f);
    *(int *)(iVar29 + 0x68) = iVar15;
    *(uint *)(iVar29 + 8) = *(uint *)(iVar29 + 8) & 0xfffffbff;
    *piVar36 = *piVar36 >> 0x1f;
  }
  uVar28 = *(undefined4 *)(unaff_r7 + 0xd4);
  FUN_0c2812cc(uVar28,*(undefined4 *)(unaff_r7 + 0xb8));
  FUN_0c2812cc(uVar28,*(undefined4 *)(unaff_r7 + 0xbc));
  FUN_0c2812cc(uVar28,*(undefined4 *)(unaff_r7 + 0xc4));
  FUN_0c2812cc(uVar28,*(undefined4 *)(unaff_r7 + 200));
  iVar29 = *(int *)(unaff_r7 + 0x128);
  if (iVar29 != 0) {
    if (*(short *)(unaff_r7 + 0x120) != 0) {
      do {
        FUN_0c2812cc(uVar28,*(undefined4 *)(iVar29 + 8));
        *(undefined4 *)(iVar29 + 8) = 0;
        iVar18 = iVar18 + 1;
        iVar29 = iVar29 + 0xc;
      } while (iVar18 < (int)(uint)*(ushort *)(unaff_r7 + 0x120));
      iVar29 = *(int *)(unaff_r7 + 0x128);
    }
    FUN_0c2812cc(*(undefined4 *)(unaff_r7 + 0xd4),iVar29);
    *(undefined4 *)(unaff_r7 + 0x128) = 0;
  }
  iVar18 = *(int *)(unaff_r7 + 0xd8);
  if (iVar18 != 0) {
    FUN_0c2812cc(*(undefined4 *)(unaff_r7 + 0xd4),iVar21);
    if (iVar15 != 0) {
      FUN_0c280834(iVar15);
      FUN_0c2812cc(*(undefined4 *)(unaff_r7 + 0xd4),iVar15);
    }
    iVar18 = *(int *)(unaff_r7 + 0xd8);
  }
  return iVar18;
}


