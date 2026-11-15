// decoder_info @ 0xc372334  (thumb)

void decoder_info(void)

{
  byte bVar1;
  bool bVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  int in_r3;
  int iVar13;
  int *unaff_r4;
  int *piVar14;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  int *piVar18;
  int iVar19;
  float fVar20;
  float fVar21;
  
code_r0x0c372334:
  *(int *)(unaff_r6 + 0x174) = in_r3 + 1;
LAB_0c3721ea:
  piVar18 = unaff_r4 + 5;
  piVar14 = unaff_r4 + 2;
  if (piVar18 != (int *)(unaff_r7 + 0x24)) {
    iVar6 = *(int *)(unaff_r7 + 0x24);
    iVar19 = *(int *)(unaff_r7 + 0x28);
    iVar13 = unaff_r4[5];
    uVar16 = iVar19 - iVar6;
    if ((uint)(unaff_r4[7] - iVar13) < uVar16) {
      *(int *)(unaff_r7 + 0xc) = iVar6;
      func_0x0c375498(piVar18);
      if ((int)uVar16 < 0) goto LAB_0c371ffa;
      if ((uint)(unaff_r4[7] - unaff_r4[5]) < 0x7fffff79) {
        uVar12 = ((int)uVar16 >> 2) * 0x286bca1b;
        uVar16 = (unaff_r4[7] - unaff_r4[5] >> 2) * 0x50d79436;
        if (uVar16 < uVar12) {
          uVar16 = uVar12;
        }
      }
      else {
        uVar16 = 0x35e50d7;
      }
      *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0xc);
      iVar6 = func_0x0c4916d8(uVar16 * 0x4c);
      unaff_r4[5] = iVar6;
      unaff_r4[6] = iVar6;
      iVar7 = *(int *)(unaff_r7 + 0xc);
      unaff_r4[7] = iVar6 + uVar16 * 0x4c;
    }
    else {
      uVar12 = unaff_r4[6] - iVar13;
      iVar7 = iVar19;
      if (uVar12 < uVar16) {
        iVar7 = iVar6 + uVar12;
      }
      uVar16 = (uint)(uVar12 < uVar16);
      iVar6 = iVar7 - iVar6;
      if (iVar6 != 0) {
        *(uint *)(unaff_r7 + 8) = uVar16;
        *(int *)(unaff_r7 + 0xc) = iVar6;
        func_0x0c434b28(iVar13);
        uVar16 = *(uint *)(unaff_r7 + 8);
        iVar6 = *(int *)(unaff_r7 + 0xc);
      }
      if (uVar16 == 0) {
        unaff_r4[6] = iVar13 + iVar6;
        goto LAB_0c37236a;
      }
    }
    func_0x0c425d92(piVar18,iVar7,iVar19);
  }
LAB_0c37236a:
  func_0x0c0761d8(unaff_r7 + 0x3c);
