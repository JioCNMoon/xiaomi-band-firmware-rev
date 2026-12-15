// FUN_0c334e80 @ 0xc334e80  (thumb)

void FUN_0c334e80(int *param_1,byte *param_2,uint *param_3)

{
  undefined1 *puVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  byte bVar13;
  uint uVar14;
  undefined8 *puVar15;
  undefined4 *puVar16;
  uint uVar17;
  int iVar18;
  byte *pbVar19;
  bool bVar20;
  byte *pbVar21;
  byte *pbVar22;
  int iVar23;
  bool bVar24;
  longlong lVar25;
  undefined8 uVar26;
  uint uStack_46c;
  byte *pbStack_468;
  int iStack_464;
  uint uStack_460;
  undefined4 uStack_45c;
  byte *pbStack_458;
  byte *pbStack_454;
  byte *pbStack_44c;
  byte *pbStack_448;
  uint *puStack_444;
  undefined8 uStack_440;
  byte *pbStack_438;
  int iStack_42c;
  byte abStack_428 [1022];
  byte abStack_2a [6];
  
  bVar13 = *param_2;
  if (bVar13 == 0) {
    return;
  }
  pbVar22 = (byte *)0x0;
  bVar2 = param_2[1];
  pbVar19 = (byte *)0x0;
joined_r0x0c334ea2:
  pbStack_438 = param_2;
  if (bVar13 != 0x25) {
    iVar23 = 1;
    pbStack_438 = param_2 + 1;
    while ((bVar2 != 0x25 && (bVar2 != 0))) {
      pbStack_438 = pbStack_438 + 1;
      iVar23 = iVar23 + 1;
      bVar2 = *pbStack_438;
    }
    if (param_1[1] == 1) {
      iVar10 = (*(code *)param_1[3])(param_2,iVar23,param_1[4]);
    }
    else {
      if (param_1[1] != 6) {
        *param_1 = *param_1 + iVar23;
        param_1[2] = -10;
        return;
      }
      iVar10 = FUN_0c330228(param_1[3],param_2,iVar23);
    }
    param_1[2] = iVar10;
    *param_1 = *param_1 + iVar23;
    if (iVar10 != 0) {
      return;
    }
    pbVar22 = param_2;
    if (bVar2 == 0) {
      return;
    }
  }
  uVar14 = (uint)pbStack_438[1];
  pbStack_438 = pbStack_438 + 1;
  if (uVar14 == 0) {
    FUN_0c3338e8(0x2cc5ff28,1,param_1);
    return;
  }
  bVar20 = false;
  iStack_464 = 0;
  bVar24 = false;
  pbStack_448 = (byte *)0x0;
  bVar3 = false;
  do {
    switch(uVar14) {
    case 0x20:
      iStack_464 = 1;
      break;
    default:
      if (uVar14 == 0x2a) {
        pbStack_44c = (byte *)*param_3;
        if ((int)pbStack_44c < 0) {
          pbStack_44c = (byte *)-(int)pbStack_44c;
          bVar3 = true;
        }
        if (0x3f5 < (int)pbStack_44c) {
          pbStack_44c = (byte *)0x3f6;
        }
        uVar14 = (uint)pbStack_438[1];
        param_3 = param_3 + 1;
        pbStack_438 = pbStack_438 + 1;
        goto LAB_0c334efe;
      }
      goto LAB_0c334f6c;
    case 0x23:
      pbStack_448 = (byte *)0x1;
      break;
    case 0x2b:
      bVar24 = true;
      break;
    case 0x2d:
      bVar3 = true;
      break;
    case 0x30:
      bVar20 = true;
    }
    pbStack_438 = pbStack_438 + 1;
    uVar14 = (uint)*pbStack_438;
  } while (uVar14 != 0);
LAB_0c334f6c:
  if (uVar14 - 0x30 < 10) {
    pbStack_44c = (byte *)0x0;
    do {
      pbStack_44c = (byte *)(uVar14 + (int)pbStack_44c * 10 + -0x30);
      pbStack_438 = pbStack_438 + 1;
      uVar14 = (uint)*pbStack_438;
    } while (uVar14 - 0x30 < 10);
    if (0x3f5 < (int)pbStack_44c) {
      pbStack_44c = (byte *)0x3f6;
    }
    if (uVar14 == 0x2e) goto LAB_0c334fa6;
LAB_0c334f02:
    pbStack_458 = (byte *)0xffffffff;
    puVar12 = param_3;
LAB_0c334f06:
    if (uVar14 == 0x6c) goto LAB_0c334fc6;
LAB_0c334f0a:
    if (uVar14 != 0x71) {
      iVar23 = 0;
      goto LAB_0c334f14;
    }
    iVar23 = 2;
  }
  else {
    pbStack_44c = (byte *)0x0;
LAB_0c334efe:
    if (uVar14 != 0x2e) goto LAB_0c334f02;
LAB_0c334fa6:
    uVar14 = (uint)pbStack_438[1];
    if (uVar14 != 0x2a) {
      pbStack_438 = pbStack_438 + 1;
      pbStack_458 = (byte *)0x0;
      while (puVar12 = param_3, uVar14 - 0x30 < 10) {
        pbStack_458 = (byte *)(uVar14 + (int)pbStack_458 * 10 + -0x30);
        pbStack_438 = pbStack_438 + 1;
        uVar14 = (uint)*pbStack_438;
      }
      goto LAB_0c334f06;
    }
    uVar14 = (uint)pbStack_438[2];
    pbStack_438 = pbStack_438 + 2;
    puVar12 = param_3 + 1;
    uVar17 = (int)*param_3 >> 0x1f;
    pbStack_458 = (byte *)((*param_3 ^ uVar17) - uVar17);
    if (uVar14 != 0x6c) goto LAB_0c334f0a;
LAB_0c334fc6:
    iVar23 = 1;
  }
  uVar14 = (uint)pbStack_438[1];
  pbStack_438 = pbStack_438 + 1;
  if (uVar14 == 0x6c) {
    iVar23 = 2;
  }
LAB_0c334f14:
  iVar10 = 0;
  pbVar7 = (byte *)0x2cd9f220;
  while (bVar13 = *pbVar7, pbVar7 = pbVar7 + 0x14, puStack_444 = puVar12, bVar13 != uVar14) {
    iVar10 = iVar10 + 1;
    if (iVar10 == 0x12) goto LAB_0c3356ea;
  }
  iVar10 = iVar10 * 0x14;
  cVar5 = *(char *)(iVar10 + 0x2cd9f228);
  switch(cVar5) {
  case '\x01':
    uVar14 = *(uint *)(iVar10 + 0x2cd9f224) & 1;
    if (0x3d7 < (int)pbStack_458) {
      pbStack_458 = (byte *)0x3d8;
    }
    if (iVar23 == 0) {
      uVar17 = *puVar12;
      puStack_444 = puVar12 + 1;
      if (uVar14 == 0) {
        uVar8 = 0;
        if (uVar17 == 0) goto code_r0x0c335004;
        goto code_r0x0c33500c;
      }
      uVar8 = (int)uVar17 >> 0x1f;
      if (uVar17 != 0) goto code_r0x0c335b96;
      pbStack_448 = (byte *)0x0;
code_r0x0c33566e:
      if (bVar24) {
        iStack_464 = 1;
        uStack_440._0_4_ = 0x2b;
      }
      else {
        uStack_440._0_4_ = iStack_464 << 5;
      }
    }
    else {
      if (iVar23 == 2) {
        puVar12 = (uint *)((int)puVar12 + 7U & 0xfffffff8);
        uVar8 = puVar12[1];
        puStack_444 = puVar12 + 2;
        uVar17 = *puVar12;
      }
      else {
        puStack_444 = puVar12 + 1;
        uVar17 = *puVar12;
        uVar8 = (int)uVar17 >> 0x1f;
      }
      if (uVar17 == 0 && uVar8 == 0) {
        if (uVar14 != 0) {
          pbStack_448 = (byte *)0x0;
          goto code_r0x0c33566e;
        }
code_r0x0c335004:
        uVar17 = 0;
        uVar8 = 0;
        pbStack_448 = (byte *)0x0;
      }
      else {
        if (uVar14 != 0) {
code_r0x0c335b96:
          if (-1 < (int)uVar8) goto code_r0x0c33566e;
          bVar24 = uVar17 != 0;
          uVar17 = -uVar17;
          iStack_464 = 1;
          uVar8 = -uVar8 - (uint)bVar24;
          uStack_440._0_4_ = 0x2d;
          goto code_r0x0c335014;
        }
        if ((int)uVar8 < 0) {
          bVar24 = uVar17 != 0;
          uVar17 = -uVar17;
          uVar8 = -uVar8 - (uint)bVar24;
        }
      }
code_r0x0c33500c:
      iStack_464 = 0;
      uStack_440._0_4_ = 0;
    }
code_r0x0c335014:
    lVar25 = CONCAT44(uVar8,uVar17);
    if ((bVar20) && ((int)pbStack_458 < (int)(pbStack_44c + -iStack_464))) {
      pbStack_458 = pbStack_44c + -iStack_464;
    }
    pbVar19 = abStack_2a + 1;
    iVar23 = *(int *)(iVar10 + 0x2cd9f22c);
    bVar13 = *(byte *)(iVar10 + 0x2cd9f221);
    pbVar22 = pbVar19;
    do {
      uVar14 = (uint)bVar13;
      lVar25 = FUN_0ca9dcb8((int)lVar25,(int)((ulonglong)lVar25 >> 0x20),(uint)bVar13,0);
      pbVar22 = pbVar22 + -1;
      *pbVar22 = *(byte *)(iVar23 + uVar14);
    } while (lVar25 != 0);
    iVar23 = (int)pbStack_458 - ((int)pbVar19 - (int)pbVar22);
    if (0 < iVar23) {
      func_0x0c596e18((int)pbVar22 - iVar23,0x30);
      pbVar22 = pbVar22 + (((int)pbVar19 - (int)pbVar22) - (int)pbStack_458);
    }
    if ((int)uStack_440 != 0) {
      pbVar22[-1] = (byte)(int)uStack_440;
      pbVar22 = pbVar22 + -1;
    }
    if (((pbStack_448 != (byte *)0x0) &&
        (pbVar7 = *(byte **)(iVar10 + 0x2cd9f230), pbVar7 != (byte *)0x0)) &&
       (bVar13 = *pbVar7, *pbVar22 != bVar13)) {
      while (bVar13 != 0) {
        pbVar22 = pbVar22 + -1;
        *pbVar22 = bVar13;
        pbVar7 = pbVar7 + 1;
        bVar13 = *pbVar7;
      }
    }
    pbVar19 = pbVar19 + -(int)pbVar22;
    goto LAB_0c335086;
  case '\x02':
  case '\x03':
  case '\x04':
    puVar15 = (undefined8 *)((int)puVar12 + 7U & 0xfffffff8);
    uStack_440 = *puVar15;
    puStack_444 = (uint *)(puVar15 + 1);
    iVar23 = (int)((ulonglong)uStack_440 >> 0x20);
    if ((int)pbStack_458 < 0) {
      pbStack_458 = (byte *)0x6;
    }
    else if (0x3d7 < (int)pbStack_458) {
      pbStack_458 = (byte *)0x3d8;
    }
    iVar18 = FUN_0ca9d8f0((int)uStack_440,iVar23,0,0);
    if (iVar18 == 0) {
      if (bVar24) {
        iStack_464 = 0x2b;
      }
      else {
        iStack_464 = iStack_464 << 5;
      }
    }
    else {
      uStack_440 = CONCAT44(iVar23 + -0x80000000,(int)uStack_440);
      iStack_464 = 0x2d;
    }
    cVar4 = *(char *)(iVar10 + 0x2cd9f228);
    if (cVar4 == '\x04') {
      if ((pbStack_458 == (byte *)0x0) ||
         (pbStack_458 = pbStack_458 + -1, pbStack_458 == (byte *)0x0)) {
        uVar26 = 0x3fe0000000000000;
        goto code_r0x0c3354d2;
      }
    }
    else if (pbStack_458 == (byte *)0x0) {
      uVar26 = 0x3fe0000000000000;
      goto code_r0x0c3354bc;
    }
    uVar26 = 0x3fe0000000000000;
    pbVar22 = pbStack_458;
    do {
      pbVar22 = pbVar22 + -1;
      uVar26 = FUN_0ca9d40c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0x9999999a,0x3fb99999);
    } while (pbVar22 != (byte *)0x0);
code_r0x0c3354bc:
    uStack_45c = (undefined4)((ulonglong)uVar26 >> 0x20);
    uStack_460 = (uint)uVar26;
    if (cVar4 == '\x02') {
      uStack_440 = FUN_0ca9d0a0((int)uStack_440,uStack_440._4_4_,uStack_460,uStack_45c);
    }
code_r0x0c3354d2:
    uStack_45c = (undefined4)((ulonglong)uVar26 >> 0x20);
    uStack_460 = (uint)uVar26;
    uVar14 = FUN_0ca9d92c((int)uStack_440,uStack_440._4_4_,0,0);
    if (uVar14 != 0) {
      iVar23 = FUN_0ca9d918((int)uStack_440,uStack_440._4_4_,0,0x4197d784);
      if (iVar23 == 0) {
        iVar23 = FUN_0ca9d918((int)uStack_440,uStack_440._4_4_,0,0x40240000);
        uVar14 = 0;
        if (iVar23 == 0) {
          iVar23 = FUN_0ca9d8f0((int)uStack_440,uStack_440._4_4_,0xe2308c3a,0x3e45798e);
          if (iVar23 == 0) {
            uVar14 = FUN_0ca9d8f0((int)uStack_440,uStack_440._4_4_,0,0x3ff00000);
            if (uVar14 == 0) goto code_r0x0c3354e6;
            uVar14 = 0;
            goto code_r0x0c3358a0;
          }
          uVar17 = 0;
          do {
            uStack_440 = FUN_0ca9d40c((int)uStack_440,(int)((ulonglong)uStack_440 >> 0x20),0,
                                      0x4197d784);
            uVar9 = (undefined4)((ulonglong)uStack_440 >> 0x20);
            uVar14 = uVar17 - 8;
            iVar23 = FUN_0ca9d8f0((int)uStack_440,uVar9,0xe2308c3a,0x3e45798e);
            if (iVar23 == 0) {
              iVar23 = FUN_0ca9d8f0((int)uStack_440,uVar9,0,0x3ff00000);
              if (iVar23 == 0) goto code_r0x0c3358c6;
              if ((int)(uVar17 + 0x156) < 0 == SCARRY4(uVar14,0x15e)) goto code_r0x0c3358a0;
              break;
            }
            uVar17 = uVar14;
          } while (uVar14 != 0xfffffea0);
        }
        else {
code_r0x0c335852:
          do {
            uStack_440 = FUN_0ca9d40c((int)uStack_440,(int)((ulonglong)uStack_440 >> 0x20),
                                      0x9999999a,0x3fb99999);
            uVar9 = (undefined4)((ulonglong)uStack_440 >> 0x20);
            uVar14 = uVar14 + 1;
            iVar23 = FUN_0ca9d918((int)uStack_440,uVar9,0,0x40240000);
            if (iVar23 == 0) {
              iVar23 = FUN_0ca9d8f0((int)uStack_440,uVar9,0,0x3ff00000);
              if (iVar23 == 0) goto code_r0x0c3358c6;
code_r0x0c3358a0:
              do {
                uStack_440 = FUN_0ca9d40c((int)uStack_440,(int)((ulonglong)uStack_440 >> 0x20),0,
                                          0x40240000);
                uVar14 = uVar14 - 1;
                iVar23 = FUN_0ca9d8f0((int)uStack_440,(int)((ulonglong)uStack_440 >> 0x20),0,
                                      0x3ff00000);
                if (iVar23 == 0) goto code_r0x0c3358c6;
              } while (uVar14 != 0xfffffea1);
              break;
            }
          } while (uVar14 != 0x15f);
        }
      }
      else {
        uVar14 = 0;
        do {
          uStack_440 = FUN_0ca9d40c((int)uStack_440,(int)((ulonglong)uStack_440 >> 0x20),0xe2308c3a,
                                    0x3e45798e);
          uVar9 = (undefined4)((ulonglong)uStack_440 >> 0x20);
          uVar14 = uVar14 + 8;
          iVar23 = FUN_0ca9d918((int)uStack_440,uVar9,0,0x4197d784);
          if (iVar23 == 0) {
            iVar23 = FUN_0ca9d918((int)uStack_440,uVar9,0,0x40240000);
            if (iVar23 == 0) {
code_r0x0c3358c6:
              if (uVar14 + 0x15e < 0x2bd) {
                if (cVar5 != '\x02') goto code_r0x0c3354ee;
                uStack_460 = 0;
                uVar17 = uStack_460;
                if ((int)(pbStack_458 + uVar14) < 0x3e2) goto code_r0x0c335a4e;
                goto code_r0x0c3358ec;
              }
            }
            else if ((int)uVar14 < 0x15f) goto code_r0x0c335852;
            break;
          }
        } while (uVar14 != 0x160);
      }
      pbVar19 = (byte *)0x3;
      pbVar22 = (byte *)0x2cbe26ec;
      pbVar7 = (byte *)0x3;
      goto LAB_0c3352a8;
    }
code_r0x0c3354e6:
    uVar17 = uVar14;
    if (cVar5 == '\x02') {
code_r0x0c335a4e:
      uStack_460 = uVar17;
      if (pbStack_458 != (byte *)0x0) {
        pbStack_448 = (byte *)0x1;
      }
      pbVar22 = abStack_428;
      if (iStack_464 != 0) {
        abStack_428[0] = (byte)iStack_464;
        pbVar22 = abStack_428 + 1;
      }
      if ((int)uVar14 < 0) {
        *pbVar22 = 0x30;
        if (pbStack_448 == (byte *)0x0) {
          pbVar7 = pbVar22 + 1;
        }
        else {
          pbVar7 = pbVar22 + 2;
          pbVar22[1] = 0x2e;
        }
        if (uVar14 + 1 == 0) goto code_r0x0c335cb8;
        if (pbStack_458 != (byte *)0x0) {
          pbVar19 = pbVar7 + -(uVar14 + 1);
          pbStack_454 = pbStack_458;
          pbVar22 = pbVar7;
          while( true ) {
            pbVar7 = pbVar22 + 1;
            *pbVar22 = 0x30;
            pbStack_458 = pbStack_454 + -1;
            if (pbVar7 == pbVar19) break;
            pbStack_454 = pbStack_458;
            pbVar22 = pbVar7;
            if (pbStack_458 == (byte *)0x0) goto code_r0x0c335d6c;
          }
          iVar23 = 0;
          pbStack_454 = pbStack_454 + -2;
          goto code_r0x0c335af8;
        }
code_r0x0c335d6c:
        pbStack_454 = pbVar7 + -1;
      }
      else {
        pbVar19 = pbVar22 + -1;
        do {
          while ((int)(pbVar19 + (1 - (int)pbVar22)) < 0x10) {
            cVar5 = FUN_0ca9d96c((int)uStack_440,uStack_440._4_4_);
            uVar26 = FUN_0ca9d338();
            uVar26 = FUN_0ca9d09c((int)uStack_440,uStack_440._4_4_,(int)uVar26,
                                  (int)((ulonglong)uVar26 >> 0x20));
            uStack_440 = FUN_0ca9d40c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x40240000);
            pbVar19 = pbVar19 + 1;
            *pbVar19 = cVar5 + 0x30;
            if (pbVar22 + uVar14 == pbVar19) goto code_r0x0c335ca6;
          }
          pbVar19 = pbVar19 + 1;
          *pbVar19 = 0x30;
        } while (pbVar19 != pbVar22 + uVar14);
code_r0x0c335ca6:
        pbVar7 = pbVar22 + uVar14 + 1;
        if (pbStack_448 != (byte *)0x0) {
          pbVar7 = pbVar7 + 1;
          pbVar22[uVar14 + 1] = 0x2e;
        }
code_r0x0c335cb8:
        iVar23 = uVar14 + 1;
        pbStack_454 = pbStack_458 + -1;
code_r0x0c335af8:
        if (pbStack_458 == (byte *)0x0) goto code_r0x0c335d6c;
        pbVar19 = pbVar7 + (int)(pbStack_454 + 1);
        pbVar22 = pbVar7;
        do {
          while ((int)(pbVar22 + (iVar23 - (int)pbVar7)) < 0x10) {
            cVar5 = FUN_0ca9d96c((int)uStack_440,uStack_440._4_4_);
            uVar26 = FUN_0ca9d338();
            uVar26 = FUN_0ca9d09c((int)uStack_440,uStack_440._4_4_,(int)uVar26,
                                  (int)((ulonglong)uVar26 >> 0x20));
            uStack_440 = FUN_0ca9d40c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x40240000);
            pbVar21 = pbVar22 + 1;
            *pbVar22 = cVar5 + 0x30;
            pbVar22 = pbVar21;
            if (pbVar19 == pbVar21) goto code_r0x0c335b48;
          }
          pbVar21 = pbVar22 + 1;
          *pbVar22 = 0x30;
          pbVar22 = pbVar21;
        } while (pbVar21 != pbVar19);
code_r0x0c335b48:
        pbStack_454 = pbVar7 + (int)pbStack_454;
        pbVar7 = pbVar19;
      }
      *pbVar7 = 0;
      if (((uStack_460 != 0) && (pbStack_448 != (byte *)0x0)) && (abStack_428 <= pbStack_454)) {
        do {
          pbVar22 = pbStack_454 + -1;
          if (*pbStack_454 != 0x30) {
            pbVar22 = pbStack_454;
            if ((abStack_428 <= pbStack_454) && (*pbStack_454 == 0x2e)) {
              *pbStack_454 = 0;
              pbVar7 = pbStack_454;
              goto code_r0x0c33560c;
            }
            break;
          }
          *pbStack_454 = 0;
          pbStack_454 = pbVar22;
        } while (abStack_428 <= pbVar22);
        pbVar7 = pbVar22 + 1;
      }
    }
    else {
code_r0x0c3354ee:
      uStack_440 = FUN_0ca9d0a0((int)uStack_440,uStack_440._4_4_,uStack_460,uStack_45c);
      uVar9 = (undefined4)((ulonglong)uStack_440 >> 0x20);
      iVar23 = FUN_0ca9d918((int)uStack_440,uVar9,0,0x40240000);
      if (iVar23 == 0) {
        if (cVar5 == '\x04') goto code_r0x0c335a32;
        uStack_460 = 0;
      }
      else {
        uStack_440 = FUN_0ca9d40c((int)uStack_440,uVar9,0x9999999a,0x3fb99999);
        uVar14 = uVar14 + 1;
        if (cVar5 == '\x04') {
code_r0x0c335a32:
          uStack_460 = (uint)pbStack_448 ^ 1;
          if (((int)(uVar14 + 4) < 0 == SCARRY4(uVar14,4)) && ((int)uVar14 <= (int)pbStack_458)) {
            pbStack_458 = pbStack_458 + -uVar14;
            uVar17 = uStack_460;
            goto code_r0x0c335a4e;
          }
        }
        else {
          uStack_460 = 0;
        }
      }
      if (pbStack_458 == (byte *)0x0) {
        uStack_46c = (uint)pbStack_448;
        if (iStack_464 == 0) {
          pbStack_448 = abStack_428;
          pbStack_468 = (byte *)0xffffffff;
        }
        else {
          pbStack_468 = (byte *)0xffffffff;
code_r0x0c33554c:
          pbStack_448 = abStack_428 + 1;
          abStack_428[0] = (byte)iStack_464;
        }
        cVar4 = FUN_0ca9d96c((int)uStack_440,uStack_440._4_4_);
        uVar26 = FUN_0ca9d338();
        uVar26 = FUN_0ca9d09c((int)uStack_440,uStack_440._4_4_,(int)uVar26,
                              (int)((ulonglong)uVar26 >> 0x20));
        uVar26 = FUN_0ca9d40c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x40240000);
        *pbStack_448 = cVar4 + 0x30;
        if (uStack_46c != 0) goto code_r0x0c3359d2;
        pbStack_448 = pbStack_448 + 1;
      }
      else {
code_r0x0c3358ec:
        pbStack_468 = pbStack_458 + -1;
        if (iStack_464 != 0) {
          uStack_46c = 1;
          goto code_r0x0c33554c;
        }
        cVar4 = FUN_0ca9d96c((int)uStack_440,uStack_440._4_4_);
        uVar26 = FUN_0ca9d338();
        uVar26 = FUN_0ca9d09c((int)uStack_440,uStack_440._4_4_,(int)uVar26,
                              (int)((ulonglong)uVar26 >> 0x20));
        uVar26 = FUN_0ca9d40c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x40240000);
        pbStack_448 = abStack_428;
        abStack_428[0] = cVar4 + 0x30;
