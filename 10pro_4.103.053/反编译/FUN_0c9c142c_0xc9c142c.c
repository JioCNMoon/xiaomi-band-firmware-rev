// FUN_0c9c142c @ 0xc9c142c  (thumb)

undefined4 **
FUN_0c9c142c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 **param_4,
            uint *param_5,undefined4 **param_6,byte param_7)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 **extraout_r1;
  uint uVar9;
  char *pcVar10;
  uint *puVar11;
  char *pcVar12;
  int iVar13;
  char *pcVar14;
  byte *pbVar15;
  uint *puVar16;
  char *pcVar17;
  int iVar18;
  byte *pbVar19;
  undefined4 **ppuVar20;
  char *unaff_r9;
  undefined4 *unaff_r10;
  int *piVar21;
  int *unaff_r11;
  uint uVar22;
  bool bVar23;
  undefined8 uVar24;
  undefined4 *puStack_2e4;
  undefined1 uStack_2d2;
  undefined1 uStack_2d1;
  int iStack_2d0;
  undefined1 auStack_2cc [4];
  int iStack_2c8;
  int iStack_2c4;
  int iStack_2c0;
  uint uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  uint uStack_2b0;
  uint uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 *puStack_2a4;
  uint uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  int iStack_294;
  int iStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  uint *puStack_224;
  undefined4 **ppuStack_220;
  uint *puStack_21c;
  undefined1 *puStack_218;
  uint uStack_214;
  char *pcStack_210;
  undefined4 *puStack_20c;
  int *piStack_208;
  undefined4 uStack_204;
  undefined8 uStack_200;
  uint *puStack_1f8;
  uint *puStack_1f4;
  undefined4 **ppuStack_1f0;
  char **ppcStack_1ec;
  uint uStack_1e8;
  uint *puStack_1e4;
  uint *puStack_1e0;
  undefined4 **ppuStack_1dc;
  char *pcStack_1d8;
  undefined1 auStack_1d0 [4];
  int iStack_1cc;
  uint *puStack_1c8;
  uint *puStack_1c4;
  undefined4 **ppuStack_1c0;
  char *pcStack_1bc;
  char *pcStack_1b8;
  undefined4 **ppuStack_1b4;
  uint uStack_1b0;
  char *pcStack_1ac;
  byte bStack_1a6;
  byte bStack_1a5;
  char *pcStack_1a4;
  undefined4 **ppuStack_1a0;
  undefined1 auStack_19c [4];
  char *pcStack_198;
  int iStack_194;
  int iStack_190;
  uint uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  uint uStack_180;
  uint uStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  uint uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  int iStack_160;
  char acStack_15c [100];
  char acStack_f8 [100];
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  
  puVar16 = (uint *)(uint)param_7;
  pcStack_1a4 = acStack_15c;
  uStack_200 = CONCAT44(param_2,param_1);
  puStack_1c4 = puVar16;
  ppuStack_1b4 = param_4;
  pcStack_1ac = (char *)param_6;
  uVar3 = FUN_0ca46938(pcStack_1a4,100,0x2ccf4998);
  puVar11 = param_5;
  if (uVar3 < 100) {
    pcStack_1bc = (char *)0x0;
    unaff_r9 = acStack_f8;
    pcStack_1b8 = (char *)0x0;
    pcVar10 = pcStack_1bc;
LAB_0c9c14a2:
    pcStack_1bc = pcVar10;
    FUN_0c9b212c(&ppuStack_1a0,pcStack_1ac);
    puVar16 = (uint *)0x20120084;
    uStack_8c = 0;
    uStack_94 = 0x20120084;
    uStack_90 = 0xc9b4495;
    if (iRam20120084 != -1) {
      puStack_174 = &uStack_94;
      uStack_168 = &puStack_174;
      FUN_0c9c1ddc(0x20120084,&uStack_168,0xc9b446d);
    }
    uVar9 = (int)ppuStack_1a0[3] - (int)ppuStack_1a0[2];
    param_6 = (undefined4 **)(iRam20120088 + -1);
    ppuStack_220 = ppuStack_1a0;
    if ((param_6 < (char *)((int)uVar9 >> 2)) &&
       (unaff_r11 = (int *)ppuStack_1a0[2][(int)param_6], unaff_r11 != (int *)0x0)) {
      pcVar10 = pcStack_1a4 + uVar3;
      if (*(code **)(*unaff_r11 + 0x20) == (code *)0xc9b3819) {
        if (pcStack_1a4 != pcVar10) {
          if ((uVar3 - 1 < 6) || ((uint)((int)unaff_r9 - (int)(pcStack_1a4 + 1)) < 3)) {
            pcVar10 = pcStack_1a4 + -1;
            pcVar5 = unaff_r9;
            do {
              pcVar10 = pcVar10 + 1;
              pcVar12 = pcVar5 + 1;
              *pcVar5 = *pcVar10;
              pcVar5 = pcVar12;
            } while (unaff_r9 + uVar3 != pcVar12);
          }
          else {
            uVar9 = uVar3 & 0xfffffffc;
            pcVar17 = unaff_r9 + uVar9;
            pcVar5 = pcStack_1a4;
            pcVar12 = unaff_r9;
            do {
              pcVar14 = pcVar12 + 4;
              *(undefined4 *)pcVar12 = *(undefined4 *)pcVar5;
              pcVar5 = pcVar5 + 4;
              pcVar12 = pcVar14;
            } while (pcVar17 != pcVar14);
            if (((uVar9 != uVar3) &&
                (*pcVar17 = pcStack_1a4[uVar3 & 0xfffffffc], pcVar10 != pcStack_1a4 + uVar9 + 1)) &&
               (pcVar17[1] = pcStack_1a4[uVar9 + 1], pcVar10 != pcStack_1a4 + uVar9 + 2)) {
              pcVar17[2] = pcStack_1a4[uVar9 + 2];
            }
          }
          goto joined_r0x0c9c1544;
        }
LAB_0c9c170c:
        uStack_1b0 = 0;
      }
      else {
        (**(code **)(*unaff_r11 + 0x20))(unaff_r11,pcStack_1a4,pcVar10,unaff_r9);
joined_r0x0c9c1544:
        if ((int)uVar3 < 1) goto LAB_0c9c170c;
        uStack_1b0 = (uint)(*pcStack_1a4 == '-');
      }
      puVar16 = &uStack_18c;
      puVar11 = &uStack_180;
      param_4 = &puStack_174;
      ppcStack_1ec = &pcStack_198;
      uStack_200 = CONCAT44(&bStack_1a5,&bStack_1a6);
      uStack_18c = 0;
      uStack_188 = 0;
      uStack_180 = 0;
      uStack_17c = 0;
      puStack_174 = (undefined4 *)0x0;
      uStack_170 = 0;
      uStack_184 = 0;
      uStack_178 = 0;
      uStack_16c = 0;
      puStack_1f8 = puVar16;
      puStack_1f4 = puVar11;
      ppuStack_1f0 = param_4;
      FUN_0c9c0f88(param_5,uStack_1b0,&ppuStack_1a0,auStack_19c);
      if ((int)pcStack_198 < (int)uVar3) {
        uVar8 = uStack_170;
        if (((uint)puStack_174 & 1) == 0) {
          uVar8 = (uint)((byte)puStack_174 >> 1);
        }
        bVar23 = (uStack_180 & 1) != 0;
        uVar9 = uStack_180 & 0xff;
        if (bVar23) {
          uVar9 = uStack_17c;
        }
        if (!bVar23) {
          uVar9 = uVar9 >> 1;
        }
        pcVar10 = (char *)((uVar3 * 2 - (int)pcStack_198) + 1 + uVar8 + uVar9);
      }
      else {
        uVar8 = (int)puStack_174 << 0x1f;
        bVar23 = -1 < (int)uVar8;
        if (bVar23) {
          uVar8 = (uint)((byte)puStack_174 >> 1);
        }
        if (!bVar23) {
          uVar8 = uStack_170;
        }
        uVar9 = uStack_17c;
        if (-1 < (int)((uStack_180 & 0xff) << 0x1f)) {
          uVar9 = (uStack_180 & 0xff) >> 1;
        }
        pcVar10 = pcStack_198 + uVar9 + uVar8 + 2;
      }
      puStack_1e4 = puVar16;
      puStack_1e0 = puVar11;
      ppuStack_1dc = param_4;
      if (pcVar10 < (char *)0x65) {
        pcStack_1d8 = pcStack_198;
        ppuStack_1f0 = (undefined4 **)auStack_19c;
        puStack_1f4 = (uint *)uStack_1b0;
        uStack_1e8 = (uint)bStack_1a5;
        ppcStack_1ec = (char **)(uint)bStack_1a6;
        uStack_200 = CONCAT44(unaff_r9 + uVar3,unaff_r9);
        puStack_1f8 = (uint *)unaff_r11;
        FUN_0c9c1154(&uStack_94,&iStack_194,&iStack_190,*(undefined4 *)(pcStack_1ac + 4));
        uStack_1b0 = iStack_190;
        ppuStack_1c0 = ppuStack_1b4;
        ppuVar20 = ppuStack_1b4;
        if (ppuStack_1b4 == (undefined4 **)0x0) goto LAB_0c9c1676;
        unaff_r10 = (undefined4 *)0x0;
        puVar7 = &uStack_94;
        iVar6 = iStack_194;
LAB_0c9c1638:
        iVar13 = *(int *)(pcStack_1ac + 0xc);
        iVar18 = uStack_1b0 - (int)puVar7;
        puVar11 = (uint *)(iVar6 - (int)puVar7);
        ppuStack_1c0 = ppuStack_1b4;
        if (iVar18 < iVar13) {
          if (((int)puVar11 < 1) ||
             (iStack_1cc = iVar13, puStack_1c8 = puVar11,
             puVar11 = (uint *)(*(code *)(*ppuStack_1b4)[0xc])(ppuStack_1b4,puVar7),
             iVar13 = iStack_1cc, puVar11 == puStack_1c8)) {
            iVar13 = iVar13 - iVar18;
            if (iVar13 < 0xb) {
              uStack_168 = (undefined4 **)CONCAT31(uStack_168._1_3_,(char)iVar13 * '\x02');
              iVar18 = (int)&uStack_168 + 1;
            }
            else {
              uVar3 = iVar13 + 0x10U & 0xfffffff0;
              iVar18 = FUN_0c9c1e5c(uVar3);
              uStack_168 = (undefined4 **)(uVar3 | 1);
              iStack_164 = iVar13;
              iStack_160 = iVar18;
            }
            uVar24 = func_0x0cbbb510(iVar18,puStack_1c4,iVar13);
            *(undefined1 *)((int)uVar24 + iVar13) = 0;
            bVar23 = (int)uStack_168 << 0x1f < 0;
            iVar18 = (int)((ulonglong)uVar24 >> 0x20);
            if (bVar23) {
              iVar18 = iStack_160;
            }
            if (!bVar23) {
              iVar18 = (int)&uStack_168 + 1;
            }
            iVar18 = (*(code *)(*ppuStack_1b4)[0xc])(ppuStack_1b4,iVar18,iVar13);
            if (iVar18 == iVar13) {
              if ((int)(((uint)uStack_168 & 0xff) << 0x1f) < 0) {
                FUN_0c9c1eac(iStack_160,(uint)uStack_168 & 0xfffffffe);
              }
              goto LAB_0c9c1652;
            }
            if ((int)(((uint)uStack_168 & 0xff) << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_160,(uint)uStack_168 & 0xfffffffe);
            }
          }
LAB_0c9c17f4:
          ppuStack_1c0 = (undefined4 **)0x0;
        }
        else {
          if ((0 < (int)puVar11) &&
             (puStack_1c4 = puVar11,
             puVar11 = (uint *)(*(code *)(*ppuStack_1b4)[0xc])(ppuStack_1b4,puVar7),
             puVar11 != puStack_1c4)) goto LAB_0c9c17f4;
LAB_0c9c1652:
          iVar13 = uStack_1b0 - iVar6;
          if ((0 < iVar13) &&
             (iVar6 = (*(code *)(*ppuStack_1b4)[0xc])(ppuStack_1b4,iVar6,iVar13), iVar13 != iVar6))
          goto LAB_0c9c17f4;
          pcStack_1ac[0xc] = '\0';
          pcStack_1ac[0xd] = '\0';
          pcStack_1ac[0xe] = '\0';
          pcStack_1ac[0xf] = '\0';
        }
        ppuVar20 = ppuStack_1c0;
        if (unaff_r10 == (undefined4 *)0x0) goto LAB_0c9c1676;
      }
      else {
        ppuStack_1c0 = (undefined4 **)pcStack_198;
        unaff_r10 = (undefined4 *)FUN_0ca57fd4();
        param_6 = ppuStack_1c0;
        if (unaff_r10 == (undefined4 *)0x0) goto LAB_0c9c18ca;
        pcStack_1d8 = (char *)ppuStack_1c0;
        ppuStack_1f0 = (undefined4 **)auStack_19c;
        puStack_1f4 = (uint *)uStack_1b0;
        uStack_1e8 = (uint)bStack_1a5;
        ppcStack_1ec = (char **)(uint)bStack_1a6;
        uStack_200 = CONCAT44(unaff_r9 + uVar3,unaff_r9);
        puStack_1f8 = (uint *)unaff_r11;
        FUN_0c9c1154(unaff_r10,&iStack_194,&iStack_190,*(undefined4 *)(pcStack_1ac + 4));
        uStack_1b0 = iStack_190;
        ppuStack_1c0 = ppuStack_1b4;
        puVar7 = unaff_r10;
        iVar6 = iStack_194;
        if (ppuStack_1b4 != (undefined4 **)0x0) goto LAB_0c9c1638;
      }
      ppuVar20 = ppuStack_1c0;
      FUN_0ca57f88(unaff_r10);
LAB_0c9c1676:
      if ((int)puStack_174 << 0x1f < 0) {
        FUN_0c9c1eac(uStack_16c,(uint)puStack_174 & 0xfffffffe);
      }
      if ((int)(uStack_180 << 0x1f) < 0) {
        FUN_0c9c1eac(uStack_178,uStack_180 & 0xfffffffe);
      }
      if ((int)(uStack_18c << 0x1f) < 0) {
        FUN_0c9c1eac(uStack_184,uStack_18c & 0xfffffffe);
      }
      FUN_0c9b60ec(&ppuStack_1a0);
      if (pcStack_1bc != (char *)0x0) {
        FUN_0ca57f88(pcStack_1bc);
      }
      if (pcStack_1b8 != (char *)0x0) {
        FUN_0ca57f88(pcStack_1b8);
      }
      return ppuVar20;
    }
  }
  else {
    uVar4 = FUN_0c9b5cac();
    uVar9 = 0x2ccf4998;
    uStack_200 = CONCAT44(param_2,param_1);
    uVar3 = FUN_0c9b5c2c(&pcStack_1a4,uVar4,0x2ccf4998);
    if (uVar3 != 0xffffffff) {
      pcStack_1b8 = pcStack_1a4;
      param_6 = (undefined4 **)pcStack_1a4;
      unaff_r9 = (char *)FUN_0ca57fd4();
      pcVar10 = unaff_r9;
      if (unaff_r9 != (char *)0x0) goto LAB_0c9c14a2;
    }
LAB_0c9c18ca:
    FUN_0c9c1f1c();
    ppuStack_220 = param_4;
  }
  uVar4 = 0xc9c18d3;
  FUN_0ca47fd4();
  uVar2 = (undefined1)uStack_200;
  pbVar19 = uStack_200._4_4_;
  puStack_224 = puVar11;
  puStack_21c = puVar16;
  puStack_218 = auStack_1d0;
  uStack_214 = uVar3;
  pcStack_210 = unaff_r9;
  puStack_20c = unaff_r10;
  piStack_208 = unaff_r11;
  uStack_204 = uVar4;
  FUN_0c9b212c(&iStack_2d0,param_6);
  uStack_284 = 0;
  uStack_28c = 0x20120084;
  uStack_288 = 0xc9b4495;
  if (iRam20120084 != -1) {
    puStack_2a4 = &uStack_28c;
    uStack_298 = &puStack_2a4;
    FUN_0c9c1ddc(0x20120084,&uStack_298,0xc9b446d);
  }
  if (((uint)(*(int *)(iStack_2d0 + 0xc) - *(int *)(iStack_2d0 + 8) >> 2) <= iRam20120088 - 1U) ||
     (piVar21 = *(int **)(*(int *)(iStack_2d0 + 8) + (iRam20120088 - 1U) * 4), piVar21 == (int *)0x0
     )) goto LAB_0c9c1c30;
  bVar1 = *pbVar19;
  uVar3 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    if (bVar1 >> 1 != 0) {
      pbVar15 = pbVar19 + 1;
      goto LAB_0c9c1a1e;
    }
  }
  else {
    uVar3 = *(uint *)(pbVar19 + 4);
    if (uVar3 != 0) {
      pbVar15 = *(byte **)(pbVar19 + 8);
LAB_0c9c1a1e:
      bVar1 = *pbVar15;
      if (*(code **)(*piVar21 + 0x1c) == (code *)0xc9b3809) {
        uVar3 = 0x2d;
      }
      else {
        uVar3 = (**(code **)(*piVar21 + 0x1c))(piVar21,0x2d);
      }
      uVar3 = (uint)(bVar1 == uVar3);
    }
  }
  uStack_2bc = 0;
  uStack_2b0 = 0;
  puStack_2a4 = (undefined4 *)0x0;
  uStack_2b8 = 0;
  uStack_2b4 = 0;
  uStack_2ac = 0;
  uStack_2a8 = 0;
  uStack_2a0 = 0;
  uStack_29c = 0;
  FUN_0c9c0f88(uVar9,uVar3,&iStack_2d0,auStack_2cc,&uStack_2d2,&uStack_2d1,&uStack_2bc,&uStack_2b0,
               &puStack_2a4,&iStack_2c8);
  bVar1 = *pbVar19;
  uVar9 = (uint)bVar1;
  bVar23 = (bVar1 & 1) != 0;
  if (bVar23) {
    uVar9 = *(uint *)(pbVar19 + 4);
  }
  if (!bVar23) {
    uVar9 = uVar9 >> 1;
  }
  if (iStack_2c8 < (int)uVar9) {
    uVar8 = uStack_2a0;
    if (((uint)puStack_2a4 & 1) == 0) {
      uVar8 = (uint)((byte)puStack_2a4 >> 1);
    }
    bVar23 = (uStack_2b0 & 1) != 0;
    uVar22 = uStack_2b0 & 0xff;
    if (bVar23) {
      uVar22 = uStack_2ac;
    }
    if (!bVar23) {
      uVar22 = uVar22 >> 1;
    }
    if (uVar8 + (uVar9 * 2 - iStack_2c8) + 1 + uVar22 < 0x65) goto LAB_0c9c1a5e;
LAB_0c9c19f4:
    puVar7 = (undefined4 *)FUN_0ca57fd4();
    if (puVar7 == (undefined4 *)0x0) {
      FUN_0c9c1f1c();
LAB_0c9c1c30:
      FUN_0ca47fd4();
      return (undefined4 **)0x0;
    }
    uVar4 = *(undefined4 *)((int)param_6 + 4);
    puStack_2e4 = puVar7;
    if ((bVar1 & 1) != 0) goto LAB_0c9c1a70;
LAB_0c9c1a10:
    pbVar19 = pbVar19 + 1;
  }
  else {
    uVar8 = uStack_2a0;
    if (((uint)puStack_2a4 & 1) == 0) {
      uVar8 = (uint)((byte)puStack_2a4 >> 1);
    }
    bVar23 = (int)((uStack_2b0 & 0xff) << 0x1f) < 0;
    uVar22 = uStack_2b0 & 0xff;
    if (bVar23) {
      uVar22 = uStack_2ac;
    }
    if (!bVar23) {
      uVar22 = uVar22 >> 1;
    }
    if (100 < iStack_2c8 + 2 + uVar8 + uVar22) goto LAB_0c9c19f4;
LAB_0c9c1a5e:
    puStack_2e4 = (undefined4 *)0x0;
    uVar4 = *(undefined4 *)((int)param_6 + 4);
    puVar7 = &uStack_28c;
    if ((bVar1 & 1) == 0) goto LAB_0c9c1a10;
LAB_0c9c1a70:
    pbVar19 = *(byte **)(pbVar19 + 8);
  }
  FUN_0c9c1154(puVar7,&iStack_2c4,&iStack_2c0,uVar4,pbVar19,pbVar19 + uVar9,piVar21,uVar3,
               auStack_2cc,uStack_2d2,uStack_2d1,&uStack_2bc,&uStack_2b0,&puStack_2a4,iStack_2c8);
  if (extraout_r1 != (undefined4 **)0x0) {
    iVar13 = *(int *)((int)param_6 + 0xc);
    iVar6 = iStack_2c4 - (int)puVar7;
    if (iStack_2c0 - (int)puVar7 < iVar13) {
      if ((iVar6 < 1) ||
         (iVar18 = (*(code *)(*extraout_r1)[0xc])(extraout_r1,puVar7), iVar18 == iVar6)) {
        iVar13 = iVar13 - (iStack_2c0 - (int)puVar7);
        if (iVar13 < 0xb) {
          uStack_298 = (undefined4 **)CONCAT31(uStack_298._1_3_,(char)iVar13 * '\x02');
          iVar6 = (int)&uStack_298 + 1;
        }
        else {
          uVar3 = iVar13 + 0x10U & 0xfffffff0;
          iVar6 = FUN_0c9c1e5c(uVar3);
          uStack_298 = (undefined4 **)(uVar3 | 1);
          iStack_294 = iVar13;
          iStack_290 = iVar6;
        }
        uVar24 = func_0x0cbbb510(iVar6,uVar2,iVar13);
        *(undefined1 *)((int)uVar24 + iVar13) = 0;
        bVar23 = (int)uStack_298 << 0x1f < 0;
        iVar6 = (int)((ulonglong)uVar24 >> 0x20);
        if (bVar23) {
          iVar6 = iStack_290;
        }
        if (!bVar23) {
          iVar6 = (int)&uStack_298 + 1;
        }
        iVar6 = (*(code *)(*extraout_r1)[0xc])(extraout_r1,iVar6,iVar13);
        if (iVar13 == iVar6) {
          if ((int)(((uint)uStack_298 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_290,(uint)uStack_298 & 0xfffffffe);
          }
          goto LAB_0c9c1ac6;
        }
        if ((int)(((uint)uStack_298 & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_290,(uint)uStack_298 & 0xfffffffe);
        }
      }
    }
    else if ((iVar6 < 1) ||
            (iVar13 = (*(code *)(*extraout_r1)[0xc])(extraout_r1,puVar7), iVar13 == iVar6)) {
LAB_0c9c1ac6:
      iVar6 = iStack_2c0 - iStack_2c4;
      if ((iVar6 < 1) ||
         (iVar13 = (*(code *)(*extraout_r1)[0xc])(extraout_r1,iStack_2c4,iVar6), iVar6 == iVar13)) {
        *(char *)((int)param_6 + 0xc) = '\0';
        *(char *)((int)param_6 + 0xd) = '\0';
        *(char *)((int)param_6 + 0xe) = '\0';
        *(char *)((int)param_6 + 0xf) = '\0';
        ppuVar20 = extraout_r1;
        goto LAB_0c9c1ad2;
      }
    }
  }
  ppuVar20 = (undefined4 **)0x0;
LAB_0c9c1ad2:
  if (puStack_2e4 != (undefined4 *)0x0) {
    FUN_0ca57f88(puStack_2e4);
  }
  if ((int)puStack_2a4 << 0x1f < 0) {
    FUN_0c9c1eac(uStack_29c,(uint)puStack_2a4 & 0xfffffffe);
  }
  if ((int)(uStack_2b0 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_2a8,uStack_2b0 & 0xfffffffe);
  }
  if ((int)(uStack_2bc << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_2b4,uStack_2bc & 0xfffffffe);
  }
  FUN_0c9b60ec(&iStack_2d0);
  return ppuVar20;
}


