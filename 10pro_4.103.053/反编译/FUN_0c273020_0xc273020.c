// FUN_0c273020 @ 0xc273020  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c273020(int *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  byte bVar10;
  uint uVar11;
  undefined1 uVar12;
  byte *pbVar13;
  int iVar14;
  char *pcVar15;
  int iVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  bool bVar24;
  bool bVar25;
  int iStack_174;
  byte *pbStack_170;
  uint uStack_16c;
  uint uStack_168;
  byte *pbStack_160;
  byte *pbStack_15c;
  undefined8 uStack_158;
  undefined4 auStack_150 [2];
  undefined4 uStack_148;
  undefined4 uStack_144;
  byte *apbStack_13c [2];
  undefined4 uStack_134;
  undefined4 uStack_128;
  int iStack_124;
  int iStack_120;
  char acStack_29 [5];
  char *pcVar16;
  
  pbVar13 = (byte *)param_1[6];
  pbStack_160 = pbVar13;
  switch(*pbVar13) {
  case 0x24:
    pbStack_170 = pbVar13 + 1;
    FUN_0c276e3c(param_1,6);
    goto LAB_0c2732fe;
  case 0x28:
    if (pbVar13[1] == 0x3f) {
      switch(pbVar13[2]) {
      case 0x21:
      case 0x3d:
        bVar24 = pbVar13[2] == 0x21;
        pbVar13 = pbVar13 + 3;
        if (param_1[10] == 0) {
          iVar21 = param_1[1];
          uStack_168 = param_1[0xd];
          uVar2 = 0;
        }
        else {
          uVar2 = 0;
          iVar21 = -1;
          uStack_168 = 0;
        }
        break;
      default:
        uVar2 = 0x2cbe4e54;
        goto code_r0x0c27159c;
      case 0x3a:
        uStack_168 = param_1[0xd];
        param_1[6] = (int)(pbVar13 + 3);
        iVar21 = param_1[1];
        iVar14 = FUN_0c274428(param_1,param_2);
        if (iVar14 != 0) {
          return 0xffffffff;
        }
        pbStack_170 = (byte *)param_1[6];
        bVar10 = *pbStack_170;
        pbStack_160 = pbStack_170;
        goto joined_r0x0c273d16;
      case 0x3c:
        bVar10 = pbVar13[3];
        if ((bVar10 != 0x3d) && (bVar10 != 0x21)) {
          pbStack_160 = pbVar13 + 3;
          piVar18 = param_1 + 0x17;
          iVar21 = FUN_0c272e44(piVar18,&pbStack_160);
          if (iVar21 != 0) goto code_r0x0c27416a;
          iVar21 = func_0x0c5975d8(piVar18);
          uVar1 = param_1[0x11];
          uVar4 = uVar1 + param_1[0x12];
          for (; uVar1 < uVar4; uVar1 = uVar1 + iVar14 + 1) {
            iVar14 = func_0x0c5975d8(uVar1);
            if ((iVar21 == iVar14) && (iVar17 = FUN_0ca4ed90(piVar18,uVar1), iVar17 == 0)) {
              uVar2 = 0x2cbe4f28;
              goto code_r0x0c27159c;
            }
          }
          func_0x0c5975d8(piVar18);
          FUN_0c276d7c(param_1 + 0x11,piVar18);
          param_1[0xf] = 1;
          goto code_r0x0c273cb8;
        }
        uVar2 = 1;
        iVar21 = -1;
        bVar24 = bVar10 == 0x21;
        uStack_168 = 0;
        pbVar13 = pbVar13 + 4;
      }
      FUN_0c276e3c(param_1,bVar24 + '\x17');
      iVar17 = param_1[1];
      uStack_128 = 0;
      FUN_0c276d7c(param_1,&uStack_128,4);
      param_1[6] = (int)pbVar13;
      iVar14 = FUN_0c274428(param_1,uVar2);
      if (iVar14 != 0) {
        return 0xffffffff;
      }
      pbStack_170 = (byte *)param_1[6];
      if (*pbStack_170 == 0x29) {
        pbStack_170 = pbStack_170 + 1;
        pbStack_160 = pbStack_170;
      }
      else {
        pbStack_160 = pbStack_170;
        iVar14 = FUN_0c27159c(param_1,0x2cbe32c4,0x29);
        if (iVar14 != 0) {
          return 0xffffffff;
        }
      }
      FUN_0c276e3c(param_1,10);
      if (param_1[3] != 0) {
        return 0xffffffff;
      }
      *(int *)(*param_1 + iVar17) = (param_1[1] + -4) - iVar17;
    }
    else {
      pbStack_160 = pbVar13 + 1;
      FUN_0c276e3c(param_1 + 0x11,0);
code_r0x0c273cb8:
      uStack_168 = param_1[0xd];
      if (0xfe < (int)uStack_168) {
        uVar2 = 0x2cbbe740;
        goto code_r0x0c27159c;
      }
      param_1[0xd] = uStack_168 + 1;
      iVar21 = param_1[1];
      FUN_0c276e3c(param_1,param_2 + 0xbU & 0xff);
      FUN_0c276e3c(param_1,uStack_168 & 0xff);
      param_1[6] = (int)pbStack_160;
      iVar14 = FUN_0c274428(param_1,param_2);
      if (iVar14 != 0) {
        return 0xffffffff;
      }
      pbStack_170 = (byte *)param_1[6];
      pbStack_160 = pbStack_170;
      FUN_0c276e3c(param_1,0xcU - param_2 & 0xff);
      FUN_0c276e3c(param_1,uStack_168 & 0xff);
      bVar10 = *pbStack_170;
joined_r0x0c273d16:
      if (bVar10 == 0x29) {
        pbStack_170 = pbStack_170 + 1;
        pbStack_160 = pbStack_170;
      }
      else {
        iVar14 = FUN_0c27159c(param_1,0x2cbe32c4,0x29);
        if (iVar14 != 0) {
          return 0xffffffff;
        }
      }
    }
    goto LAB_0c273160;
  case 0x2a:
  case 0x2b:
  case 0x3f:
code_r0x0c2731fe:
    uVar2 = 0x2cbe4e2c;
    goto code_r0x0c27159c;
  case 0x2e:
    pbStack_170 = pbVar13 + 1;
    uStack_168 = param_1[0xd];
    iVar21 = param_1[1];
    pbStack_160 = pbStack_170;
    if (param_2 == 0) {
      if (param_1[0xc] == 0) {
        FUN_0c276e3c(param_1,3);
      }
      else {
        FUN_0c276e3c(param_1,4);
      }
    }
    else {
      FUN_0c276e3c(param_1,0x1b);
      if (param_1[0xc] == 0) {
        FUN_0c276e3c(param_1,3);
      }
      else {
        FUN_0c276e3c(param_1,4);
      }
      FUN_0c276e3c(param_1,0x1b);
    }
    goto LAB_0c273160;
  case 0x5b:
    iVar21 = param_1[1];
    uStack_168 = param_1[0xd];
    if (param_2 != 0) {
      FUN_0c276e3c(param_1,0x1b);
    }
    FUN_0c275910(auStack_150,param_1[0x10],0xc26dcb9);
    bVar10 = pbVar13[1];
    pbStack_170 = pbVar13 + 1;
    bVar24 = bVar10 == 0x5e;
    if (bVar24) {
      pbStack_170 = pbVar13 + 2;
      bVar10 = pbVar13[2];
    }
    pbStack_15c = pbStack_170;
    if (bVar10 != 0x5d) {
      do {
        uVar1 = FUN_0c2729fc(param_1,apbStack_13c,&pbStack_15c,1);
        pbStack_170 = pbStack_15c;
        if ((int)uVar1 < 0) goto code_r0x0c27344c;
        if ((*pbStack_15c == 0x2d) && (pbStack_15c[1] != 0x5d)) {
          uStack_158 = CONCAT44(uStack_158._4_4_,pbStack_15c + 1);
          if (uVar1 < 0x40000000) {
            uVar4 = FUN_0c2729fc(param_1,apbStack_13c,&uStack_158,1);
            if ((int)uVar4 < 0) goto code_r0x0c27344c;
            if (uVar4 < 0x40000000) {
              pbStack_170 = (byte *)uStack_158;
              pbStack_15c = (byte *)uStack_158;
              if (uVar1 <= uVar4) {
                iStack_124 = uVar4 + 1;
                uStack_128 = uVar1;
                iVar14 = FUN_0c275be4(auStack_150,&uStack_128,2);
                if (iVar14 == 0) goto code_r0x0c2733ec;
                goto code_r0x0c273444;
              }
            }
            else {
              FUN_0c275934(apbStack_13c);
              if (param_1[10] == 0) goto code_r0x0c2733d6;
            }
          }
          else {
            if (param_1[10] == 0) goto code_r0x0c273428;
            FUN_0c275934(apbStack_13c);
          }
          FUN_0c27159c(param_1,0x2cbe4ef8);
          goto code_r0x0c27344c;
        }
        if (uVar1 < 0x40000000) {
code_r0x0c2733d6:
          iStack_124 = uVar1 + 1;
          uStack_128 = uVar1;
          iVar14 = FUN_0c275be4(auStack_150,&uStack_128,2);
        }
        else {
code_r0x0c273428:
          iVar14 = FUN_0c275be4(auStack_150,uStack_134,apbStack_13c[0]);
          FUN_0c275934(apbStack_13c);
        }
        if (iVar14 != 0) goto code_r0x0c273444;
code_r0x0c2733ec:
      } while (*pbStack_170 != 0x5d);
    }
    if (param_1[0xb] != 0) {
      FUN_0c275910(&uStack_128,uStack_144,0xc26dcb9);
      uStack_158 = 0x7b00000061;
      iVar14 = FUN_0c275984(&uStack_128,uStack_148,auStack_150[0],&uStack_158,2,1);
      if (iVar14 == 0) {
        iVar14 = 0;
        if (0 < (int)uStack_128) {
          do {
            *(int *)(iStack_120 + iVar14 * 4) = *(int *)(iStack_120 + iVar14 * 4) + -0x20;
            iVar14 = iVar14 + 1;
          } while (iVar14 < (int)uStack_128);
        }
        iVar14 = FUN_0c275be4(auStack_150,iStack_120);
        FUN_0c275934(&uStack_128);
        if (iVar14 == 0) goto code_r0x0c273530;
      }
      else {
        FUN_0c275934(&uStack_128);
      }
code_r0x0c273444:
      FUN_0c27159c(param_1,0x2cbf6e20);
code_r0x0c27344c:
      FUN_0c275934(auStack_150);
      return 0xffffffff;
    }
code_r0x0c273530:
    if ((bVar24) && (iVar14 = FUN_0c275c1c(auStack_150), iVar14 != 0)) goto code_r0x0c273444;
    iVar14 = FUN_0c2715c8(param_1,auStack_150);
    if (iVar14 != 0) goto code_r0x0c27344c;
    pbStack_170 = pbStack_170 + 1;
    FUN_0c275934(auStack_150);
    pbStack_160 = pbStack_170;
    if (param_2 == 0) goto LAB_0c273160;
    goto LAB_0c273566;
  case 0x5c:
    uVar1 = (uint)pbVar13[1];
    if (uVar1 == 0x42) {
      uVar2 = 0x12;
code_r0x0c273ffc:
      FUN_0c276e3c(param_1,uVar2);
      pbStack_170 = pbVar13 + 2;
      goto LAB_0c2732fe;
    }
    if (0x42 < uVar1) {
      if (uVar1 == 0x62) {
        uVar2 = 0x11;
        goto code_r0x0c273ffc;
      }
      if (uVar1 == 0x6b) {
        if (pbVar13[2] == 0x3c) {
          apbStack_13c[0] = pbVar13 + 3;
          piVar18 = param_1 + 0x17;
          iVar21 = FUN_0c272e44(piVar18,apbStack_13c);
          if (iVar21 == 0) {
            iVar21 = func_0x0c5975d8(piVar18);
            uVar4 = param_1[0x11];
            uVar1 = param_1[0x12] + uVar4;
            if (uVar4 < uVar1) {
              uVar5 = 1;
              do {
                iVar14 = func_0x0c5975d8(uVar4);
                if ((iVar21 == iVar14) && (iVar17 = FUN_0ca4ed90(piVar18,uVar4,iVar21), iVar17 == 0)
                   ) goto code_r0x0c2742fc;
                uVar4 = uVar4 + iVar14 + 1;
                uVar5 = uVar5 + 1;
              } while (uVar4 < uVar1);
            }
            uVar5 = FUN_0c272f3c(param_1,&uStack_128,piVar18);
            if (-1 < (int)uVar5) {
code_r0x0c2742fc:
              uStack_168 = param_1[0xd];
              pbStack_160 = apbStack_13c[0];
              pbStack_170 = apbStack_13c[0];
code_r0x0c27427e:
              iVar21 = param_1[1];
              FUN_0c276e3c(param_1,param_2 + 0x13U & 0xff);
              FUN_0c276e3c(param_1,uVar5 & 0xff);
              goto LAB_0c273160;
            }
            if (param_1[10] == 0) {
              iVar21 = param_1[0xf];
              if (iVar21 < 0) {
                if (-1 < param_1[0xe]) goto code_r0x0c274338;
                iVar14 = FUN_0c272f3c(param_1,param_1 + 0xf);
                iVar21 = param_1[0xf];
                param_1[0xe] = iVar14;
              }
              if (iVar21 == 0) goto code_r0x0c2730fe;
            }
code_r0x0c274338:
            uVar2 = 0x2cbe4e7c;
            goto code_r0x0c27159c;
          }
          if (param_1[10] == 0) {
            iVar21 = param_1[0xf];
            if (iVar21 < 0) {
              if (-1 < param_1[0xe]) goto code_r0x0c27416a;
              iVar14 = FUN_0c272f3c(param_1,param_1 + 0xf);
              iVar21 = param_1[0xf];
              param_1[0xe] = iVar14;
            }
            if (iVar21 == 0) goto code_r0x0c2730fe;
          }
code_r0x0c27416a:
          uVar2 = 0x2cbe4e40;
          goto code_r0x0c27159c;
        }
        apbStack_13c[0] = pbVar13;
        if (param_1[10] == 0) {
          iVar21 = param_1[0xf];
          if (iVar21 < 0) {
            if (-1 < param_1[0xe]) goto code_r0x0c273d5e;
            iVar14 = FUN_0c272f3c(param_1,param_1 + 0xf);
            iVar21 = param_1[0xf];
            param_1[0xe] = iVar14;
          }
          if (iVar21 == 0) goto code_r0x0c2730fe;
        }
code_r0x0c273d5e:
        uVar2 = 0x2cbe4e64;
        goto code_r0x0c27159c;
      }
      goto code_r0x0c2730fe;
    }
    if (uVar1 != 0x30) {
      if (8 < uVar1 - 0x31) break;
      pbVar6 = pbVar13 + 1;
      uVar5 = uVar1 - 0x30;
      uVar1 = -(uint)(uVar1 < 0x30);
      pbStack_170 = pbVar6;
      do {
        pbStack_170 = pbStack_170 + 1;
        uVar3 = *pbStack_170 - 0x30;
        uVar4 = uVar5 >> 0x1e;
        if (9 < uVar3) {
          uStack_168 = param_1[0xd];
          pbStack_160 = pbStack_170;
          if ((int)uVar5 < (int)uStack_168) goto code_r0x0c27427e;
          iVar21 = param_1[0xe];
          if (iVar21 < 0) {
            iVar21 = FUN_0c272f3c(param_1,param_1 + 0xf,0);
            param_1[0xe] = iVar21;
          }
          if ((int)uVar5 < iVar21) {
            uStack_168 = param_1[0xd];
            goto code_r0x0c27427e;
          }
          break;
        }
        bVar24 = CARRY4(uVar5 * 4,uVar5);
        uVar11 = uVar5 * 5;
        uVar22 = uVar5 * 10;
        uVar5 = uVar3 + uVar22;
        uVar1 = (uVar1 + (uVar1 << 2 | uVar4) + (uint)bVar24) * 2 + (uint)CARRY4(uVar11,uVar11) +
                ((uint)CARRY4(uVar3,uVar22) - (uint)(*pbStack_170 < 0x30));
      } while (uVar1 == 0 && (0x7ffffffe < uVar5) <= uVar1);
      if (param_1[10] != 0) {
        uVar2 = 0x2cbe4ec4;
        goto code_r0x0c27159c;
      }
      uVar1 = (uint)pbVar13[1];
      uStack_168 = param_1[0xd];
      iVar21 = param_1[1];
      if (uVar1 < 0x38) {
        uVar4 = 0;
        if (uVar1 < 0x34) {
          uVar4 = uVar1 - 0x30;
          uVar1 = (uint)pbVar13[2];
          pbVar6 = pbVar13 + 2;
          pbStack_160 = pbVar6;
          if (7 < uVar1 - 0x30) goto code_r0x0c27350a;
        }
        uVar4 = (uVar1 + uVar4 * 8) - 0x30;
        pbStack_160 = pbVar6 + 1;
        if (7 < pbVar6[1] - 0x30) goto code_r0x0c27350a;
        pbStack_170 = pbVar6 + 2;
        uVar1 = ((uint)pbVar6[1] + uVar4 * 8) - 0x30;
        pbStack_160 = pbStack_170;
        if (param_2 != 0) goto code_r0x0c273610;
        if (param_1[0xb] == 0) goto code_r0x0c273c9e;
      }
      else {
        pbStack_170 = pbVar13 + 2;
        pbStack_160 = pbStack_170;
        if (param_2 != 0) {
          FUN_0c276e3c(param_1,0x1b);
          goto code_r0x0c273618;
        }
        if (param_1[0xb] == 0) goto LAB_0c27364c;
      }
      goto LAB_0c273a22;
    }
    pbStack_170 = pbVar13 + 2;
    pbStack_160 = pbStack_170;
    if (param_1[10] != 0) {
      if (pbVar13[2] - 0x30 < 10) {
        uVar2 = 0x2cbe4e94;
        pbStack_160 = pbStack_170;
        goto code_r0x0c27159c;
      }
      uStack_168 = param_1[0xd];
      iVar21 = param_1[1];
      if (param_2 == 0) {
        if (param_1[0xb] == 0) goto code_r0x0c273a94;
code_r0x0c273e66:
        uVar1 = 0;
      }
      else {
code_r0x0c2741f8:
        FUN_0c276e3c(param_1,0x1b);
        if (param_1[0xb] == 0) goto code_r0x0c273a94;
        if (param_1[10] != 0) goto code_r0x0c273e66;
        uVar1 = 0;
      }
      goto LAB_0c273e6a;
    }
    uVar4 = pbVar13[2] - 0x30;
    uStack_168 = param_1[0xd];
    iVar21 = param_1[1];
    if ((uVar4 & 0xff) < 8) {
      pbStack_160 = pbVar13 + 3;
      if (pbVar13[3] - 0x30 < 8) {
        pbStack_170 = pbVar13 + 4;
        uVar1 = ((uint)pbVar13[3] + uVar4 * 8) - 0x30;
        pbStack_160 = pbStack_170;
        if (param_2 != 0) goto code_r0x0c273610;
        if (param_1[0xb] != 0) goto LAB_0c273e6a;
code_r0x0c273c9e:
        uVar1 = uVar1 & 0xffff;
        goto LAB_0c27364c;
      }
code_r0x0c27350a:
      uVar1 = uVar4;
      if (param_2 != 0) {
code_r0x0c273610:
        pbStack_170 = pbStack_160;
        FUN_0c276e3c(param_1,0x1b);
code_r0x0c273618:
        if (param_1[0xb] == 0) goto code_r0x0c273c9e;
        goto LAB_0c273622;
      }
      if (param_1[0xb] != 0) {
        if (uVar1 < 0x80) goto LAB_0c273e6a;
        goto LAB_0c27421e;
      }
      goto LAB_0c27351e;
    }
    if (param_2 != 0) goto code_r0x0c2741f8;
    if (param_1[0xb] != 0) goto code_r0x0c273e66;
code_r0x0c273a94:
    uVar1 = 0;
    goto LAB_0c27364c;
  case 0x5d:
  case 0x7d:
    if (param_1[10] != 0) {
code_r0x0c273210:
      uVar2 = 0x2cbbd6cc;
code_r0x0c27159c:
      FUN_0ca46ac0(param_1 + 0x17,0x80,uVar2);
      return 0xffffffff;
    }
    break;
  case 0x5e:
    pbStack_170 = pbVar13 + 1;
    FUN_0c276e3c(param_1,5);
    goto LAB_0c2732fe;
  case 0x7b:
    if (param_1[10] != 0) goto code_r0x0c273210;
    if (pbVar13[1] - 0x30 < 10) {
      pbVar13 = pbVar13 + 1;
      do {
        pbVar6 = pbVar13;
        uVar1 = (uint)pbVar6[1];
        pbVar13 = pbVar6 + 1;
      } while (uVar1 - 0x30 < 10);
      if ((uVar1 == 0x2c) && (uVar1 = (uint)pbVar6[2], uVar1 - 0x30 < 10)) {
        pbVar6 = pbVar6 + 2;
        do {
          pbVar6 = pbVar6 + 1;
          uVar1 = (uint)*pbVar6;
        } while (uVar1 - 0x30 < 10);
      }
      if (uVar1 == 0x7d) goto code_r0x0c2731fe;
    }
  }