code_r0x0c3359d2:
        pbStack_448[1] = 0x2e;
        pbStack_448 = pbStack_448 + 2;
        uStack_46c = 1;
      }
      if (pbStack_458 == (byte *)0x0) {
        pbStack_468 = pbStack_448 + -1;
      }
      else {
        pbVar19 = pbStack_448 + (int)(pbStack_468 + 1);
        pbVar22 = pbStack_448;
        do {
          while( true ) {
            uStack_440._4_4_ = (undefined4)((ulonglong)uVar26 >> 0x20);
            uStack_440._0_4_ = (int)uVar26;
            if ((int)(pbVar22 + (1 - (int)pbStack_448)) < 0x10) break;
            pbVar7 = pbVar22 + 1;
            *pbVar22 = 0x30;
            pbVar22 = pbVar7;
            if (pbVar7 == pbVar19) goto code_r0x0c3355ea;
          }
          cVar4 = FUN_0ca9d96c((int)uStack_440,uStack_440._4_4_);
          uVar26 = FUN_0ca9d338();
          uVar26 = FUN_0ca9d09c((int)uStack_440,uStack_440._4_4_,(int)uVar26,
                                (int)((ulonglong)uVar26 >> 0x20));
          uVar26 = FUN_0ca9d40c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x40240000);
          pbVar7 = pbVar22 + 1;
          *pbVar22 = cVar4 + 0x30;
          pbVar22 = pbVar7;
        } while (pbVar19 != pbVar7);