LAB_0c37202c:
  func_0x0c187518(unaff_r7 + 0x24);
  iVar6 = *(int *)(unaff_r7 + 0x14);
  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(iVar6 + 4);
  if (iVar6 == *(int *)(unaff_r7 + 0x10) + 0x34) {
    return;
  }
  piVar14 = *(int **)(iVar6 + 8);
  uVar15 = *(undefined4 *)(iVar6 + 0xc);
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  func_0x0c45d574(unaff_r7 + 0x50);
  func_0x0c34f61c(unaff_r7 + 0x50,uVar15);
  func_0x0c34f460(unaff_r7 + 0x1c,unaff_r7 + 0x50);
  for (iVar6 = func_0x0c34f514(*(undefined4 *)(unaff_r7 + 0x1c));
      iVar13 = func_0x0c34f534(*(undefined4 *)(unaff_r7 + 0x1c)), iVar6 != iVar13;
      iVar6 = iVar6 + 0x10) {
    *(undefined4 *)(unaff_r7 + 0xb0) = 0;
    *(undefined4 *)(unaff_r7 + 0xb4) = 0;
    *(undefined4 *)(unaff_r7 + 0xb8) = 0;
    *(undefined4 *)(unaff_r7 + 0x8c) = 0;
    *(undefined4 *)(unaff_r7 + 0x90) = 0;
    *(undefined1 *)(unaff_r7 + 0x94) = 0;
    *(undefined4 *)(unaff_r7 + 0x98) = 0;
    *(undefined1 *)(unaff_r7 + 0x9c) = 0;
    *(undefined4 *)(unaff_r7 + 0xa0) = 0;
    *(undefined4 *)(unaff_r7 + 0xa4) = 0x3f800000;
    *(undefined4 *)(unaff_r7 + 0xa8) = 0x3f800000;
    *(undefined4 *)(unaff_r7 + 0xac) = 0x3f800000;
    uVar15 = func_0x0c37e78a();
    *(undefined4 *)(unaff_r7 + 0xbc) = uVar15;
    *(undefined4 *)(unaff_r7 + 0xc4) = 0;
    *(undefined4 *)(unaff_r7 + 200) = 0;
    *(undefined4 *)(unaff_r7 + 0xcc) = 0;
    *(undefined4 *)(unaff_r7 + 0xd0) = 0;
    *(undefined4 *)(unaff_r7 + 0xc0) = 0x3f800000;
    *(undefined4 *)(unaff_r7 + 0xd4) = 0;
    func_0x0c34f82c(unaff_r7 + 0x20,iVar6,0x2c73feac);
    func_0x0c34f414(unaff_r7 + 0x3c,iVar6);
    if ((*(int *)(unaff_r7 + 0x3c) != *(int *)(unaff_r7 + 0x20)) &&
       (func_0x0c3a01e0(), *(int *)(unaff_r7 + 0x90) == 0)) goto LAB_0c37200e;
    func_0x0c34f82c(unaff_r7 + 0x3c,iVar6,0x2c687b62);
    *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x3c);
    func_0x0c34f414(unaff_r7 + 0x3c,iVar6);
    if (*(int *)(unaff_r7 + 0x3c) == *(int *)(unaff_r7 + 0x20)) goto LAB_0c37200e;
    uVar16 = *(uint *)(unaff_r7 + 0x8c);
    *(uint *)(unaff_r7 + 0x8c) = uVar16 | 0x20;
    uVar15 = func_0x0c34f4d0(*(int *)(unaff_r7 + 0x20) + 0x10);
    *(undefined4 *)(unaff_r7 + 0xd4) = uVar15;
    func_0x0c34f82c(unaff_r7 + 0x3c,iVar6,0x2c6d368b);
    *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x3c);
    func_0x0c34f414(unaff_r7 + 0x3c,iVar6);
    if (*(int *)(unaff_r7 + 0x3c) != *(int *)(unaff_r7 + 0x20)) {
      *(uint *)(unaff_r7 + 0x8c) = uVar16 | 0x24;
      func_0x0c34f43c(*(int *)(unaff_r7 + 0x20) + 0x10);
      uVar15 = func_0x0c3a1244();
      *(undefined4 *)(unaff_r7 + 0xc4) = uVar15;
    }
    func_0x0c34f82c(unaff_r7 + 0x3c,iVar6,0x2c683bdd);
    *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x3c);
    func_0x0c34f414(unaff_r7 + 0x3c,iVar6);
    if (*(int *)(unaff_r7 + 0x3c) != *(int *)(unaff_r7 + 0x20)) {
      *(uint *)(unaff_r7 + 0x8c) = *(uint *)(unaff_r7 + 0x8c) | 8;
      func_0x0c34f43c(*(int *)(unaff_r7 + 0x20) + 0x10);
      uVar15 = func_0x0c3a1244();
      *(undefined4 *)(unaff_r7 + 200) = uVar15;
    }
    func_0x0c34f82c(unaff_r7 + 0x3c,iVar6,0x2c70aee0);
    *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x3c);
    func_0x0c34f414(unaff_r7 + 0x3c,iVar6);
    if (*(int *)(unaff_r7 + 0x3c) != *(int *)(unaff_r7 + 0x20)) {
      *(uint *)(unaff_r7 + 0x8c) = *(uint *)(unaff_r7 + 0x8c) | 1;
      func_0x0c34f43c(*(int *)(unaff_r7 + 0x20) + 0x10);
      uVar15 = func_0x0c3b4d30();
      *(undefined4 *)(unaff_r7 + 0xbc) = uVar15;
    }
    func_0x0c34f82c(unaff_r7 + 0x3c,iVar6,0x2c707828);
    *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x3c);
    func_0x0c34f414(unaff_r7 + 0x3c,iVar6);
    if (*(int *)(unaff_r7 + 0x3c) != *(int *)(unaff_r7 + 0x20)) {
      *(uint *)(unaff_r7 + 0x8c) = *(uint *)(unaff_r7 + 0x8c) | 2;
      uVar15 = func_0x0c34f608(*(int *)(unaff_r7 + 0x20) + 0x10);
      *(undefined4 *)(unaff_r7 + 0xc0) = uVar15;
    }
    func_0x0c34f82c(unaff_r7 + 0x3c,iVar6,0x2c73feb6);
    *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x3c);
    func_0x0c34f414(unaff_r7 + 0x3c,iVar6);
    if (*(int *)(unaff_r7 + 0x3c) == *(int *)(unaff_r7 + 0x20)) {
      if (*(int *)(unaff_r7 + 0x8c) == 0 && *(int *)(unaff_r7 + 0x90) == 0) goto LAB_0c37200e;
    }
    else {
      uVar15 = func_0x0c34f43c(*(int *)(unaff_r7 + 0x20) + 0x10);
      *(undefined4 *)(unaff_r7 + 0xc) = uVar15;
      uVar15 = func_0x0c434888();
      func_0x0c0781a8(unaff_r7 + 0x30,*(undefined4 *)(unaff_r7 + 0xc),uVar15);
      *(undefined4 *)(unaff_r7 + 0x3c) = 0;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
      *(undefined4 *)(unaff_r7 + 0x44) = 0;
      func_0x0c394774(unaff_r7 + 0x30,unaff_r7 + 0x3c);
      if (*(int *)(unaff_r7 + 0x40) - *(int *)(unaff_r7 + 0x3c) != 0x18) goto LAB_0c371ffe;
      *(uint *)(unaff_r7 + 0x8c) = *(uint *)(unaff_r7 + 0x8c) | 0x10;
      uVar15 = func_0x0c3a1244();
      *(undefined4 *)(unaff_r7 + 0xcc) = uVar15;
      uVar15 = func_0x0c3a1244();
      *(undefined4 *)(unaff_r7 + 0xd0) = uVar15;
      func_0x0c1812d2(unaff_r7 + 0x3c);
      func_0x0c0761d8(unaff_r7 + 0x30);
    }
    iVar13 = *(int *)(unaff_r7 + 0x28);
    if (iVar13 == *(int *)(unaff_r7 + 0x2c)) {
      uVar12 = iVar13 - *(int *)(unaff_r7 + 0x24);
      uVar16 = ((int)uVar12 >> 2) * 0x286bca1b + 1;
      if (0x35e50d7 < uVar16) goto LAB_0c371ffa;
      if (uVar12 < 0x7fffff79) {
        uVar17 = ((int)uVar12 >> 2) * 0x50d79436;
        if (uVar17 < uVar16) {
          uVar17 = uVar16;
        }
      }
      else {
        uVar17 = 0x35e50d7;
      }
      *(undefined4 *)(unaff_r7 + 0x48) = 0;
      *(int *)(unaff_r7 + 0x4c) = unaff_r7 + 0x2c;
      if (uVar17 == 0) {
        iVar13 = 0;
      }
      else {
        iVar13 = func_0x0c4916d8(uVar17 * 0x4c);
      }
      iVar19 = iVar13 + uVar12;
      *(int *)(unaff_r7 + 0x3c) = iVar13;
      *(int *)(unaff_r7 + 0x40) = iVar19;
      *(uint *)(unaff_r7 + 0x48) = uVar17 * 0x4c + iVar13;
      if (iVar19 != 0) {
        iVar19 = func_0x0c4349f0(iVar19,unaff_r7 + 0x8c);
      }
      *(int *)(unaff_r7 + 0x44) = iVar19 + 0x4c;
      func_0x0c187582(unaff_r7 + 0x24,unaff_r7 + 0x3c);
      while (*(int *)(unaff_r7 + 0x40) != *(int *)(unaff_r7 + 0x44)) {
        *(int *)(unaff_r7 + 0x44) = *(int *)(unaff_r7 + 0x44) + -0x4c;
      }
      iVar13 = *(int *)(unaff_r7 + 0x3c);
      if (iVar13 != 0) {
        func_0x0c4908d4(iVar13,*(int *)(unaff_r7 + 0x48) - iVar13);
      }
    }
    else {
      if (iVar13 != 0) {
        func_0x0c4349f0(iVar13,unaff_r7 + 0x8c,0x4c);
      }
      *(int *)(unaff_r7 + 0x28) = iVar13 + 0x4c;
    }
  }
  bVar2 = false;
  goto LAB_0c372010;