code_r0x0c2730fe:
  uVar1 = FUN_0c2729fc(param_1,apbStack_13c,&pbStack_160,0);
  if ((int)uVar1 < 0) {
    return 0xffffffff;
  }
  uStack_168 = param_1[0xd];
  iVar21 = param_1[1];
  if (param_2 != 0) {
    FUN_0c276e3c(param_1,0x1b);
  }
  if ((int)uVar1 < 0x40000000) {
    if (param_1[0xb] == 0) {
LAB_0c273136:
      if (0xffff < (int)uVar1) {
        FUN_0c276e3c(param_1,2);
        uStack_128 = uVar1;
        FUN_0c276d7c(param_1,&uStack_128,4);
        pbStack_170 = pbStack_160;
        goto LAB_0c273158;
      }
LAB_0c27351e:
      uVar1 = uVar1 & 0xffff;
      pbStack_170 = pbStack_160;
    }
    else {
LAB_0c273622:
      if (param_1[10] == 0) {
LAB_0c273a22:
        if (0x7f < uVar1) {
LAB_0c27421e:
          iVar14 = FUN_0c2756bc(&uStack_128,uVar1,0);
          if ((iVar14 == 1) && (0x7f < uStack_128)) {
            uVar1 = uStack_128;
          }
          goto LAB_0c273136;
        }
        if (0x19 < uVar1 - 0x61) goto LAB_0c273e6a;
        uVar1 = uVar1 - 0x20 & 0xffff;
        pbStack_170 = pbStack_160;
      }
      else {
        if (0x7f < uVar1) {
          FUN_0c2756bc(&uStack_128,uVar1,2);
          uVar1 = uStack_128;
          goto LAB_0c273136;
        }
        if (uVar1 - 0x41 < 0x1a) {
          uVar1 = uVar1 + 0x20 & 0xffff;
          pbStack_170 = pbStack_160;
        }
        else {
LAB_0c273e6a:
          uVar1 = uVar1 & 0xffff;
          pbStack_170 = pbStack_160;
        }
      }
    }
LAB_0c27364c:
    FUN_0c276e3c(param_1,1);
    uStack_128 = CONCAT22(uStack_128._2_2_,(short)uVar1);
    FUN_0c276d7c(param_1,&uStack_128,2);
  }
  else {
    iVar14 = FUN_0c2715c8(param_1,apbStack_13c);
    FUN_0c275934(apbStack_13c);
    pbStack_170 = pbStack_160;
    if (iVar14 != 0) {
      return 0xffffffff;
    }
  }
