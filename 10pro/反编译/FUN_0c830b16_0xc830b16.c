// FUN_0c830b16 @ 0xc830b16  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c830b16(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int extraout_r1;
  uint uVar7;
  undefined4 in_r3;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  int iVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint *puVar15;
  uint unaff_r8;
  uint *unaff_r9;
  int iVar16;
  uint *puVar17;
  char cVar18;
  char cVar19;
  undefined1 uVar20;
  undefined8 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined1 auStack_1f0 [4];
  uint uStack_1ec;
  uint *puStack_1e8;
  undefined4 uStack_1e4;
  int iStack_1e0;
  int iStack_1dc;
  int iStack_1d8;
  int iStack_1d4;
  uint *puStack_1d0;
  int iStack_1cc;
  undefined4 *puStack_1c8;
  uint uStack_1c4;
  undefined4 uStack_1c0;
  uint uStack_1bc;
  undefined4 uStack_1b8;
  uint uStack_1b4;
  uint uStack_1b0;
  undefined4 uStack_1ac;
  uint uStack_1a8;
  int iStack_1a4;
  uint uStack_1a0;
  int iStack_19c;
  int iStack_198;
  uint uStack_190;
  uint uStack_18c;
  undefined1 auStack_178 [40];
  undefined1 auStack_150 [48];
  int *piStack_120;
  
  uStack_1c0 = in_r3;
  FUN_0c1315c8(&uStack_1a0,0);
  uVar4 = iStack_198 / 1000;
  puVar13 = (undefined4 *)(uStack_1a0 * 1000 + uVar4);
  iVar16 = ((iStack_19c +
            ((((iStack_19c << 5 | uStack_1a0 >> 0x1b) - iStack_19c) -
             (uint)(uStack_1a0 * 0x20 < uStack_1a0)) * 4 | uStack_1a0 * 0x1f >> 0x1e) +
            (uint)CARRY4(uStack_1a0 * 0x7c,uStack_1a0)) * 8 | uStack_1a0 * 0x7d >> 0x1d) +
           ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_1a0 * 1000,uVar4);
  FUN_0c852060(&uStack_190,0);
  FUN_0c8521fc(&uStack_190);
  FUN_0c852184(&uStack_190,0x2cb5ad7c);
  FUN_0c852184(&uStack_190,0x2cca17e0);
  FUN_0c852124(&uStack_190,0);
  uStack_1bc = uStack_190;
  uVar4 = uStack_190;
  uVar14 = uStack_18c;
  if (0xffffffef < uStack_18c) goto LAB_0c830e52;
  if (uStack_18c < 0xb) {
    uStack_1b8 = CONCAT31(uStack_1b8._1_3_,(char)(uStack_18c << 1));
    if (uStack_18c != 0) {
      unaff_r8 = (int)&uStack_1b8 + 1;
      goto LAB_0c830d1c;
    }
    unaff_r8 = (int)&uStack_1b8 + 1;
  }
  else {
    uVar4 = uStack_18c + 0x10 & 0xfffffff0;
    unaff_r8 = FUN_0c689664(uVar4);
    uStack_1b8 = uVar4 | 1;
    uStack_1b4 = uStack_18c;
    uStack_1b0 = unaff_r8;
LAB_0c830d1c:
    func_0x0c4c7d80(unaff_r8,uStack_1bc,uStack_18c);
    uStack_1bc = uStack_190;
  }
  puVar9 = &uStack_1b8;
  *(undefined1 *)(unaff_r8 + uStack_18c) = 0;
  iVar2 = FUN_0c223080(0,auStack_150,uStack_1bc);
  if (iVar2 == 0) {
    FUN_0c221d24(auStack_150);
    if (piStack_120 == (int *)0x0) {
      uVar14 = 0x2cca0ce4;
      iStack_1d8 = 0x2cb343d8;
      iStack_1d4 = 0x2cca0cd4;
      iStack_1dc = 0x2cca0c0c;
      uVar4 = 0x4c0;
      iStack_1e0 = 0x2cca0ce4;
      FUN_0c85475c(3,0x2cc960e0,0x2cca0be4);
      FUN_0c124180(0x2cca0438,0x4c0,0);
      unaff_r9 = (uint *)0x0;
LAB_0c830e52:
      uVar5 = 0xc830e57;
      heapcheck();
      uRam0000000c = ~uVar4;
      iVar16 = (int)uVar14 >> 0x1f;
      cVar19 = '\0';
      auStack_1f0 = (undefined1  [4])&puStack_1d0;
      uStack_1ec = unaff_r8;
      puStack_1e8 = unaff_r9;
      uStack_1e4 = uVar5;
      if (extraout_r1 == 0) {
        FUN_0c85475c(3,0x2cc960e0,0x2cca182c,0x584,0x2cca1890,0x2cca1848,0x2cb343d8,0x2cca1834);
        uVar21 = 0x5842cca0438;
        goto LAB_0c830f4e;
      }
      puVar13 = (undefined4 *)FUN_0c2214e8(extraout_r1,iVar16 + 0x110,0xc8edc69);
      cVar19 = '\0';
      if (puVar13 != (undefined4 *)0x0) goto LAB_0c830f52;
      FUN_0c21df84(iVar16 + 0x110,iVar16);
      unaff_r9 = (uint *)FUN_0c2214e8(extraout_r1,iVar16 + 0x78,0xc8edaa5);
      cVar19 = '\0';
      iVar2 = extraout_r1;
      if (unaff_r9 != (uint *)0x0) goto LAB_0c830f7c;
      FUN_0c21df84(iVar16 + 0x78,iVar16);
      puVar13 = (undefined4 *)FUN_0c2214e8(extraout_r1,iVar16 + 0x1a8,0xc8ed989);
      cVar19 = '\0';
      if (puVar13 != (undefined4 *)0x0) goto LAB_0c830fa6;
      uVar21 = CONCAT44(iVar16,iVar16 + 0x240);
      FUN_0c21df84(iVar16 + 0x1a8,iVar16);
      iVar16 = FUN_0c2214e8(extraout_r1,iVar16 + 0x240,0xc8ede4d);
      cVar19 = '\0';
      if (iVar16 == 0) {
LAB_0c830f1a:
        FUN_0c21df84((int)uVar21,(int)((ulonglong)uVar21 >> 0x20));
        return 1;
      }
      do {
        uVar22 = 0x2cb343d8;
        uVar23 = 0x2cc9f574;
        uVar5 = 0x2cca1848;
        uVar20 = 0;
        cVar18 = '\0';
        FUN_0c85475c(3,0x2cc960e0,0x2cca182c,0x590,0x2cca1990,0x2cca1848,0x2cb343d8,0x2cc9f574);
        uVar21 = FUN_0c124180(0x2cca0438,0x590,puVar13);
        uVar4 = (uint)((ulonglong)uVar21 >> 0x20);
        iVar16 = (int)uVar21;
        if (!(bool)uVar20 && cVar18 == cVar19) {
          if ((bool)uVar20 || cVar18 != cVar19) {
            FUN_0c85475c(3,0x2cc960e0,0x2cca19d0,0x644,0x2cca1b0c,0x2cca19f4,0x2cb343d8,0x2cca1af4);
            FUN_0c124180(0x2cca0438,0x644,0);
LAB_0c83143a:
            iVar2 = 0x2cca19f4;
            FUN_0c85475c(3,0x2cc960e0,puVar13,0x660,0x2cca1c34,0x2cca19f4,0x2cb343d8,0x2cca1c24);
            FUN_0c124180(0x2cca0438,0x660,0);
LAB_0c831464:
            heapcheck();
            (&stack0x00000098)[iVar2] = (char)iVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          if (*(char *)(iVar16 + 0x1c) == '\x02') {
            FUN_0c85475c(3,0x2cca1b4c,0x2cca19d0,0x647,0x2cca19d0,uVar5,uVar22,uVar23);
            return 0;
          }
          FUN_0c830ea0();
          FUN_0c82e118(iVar16);
          *(undefined1 *)(iVar16 + 0x1c) = 0;
          uVar5 = puVar13[1];
          uVar22 = puVar13[2];
          uVar23 = puVar13[3];
          puVar9 = *(uint **)(iVar16 + 8);
          puVar15 = *(uint **)(iVar16 + 4);
          *(undefined4 *)(iVar16 + 100) = *puVar13;
          *(undefined4 *)(iVar16 + 0x68) = uVar5;
          *(undefined4 *)(iVar16 + 0x6c) = uVar22;
          *(undefined4 *)(iVar16 + 0x70) = uVar23;
          while (puVar10 = puVar9, puVar9 != puVar15) {
            while (puVar9 = puVar10 + -3, (int)((uint)(byte)*puVar9 << 0x1f) < 0) {
              FUN_0c688864(puVar10[-1],*puVar9 & 0xfffffffe);
              puVar10 = puVar9;
              if (puVar15 == puVar9) goto LAB_0c831122;
            }
          }
LAB_0c831122:
          uVar4 = 0;
          *(uint **)(iVar16 + 8) = puVar15;
          puVar13 = (undefined4 *)(iVar2 + -4);
          do {
            puVar13 = puVar13 + 1;
            uVar5 = *puVar13;
            uVar14 = func_0x0c4c85b0(uVar5);
            if (0xff < uVar14) goto LAB_0c8312f8;
LAB_0c831140:
            if (uVar14 < 0xb) {
              auStack_1f0[0] = (char)(uVar14 << 1);
              puVar9 = (uint *)(auStack_1f0 + 1);
              if (uVar14 != 0) goto LAB_0c831362;
            }
            else {
              unaff_r9 = (uint *)(uVar14 + 0x10 & 0xfffffff0);
              puVar9 = (uint *)FUN_0c689664(unaff_r9);
              auStack_1f0 = (undefined1  [4])((uint)unaff_r9 | 1);
              uStack_1ec = uVar14;
              puStack_1e8 = puVar9;
LAB_0c831362:
              func_0x0c4c7d80(puVar9,uVar5,uVar14);
            }
            puVar10 = *(uint **)(iVar16 + 8);
            puVar15 = *(uint **)(iVar16 + 0xc);
            *(byte *)((int)puVar9 + uVar14) = 0;
            if (puVar15 <= puVar10) {
              unaff_r9 = *(uint **)(iVar16 + 4);
              iVar2 = (int)puVar10 - (int)unaff_r9;
              uVar14 = (iVar2 >> 2) * -0x55555555 + 1;
              if (uVar14 < 0x15555556) {
                uVar8 = (int)puVar15 - (int)unaff_r9;
                iVar12 = (int)uVar8 >> 2;
                if (uVar8 < 0x7fffffed) {
                  if ((uint)(iVar12 * 0x55555556) < uVar14) {
                    iVar12 = iVar2 + 0xc;
                  }
                  else {
                    if (iVar12 * 0x55555556 == 0) {
                      iVar3 = 0;
                      iVar12 = 0;
                      goto LAB_0c831214;
                    }
                    iVar12 = iVar12 * 8;
                  }
                }
                else {
                  iVar12 = -4;
                }
                iVar3 = FUN_0c689664(iVar12);
                unaff_r9 = *(uint **)(iVar16 + 4);
                puVar10 = *(uint **)(iVar16 + 8);
                iVar12 = iVar3 + iVar12;
LAB_0c831214:
                puVar9 = (uint *)(iVar3 + iVar2);
                if (puVar9 != (uint *)0x0) {
                  *puVar9 = (uint)auStack_1f0;
                  puVar9[1] = uStack_1ec;
                  puVar9[2] = (uint)puStack_1e8;
                  auStack_1f0 = (undefined1  [4])0x0;
                  uStack_1ec = 0;
                  puStack_1e8 = (uint *)0x0;
                }
                puVar15 = puVar10;
                puVar17 = puVar9;
                if (puVar10 == unaff_r9) {
                  *(uint **)(iVar16 + 4) = puVar9;
                  *(uint **)(iVar16 + 8) = puVar9 + 3;
                  iVar2 = *(int *)(iVar16 + 0xc);
                  *(int *)(iVar16 + 0xc) = iVar12;
                }
                else {
                  do {
                    puVar11 = puVar15 + -3;
                    uVar14 = *puVar11;
                    uVar8 = puVar15[-2];
                    uVar7 = puVar15[-1];
                    puVar15[-3] = 0;
                    puVar17[-3] = uVar14;
                    puVar17[-2] = uVar8;
                    puVar17[-1] = uVar7;
                    puVar15[-2] = 0;
                    puVar15[-1] = 0;
                    puVar15 = puVar11;
                    puVar17 = puVar17 + -3;
                  } while (unaff_r9 != puVar11);
                  iVar3 = -0xc - (int)unaff_r9;
                  unaff_r9 = *(uint **)(iVar16 + 4);
                  puVar15 = *(uint **)(iVar16 + 8);
                  iVar2 = *(int *)(iVar16 + 0xc);
                  *(uint **)(iVar16 + 4) =
                       puVar9 + ((((uint)((int)puVar10 + iVar3) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1
                                ) * -3;
                  *(uint **)(iVar16 + 8) = puVar9 + 3;
                  *(int *)(iVar16 + 0xc) = iVar12;
                  if (unaff_r9 != puVar15) goto LAB_0c8312ac;
                }
                if (unaff_r9 == (uint *)0x0) goto LAB_0c8312c2;
                goto LAB_0c8312b8;
              }
              goto LAB_0c831464;
            }
            if (puVar10 == (uint *)0x0) goto LAB_0c831374;
            *puVar10 = (uint)auStack_1f0;
            puVar10[1] = uStack_1ec;
            puVar10[2] = (uint)puStack_1e8;
            *(uint **)(iVar16 + 8) = puVar10 + 3;
LAB_0c83117a:
            uVar4 = uVar4 + 1;
            if (uStack_1b8 == uVar4) {
LAB_0c831184:
              auStack_1f0 = (undefined1  [4])0x1;
              uStack_1ec = 0x20000;
              iVar2 = FUN_0c21cbdc(iVar16 + 0x74,auStack_1f0,&UNK_0c8f33a9,iVar16);
              puVar13 = (undefined4 *)0x2cca19d0;
              FUN_0c85475c(3,0x2cca1be8,0x2cca19d0,0x65f,0x2cca19d0,iVar2,
                           *(undefined4 *)(iVar16 + 0x74));
              if (iVar2 == 0) {
                return 1;
              }
              goto LAB_0c83143a;
            }
          } while( true );
        }
        puVar13 = (undefined4 *)(uVar4 >> 0x12);
        if (cVar19 != '\0') {
          if ((uVar4 >> 0x11 & 1) != 0 && uVar4 >> 0x12 != 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0x4d,0xc831008);
            (*pcVar1)();
          }
          goto LAB_0c830f1a;
        }
LAB_0c830f4e:
        FUN_0c124180((int)uVar21,(int)((ulonglong)uVar21 >> 0x20));
LAB_0c830f52:
        iVar2 = 0x2cca1848;
        FUN_0c85475c(3,0x2cc960e0,0x2cca182c,0x587,0x2cca18d0,0x2cca1848,0x2cb343d8,0x2cc9f574);
        FUN_0c124180(0x2cca0438,0x587,0);
LAB_0c830f7c:
        FUN_0c85475c(3,0x2cc960e0,0x2cca182c,0x58a,0x2cca1910,0x2cca1848,0x2cb343d8,0x2cc9f574);
        FUN_0c124180(0x2cca0438,0x58a,puVar13);
LAB_0c830fa6:
        FUN_0c85475c(3,0x2cc960e0,0x2cca182c,0x58d,0x2cca1950,0x2cca1848,0x2cb343d8,0x2cc9f574);
        FUN_0c124180(0x2cca0438,0x58d,unaff_r9);
      } while( true );
    }
    piStack_120[1] = 5;
    *piStack_120 = (int)auStack_178;
    puStack_1d0 = puVar9;
    iStack_1cc = iVar16;
    puStack_1c8 = puVar13;
    while( true ) {
      iVar2 = FUN_0c223128(0,auStack_150,piStack_120);
      puVar13 = puStack_1c8;
      iVar16 = iStack_1cc;
      puVar9 = puStack_1d0;
      if (iVar2 < 0) break;
      if (iVar2 == 0) goto LAB_0c830df6;
      iVar16 = 0;
      do {
        while( true ) {
          iVar12 = *piStack_120;
          if ((*(char *)(iVar12 + iVar16 * 8 + 4) == '\x02') &&
             (iVar3 = FUN_0c13083c(*(undefined4 *)(iVar12 + iVar16 * 8),0x2cca1790), iVar3 != 0))
          break;
LAB_0c830c22:
          iVar16 = iVar16 + 1;
          if (iVar2 == iVar16) goto LAB_0c830cbe;
        }
        uVar4 = func_0x0c4c85b0(uStack_1bc);
        if (uVar4 < 0xb) {
          uStack_1ac = CONCAT31(uStack_1ac._1_3_,(char)(uVar4 << 1));
          iVar3 = (int)&uStack_1ac + 1;
          if (uVar4 != 0) goto LAB_0c830cea;
        }
        else {
          uVar14 = uVar4 + 0x10 & 0xfffffff0;
          uStack_1c4 = uVar4;
          iVar3 = FUN_0c689664(uVar14);
          uStack_1ac = uVar14 | 1;
          uStack_1a8 = uStack_1c4;
          uVar4 = uStack_1c4;
          iStack_1a4 = iVar3;
LAB_0c830cea:
          uStack_1c4 = uVar4;
          iVar3 = func_0x0c4c7d80(iVar3,uStack_1bc);
          uVar4 = uStack_1c4;
        }
        *(undefined1 *)(iVar3 + uVar4) = 0;
        uVar5 = FUN_0c15dc40(&uStack_1ac,0x2cb47aa8);
        FUN_0c15dc40(uVar5,*(undefined4 *)(iVar12 + iVar16 * 8));
        iStack_1e0 = iStack_1a4;
        if (-1 < (int)(uStack_1ac << 0x1f)) {
          iStack_1e0 = (int)&uStack_1ac + 1;
        }
        FUN_0c85475c(1,0x2cca17a0,0x2cb81714,0x1b4);
        iVar12 = iStack_1a4;
        if (-1 < (int)(uStack_1ac << 0x1f)) {
          iVar12 = (int)&uStack_1ac + 1;
        }
        FUN_0c830128(uStack_1c0,iVar12);
        if (-1 < (int)(uStack_1ac << 0x1f)) goto LAB_0c830c22;
        iVar16 = iVar16 + 1;
        FUN_0c688864(iStack_1a4,uStack_1ac & 0xfffffffe);
      } while (iVar2 != iVar16);
LAB_0c830cbe:
      FUN_0c221d24(auStack_150);
    }
    iStack_1d8 = FUN_0c1306fc();
    iStack_1e0 = 0x2cca0be4;
    iStack_1dc = iVar2;
    FUN_0c85475c(3,0x2cca0d24,0x2cca0be4,0x4ca);
LAB_0c830df6:
    FUN_0c221d24(auStack_150);
    FUN_0c2231b0(0,auStack_150,piStack_120);
    FUN_0c221d24(auStack_150);
  }
  else {
    iStack_1d8 = FUN_0c21e1b4();
    iStack_1e0 = 0x2cca0be4;
    iStack_1dc = iVar2;
    FUN_0c85475c(3,0x2cca0ca0,0x2cca0be4,0x4bb);
  }
  FUN_0c1315c8(&uStack_1a0,0);
  iStack_1e0 = 0x2cca17e8;
  uVar4 = iStack_198 / 1000;
  puVar6 = (undefined4 *)(uStack_1a0 * 1000 + uVar4);
  iStack_1d8 = (int)puVar6 - (int)puVar13;
  iStack_1d4 = ((((iStack_19c +
                  ((((iStack_19c << 5 | uStack_1a0 >> 0x1b) - iStack_19c) -
                   (uint)(uStack_1a0 * 0x20 < uStack_1a0)) * 4 | uStack_1a0 * 0x1f >> 0x1e) +
                  (uint)CARRY4(uStack_1a0 * 0x7c,uStack_1a0)) * 8 | uStack_1a0 * 0x7d >> 0x1d) +
                ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_1a0 * 1000,uVar4)) - iVar16) -
               (uint)(puVar6 < puVar13);
  FUN_0c85475c(1,0x2cca1800,0x2cca17e8,0x1ba);
  if ((int)((uint)(byte)*puVar9 << 0x1f) < 0) {
    FUN_0c688864(puVar9[2],*puVar9 & 0xfffffffe);
  }
  FUN_0c852078(&uStack_190);
  return 1;
LAB_0c831374:
  *(undefined4 *)(iVar16 + 8) = 0xc;
  while( true ) {
    if ((auStack_1f0[0] & 1) == 0) goto LAB_0c83117a;
    FUN_0c688864(puStack_1e8,(uint)auStack_1f0 & 0xfffffffe);
    uVar4 = uVar4 + 1;
    if (uVar4 == uStack_1b8) goto LAB_0c831184;
    puVar13 = puVar13 + 1;
    uVar5 = *puVar13;
    uVar14 = func_0x0c4c85b0(uVar5);
    if (uVar14 < 0x100) break;
LAB_0c8312f8:
    iVar2 = 0x2cca19f4;
    puVar15 = (uint *)0x2cca1ba8;
    FUN_0c85475c(3,0x2cc960e0,0x2cca19d0,0x655,0x2cca1ba8,0x2cca19f4,0x2cb343d8,0x2cca1b88);
    FUN_0c124180(0x2cca0438,0x655,0);
    while (FUN_0c688864(puVar15[2],*puVar15 & 0xfffffffe), puVar15 != unaff_r9) {
LAB_0c8312ac:
      while (puVar15 = puVar15 + -3, -1 < (int)((uint)(byte)*puVar15 << 0x1f)) {
        if (puVar15 == unaff_r9) goto LAB_0c8312b8;
      }
    }
LAB_0c8312b8:
    FUN_0c688864(unaff_r9,iVar2 - (int)unaff_r9);
LAB_0c8312c2:
  }
  goto LAB_0c831140;
}