LAB_0c371ffa:
  func_0x0c064b80();
LAB_0c371ffe:
  func_0x0c1812d2(unaff_r7 + 0x3c);
  func_0x0c0761d8(unaff_r7 + 0x30);
LAB_0c37200e:
  bVar2 = true;
LAB_0c372010:
  func_0x0c469c70(unaff_r7 + 0x50);
  if (!bVar2) goto LAB_0c37210c;
  func_0x0c398e48(1,0x2c73fee5,0x2c73fec6,piVar14);
  goto LAB_0c37202c;
LAB_0c37210c:
  uVar15 = func_0x0c434888(piVar14);
  func_0x0c0781a8(unaff_r7 + 0x3c,piVar14,uVar15);
  uVar16 = func_0x0c434d3e(unaff_r7 + 0x3c);
  uVar12 = *(uint *)(unaff_r6 + 0x16c);
  if (uVar12 != 0) {
    uVar17 = uVar12 - 1;
    *(uint *)(unaff_r7 + 8) = uVar12 & uVar17;
    if ((uVar12 & uVar17) == 0) {
      unaff_r8 = uVar16 & uVar17;
    }
    else {
      unaff_r8 = uVar16;
      if (uVar12 <= uVar16) {
        unaff_r8 = uVar16 - uVar12 * (uVar16 / uVar12);
      }
    }
    puVar10 = *(undefined4 **)(*(int *)(unaff_r6 + 0x168) + unaff_r8 * 4);
    if (puVar10 != (undefined4 *)0x0) {
      unaff_r4 = (int *)*puVar10;
      bVar1 = *(byte *)(unaff_r7 + 0x3c);
      uVar4 = *(uint *)(unaff_r7 + 0x40);
      *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x44);
      uVar11 = bVar1 & 1;
      if ((bVar1 & 1) == 0) {
        uVar4 = (uint)(bVar1 >> 1);
      }
      do {
        if (unaff_r4 == (int *)0x0) break;
        uVar8 = unaff_r4[1];
        if (uVar16 != uVar8) {
          if (*(int *)(unaff_r7 + 8) == 0) {
            uVar8 = uVar8 & uVar17;
          }
          else if (uVar12 <= uVar8) {
            uVar8 = uVar8 - uVar12 * (uVar8 / uVar12);
          }
          if (unaff_r8 != uVar8) break;
        }
        bVar1 = *(byte *)(unaff_r4 + 2);
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          if (unaff_r4[3] == uVar4) {
            *(uint *)(unaff_r7 + 4) = uVar11;
            iVar6 = unaff_r7 + 0x3d;
            if (uVar11 != 0) {
              iVar6 = *(int *)(unaff_r7 + 0xc);
            }
            iVar6 = func_0x0c06ee02(unaff_r4[4],iVar6);
            uVar11 = *(uint *)(unaff_r7 + 4);
            if (iVar6 == 0) goto LAB_0c3721ea;
          }
        }
        else if (uVar4 == bVar1 >> 1) {
          iVar6 = *(int *)(unaff_r7 + 0xc);
          if (uVar11 == 0) {
            iVar6 = unaff_r7 + 0x3d;
          }
          pcVar9 = (char *)((int)unaff_r4 + 9);
          pcVar5 = (char *)(iVar6 + -1);
          pcVar3 = pcVar9 + (bVar1 >> 1);
          while( true ) {
            if (pcVar9 == pcVar3) goto LAB_0c3721ea;
            pcVar5 = pcVar5 + 1;
            if (*pcVar9 != *pcVar5) break;
            pcVar9 = pcVar9 + 1;
          }
        }
        unaff_r4 = (int *)*unaff_r4;
      } while( true );
    }
  }
  unaff_r4 = (int *)func_0x0c4916d8(0x20);
  if (unaff_r4 + 2 != (int *)0x0) {
    iVar6 = *(int *)(unaff_r7 + 0x40);
    iVar13 = *(int *)(unaff_r7 + 0x44);
    unaff_r4[2] = *(int *)(unaff_r7 + 0x3c);
    unaff_r4[3] = iVar6;
    unaff_r4[4] = iVar13;
    *(undefined4 *)(unaff_r7 + 0x3c) = 0;
    *(undefined4 *)(unaff_r7 + 0x40) = 0;
    unaff_r4[5] = 0;
    unaff_r4[6] = 0;
    *(undefined4 *)(unaff_r7 + 0x44) = 0;
    unaff_r4[7] = 0;
  }
  unaff_r4[1] = uVar16;
  *unaff_r4 = 0;
  fVar20 = (float)(*(int *)(unaff_r6 + 0x174) + 1);
  fVar21 = (float)uVar12 * *(float *)(unaff_r6 + 0x178);
  if ((fVar20 != fVar21 && fVar20 < fVar21 == (NAN(fVar20) || NAN(fVar21))) || (uVar12 == 0)) {
    if (uVar12 < 3) {
      uVar17 = 0;
    }
    else if ((uVar12 - 1 & uVar12) == 0) {
      uVar17 = 1;
    }
    else {
      uVar17 = 0;
    }
    uVar17 = (uVar17 ^ 1) + uVar12 * 2;
    fVar20 = (float)func_0x0c488238(fVar20 / *(float *)(unaff_r6 + 0x178));
    uVar12 = (uint)(0.0 < fVar20) * (int)fVar20;
    if (uVar12 < uVar17) {
      uVar12 = uVar17;
    }
    func_0x0c34ff16(unaff_r6 + 0x168,uVar12);
    uVar12 = *(uint *)(unaff_r6 + 0x16c);
    if ((uVar12 & uVar12 - 1) == 0) {
      unaff_r8 = uVar16 & uVar12 - 1;
    }
    else {
      unaff_r8 = uVar16;
      if (uVar12 <= uVar16) {
        unaff_r8 = uVar16 - uVar12 * (uVar16 / uVar12);
      }
    }
  }
  piVar14 = *(int **)(*(int *)(unaff_r6 + 0x168) + unaff_r8 * 4);
  if (piVar14 == (int *)0x0) {
    *unaff_r4 = *(int *)(unaff_r6 + 0x170);
    *(int **)(unaff_r6 + 0x170) = unaff_r4;
    *(int *)(*(int *)(unaff_r6 + 0x168) + unaff_r8 * 4) = unaff_r6 + 0x170;
    if (*unaff_r4 != 0) {
      uVar16 = *(uint *)(*unaff_r4 + 4);
      if ((uVar12 & uVar12 - 1) == 0) {
        uVar16 = uVar16 & uVar12 - 1;
      }
      else if (uVar12 <= uVar16) {
        uVar16 = uVar16 - uVar12 * (uVar16 / uVar12);
      }
      *(int **)(*(int *)(unaff_r6 + 0x168) + uVar16 * 4) = unaff_r4;
    }
  }
  else {
    *unaff_r4 = *piVar14;
    *piVar14 = (int)unaff_r4;
  }
  in_r3 = *(int *)(unaff_r6 + 0x174);
  goto code_r0x0c372334;
}