LAB_0c273158:
  if (param_2 != 0) {
LAB_0c273566:
    FUN_0c276e3c(param_1,0x1b);
  }
LAB_0c273160:
  if (iVar21 < 0) goto LAB_0c2732fe;
  bVar10 = *pbStack_170;
  if (bVar10 == 0x3f) {
    bVar10 = pbStack_170[1];
    uVar1 = 0;
    uStack_16c = 1;
joined_r0x0c27360a:
    if (bVar10 != 0x3f) {
      pbStack_170 = pbStack_170 + 1;
      iVar14 = param_1[3];
      pbStack_160 = pbStack_170;
      if (iVar14 != 0) goto LAB_0c27319e;
LAB_0c273912:
      iVar19 = param_1[1];
      iVar20 = iVar19 - iVar21;
      iVar17 = *param_1 + iVar21;
      iVar23 = iVar14;
      if (0 < iVar20) {
        do {
          uVar4 = (uint)*(byte *)(*(byte *)(iVar17 + iVar14) + 0x2cd8af44);
          switch((uint)*(byte *)(iVar17 + iVar14)) {
          case 1:
          case 2:
          case 3:
          case 4:
            break;
          case 5:
          case 6:
          case 0x11:
          case 0x12:
            goto FUN_0c2739ac;
          default:
            goto FUN_0c273834;
          case 0x15:
            uVar4 = uVar4 + (uint)*(ushort *)(iVar17 + iVar14 + 1) * 4;
            break;
          case 0x16:
            uVar4 = uVar4 + (uint)*(ushort *)(iVar17 + iVar14 + 1) * 8;
          }
          iVar23 = iVar23 + 1;
FUN_0c2739ac:
          iVar14 = iVar14 + uVar4;
        } while (iVar14 < iVar20);
        if (0 < iVar23) {
          FUN_0c276e3c(param_1,10);
          iVar14 = FUN_0c276d3c(param_1,param_1[1] + 0x11);
          if (iVar14 != 0) goto LAB_0c27319e;
          func_0x0c595c58(iVar21 + 0x11 + *param_1,*param_1 + iVar21,param_1[1] - iVar21);
          param_1[1] = param_1[1] + 0x11;
          *(undefined1 *)(*param_1 + iVar21) = 0x1c;
          *(int *)(*param_1 + iVar21 + 1) = (param_1[1] + -0x11) - iVar21;
          *(uint *)(*param_1 + iVar21 + 5) = uVar1;
          *(uint *)(*param_1 + iVar21 + 9) = uStack_16c;
          *(int *)(*param_1 + iVar21 + 0xd) = iVar23;
          goto LAB_0c2732fe;
        }
      }
      goto FUN_0c273834;
    }
    pbStack_170 = pbStack_170 + 1;
LAB_0c27322e:
    uVar2 = 9;
    uVar12 = 8;
    uVar4 = 0;
    pbStack_170 = pbStack_170 + 1;
    iVar19 = param_1[1];
    iVar20 = iVar19 - iVar21;
    pbStack_160 = pbStack_170;
  }
  else {
    if (bVar10 < 0x40) {
      if (bVar10 == 0x2a) {
        bVar10 = pbStack_170[1];
        uVar1 = 0;
        uStack_16c = 0x7fffffff;
      }
      else {
        if (bVar10 != 0x2b) goto LAB_0c2732fe;
        bVar10 = pbStack_170[1];
        uVar1 = 1;
        uStack_16c = 0x7fffffff;
      }
      goto joined_r0x0c27360a;
    }
    if (bVar10 != 0x7b) goto LAB_0c2732fe;
    uVar4 = (uint)pbStack_170[1];
    if (9 < uVar4 - 0x30) {
      if (param_1[10] != 0) {
LAB_0c2735ce:
        uVar2 = FUN_0c27159c(param_1,0x2cbe4f0c);
        return uVar2;
      }
      goto LAB_0c2732fe;
    }
    uVar1 = 0;
    uVar5 = 0;
    pbStack_160 = pbStack_170 + 1;
    do {
      pbVar13 = pbStack_160;
      uVar3 = uVar1 >> 0x1e;
      bVar24 = CARRY4(uVar1 * 4,uVar1);
      uVar22 = uVar1 * 5;
      bVar25 = CARRY4(uVar1 * 10,uVar4);
      uVar11 = uVar1 * 10 + uVar4;
      uVar1 = uVar11 - 0x30;
      pbStack_160 = pbVar13 + 1;
      uVar4 = (uint)*pbStack_160;
      uVar5 = (uVar5 + (uVar5 << 2 | uVar3) + (uint)bVar24) * 2 + (uint)CARRY4(uVar22,uVar22) +
              (uint)bVar25 + -1 + (uint)(0x2f < uVar11);
      if (uVar5 != 0 || uVar5 < (0x7fffffff < uVar1)) {
        uVar1 = 0x7fffffff;
        uVar5 = 0;
      }
    } while (uVar4 - 0x30 < 10);
    uStack_16c = uVar1;
    if (uVar4 == 0x2c) {
      uVar4 = (uint)pbVar13[2];
      pbStack_160 = pbVar13 + 2;
      if (uVar4 - 0x30 < 10) {
        uStack_16c = 0;
        uVar5 = 0;
        do {
          bVar24 = CARRY4(uStack_16c * 4,uStack_16c);
          uVar22 = uStack_16c * 5;
          uVar3 = uStack_16c >> 0x1e;
          bVar25 = CARRY4(uStack_16c * 10,uVar4);
          uVar11 = uStack_16c * 10 + uVar4;
          pbStack_160 = pbStack_160 + 1;
          uVar4 = (uint)*pbStack_160;
          uStack_16c = uVar11 - 0x30;
          uVar5 = (uVar5 + (uVar5 << 2 | uVar3) + (uint)bVar24) * 2 + (uint)CARRY4(uVar22,uVar22) +
                  (uint)bVar25 + -1 + (uint)(0x2f < uVar11);
          if (uVar5 != 0 || uVar5 < (0x7fffffff < uStack_16c)) {
            uStack_16c = 0x7fffffff;
            uVar5 = 0;
          }
        } while (uVar4 - 0x30 < 10);
        if ((int)uStack_16c < (int)uVar1) goto LAB_0c2735ce;
      }
      else {
        uStack_16c = 0x7fffffff;
      }
    }
    pbVar13 = pbStack_160;
    if (*pbStack_160 == 0x7d) {
      pbStack_170 = pbStack_160 + 1;
      pbStack_160 = pbStack_170;
    }
    else {
      if (param_1[10] == 0) goto LAB_0c2732fe;
      iVar14 = FUN_0c27159c(param_1,0x2cbe32c4,0x7d);
      pbStack_170 = pbVar13;
      if (iVar14 != 0) {
        return 0xffffffff;
      }
    }
    if (*pbStack_170 == 0x3f) goto LAB_0c27322e;
    if (uStack_16c != 0) {
      if (param_1[3] != 0) goto LAB_0c27319e;
      iVar14 = 0;
      goto LAB_0c273912;
    }
    if (param_1[3] != 0) goto LAB_0c27319e;
    iVar19 = param_1[1];
    iVar17 = *param_1 + iVar21;
    iVar20 = iVar19 - iVar21;
    uStack_16c = 0;
FUN_0c273834:
    func_0x0c596e18(&uStack_128,0,0xff);
    if (iVar20 < 1) {
LAB_0c27400c:
      uVar4 = 1;
    }
    else {
      iVar14 = 0;
      iVar23 = -2;
      bVar24 = false;
      do {
        uVar4 = (uint)*(byte *)(*(byte *)(iVar17 + iVar14) + 0x2cd8af44);
        switch((uint)*(byte *)(iVar17 + iVar14)) {
        case 1:
        case 2:
        case 3:
        case 4:
          goto code_r0x0c2738c2;
        case 5:
        case 6:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x19:
        case 0x1b:
          break;
        default:
          if (iVar23 == -2) {
            iVar23 = 0;
          }
          break;
        case 0xb:
        case 0xc:
          bVar10 = *(byte *)(iVar17 + iVar14 + 1);
          *(byte *)((int)&uStack_128 + (uint)bVar10) =
               *(byte *)((int)&uStack_128 + (uint)bVar10) | 1;
          break;
        case 0xd:
          uVar5 = (uint)*(byte *)(iVar17 + iVar14 + 1);
          uVar3 = (uint)*(byte *)(iVar17 + iVar14 + 2);
          if (uVar5 < uVar3) {
            uVar22 = uVar3 - uVar5;
            if (2 < uVar22 - 1) {
              puVar7 = (uint *)((int)&uStack_128 + uVar5);
              uVar11 = uVar22 & 0xfffffffc;
              puVar8 = puVar7;
              do {
                puVar9 = puVar8 + 1;
                *puVar8 = *puVar8 | 0x1010101;
                puVar8 = puVar9;
              } while (puVar9 != (uint *)((int)puVar7 + uVar11));
              uVar5 = uVar5 + uVar11;
              if (uVar22 == uVar11) break;
            }
            *(byte *)((int)&uStack_128 + uVar5) = *(byte *)((int)&uStack_128 + uVar5) | 1;
            uVar22 = uVar5 + 1;
            if (uVar22 < uVar3) {
              uVar5 = uVar5 + 2;
              *(byte *)((int)&uStack_128 + uVar22) = *(byte *)((int)&uStack_128 + uVar22) | 1;
              if (uVar5 < uVar3) {
                *(byte *)((int)&uStack_128 + uVar5) = *(byte *)((int)&uStack_128 + uVar5) | 1;
              }
            }
          }
          break;
        case 0x13:
        case 0x14:
          bVar10 = *(byte *)(iVar17 + iVar14 + 1);
          bVar24 = true;
          *(byte *)((int)&uStack_128 + (uint)bVar10) =
               *(byte *)((int)&uStack_128 + (uint)bVar10) | 2;
          break;
        case 0x15:
          uVar4 = uVar4 + (uint)*(ushort *)(iVar17 + iVar14 + 1) * 4;
          goto code_r0x0c2738c2;
        case 0x16:
          uVar4 = uVar4 + (uint)*(ushort *)(iVar17 + iVar14 + 1) * 8;
code_r0x0c2738c2:
          if (iVar23 == -2) {
            iVar23 = 1;
          }
        }
        iVar14 = iVar14 + uVar4;
      } while (iVar14 < iVar20);
      if (bVar24) {
        pcVar16 = (char *)&uStack_128;
        do {
          pcVar15 = pcVar16 + 1;
          if (*pcVar16 == '\x03') {
            uVar4 = 0;
            goto LAB_0c2738f8;
          }
          pcVar16 = pcVar15;
        } while (pcVar15 != acStack_29);
      }
      if (iVar23 == -2) goto LAB_0c27400c;
      uVar4 = (uint)(iVar23 == 0);
    }
LAB_0c2738f8:
    uVar2 = 8;
    uVar12 = 9;
  }
  if (uVar1 == 0) {
    iVar14 = iVar21;
    if (param_1[0xd] != uStack_168) {
      iVar14 = FUN_0c276d3c(param_1,iVar19 + 3);
      if (iVar14 != 0) goto LAB_0c27319e;
      iVar14 = iVar21 + 3;
      func_0x0c595c58(*param_1 + iVar14,*param_1 + iVar21,param_1[1] - iVar21);
      param_1[1] = param_1[1] + 3;
      *(undefined1 *)(*param_1 + iVar21) = 0xd;
      *(char *)(*param_1 + iVar21 + 1) = (char)uStack_168;
      *(char *)(*param_1 + iVar21 + 2) = (char)param_1[0xd] + -1;
    }
    if (uStack_16c == 0) {
      param_1[1] = iVar14;
      goto LAB_0c2732fe;
    }
    iVar21 = param_1[1];
    if (uStack_16c == 1) {
      iVar21 = FUN_0c276d3c(param_1,iVar21 + 5);
      if (iVar21 != 0) goto LAB_0c27319e;
      func_0x0c595c58(iVar14 + 5 + *param_1,*param_1 + iVar14,param_1[1] - iVar14);
      param_1[1] = param_1[1] + 5;
      *(undefined1 *)(*param_1 + iVar14) = uVar12;
      *(int *)(*param_1 + iVar14 + 1) = iVar20;
      goto LAB_0c2732fe;
    }
    if (uStack_16c != 0x7fffffff) {
      iVar21 = FUN_0c276d3c(param_1,iVar21 + 10);
      if (iVar21 == 0) {
        func_0x0c595c58(iVar14 + 10 + *param_1,*param_1 + iVar14,param_1[1] - iVar14);
        param_1[1] = param_1[1] + 10;
        *(undefined1 *)(*param_1 + iVar14) = 0xf;
        *(uint *)(*param_1 + iVar14 + 1) = uStack_16c;
        *(undefined1 *)(*param_1 + iVar14 + 5) = uVar12;
        *(int *)(*param_1 + iVar14 + 6) = iVar20 + 5;
        FUN_0c276e3c(param_1,0xe);
        uStack_128 = ((iVar14 + 5) - param_1[1]) + -4;
        FUN_0c276d7c(param_1,&uStack_128,4);
        FUN_0c276e3c(param_1,0x10);
        goto LAB_0c2732fe;
      }
LAB_0c27319e:
      uVar2 = FUN_0c27159c(param_1,0x2cbf6e20);
      return uVar2;
    }
    iVar17 = uVar4 + 5;
    iVar21 = FUN_0c276d3c(param_1,iVar21 + iVar17);
    if (iVar21 != 0) goto LAB_0c27319e;
    func_0x0c595c58(iVar17 + iVar14 + *param_1,*param_1 + iVar14,param_1[1] - iVar14);
    param_1[1] = param_1[1] + iVar17;
    *(undefined1 *)(*param_1 + iVar14) = uVar12;
    *(uint *)(*param_1 + iVar14 + 1) = iVar20 + 5 + uVar4;
    iVar21 = iVar14;
    if (uVar4 == 0) {
      uVar2 = 7;
    }
    else {
      uVar2 = 0x1a;
      *(undefined1 *)(*param_1 + iVar14 + 5) = 0x19;
    }
LAB_0c274070:
    FUN_0c276e3c(param_1,uVar2);
    uStack_128 = (iVar21 - param_1[1]) + -4;
    FUN_0c276d7c(param_1,&uStack_128,4);
  }
  else {
    if (uVar1 == 1) {
      iStack_174 = iVar21;
      if (uStack_16c == 0x7fffffff) {
        if (uVar4 != 0) {
          FUN_0c276e3c(param_1,uVar12);
          uStack_128 = iVar20 + 6;
          FUN_0c276d7c(param_1,&uStack_128,4);
LAB_0c273f36:
          FUN_0c276e3c(param_1,0x19);
          FUN_0c276ddc(param_1,iStack_174,iVar20);
          FUN_0c276e3c(param_1,0x1a);
          uStack_128 = (iVar19 - param_1[1]) + -4;
          FUN_0c276d7c(param_1,&uStack_128,4);
          goto LAB_0c2732fe;
        }
        goto LAB_0c274070;
      }
    }
    else {
      iVar14 = FUN_0c276d3c(param_1,iVar19 + 5);
      if (iVar14 != 0) goto LAB_0c27319e;
      iStack_174 = iVar21 + 5;
      func_0x0c595c58(*param_1 + iStack_174,*param_1 + iVar21,param_1[1] - iVar21);
      param_1[1] = param_1[1] + 5;
      *(undefined1 *)(*param_1 + iVar21) = 0xf;
      *(uint *)(*param_1 + iVar21 + 1) = uVar1;
      FUN_0c276e3c(param_1,0xe);
      uStack_128 = (iStack_174 - param_1[1]) - 4;
      FUN_0c276d7c(param_1,&uStack_128,4);
      FUN_0c276e3c(param_1,0x10);
      if (uStack_16c == 0x7fffffff) {
        iVar19 = param_1[1];
        FUN_0c276e3c(param_1,uVar12);
        uStack_128 = iVar20 + 5 + uVar4;
        FUN_0c276d7c(param_1,&uStack_128,4);
        if (uVar4 == 0) {
          FUN_0c276ddc(param_1,iStack_174,iVar20);
          FUN_0c276e3c(param_1,7);
          uStack_128 = (iVar19 + -4) - param_1[1];
          FUN_0c276d7c(param_1,&uStack_128,4);
          goto LAB_0c2732fe;
        }
        goto LAB_0c273f36;
      }
    }
    if ((int)uVar1 < (int)uStack_16c) {
      FUN_0c276e3c(param_1,0xf);
      uStack_128 = uStack_16c - uVar1;
      FUN_0c276d7c(param_1,&uStack_128,4);
      iVar21 = param_1[1];
      FUN_0c276e3c(param_1,uVar12);
      uStack_128 = iVar20 + 5;
      FUN_0c276d7c(param_1,&uStack_128,4);
      FUN_0c276ddc(param_1,iStack_174,iVar20);
      FUN_0c276e3c(param_1,0xe);
      uStack_128 = (iVar21 + -4) - param_1[1];
      FUN_0c276d7c(param_1,&uStack_128,4);
      FUN_0c276e3c(param_1,0x10);
    }
  }
LAB_0c2732fe:
  param_1[6] = (int)pbStack_170;
  return 0;
}


