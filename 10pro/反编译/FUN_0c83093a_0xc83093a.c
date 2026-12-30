// FUN_0c83093a @ 0xc83093a  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c83093a(undefined4 param_1,uint param_2,int param_3,uint param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  undefined4 *puVar8;
  int extraout_r1;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  int iVar15;
  undefined4 *puVar16;
  uint *puVar17;
  uint uVar18;
  uint *puVar19;
  char cVar20;
  char cVar21;
  undefined1 uVar22;
  undefined8 uVar23;
  undefined4 in_stack_00000188;
  undefined4 uVar24;
  undefined4 uVar25;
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
  uint *puStack_88;
  undefined4 uStack_84;
  uint *puStack_80;
  uint uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  int iStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint auStack_40 [7];
  
  uStack_58 = param_4;
  uStack_54 = param_4;
  uStack_50 = param_4;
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
  uVar18 = 0x2cb47aa8;
  puVar7 = auStack_40 + 6;
  iStack_5c = 1;
  puVar11 = auStack_40;
  do {
    puVar17 = puVar11 + 1;
    uVar14 = *puVar11;
    if ((int)(uStack_58 << 0x1f) < 0) {
      if (uStack_54 < 0xb) {
        uStack_4c = CONCAT31(uStack_4c._1_3_,(char)(uStack_54 << 1));
        uVar4 = (int)&uStack_4c + 1;
        uVar10 = uStack_50;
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
          puStack_88 = &uStack_68;
          puStack_80 = puVar7;
          uStack_7c = param_2;
          uStack_78 = param_1;
          uStack_74 = uVar2;
          FUN_0c1315c8(&uStack_210,0);
          uVar14 = iStack_208 / 1000;
          puVar16 = (undefined4 *)(uStack_210 * 1000 + uVar14);
          iVar3 = ((iStack_20c +
                   ((((iStack_20c << 5 | uStack_210 >> 0x1b) - iStack_20c) -
                    (uint)(uStack_210 * 0x20 < uStack_210)) * 4 | uStack_210 * 0x1f >> 0x1e) +
                   (uint)CARRY4(uStack_210 * 0x7c,uStack_210)) * 8 | uStack_210 * 0x7d >> 0x1d) +
                  ((int)uVar14 >> 0x1f) + (uint)CARRY4(uStack_210 * 1000,uVar14);
          FUN_0c852060(&uStack_200,0);
          FUN_0c8521fc(&uStack_200);
          FUN_0c852184(&uStack_200,0x2cb5ad7c);
          FUN_0c852184(&uStack_200,0x2cca17e0);
          FUN_0c852124(&uStack_200,0);
          uStack_22c = uStack_200;
          uVar14 = uStack_200;
          uVar10 = uStack_1fc;
          if (uStack_1fc < 0xfffffff0) {
            if (uStack_1fc < 0xb) {
              uStack_228 = CONCAT31(uStack_228._1_3_,(char)(uStack_1fc << 1));
              if (uStack_1fc != 0) {
                uVar18 = (int)&uStack_228 + 1;
                goto LAB_0c830d1c;
              }
              uVar18 = (int)&uStack_228 + 1;
            }
            else {
              uVar14 = uStack_1fc + 0x10 & 0xfffffff0;
              uVar18 = FUN_0c689664(uVar14);
              uStack_228 = uVar14 | 1;
              uStack_224 = uStack_1fc;
              uStack_220 = uVar18;
LAB_0c830d1c:
              func_0x0c4c7d80(uVar18,uStack_22c,uStack_1fc);
              uStack_22c = uStack_200;
            }
            puVar7 = &uStack_228;
            *(undefined1 *)(uVar18 + uStack_1fc) = 0;
            iVar5 = FUN_0c223080(0,auStack_1c0,uStack_22c);
            if (iVar5 != 0) {
              iStack_248 = FUN_0c21e1b4();
              iStack_250 = 0x2cca0be4;
              iStack_24c = iVar5;
              FUN_0c85475c(3,0x2cca0ca0,0x2cca0be4,0x4bb);
              goto LAB_0c830d44;
            }
            FUN_0c221d24(auStack_1c0);
            if (piStack_190 != (int *)0x0) {
              piStack_190[1] = 5;
              *piStack_190 = (int)auStack_1e8;
              puStack_240 = puVar7;
              iStack_23c = iVar3;
              puStack_238 = puVar16;
              break;
            }
            uVar10 = 0x2cca0ce4;
            iStack_248 = 0x2cb343d8;
            iStack_244 = 0x2cca0cd4;
            iStack_24c = 0x2cca0c0c;
            uVar14 = 0x4c0;
            iStack_250 = 0x2cca0ce4;
            FUN_0c85475c(3,0x2cc960e0,0x2cca0be4);
            FUN_0c124180(0x2cca0438,0x4c0,0);
            puVar7 = (uint *)0x0;
          }
          uVar2 = 0xc830e57;
          heapcheck();
          uRam0000000c = ~uVar14;
          iVar3 = (int)uVar10 >> 0x1f;
          cVar21 = '\0';
          auStack_260 = (undefined1  [4])&puStack_240;
          uStack_25c = uVar18;
          puStack_258 = puVar7;
          uStack_254 = uVar2;
          if (extraout_r1 == 0) {
            FUN_0c85475c(3,0x2cc960e0,0x2cca182c,0x584,0x2cca1890,0x2cca1848,0x2cb343d8,0x2cca1834);
            uVar23 = 0x5842cca0438;
            goto LAB_0c830f4e;
          }
          puVar16 = (undefined4 *)FUN_0c2214e8(extraout_r1,iVar3 + 0x110,0xc8edc69);
          cVar21 = '\0';
          if (puVar16 != (undefined4 *)0x0) goto LAB_0c830f52;
          FUN_0c21df84(iVar3 + 0x110,iVar3);
          puVar7 = (uint *)FUN_0c2214e8(extraout_r1,iVar3 + 0x78,0xc8edaa5);
          cVar21 = '\0';
          iVar5 = extraout_r1;
          if (puVar7 != (uint *)0x0) goto LAB_0c830f7c;
          FUN_0c21df84(iVar3 + 0x78,iVar3);
          puVar16 = (undefined4 *)FUN_0c2214e8(extraout_r1,iVar3 + 0x1a8,0xc8ed989);
          cVar21 = '\0';
          if (puVar16 != (undefined4 *)0x0) goto LAB_0c830fa6;
          uVar23 = CONCAT44(iVar3,iVar3 + 0x240);
          FUN_0c21df84(iVar3 + 0x1a8,iVar3);
          iVar3 = FUN_0c2214e8(extraout_r1,iVar3 + 0x240,0xc8ede4d);
          cVar21 = '\0';
          if (iVar3 == 0) goto LAB_0c830f1a;
          do {
            uVar24 = 0x2cb343d8;
            uVar25 = 0x2cc9f574;
            uVar2 = 0x2cca1848;
            uVar22 = 0;
            cVar20 = '\0';
            FUN_0c85475c(3,0x2cc960e0,0x2cca182c,0x590,0x2cca1990,0x2cca1848,0x2cb343d8,0x2cc9f574);
            uVar23 = FUN_0c124180(0x2cca0438,0x590,puVar16);
            uVar18 = (uint)((ulonglong)uVar23 >> 0x20);
            iVar3 = (int)uVar23;
            if (!(bool)uVar22 && cVar20 == cVar21) {
              if ((bool)uVar22 || cVar20 != cVar21) {
                FUN_0c85475c(3,0x2cc960e0,0x2cca19d0,0x644,0x2cca1b0c,0x2cca19f4,0x2cb343d8,
                             0x2cca1af4);
                FUN_0c124180(0x2cca0438,0x644,0);
LAB_0c83143a:
                iVar5 = 0x2cca19f4;
                FUN_0c85475c(3,0x2cc960e0,puVar16,0x660,0x2cca1c34,0x2cca19f4,0x2cb343d8,0x2cca1c24)
                ;
                FUN_0c124180(0x2cca0438,0x660,0);
LAB_0c831464:
                heapcheck();
                (&stack0x00000028)[iVar5] = (char)iVar5;
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              if (*(char *)(iVar3 + 0x1c) == '\x02') {
                FUN_0c85475c(3,0x2cca1b4c,0x2cca19d0,0x647,0x2cca19d0,uVar2,uVar24,uVar25);
                return 0;
              }
              FUN_0c830ea0();
              FUN_0c82e118(iVar3);
              *(undefined1 *)(iVar3 + 0x1c) = 0;
              uVar2 = puVar16[1];
              uVar24 = puVar16[2];
              uVar25 = puVar16[3];
              puVar11 = *(uint **)(iVar3 + 8);
              puVar17 = *(uint **)(iVar3 + 4);
              *(undefined4 *)(iVar3 + 100) = *puVar16;
              *(undefined4 *)(iVar3 + 0x68) = uVar2;
              *(undefined4 *)(iVar3 + 0x6c) = uVar24;
              *(undefined4 *)(iVar3 + 0x70) = uVar25;
              while (puVar12 = puVar11, puVar11 != puVar17) {
                while (puVar11 = puVar12 + -3, (int)((uint)(byte)*puVar11 << 0x1f) < 0) {
                  FUN_0c688864(puVar12[-1],*puVar11 & 0xfffffffe);
                  puVar12 = puVar11;
                  if (puVar17 == puVar11) goto LAB_0c831122;
                }
              }
LAB_0c831122:
              uVar18 = 0;
              *(uint **)(iVar3 + 8) = puVar17;
              puVar16 = (undefined4 *)(iVar5 + -4);
              do {
                puVar16 = puVar16 + 1;
                uVar2 = *puVar16;
                uVar14 = func_0x0c4c85b0(uVar2);
                if (0xff < uVar14) goto LAB_0c8312f8;
LAB_0c831140:
                if (uVar14 < 0xb) {
                  auStack_260[0] = (char)(uVar14 << 1);
                  puVar11 = (uint *)(auStack_260 + 1);
                  if (uVar14 != 0) goto LAB_0c831362;
                }
                else {
                  puVar7 = (uint *)(uVar14 + 0x10 & 0xfffffff0);
                  puVar11 = (uint *)FUN_0c689664(puVar7);
                  auStack_260 = (undefined1  [4])((uint)puVar7 | 1);
                  uStack_25c = uVar14;
                  puStack_258 = puVar11;
LAB_0c831362:
                  func_0x0c4c7d80(puVar11,uVar2,uVar14);
                }
                puVar12 = *(uint **)(iVar3 + 8);
                puVar17 = *(uint **)(iVar3 + 0xc);
                *(byte *)((int)puVar11 + uVar14) = 0;
                if (puVar17 <= puVar12) {
                  puVar7 = *(uint **)(iVar3 + 4);
                  iVar5 = (int)puVar12 - (int)puVar7;
                  uVar14 = (iVar5 >> 2) * -0x55555555 + 1;
                  if (uVar14 < 0x15555556) {
                    uVar10 = (int)puVar17 - (int)puVar7;
                    iVar15 = (int)uVar10 >> 2;
                    if (uVar10 < 0x7fffffed) {
                      if ((uint)(iVar15 * 0x55555556) < uVar14) {
                        iVar15 = iVar5 + 0xc;
                      }
                      else {
                        if (iVar15 * 0x55555556 == 0) {
                          iVar6 = 0;
                          iVar15 = 0;
                          goto LAB_0c831214;
                        }
                        iVar15 = iVar15 * 8;
                      }
                    }
                    else {
                      iVar15 = -4;
                    }
                    iVar6 = FUN_0c689664(iVar15);
                    puVar7 = *(uint **)(iVar3 + 4);
                    puVar12 = *(uint **)(iVar3 + 8);
                    iVar15 = iVar6 + iVar15;
LAB_0c831214:
                    puVar11 = (uint *)(iVar6 + iVar5);
                    if (puVar11 != (uint *)0x0) {
                      *puVar11 = (uint)auStack_260;
                      puVar11[1] = uStack_25c;
                      puVar11[2] = (uint)puStack_258;
                      auStack_260 = (undefined1  [4])0x0;
                      uStack_25c = 0;
                      puStack_258 = (uint *)0x0;
                    }
                    puVar17 = puVar12;
                    puVar19 = puVar11;
                    if (puVar12 == puVar7) {
                      *(uint **)(iVar3 + 4) = puVar11;
                      *(uint **)(iVar3 + 8) = puVar11 + 3;
                      iVar5 = *(int *)(iVar3 + 0xc);
                      *(int *)(iVar3 + 0xc) = iVar15;
                    }
                    else {
                      do {
                        puVar13 = puVar17 + -3;
                        uVar14 = *puVar13;
                        uVar10 = puVar17[-2];
                        uVar9 = puVar17[-1];
                        puVar17[-3] = 0;
                        puVar19[-3] = uVar14;
                        puVar19[-2] = uVar10;
                        puVar19[-1] = uVar9;
                        puVar17[-2] = 0;
                        puVar17[-1] = 0;
                        puVar17 = puVar13;
                        puVar19 = puVar19 + -3;
                      } while (puVar7 != puVar13);
                      iVar6 = -0xc - (int)puVar7;
                      puVar7 = *(uint **)(iVar3 + 4);
                      puVar17 = *(uint **)(iVar3 + 8);
                      iVar5 = *(int *)(iVar3 + 0xc);
                      *(uint **)(iVar3 + 4) =
                           puVar11 + ((((uint)((int)puVar12 + iVar6) >> 2) * 0x2aaaaaab & 0x3fffffff
                                      ) + 1) * -3;
                      *(uint **)(iVar3 + 8) = puVar11 + 3;
                      *(int *)(iVar3 + 0xc) = iVar15;
                      if (puVar7 != puVar17) goto LAB_0c8312ac;
                    }
                    if (puVar7 == (uint *)0x0) goto LAB_0c8312c2;
                    goto LAB_0c8312b8;
                  }
                  goto LAB_0c831464;
                }
                if (puVar12 == (uint *)0x0) goto LAB_0c831374;
                *puVar12 = (uint)auStack_260;
                puVar12[1] = uStack_25c;
                puVar12[2] = (uint)puStack_258;
                *(uint **)(iVar3 + 8) = puVar12 + 3;
LAB_0c83117a:
                uVar18 = uVar18 + 1;
                if (uStack_228 == uVar18) {
LAB_0c831184:
                  auStack_260 = (undefined1  [4])0x1;
                  uStack_25c = 0x20000;
                  iVar5 = FUN_0c21cbdc(iVar3 + 0x74,auStack_260,&UNK_0c8f33a9,iVar3);
                  puVar16 = (undefined4 *)0x2cca19d0;
                  FUN_0c85475c(3,0x2cca1be8,0x2cca19d0,0x65f,0x2cca19d0,iVar5,
                               *(undefined4 *)(iVar3 + 0x74));
                  if (iVar5 == 0) {
                    return 1;
                  }
                  goto LAB_0c83143a;
                }
              } while( true );
            }
            puVar16 = (undefined4 *)(uVar18 >> 0x12);
            if (cVar21 != '\0') {
              if ((uVar18 >> 0x11 & 1) != 0 && uVar18 >> 0x12 != 0) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)software_udf(0x4d,0xc831008);
                (*pcVar1)();
              }
LAB_0c830f1a:
              FUN_0c21df84((int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
              return 1;
            }
LAB_0c830f4e:
            FUN_0c124180((int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
LAB_0c830f52:
            iVar5 = 0x2cca1848;
            FUN_0c85475c(3,0x2cc960e0,0x2cca182c,0x587,0x2cca18d0,0x2cca1848,0x2cb343d8,0x2cc9f574);
            FUN_0c124180(0x2cca0438,0x587,0);
LAB_0c830f7c:
            FUN_0c85475c(3,0x2cc960e0,0x2cca182c,0x58a,0x2cca1910,0x2cca1848,0x2cb343d8,0x2cc9f574);
            FUN_0c124180(0x2cca0438,0x58a,puVar16);
LAB_0c830fa6:
            FUN_0c85475c(3,0x2cc960e0,0x2cca182c,0x58d,0x2cca1950,0x2cca1848,0x2cb343d8,0x2cc9f574);
            FUN_0c124180(0x2cca0438,0x58d,puVar7);
          } while( true );
        }
        uStack_60 = uStack_54 + 0x10 & 0xfffffff0;
        uStack_68 = uStack_50;
        uStack_64 = uStack_54;
        uVar4 = FUN_0c689664(uStack_60);
        uStack_48 = uStack_64;
        uStack_4c = uStack_60 | 1;
        uVar10 = uStack_68;
        uVar9 = uStack_64;
        uStack_44 = uVar4;
      }
      func_0x0c4c7d80(uVar4,uVar10,uVar9 + 1);
    }
    else {
      uStack_4c = uStack_58;
      uStack_48 = uStack_54;
      uStack_44 = uStack_50;
    }
    if (uVar14 == 0) {
LAB_0c830a44:
LAB_0c830a46:
      uVar14 = (uint)(byte)uStack_4c;
    }
    else {
      uVar2 = FUN_0c15dc40(&uStack_4c,0x2cb47aa8);
      uVar2 = FUN_0c15dc40(uVar2,uVar14);
      uVar2 = FUN_0c15dc40(uVar2,0x2cb47aa8);
      FUN_0c15dc40(uVar2,param_2);
      uVar14 = uStack_44;
      if (-1 < (int)(uStack_4c << 0x1f)) {
        uVar14 = (int)&uStack_4c + 1;
      }
      iVar3 = FUN_0c851c0c(uVar14);
      if (iVar3 == 0) {
        uStack_6c = uStack_44;
        if (-1 < (int)((uStack_4c & 0xff) << 0x1f)) {
          uStack_6c = (int)&uStack_4c + 1;
        }
        uStack_70 = 0x2cca1624;
        FUN_0c85475c(1,0x2cca16b4,0x2cca1624,0x182);
        goto LAB_0c830a44;
      }
      uVar14 = uStack_44;
      if (-1 < (int)((uStack_4c & 0xff) << 0x1f)) {
        uVar14 = (int)&uStack_4c + 1;
      }
      iVar3 = FUN_0c830128(param_1,uVar14);
      uVar14 = uStack_4c & 0xff;
      if (iVar3 == 0) {
        uStack_6c = uStack_44;
        if (-1 < (int)(uVar14 << 0x1f)) {
          uStack_6c = (int)&uStack_4c + 1;
        }
        uStack_70 = 0x2cca1624;
        FUN_0c85475c(3,0x2cca16f4,0x2cca1624,0x188);
        iStack_5c = 0;
        goto LAB_0c830a46;
      }
    }
    if ((int)(uVar14 << 0x1f) < 0) {
      FUN_0c688864(uStack_44,uStack_4c & 0xfffffffe);
    }
    puVar11 = puVar17;
    if (puVar7 == puVar17) {
      if (iStack_5c == 0) {
        uStack_70 = 0x2cca1624;
        uStack_6c = param_2;
        FUN_0c85475c(3,0x2cca1724,0x2cca1624,0x191);
      }
      if (-1 < (int)(uStack_58 << 0x1f)) {
        return iStack_5c;
      }
      FUN_0c688864(uStack_50,uStack_58 & 0xfffffffe);
      return iStack_5c;
    }
  } while( true );
LAB_0c830c04:
  iVar5 = FUN_0c223128(0,auStack_1c0,piStack_190);
  puVar16 = puStack_238;
  iVar3 = iStack_23c;
  puVar7 = puStack_240;
  if (iVar5 < 0) {
    iStack_248 = FUN_0c1306fc();
    iStack_250 = 0x2cca0be4;
    iStack_24c = iVar5;
    FUN_0c85475c(3,0x2cca0d24,0x2cca0be4,0x4ca);
LAB_0c830df6:
    FUN_0c221d24(auStack_1c0);
    FUN_0c2231b0(0,auStack_1c0,piStack_190);
    FUN_0c221d24(auStack_1c0);
LAB_0c830d44:
    FUN_0c1315c8(&uStack_210,0);
    iStack_250 = 0x2cca17e8;
    uVar18 = iStack_208 / 1000;
    puVar8 = (undefined4 *)(uStack_210 * 1000 + uVar18);
    iStack_248 = (int)puVar8 - (int)puVar16;
    iStack_244 = ((((iStack_20c +
                    ((((iStack_20c << 5 | uStack_210 >> 0x1b) - iStack_20c) -
                     (uint)(uStack_210 * 0x20 < uStack_210)) * 4 | uStack_210 * 0x1f >> 0x1e) +
                    (uint)CARRY4(uStack_210 * 0x7c,uStack_210)) * 8 | uStack_210 * 0x7d >> 0x1d) +
                  ((int)uVar18 >> 0x1f) + (uint)CARRY4(uStack_210 * 1000,uVar18)) - iVar3) -
                 (uint)(puVar8 < puVar16);
    FUN_0c85475c(1,0x2cca1800,0x2cca17e8,0x1ba);
    if ((int)((uint)(byte)*puVar7 << 0x1f) < 0) {
      FUN_0c688864(puVar7[2],*puVar7 & 0xfffffffe);
    }
    FUN_0c852078(&uStack_200);
    return 1;
  }
  if (iVar5 == 0) goto LAB_0c830df6;
  iVar3 = 0;
  do {
    while( true ) {
      iVar15 = *piStack_190;
      if ((*(char *)(iVar15 + iVar3 * 8 + 4) == '\x02') &&
         (iVar6 = FUN_0c13083c(*(undefined4 *)(iVar15 + iVar3 * 8),0x2cca1790), iVar6 != 0)) break;
LAB_0c830c22:
      iVar3 = iVar3 + 1;
      if (iVar5 == iVar3) goto LAB_0c830cbe;
    }
    uVar18 = func_0x0c4c85b0(uStack_22c);
    if (uVar18 < 0xb) {
      uStack_21c = CONCAT31(uStack_21c._1_3_,(char)(uVar18 << 1));
      iVar6 = (int)&uStack_21c + 1;
      if (uVar18 != 0) goto LAB_0c830cea;
    }
    else {
      uVar14 = uVar18 + 0x10 & 0xfffffff0;
      uStack_234 = uVar18;
      iVar6 = FUN_0c689664(uVar14);
      uStack_21c = uVar14 | 1;
      uStack_218 = uStack_234;
      uVar18 = uStack_234;
      iStack_214 = iVar6;
LAB_0c830cea:
      uStack_234 = uVar18;
      iVar6 = func_0x0c4c7d80(iVar6,uStack_22c);
      uVar18 = uStack_234;
    }
    *(undefined1 *)(iVar6 + uVar18) = 0;
    uVar2 = FUN_0c15dc40(&uStack_21c,0x2cb47aa8);
    FUN_0c15dc40(uVar2,*(undefined4 *)(iVar15 + iVar3 * 8));
    iStack_250 = iStack_214;
    if (-1 < (int)(uStack_21c << 0x1f)) {
      iStack_250 = (int)&uStack_21c + 1;
    }
    FUN_0c85475c(1,0x2cca17a0,0x2cb81714,0x1b4);
    iVar15 = iStack_214;
    if (-1 < (int)(uStack_21c << 0x1f)) {
      iVar15 = (int)&uStack_21c + 1;
    }
    FUN_0c830128(uStack_230,iVar15);
    if (-1 < (int)(uStack_21c << 0x1f)) goto LAB_0c830c22;
    iVar3 = iVar3 + 1;
    FUN_0c688864(iStack_214,uStack_21c & 0xfffffffe);
  } while (iVar5 != iVar3);
LAB_0c830cbe:
  FUN_0c221d24(auStack_1c0);
  goto LAB_0c830c04;
LAB_0c831374:
  *(undefined4 *)(iVar3 + 8) = 0xc;
  while( true ) {
    if ((auStack_260[0] & 1) == 0) goto LAB_0c83117a;
    FUN_0c688864(puStack_258,(uint)auStack_260 & 0xfffffffe);
    uVar18 = uVar18 + 1;
    if (uVar18 == uStack_228) goto LAB_0c831184;
    puVar16 = puVar16 + 1;
    uVar2 = *puVar16;
    uVar14 = func_0x0c4c85b0(uVar2);
    if (uVar14 < 0x100) break;
LAB_0c8312f8:
    iVar5 = 0x2cca19f4;
    puVar17 = (uint *)0x2cca1ba8;
    FUN_0c85475c(3,0x2cc960e0,0x2cca19d0,0x655,0x2cca1ba8,0x2cca19f4,0x2cb343d8,0x2cca1b88);
    FUN_0c124180(0x2cca0438,0x655,0);
    while (FUN_0c688864(puVar17[2],*puVar17 & 0xfffffffe), puVar17 != puVar7) {
LAB_0c8312ac:
      while (puVar17 = puVar17 + -3, -1 < (int)((uint)(byte)*puVar17 << 0x1f)) {
        if (puVar17 == puVar7) goto LAB_0c8312b8;
      }
    }
LAB_0c8312b8:
    FUN_0c688864(puVar7,iVar5 - (int)puVar7);
LAB_0c8312c2:
  }
  goto LAB_0c831140;
}


