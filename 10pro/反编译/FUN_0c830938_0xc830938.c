// FUN_0c830938 @ 0xc830938  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c830938(undefined4 param_1,int param_2,int param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int extraout_r1;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  undefined4 *puVar15;
  uint *puVar16;
  uint uVar17;
  uint *puVar18;
  char cVar19;
  char cVar20;
  undefined1 uVar21;
  undefined8 uVar22;
  undefined4 in_stack_00000188;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined1 auStack_260 [4];
  uint uStack_25c;
  uint *puStack_258;
  undefined4 uStack_254;
  int iStack_250;
  int iStack_24c;
  int iStack_248;
  int iStack_244;
  uint *puStack_240;
  int iStack_23c;
  undefined4 *puStack_238;
  uint uStack_234;
  uint uStack_230;
  uint uStack_22c;
  undefined4 uStack_228;
  uint uStack_224;
  uint uStack_220;
  undefined4 uStack_21c;
  uint uStack_218;
  int iStack_214;
  uint uStack_210;
  int iStack_20c;
  int iStack_208;
  uint uStack_200;
  uint uStack_1fc;
  undefined1 auStack_1e8 [40];
  undefined1 auStack_1c0 [48];
  int *piStack_190;
  int iStack_94;
  undefined1 *puStack_90;
  uint *puStack_8c;
  int *piStack_88;
  undefined4 uStack_84;
  uint *puStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  int iStack_68;
  uint uStack_64;
  uint uStack_60;
  int iStack_5c;
  uint uStack_58;
  uint uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  int iStack_44;
  uint auStack_40 [7];
  
  uStack_58 = 0;
  uStack_54 = 0;
  iStack_50 = 0;
  FUN_0c15d974(&uStack_58,0x2cb5ad7c);
  auStack_40[0] = uRam2cda8df8;
  auStack_40[1] = uRam2cda8dfc;
  auStack_40[2] = uRam2cda8e00;
  auStack_40[3] = uRam2cda8e04;
  auStack_40[4] = uRam2cda8e08;
  auStack_40[5] = uRam2cda8e0c;
  if (param_3 == 0) {
    auStack_40[5] = 0x2cb99b74;
    FUN_0c85475c(1,0x2cca1634,0x2cca1624,0x176);
  }
  else {
    FUN_0c85475c(1,0x2cca1674,0x2cca1624,0x178);
  }
  uVar17 = 0x2cb47aa8;
  puVar6 = auStack_40 + 6;
  iStack_5c = 1;
  puVar10 = auStack_40;
  do {
    puVar16 = puVar10 + 1;
    uVar13 = *puVar10;
    if ((int)(uStack_58 << 0x1f) < 0) {
      if (uStack_54 < 0xb) {
        uStack_4c = CONCAT31(uStack_4c._1_3_,(char)(uStack_54 << 1));
        iVar4 = (int)&uStack_4c + 1;
        iVar3 = iStack_50;
        uVar9 = uStack_54;
      }
      else {
        if (0xffffffef < uStack_54) {
          uVar2 = 0xc830aed;
          heapcheck();
          puStack_90 = &stack0x00000180;
          iStack_94 = (int)&uStack_58 >> 0x19;
          uStack_230 = (uint)in_stack_00000188._2_1_;
          uStack_84 = 0x2cb47aa8;
          puStack_8c = &uStack_58;
          piStack_88 = &iStack_68;
          puStack_80 = puVar6;
          iStack_7c = param_2;
          uStack_78 = param_1;
          uStack_74 = uVar2;
          FUN_0c1315c8(&uStack_210,0);
          uVar13 = iStack_208 / 1000;
          puVar15 = (undefined4 *)(uStack_210 * 1000 + uVar13);
          iVar3 = ((iStack_20c +
                   ((((iStack_20c << 5 | uStack_210 >> 0x1b) - iStack_20c) -
                    (uint)(uStack_210 * 0x20 < uStack_210)) * 4 | uStack_210 * 0x1f >> 0x1e) +
                   (uint)CARRY4(uStack_210 * 0x7c,uStack_210)) * 8 | uStack_210 * 0x7d >> 0x1d) +
                  ((int)uVar13 >> 0x1f) + (uint)CARRY4(uStack_210 * 1000,uVar13);
          FUN_0c852060(&uStack_200,0);
          FUN_0c8521fc(&uStack_200);
          FUN_0c852184(&uStack_200,0x2cb5ad7c);
          FUN_0c852184(&uStack_200,0x2cca17e0);
          FUN_0c852124(&uStack_200,0);
          uStack_22c = uStack_200;
          uVar13 = uStack_200;
          uVar9 = uStack_1fc;
          if (uStack_1fc < 0xfffffff0) {
            if (uStack_1fc < 0xb) {
              uStack_228 = CONCAT31(uStack_228._1_3_,(char)(uStack_1fc << 1));
              if (uStack_1fc != 0) {
                uVar17 = (int)&uStack_228 + 1;
                goto LAB_0c830d1c;
              }
              uVar17 = (int)&uStack_228 + 1;
            }
            else {
              uVar13 = uStack_1fc + 0x10 & 0xfffffff0;
              uVar17 = FUN_0c689664(uVar13);
              uStack_228 = uVar13 | 1;
              uStack_224 = uStack_1fc;
              uStack_220 = uVar17;
LAB_0c830d1c:
              func_0x0c4c7d80(uVar17,uStack_22c,uStack_1fc);
              uStack_22c = uStack_200;
            }
            puVar6 = &uStack_228;
            *(undefined1 *)(uVar17 + uStack_1fc) = 0;
            iVar4 = FUN_0c223080(0,auStack_1c0,uStack_22c);
            if (iVar4 != 0) {
              iStack_248 = FUN_0c21e1b4();
              iStack_250 = 0x2cca0be4;
              iStack_24c = iVar4;
              FUN_0c85475c(3,0x2cca0ca0,0x2cca0be4,0x4bb);
              goto LAB_0c830d44;
            }
            FUN_0c221d24(auStack_1c0);
            if (piStack_190 != (int *)0x0) {
              piStack_190[1] = 5;
              *piStack_190 = (int)auStack_1e8;
              puStack_240 = puVar6;
              iStack_23c = iVar3;
              puStack_238 = puVar15;
              break;
            }
            uVar9 = 0x2cca0ce4;
            iStack_248 = 0x2cb343d8;
            iStack_244 = 0x2cca0cd4;
            iStack_24c = 0x2cca0c0c;
            uVar13 = 0x4c0;
            iStack_250 = 0x2cca0ce4;
            FUN_0c85475c(3,0x2cc960e0,0x2cca0be4);
            FUN_0c124180(0x2cca0438,0x4c0,0);
            puVar6 = (uint *)0x0;
          }
          uVar2 = 0xc830e57;
          heapcheck();
          uRam0000000c = ~uVar13;
          iVar3 = (int)uVar9 >> 0x1f;
          cVar20 = '\0';
          auStack_260 = (undefined1  [4])&puStack_240;
          uStack_25c = uVar17;
          puStack_258 = puVar6;
          uStack_254 = uVar2;
          if (extraout_r1 == 0) {
            FUN_0c85475c(3,0x2cc960e0,0x2cca182c,0x584,0x2cca1890,0x2cca1848,0x2cb343d8,0x2cca1834);
            uVar22 = 0x5842cca0438;
            goto LAB_0c830f4e;
          }
          puVar15 = (undefined4 *)FUN_0c2214e8(extraout_r1,iVar3 + 0x110,0xc8edc69);
          cVar20 = '\0';
          if (puVar15 != (undefined4 *)0x0) goto LAB_0c830f52;
          FUN_0c21df84(iVar3 + 0x110,iVar3);
          puVar6 = (uint *)FUN_0c2214e8(extraout_r1,iVar3 + 0x78,0xc8edaa5);
          cVar20 = '\0';
          iVar4 = extraout_r1;
          if (puVar6 != (uint *)0x0) goto LAB_0c830f7c;
          FUN_0c21df84(iVar3 + 0x78,iVar3);
          puVar15 = (undefined4 *)FUN_0c2214e8(extraout_r1,iVar3 + 0x1a8,0xc8ed989);
          cVar20 = '\0';
          if (puVar15 != (undefined4 *)0x0) goto LAB_0c830fa6;
          uVar22 = CONCAT44(iVar3,iVar3 + 0x240);
          FUN_0c21df84(iVar3 + 0x1a8,iVar3);
          iVar3 = FUN_0c2214e8(extraout_r1,iVar3 + 0x240,0xc8ede4d);
          cVar20 = '\0';
          if (iVar3 == 0) goto LAB_0c830f1a;
          do {
            uVar23 = 0x2cb343d8;
            uVar24 = 0x2cc9f574;
            uVar2 = 0x2cca1848;
            uVar21 = 0;
            cVar19 = '\0';
            FUN_0c85475c(3,0x2cc960e0,0x2cca182c,0x590,0x2cca1990,0x2cca1848,0x2cb343d8,0x2cc9f574);
            uVar22 = FUN_0c124180(0x2cca0438,0x590,puVar15);
            uVar17 = (uint)((ulonglong)uVar22 >> 0x20);
            iVar3 = (int)uVar22;
            if (!(bool)uVar21 && cVar19 == cVar20) {
              if ((bool)uVar21 || cVar19 != cVar20) {
                FUN_0c85475c(3,0x2cc960e0,0x2cca19d0,0x644,0x2cca1b0c,0x2cca19f4,0x2cb343d8,
                             0x2cca1af4);
                FUN_0c124180(0x2cca0438,0x644,0);
LAB_0c83143a:
                iVar4 = 0x2cca19f4;
                FUN_0c85475c(3,0x2cc960e0,puVar15,0x660,0x2cca1c34,0x2cca19f4,0x2cb343d8,0x2cca1c24)
                ;
                FUN_0c124180(0x2cca0438,0x660,0);
LAB_0c831464:
                heapcheck();
                (&stack0x00000028)[iVar4] = (char)iVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              if (*(char *)(iVar3 + 0x1c) == '\x02') {
                FUN_0c85475c(3,0x2cca1b4c,0x2cca19d0,0x647,0x2cca19d0,uVar2,uVar23,uVar24);
                return 0;
              }
              FUN_0c830ea0();
              FUN_0c82e118(iVar3);
              *(undefined1 *)(iVar3 + 0x1c) = 0;
              uVar2 = puVar15[1];
              uVar23 = puVar15[2];
              uVar24 = puVar15[3];
              puVar10 = *(uint **)(iVar3 + 8);
              puVar16 = *(uint **)(iVar3 + 4);
              *(undefined4 *)(iVar3 + 100) = *puVar15;
              *(undefined4 *)(iVar3 + 0x68) = uVar2;
              *(undefined4 *)(iVar3 + 0x6c) = uVar23;
              *(undefined4 *)(iVar3 + 0x70) = uVar24;
              while (puVar11 = puVar10, puVar10 != puVar16) {
                while (puVar10 = puVar11 + -3, (int)((uint)(byte)*puVar10 << 0x1f) < 0) {
                  FUN_0c688864(puVar11[-1],*puVar10 & 0xfffffffe);
                  puVar11 = puVar10;
                  if (puVar16 == puVar10) goto LAB_0c831122;
                }
              }
LAB_0c831122:
              uVar17 = 0;
              *(uint **)(iVar3 + 8) = puVar16;
              puVar15 = (undefined4 *)(iVar4 + -4);
              do {
                puVar15 = puVar15 + 1;
                uVar2 = *puVar15;
                uVar13 = func_0x0c4c85b0(uVar2);
                if (0xff < uVar13) goto LAB_0c8312f8;
LAB_0c831140:
                if (uVar13 < 0xb) {
                  auStack_260[0] = (char)(uVar13 << 1);
                  puVar10 = (uint *)(auStack_260 + 1);
                  if (uVar13 != 0) goto LAB_0c831362;
                }
                else {
                  puVar6 = (uint *)(uVar13 + 0x10 & 0xfffffff0);
                  puVar10 = (uint *)FUN_0c689664(puVar6);
                  auStack_260 = (undefined1  [4])((uint)puVar6 | 1);
                  uStack_25c = uVar13;
                  puStack_258 = puVar10;
LAB_0c831362:
                  func_0x0c4c7d80(puVar10,uVar2,uVar13);
                }
                puVar11 = *(uint **)(iVar3 + 8);
                puVar16 = *(uint **)(iVar3 + 0xc);
                *(byte *)((int)puVar10 + uVar13) = 0;
                if (puVar16 <= puVar11) {
                  puVar6 = *(uint **)(iVar3 + 4);
                  iVar4 = (int)puVar11 - (int)puVar6;
                  uVar13 = (iVar4 >> 2) * -0x55555555 + 1;
                  if (uVar13 < 0x15555556) {
                    uVar9 = (int)puVar16 - (int)puVar6;
                    iVar14 = (int)uVar9 >> 2;
                    if (uVar9 < 0x7fffffed) {
                      if ((uint)(iVar14 * 0x55555556) < uVar13) {
                        iVar14 = iVar4 + 0xc;
                      }
                      else {
                        if (iVar14 * 0x55555556 == 0) {
                          iVar5 = 0;
                          iVar14 = 0;
                          goto LAB_0c831214;
                        }
                        iVar14 = iVar14 * 8;
                      }
                    }
                    else {
                      iVar14 = -4;
                    }
                    iVar5 = FUN_0c689664(iVar14);
                    puVar6 = *(uint **)(iVar3 + 4);
                    puVar11 = *(uint **)(iVar3 + 8);
                    iVar14 = iVar5 + iVar14;
LAB_0c831214:
                    puVar10 = (uint *)(iVar5 + iVar4);
                    if (puVar10 != (uint *)0x0) {
                      *puVar10 = (uint)auStack_260;
                      puVar10[1] = uStack_25c;
                      puVar10[2] = (uint)puStack_258;
                      auStack_260 = (undefined1  [4])0x0;
                      uStack_25c = 0;
                      puStack_258 = (uint *)0x0;
                    }
                    puVar16 = puVar11;
                    puVar18 = puVar10;
                    if (puVar11 == puVar6) {
                      *(uint **)(iVar3 + 4) = puVar10;
                      *(uint **)(iVar3 + 8) = puVar10 + 3;
                      iVar4 = *(int *)(iVar3 + 0xc);
                      *(int *)(iVar3 + 0xc) = iVar14;
                    }
                    else {
                      do {
                        puVar12 = puVar16 + -3;
                        uVar13 = *puVar12;
                        uVar9 = puVar16[-2];
                        uVar8 = puVar16[-1];
                        puVar16[-3] = 0;
                        puVar18[-3] = uVar13;
                        puVar18[-2] = uVar9;
                        puVar18[-1] = uVar8;
                        puVar16[-2] = 0;
                        puVar16[-1] = 0;
                        puVar16 = puVar12;
                        puVar18 = puVar18 + -3;
                      } while (puVar6 != puVar12);
                      iVar5 = -0xc - (int)puVar6;
                      puVar6 = *(uint **)(iVar3 + 4);
                      puVar16 = *(uint **)(iVar3 + 8);
                      iVar4 = *(int *)(iVar3 + 0xc);
                      *(uint **)(iVar3 + 4) =
                           puVar10 + ((((uint)((int)puVar11 + iVar5) >> 2) * 0x2aaaaaab & 0x3fffffff
                                      ) + 1) * -3;
                      *(uint **)(iVar3 + 8) = puVar10 + 3;
                      *(int *)(iVar3 + 0xc) = iVar14;
                      if (puVar6 != puVar16) goto LAB_0c8312ac;
                    }
                    if (puVar6 == (uint *)0x0) goto LAB_0c8312c2;
                    goto LAB_0c8312b8;
                  }
                  goto LAB_0c831464;
                }
                if (puVar11 == (uint *)0x0) goto LAB_0c831374;
                *puVar11 = (uint)auStack_260;
                puVar11[1] = uStack_25c;
                puVar11[2] = (uint)puStack_258;
                *(uint **)(iVar3 + 8) = puVar11 + 3;
LAB_0c83117a:
                uVar17 = uVar17 + 1;
                if (uStack_228 == uVar17) {
LAB_0c831184:
                  auStack_260 = (undefined1  [4])0x1;
                  uStack_25c = 0x20000;
                  iVar4 = FUN_0c21cbdc(iVar3 + 0x74,auStack_260,&UNK_0c8f33a9,iVar3);
                  puVar15 = (undefined4 *)0x2cca19d0;
                  FUN_0c85475c(3,0x2cca1be8,0x2cca19d0,0x65f,0x2cca19d0,iVar4,
                               *(undefined4 *)(iVar3 + 0x74));
                  if (iVar4 == 0) {
                    return 1;
                  }
                  goto LAB_0c83143a;
                }
              } while( true );
            }
            puVar15 = (undefined4 *)(uVar17 >> 0x12);
            if (cVar20 != '\0') {
              if ((uVar17 >> 0x11 & 1) != 0 && uVar17 >> 0x12 != 0) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)software_udf(0x4d,0xc831008);
                (*pcVar1)();
              }
LAB_0c830f1a:
              FUN_0c21df84((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
              return 1;
            }
LAB_0c830f4e:
            FUN_0c124180((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
LAB_0c830f52:
            iVar4 = 0x2cca1848;
            FUN_0c85475c(3,0x2cc960e0,0x2cca182c,0x587,0x2cca18d0,0x2cca1848,0x2cb343d8,0x2cc9f574);
            FUN_0c124180(0x2cca0438,0x587,0);
LAB_0c830f7c:
            FUN_0c85475c(3,0x2cc960e0,0x2cca182c,0x58a,0x2cca1910,0x2cca1848,0x2cb343d8,0x2cc9f574);
            FUN_0c124180(0x2cca0438,0x58a,puVar15);
LAB_0c830fa6:
            FUN_0c85475c(3,0x2cc960e0,0x2cca182c,0x58d,0x2cca1950,0x2cca1848,0x2cb343d8,0x2cc9f574);
            FUN_0c124180(0x2cca0438,0x58d,puVar6);
          } while( true );
        }
        uStack_60 = uStack_54 + 0x10 & 0xfffffff0;
        iStack_68 = iStack_50;
        uStack_64 = uStack_54;
        iVar4 = FUN_0c689664(uStack_60);
        uStack_48 = uStack_64;
        uStack_4c = uStack_60 | 1;
        iVar3 = iStack_68;
        uVar9 = uStack_64;
        iStack_44 = iVar4;
      }
      func_0x0c4c7d80(iVar4,iVar3,uVar9 + 1);
    }
    else {
      uStack_4c = uStack_58;
      uStack_48 = uStack_54;
      iStack_44 = iStack_50;
    }
    if (uVar13 == 0) {
LAB_0c830a44:
LAB_0c830a46:
      uVar13 = (uint)(byte)uStack_4c;
    }
    else {
      uVar2 = FUN_0c15dc40(&uStack_4c,0x2cb47aa8);
      uVar2 = FUN_0c15dc40(uVar2,uVar13);
      uVar2 = FUN_0c15dc40(uVar2,0x2cb47aa8);
      FUN_0c15dc40(uVar2,param_2);
      iVar3 = iStack_44;
      if (-1 < (int)(uStack_4c << 0x1f)) {
        iVar3 = (int)&uStack_4c + 1;
      }
      iVar3 = FUN_0c851c0c(iVar3);
      if (iVar3 == 0) {
        iStack_6c = iStack_44;
        if (-1 < (int)((uStack_4c & 0xff) << 0x1f)) {
          iStack_6c = (int)&uStack_4c + 1;
        }
        uStack_70 = 0x2cca1624;
        FUN_0c85475c(1,0x2cca16b4,0x2cca1624,0x182);
        goto LAB_0c830a44;
      }
      iVar3 = iStack_44;
      if (-1 < (int)((uStack_4c & 0xff) << 0x1f)) {
        iVar3 = (int)&uStack_4c + 1;
      }
      iVar3 = FUN_0c830128(param_1,iVar3);
      uVar13 = uStack_4c & 0xff;
      if (iVar3 == 0) {
        iStack_6c = iStack_44;
        if (-1 < (int)(uVar13 << 0x1f)) {
          iStack_6c = (int)&uStack_4c + 1;
        }
        uStack_70 = 0x2cca1624;
        FUN_0c85475c(3,0x2cca16f4,0x2cca1624,0x188);
        iStack_5c = 0;
        goto LAB_0c830a46;
      }
    }
    if ((int)(uVar13 << 0x1f) < 0) {
      FUN_0c688864(iStack_44,uStack_4c & 0xfffffffe);
    }
    puVar10 = puVar16;
    if (puVar6 == puVar16) {
      if (iStack_5c == 0) {
        uStack_70 = 0x2cca1624;
        iStack_6c = param_2;
        FUN_0c85475c(3,0x2cca1724,0x2cca1624,0x191);
      }
      if (-1 < (int)(uStack_58 << 0x1f)) {
        return iStack_5c;
      }
      FUN_0c688864(iStack_50,uStack_58 & 0xfffffffe);
      return iStack_5c;
    }
  } while( true );
LAB_0c830c04:
  iVar4 = FUN_0c223128(0,auStack_1c0,piStack_190);
  puVar15 = puStack_238;
  iVar3 = iStack_23c;
  puVar6 = puStack_240;
  if (iVar4 < 0) {
    iStack_248 = FUN_0c1306fc();
    iStack_250 = 0x2cca0be4;
    iStack_24c = iVar4;
    FUN_0c85475c(3,0x2cca0d24,0x2cca0be4,0x4ca);
LAB_0c830df6:
    FUN_0c221d24(auStack_1c0);
    FUN_0c2231b0(0,auStack_1c0,piStack_190);
    FUN_0c221d24(auStack_1c0);
LAB_0c830d44:
    FUN_0c1315c8(&uStack_210,0);
    iStack_250 = 0x2cca17e8;
    uVar17 = iStack_208 / 1000;
    puVar7 = (undefined4 *)(uStack_210 * 1000 + uVar17);
    iStack_248 = (int)puVar7 - (int)puVar15;
    iStack_244 = ((((iStack_20c +
                    ((((iStack_20c << 5 | uStack_210 >> 0x1b) - iStack_20c) -
                     (uint)(uStack_210 * 0x20 < uStack_210)) * 4 | uStack_210 * 0x1f >> 0x1e) +
                    (uint)CARRY4(uStack_210 * 0x7c,uStack_210)) * 8 | uStack_210 * 0x7d >> 0x1d) +
                  ((int)uVar17 >> 0x1f) + (uint)CARRY4(uStack_210 * 1000,uVar17)) - iVar3) -
                 (uint)(puVar7 < puVar15);
    FUN_0c85475c(1,0x2cca1800,0x2cca17e8,0x1ba);
    if ((int)((uint)(byte)*puVar6 << 0x1f) < 0) {
      FUN_0c688864(puVar6[2],*puVar6 & 0xfffffffe);
    }
    FUN_0c852078(&uStack_200);
    return 1;
  }
  if (iVar4 == 0) goto LAB_0c830df6;
  iVar3 = 0;
  do {
    while( true ) {
      iVar14 = *piStack_190;
      if ((*(char *)(iVar14 + iVar3 * 8 + 4) == '\x02') &&
         (iVar5 = FUN_0c13083c(*(undefined4 *)(iVar14 + iVar3 * 8),0x2cca1790), iVar5 != 0)) break;
LAB_0c830c22:
      iVar3 = iVar3 + 1;
      if (iVar4 == iVar3) goto LAB_0c830cbe;
    }
    uVar17 = func_0x0c4c85b0(uStack_22c);
    if (uVar17 < 0xb) {
      uStack_21c = CONCAT31(uStack_21c._1_3_,(char)(uVar17 << 1));
      iVar5 = (int)&uStack_21c + 1;
      if (uVar17 != 0) goto LAB_0c830cea;
    }
    else {
      uVar13 = uVar17 + 0x10 & 0xfffffff0;
      uStack_234 = uVar17;
      iVar5 = FUN_0c689664(uVar13);
      uStack_21c = uVar13 | 1;
      uStack_218 = uStack_234;
      uVar17 = uStack_234;
      iStack_214 = iVar5;
LAB_0c830cea:
      uStack_234 = uVar17;
      iVar5 = func_0x0c4c7d80(iVar5,uStack_22c);
      uVar17 = uStack_234;
    }
    *(undefined1 *)(iVar5 + uVar17) = 0;
    uVar2 = FUN_0c15dc40(&uStack_21c,0x2cb47aa8);
    FUN_0c15dc40(uVar2,*(undefined4 *)(iVar14 + iVar3 * 8));
    iStack_250 = iStack_214;
    if (-1 < (int)(uStack_21c << 0x1f)) {
      iStack_250 = (int)&uStack_21c + 1;
    }
    FUN_0c85475c(1,0x2cca17a0,0x2cb81714,0x1b4);
    iVar14 = iStack_214;
    if (-1 < (int)(uStack_21c << 0x1f)) {
      iVar14 = (int)&uStack_21c + 1;
    }
    FUN_0c830128(uStack_230,iVar14);
    if (-1 < (int)(uStack_21c << 0x1f)) goto LAB_0c830c22;
    iVar3 = iVar3 + 1;
    FUN_0c688864(iStack_214,uStack_21c & 0xfffffffe);
  } while (iVar4 != iVar3);
LAB_0c830cbe:
  FUN_0c221d24(auStack_1c0);
  goto LAB_0c830c04;
LAB_0c831374:
  *(undefined4 *)(iVar3 + 8) = 0xc;
  while( true ) {
    if ((auStack_260[0] & 1) == 0) goto LAB_0c83117a;
    FUN_0c688864(puStack_258,(uint)auStack_260 & 0xfffffffe);
    uVar17 = uVar17 + 1;
    if (uVar17 == uStack_228) goto LAB_0c831184;
    puVar15 = puVar15 + 1;
    uVar2 = *puVar15;
    uVar13 = func_0x0c4c85b0(uVar2);
    if (uVar13 < 0x100) break;
LAB_0c8312f8:
    iVar4 = 0x2cca19f4;
    puVar16 = (uint *)0x2cca1ba8;
    FUN_0c85475c(3,0x2cc960e0,0x2cca19d0,0x655,0x2cca1ba8,0x2cca19f4,0x2cb343d8,0x2cca1b88);
    FUN_0c124180(0x2cca0438,0x655,0);
    while (FUN_0c688864(puVar16[2],*puVar16 & 0xfffffffe), puVar16 != puVar6) {
LAB_0c8312ac:
      while (puVar16 = puVar16 + -3, -1 < (int)((uint)(byte)*puVar16 << 0x1f)) {
        if (puVar16 == puVar6) goto LAB_0c8312b8;
      }
    }
LAB_0c8312b8:
    FUN_0c688864(puVar6,iVar4 - (int)puVar6);
LAB_0c8312c2:
  }
  goto LAB_0c831140;
}