code_r0x0c3355ea:
        pbStack_468 = pbStack_448 + (int)pbStack_468;
        pbStack_448 = pbVar19;
      }
      if (((uStack_460 != 0) && (uStack_46c != 0)) &&
         (pbVar22 = pbStack_468, abStack_428 <= pbStack_468)) {
        do {
          pbStack_468 = pbVar22 + -1;
          if (*pbVar22 != 0x30) {
            if ((abStack_428 <= pbVar22) && (*pbVar22 == 0x2e)) {
              *pbVar22 = 0;
              pbStack_448 = pbVar22;
              goto code_r0x0c3355fe;
            }
            break;
          }
          *pbVar22 = 0;
          pbVar22 = pbStack_468;
        } while (abStack_428 <= pbStack_468);
        pbStack_468 = pbVar22;
        pbStack_448 = pbStack_468 + 1;
      }
code_r0x0c3355fe:
      bVar24 = (int)uVar14 < 0;
      if (uVar14 == 0) {
        pbVar7 = pbStack_448;
        if (cVar5 != '\x03') goto code_r0x0c33560c;
        pbStack_468[1] = **(byte **)(iVar10 + 0x2cd9f22c);
        pbStack_468[2] = 0x2b;
        pbVar22 = pbStack_468 + 3;
      }
      else {
        if (bVar24) {
          uVar14 = -uVar14;
        }
        pbStack_468[1] = **(byte **)(iVar10 + 0x2cd9f22c);
        if (bVar24) {
          bVar13 = 0x2d;
        }
        else {
          bVar13 = 0x2b;
        }
        pbStack_468[2] = bVar13;
        pbVar22 = pbStack_468 + 3;
        if (99 < (int)uVar14) {
          uVar17 = uVar14 / 100;
          uVar14 = uVar14 % 100;
          pbVar22 = pbStack_468 + 4;
          pbStack_468[3] = (char)uVar17 + 0x30;
        }
      }
      cVar5 = (char)(uVar14 / 10);
      *pbVar22 = cVar5 + 0x30;
      pbVar22[1] = (char)uVar14 + cVar5 * -10 + 0x30;
      pbVar7 = pbVar22 + 2;
    }
code_r0x0c33560c:
    pbVar22 = abStack_428;
    pbVar19 = pbVar7 + -(int)pbVar22;
    if (!bVar20) goto LAB_0c335086;
    if (bVar3) goto LAB_0c33514e;
    if ((int)pbVar19 < (int)pbStack_44c) {
      if ((int)pbStack_44c - (int)pbVar19 <= (int)pbStack_44c) {
        pbVar19 = pbVar22 + (int)(pbStack_44c + 1);
        do {
          bVar24 = pbVar7 != pbVar22;
          pbVar19 = pbVar19 + -1;
          *pbVar19 = *pbVar7;
          pbVar7 = pbVar7 + -1;
        } while (bVar24);
      }
      pbVar19 = pbVar22;
      if (iStack_464 != 0) {
        pbVar19 = abStack_428 + 1;
      }
      func_0x0c596e18(pbVar19,0x30);
      pbVar19 = pbStack_44c;
    }
    goto code_r0x0c33509c;
  case '\x05':
    pbVar19 = (byte *)0x0;
    param_3 = puVar12 + 1;
    *(int *)*puVar12 = *param_1;
    bVar13 = pbStack_438[1];
    goto joined_r0x0c3356d0;
  case '\x06':
    puStack_444 = puVar12 + 1;
    pbVar22 = (byte *)*puVar12;
    if (pbVar22 != (byte *)0x0) {
      pbVar19 = pbStack_458;
      if (-1 < (int)pbStack_458) goto LAB_0c335086;
      pbVar19 = pbVar22;
      if (*pbVar22 != 0) goto code_r0x0c335c00;
      pbVar19 = (byte *)0x0;
      goto LAB_0c335086;
    }
    break;
  case '\a':
    abStack_428[0] = 0x25;
    goto LAB_0c3356e0;
  case '\b':
    puStack_444 = puVar12 + 1;
    abStack_428[0] = (byte)*puVar12;
    if ((int)pbStack_458 < 0) {
      pbVar19 = (byte *)0x1;
      pbVar22 = abStack_428;
      pbVar7 = (byte *)0x1;
      goto LAB_0c3352a8;
    }
    pbVar19 = pbStack_458;
    if (0x3d7 < (int)pbStack_458) {
      pbVar19 = (byte *)0x3d8;
    }
    if (1 < (int)pbStack_458) {
      func_0x0c596e18(abStack_428 + 1,*puVar12 & 0xff,pbVar19 + -1);
      pbVar22 = abStack_428;
      pbVar7 = pbVar19;
      if (bVar3) goto LAB_0c3350a6;
      goto code_r0x0c33508c;
    }
    pbVar22 = abStack_428;
    goto LAB_0c335086;
  case '\t':
    goto LAB_0c3356ea;
  default:
    goto LAB_0c335086;
  case '\r':
    puStack_444 = puVar12 + 1;
    puVar16 = (undefined4 *)*puVar12;
    if ((puVar16 != (undefined4 *)0x0) && (pbVar22 = (byte *)*puVar16, pbVar22 != (byte *)0x0)) {
      pbVar19 = (byte *)puVar16[1];
      goto LAB_0c335086;
    }
  }
  puStack_444 = puVar12 + 1;
  pbVar19 = (byte *)0x1;
  pbVar22 = (byte *)0x2cc760fc;
  pbVar7 = (byte *)0x1;
  goto LAB_0c3352a8;
LAB_0c3356ea:
  pbVar22 = abStack_428;
  abStack_428[0] = 0x3f;
  if (uVar14 == 0) {
    pbVar19 = (byte *)0x1;
    pbStack_438 = pbStack_438 + -1;
    pbVar7 = (byte *)0x1;
  }
  else {
LAB_0c3356e0:
    pbVar22 = abStack_428;
    pbVar19 = (byte *)0x1;
    pbVar7 = (byte *)0x1;
  }
LAB_0c3352a8:
  if ((!bVar3) && (iVar23 = (int)pbStack_44c - (int)pbVar7, pbVar19 = pbVar7, 0 < iVar23)) {
LAB_0c3352c2:
    if (iVar23 < 0x32) {
LAB_0c335712:
      iVar23 = FUN_0c3338e8(0x200d33a0,iVar23,param_1);
      if (iVar23 != 0) {
        return;
      }
    }
    else {
      do {
        if (param_1[1] == 1) {
          iVar10 = (*(code *)param_1[3])(0x200d33a0,0x32,param_1[4]);
          param_1[2] = iVar10;
          *param_1 = *param_1 + 0x32;
          if (iVar10 != 0) {
            return;
          }
        }
        else {
          if (param_1[1] != 6) goto LAB_0c335230;
          iVar18 = param_1[3];
          iStack_42c = 0x32;
          iVar10 = FUN_0c330184(iVar18,&iStack_42c);
          if (iVar10 != 0) goto LAB_0c33526a;
          iVar6 = *(int *)(iVar18 + 8);
          *(int *)(iVar18 + 8) = iVar6 + iStack_42c;
          iVar10 = *(int *)(iVar18 + 4) + iVar6;
          if (iStack_42c != 0) {
            iVar11 = 0x200d33a0;
            *(undefined1 *)(*(int *)(iVar18 + 4) + iVar6) = uRam200d33a0;
            if ((iStack_42c != 1) && (*(undefined1 *)(iVar10 + 1) = uRam200d33a1, iStack_42c != 2))
            {
              *(undefined1 *)(iVar10 + 2) = uRam200d33a2;
              iVar18 = iStack_42c;
              while (iVar18 != 3) {
                iVar18 = iVar18 + -4;
                *(undefined1 *)(iVar10 + 3) = *(undefined1 *)(iVar11 + 3);
                if (((iVar18 == 0) ||
                    (*(undefined1 *)(iVar10 + 4) = *(undefined1 *)(iVar11 + 4), iVar18 == 1)) ||
                   (*(undefined1 *)(iVar10 + 5) = *(undefined1 *)(iVar11 + 5), iVar18 == 2)) break;
                puVar1 = (undefined1 *)(iVar11 + 6);
                iVar11 = iVar11 + 4;
                *(undefined1 *)(iVar10 + 6) = *puVar1;
                iVar10 = iVar10 + 4;
              }
            }
          }
          param_1[2] = 0;
          *param_1 = *param_1 + 0x32;
        }
        iVar23 = iVar23 + -0x32;
      } while (0x31 < iVar23);
      if (iVar23 != 0) goto LAB_0c335712;
    }
    pbVar7 = pbVar19;
    if ((int)pbVar19 < 1) goto LAB_0c3350f2;
  }
LAB_0c3350a6:
  if (param_1[1] == 1) {
    iVar23 = (*(code *)param_1[3])(pbVar22,pbVar19,param_1[4]);
  }
  else {
    if (param_1[1] != 6) {
      param_1[2] = -10;
      *param_1 = (int)(pbVar19 + *param_1);
      return;
    }
    iVar23 = FUN_0c330228(param_1[3],pbVar22,pbVar19);
  }
  param_1[2] = iVar23;
  *param_1 = (int)(pbVar19 + *param_1);
  if (iVar23 != 0) {
    return;
  }
  pbVar19 = pbVar7;
  if (bVar3) {
LAB_0c335158:
    iVar23 = (int)pbStack_44c - (int)pbVar19;
    if (0 < iVar23) {
      if (0x31 < iVar23) {
        do {
          if (param_1[1] == 1) {
            iVar10 = (*(code *)param_1[3])(0x200d33a0,0x32,param_1[4]);
            param_1[2] = iVar10;
            *param_1 = *param_1 + 0x32;
            if (iVar10 != 0) {
              return;
            }
          }
          else {
            if (param_1[1] != 6) {
LAB_0c335230:
              *param_1 = *param_1 + 0x32;
              param_1[2] = -10;
              return;
            }
            iVar18 = param_1[3];
            iStack_42c = 0x32;
            iVar10 = FUN_0c330184(iVar18,&iStack_42c);
            if (iVar10 != 0) {
LAB_0c33526a:
              param_1[2] = iVar10;
              *param_1 = *param_1 + 0x32;
              return;
            }
            iVar6 = *(int *)(iVar18 + 8);
            *(int *)(iVar18 + 8) = iVar6 + iStack_42c;
            iVar10 = *(int *)(iVar18 + 4) + iVar6;
            if (iStack_42c != 0) {
              iVar11 = 0x200d33a0;
              *(undefined1 *)(*(int *)(iVar18 + 4) + iVar6) = uRam200d33a0;
              if ((iStack_42c != 1) && (*(undefined1 *)(iVar10 + 1) = uRam200d33a1, iStack_42c != 2)
                 ) {
                *(undefined1 *)(iVar10 + 2) = uRam200d33a2;
                iVar18 = iStack_42c;
                while (iVar18 != 3) {
                  iVar18 = iVar18 + -4;
                  *(undefined1 *)(iVar10 + 3) = *(undefined1 *)(iVar11 + 3);
                  if (((iVar18 == 0) ||
                      (*(undefined1 *)(iVar10 + 4) = *(undefined1 *)(iVar11 + 4), iVar18 == 1)) ||
                     (*(undefined1 *)(iVar10 + 5) = *(undefined1 *)(iVar11 + 5), iVar18 == 2))
                  break;
                  puVar1 = (undefined1 *)(iVar11 + 6);
                  iVar11 = iVar11 + 4;
                  *(undefined1 *)(iVar10 + 6) = *puVar1;
                  iVar10 = iVar10 + 4;
                }
              }
            }
            param_1[2] = 0;
            *param_1 = *param_1 + 0x32;
          }
          iVar23 = iVar23 + -0x32;
        } while (0x31 < iVar23);
        if (iVar23 == 0) goto LAB_0c3350f2;
      }
      iVar23 = FUN_0c3338e8(0x200d33a0,iVar23,param_1);
      if (iVar23 != 0) {
        return;
      }
      bVar13 = pbStack_438[1];
      param_3 = puStack_444;
      goto joined_r0x0c3356d0;
    }
  }
  goto LAB_0c3350f2;
  while( true ) {
    if (pbVar19[3] == 0) {
      pbVar19 = pbVar19 + (3 - (int)pbVar22);
      goto LAB_0c335086;
    }
    pbVar19 = pbVar19 + 4;
    if (*pbVar19 == 0) break;
code_r0x0c335c00:
    if (pbVar19[1] == 0) {
      pbVar19 = pbVar19 + (1 - (int)pbVar22);
      goto LAB_0c335086;
    }
    if (pbVar19[2] == 0) {
      pbVar19 = pbVar19 + (2 - (int)pbVar22);
      goto LAB_0c335086;
    }
  }
  pbVar19 = pbVar19 + -(int)pbVar22;
LAB_0c335086:
  if (bVar3) {
LAB_0c33514e:
    pbVar7 = pbVar19;
    if (0 < (int)pbVar19) goto LAB_0c3350a6;
    goto LAB_0c335158;
  }
code_r0x0c33508c:
  iVar23 = (int)pbStack_44c - (int)pbVar19;
  if (0 < iVar23) goto LAB_0c3352c2;
code_r0x0c33509c:
  pbVar7 = pbVar19;
  if (0 < (int)pbVar19) goto LAB_0c3350a6;
LAB_0c3350f2:
  bVar13 = pbStack_438[1];
  param_3 = puStack_444;
joined_r0x0c3356d0:
  if (bVar13 == 0) {
    return;
  }
  param_2 = pbStack_438 + 1;
  bVar2 = param_2[1];
  goto joined_r0x0c334ea2;
}


