// FUN_0c8c3554 @ 0xc8c3554  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8c3554(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  ushort uVar1;
  int iVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  int *piVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  int *unaff_r4;
  int *piVar15;
  int *unaff_r5;
  int *piVar16;
  uint *unaff_r6;
  undefined4 *unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  uint *puVar17;
  int *unaff_r10;
  uint *puVar18;
  undefined4 uVar19;
  uint *unaff_r11;
  short sVar20;
  uint uVar21;
  uint *puVar22;
  undefined8 uVar23;
  
code_r0x0c8c3554:
  pcVar8 = (char *)*unaff_r7;
  if (param_1 != 0) goto LAB_0c8c338a;
LAB_0c8c355c:
  uVar21 = unaff_r7[1];
  piVar16 = (int *)unaff_r7[2];
  piVar15 = _FUN_0c8c37d8;
  if (unaff_r5 != unaff_r10) {
    uVar1 = *(ushort *)((int)unaff_r5 + 0x1e);
    if ((uVar1 & 0x20) == 0) {
      FUN_0c9089b4(2,0x2cca7054,0x2cca70d0);
      unaff_r7[10] = uVar1 & 0x20;
      uVar21 = (uint)*(ushort *)((int)unaff_r6 + 0xe);
      piVar15 = _FUN_0c8c37d8;
    }
    else {
      unaff_r7[10] = unaff_r5[4];
      uVar21 = (uint)*(ushort *)((int)unaff_r6 + 0xe);
      piVar15 = _FUN_0c8c37d8;
    }
  }
LAB_0c8c357a:
  do {
    piVar5 = piVar15;
    param_4 = _FUN_0c8c37d8;
    piVar15 = (int *)((int)piVar5 + 1);
  } while ((char)*piVar5 != '\0');
  if (uVar21 != 3) goto LAB_0c8c3472;
  unaff_r10 = (int *)unaff_r6[2];
  unaff_r7[2] = piVar16;
  iVar9 = (int)piVar5 - (int)param_4;
  unaff_r4 = unaff_r10 + *(int *)((int)unaff_r8 + (int)unaff_r11) * 8;
  for (; piVar15 = _FUN_0c8c37d8, unaff_r10 != unaff_r4; unaff_r10 = unaff_r10 + 8) {
    unaff_r5 = (int *)0x3;
    if (-1 < (int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x15)) goto LAB_0c8c3462;
    if ((int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x13) < 0) {
      piVar16 = unaff_r10;
      if (iVar9 == 0xd - (uint)*(byte *)((int)unaff_r10 + 0xd)) {
LAB_0c8c363c:
        if (piVar16 != param_4) {
          unaff_r7[1] = iVar9;
          iVar2 = FUN_0c130b48(piVar15);
          iVar9 = unaff_r7[1];
          param_4 = _FUN_0c8c37d8;
          if (iVar2 != 0) goto LAB_0c8c35bc;
        }
        piVar16 = (int *)unaff_r7[2];
        unaff_r4 = (int *)(*(ushort *)((int)unaff_r10 + 0x1e) & 0x20);
        if ((*(ushort *)((int)unaff_r10 + 0x1e) & 0x20) == 0) {
          FUN_0c9089b4(2,0x2cca7054,0x2cca70ec);
          unaff_r7[0xb] = unaff_r4;
          sVar20 = *(short *)((int)unaff_r6 + 0xe);
        }
        else {
          unaff_r7[0xb] = unaff_r10[4];
          sVar20 = *(short *)((int)unaff_r6 + 0xe);
        }
        goto LAB_0c8c35f0;
      }
    }
    else if (iVar9 == *unaff_r10) {
      piVar16 = (int *)unaff_r10[2];
      goto LAB_0c8c363c;
    }
LAB_0c8c35bc:
  }
  piVar16 = (int *)unaff_r7[2];
  sVar20 = 3;
LAB_0c8c35f0:
  unaff_r10 = (int *)0x2cca599c;
  pcVar8 = (char *)0x2cca599c;
  do {
    pcVar7 = pcVar8;
    pcVar8 = pcVar7 + 1;
  } while (*pcVar7 != '\0');
  if (sVar20 != 3) goto LAB_0c8c3472;
  pbVar3 = (byte *)((int)unaff_r8 + (int)unaff_r11);
  unaff_r6 = (uint *)unaff_r6[2];
  unaff_r8 = (uint *)(pcVar7 + -0x2cca599c);
  unaff_r11 = unaff_r6 + *(int *)pbVar3 * 8;
  for (; unaff_r11 != unaff_r6; unaff_r6 = unaff_r6 + 8) {
    param_4 = (int *)(uint)*(ushort *)((int)unaff_r6 + 0xe);
    unaff_r5 = piVar16;
    if (-1 < (int)param_4 << 0x15) goto LAB_0c8c3462;
    unaff_r4 = (int *)((int)param_4 << 0x13);
    if ((int)unaff_r4 < 0) {
      puVar11 = unaff_r6;
      if (unaff_r8 == (uint *)(0xd - (uint)*(byte *)((int)unaff_r6 + 0xd))) {
LAB_0c8c33ea:
        if ((puVar11 == (uint *)0x2cca599c) ||
           (iVar9 = FUN_0c130b48(0x2cca599c,puVar11,unaff_r8), iVar9 == 0)) {
          uVar1 = *(ushort *)((int)unaff_r6 + 0x1e);
          if ((uVar1 & 0x20) == 0) {
            FUN_0c9089b4(2,0x2cca7054,0x2cca7104);
            unaff_r7[0xc] = uVar1 & 0x20;
          }
          else {
            unaff_r7[0xc] = unaff_r6[4];
          }
          break;
        }
      }
    }
    else if (unaff_r8 == (uint *)*unaff_r6) {
      puVar11 = (uint *)unaff_r6[2];
      goto LAB_0c8c33ea;
    }
  }
  unaff_r6 = *(uint **)(unaff_r7[3] + 0x274);
  puVar11 = *(uint **)(unaff_r7[3] + 0x278);
  if (puVar11 == unaff_r6) {
    uVar6 = (int)puVar11 - *(int *)(unaff_r7[3] + 0x270);
    iVar9 = (int)uVar6 >> 2;
    uVar21 = iVar9 * -0x49249249 + 1;
    if (0x9249249 < uVar21) goto LAB_0c8c3886;
    if (uVar6 < 0x7fffffd5) {
      uVar12 = iVar9 * 0x6db6db6e;
      if (((uint)(iVar9 * 0x6db6db6e) < uVar21) || (uVar21 = uVar12, uVar12 != 0))
      goto LAB_0c8c3782;
    }
    else {
      uVar21 = 0x9249249;
LAB_0c8c3782:
      uVar12 = uVar21;
      uVar21 = FUN_0c689664(uVar12 * 0x1c);
    }
    puVar11 = (uint *)(uVar21 + uVar6);
    if (puVar11 != (uint *)0x0) {
      if ((int)((uint)*(byte *)(unaff_r7 + 6) << 0x1f) < 0) {
        uVar6 = unaff_r7[7];
        uVar19 = unaff_r7[8];
        if (uVar6 < 0xb) {
          puVar4 = (undefined1 *)((int)puVar11 + 1);
          *(char *)puVar11 = (char)(uVar6 << 1);
        }
        else {
          if (0xffffffef < uVar6) {
LAB_0c8c3886:
            uVar23 = heapcheck();
            iVar9 = (int)uVar23;
            if (*(char *)(iVar9 + 0x264) != '\x02') {
              FUN_0c9089b4(1,0x2cca7158,0x2cca711c,*(char *)(iVar9 + 0x264),unaff_r4,piVar16);
              func_0x0ca00aa0(*(undefined4 *)(iVar9 + 0x260));
            }
            FUN_0c8c307c(iVar9,(int)((ulonglong)uVar23 >> 0x20));
            if (*(char *)(iVar9 + 0x264) == '\0') {
              func_0x0ca00430(*(undefined4 *)(iVar9 + 0x260));
              return;
            }
            return;
          }
          uVar10 = uVar6 + 0x10 & 0xfffffff0;
          puVar4 = (undefined1 *)FUN_0c689664(uVar10);
          *puVar11 = uVar10 | 1;
          puVar11[1] = uVar6;
          puVar11[2] = (uint)puVar4;
        }
        func_0x0ca00680(puVar4,uVar19,uVar6 + 1);
      }
      else {
        uVar6 = unaff_r9[1];
        uVar10 = unaff_r9[2];
        *puVar11 = *unaff_r9;
        puVar11[1] = uVar6;
        puVar11[2] = uVar10;
      }
      uVar6 = unaff_r7[0xc];
      puVar11[4] = unaff_r7[10];
      uVar10 = unaff_r7[0xb];
      puVar11[6] = uVar6;
      puVar11[5] = uVar10;
      puVar11[3] = unaff_r7[9];
    }
    puVar18 = *(uint **)(unaff_r7[3] + 0x270);
    puVar17 = *(uint **)(unaff_r7[3] + 0x274);
    unaff_r11 = puVar11 + 7;
    puVar14 = puVar17;
    puVar22 = puVar11;
    while (puVar18 != puVar14) {
      puVar13 = puVar14 + -7;
      uVar6 = puVar14[-6];
      uVar10 = puVar14[-5];
      puVar22[-7] = *puVar13;
      puVar22[-6] = uVar6;
      puVar22[-5] = uVar10;
      *puVar13 = 0;
      puVar14[-6] = 0;
      puVar14[-5] = 0;
      puVar22[-3] = puVar14[-3];
      puVar22[-2] = puVar14[-2];
      puVar22[-1] = puVar14[-1];
      puVar22[-4] = puVar14[-4];
      puVar14 = puVar13;
      puVar22 = puVar22 + -7;
    }
    unaff_r6 = puVar11 + (((uint)((int)puVar17 - (int)puVar18) >> 2) * 0x36db6db7 & 0x3fffffff) * -7
    ;
    iVar9 = unaff_r7[3];
    puVar11 = *(uint **)(iVar9 + 0x274);
    unaff_r10 = *(int **)(iVar9 + 0x278);
    *(uint **)(iVar9 + 0x274) = unaff_r11;
    *(uint *)(iVar9 + 0x278) = uVar12 * 0x1c + uVar21;
    unaff_r8 = *(uint **)(iVar9 + 0x270);
    *(uint **)(iVar9 + 0x270) = unaff_r6;
    while (unaff_r9 = puVar11, unaff_r8 != unaff_r9) {
      puVar11 = unaff_r9 + -7;
      if ((int)((uint)(byte)*puVar11 << 0x1f) < 0) {
        FUN_0c688864(unaff_r9[-5],*puVar11 & 0xfffffffe);
      }
    }
    if (unaff_r8 != (uint *)0x0) {
      FUN_0c688864(unaff_r8,(int)unaff_r10 - (int)unaff_r8);
    }
  }
  else {
    unaff_r8 = unaff_r6 + 7;
    if (unaff_r6 != (uint *)0x0) {
      if ((int)((uint)*(byte *)(unaff_r7 + 6) << 0x1f) < 0) {
        unaff_r9 = (uint *)unaff_r7[7];
        unaff_r10 = (int *)unaff_r7[8];
        if (unaff_r9 < (uint *)0xb) {
          pbVar3 = (byte *)((int)unaff_r6 + 1);
          *(byte *)unaff_r6 = (byte)((int)unaff_r9 << 1);
        }
        else {
          if ((uint *)0xffffffef < unaff_r9) goto LAB_0c8c3886;
          unaff_r11 = (uint *)((uint)(unaff_r9 + 4) & 0xfffffff0);
          pbVar3 = (byte *)FUN_0c689664(unaff_r11);
          *unaff_r6 = (uint)unaff_r11 | 1;
          unaff_r6[1] = (uint)unaff_r9;
          unaff_r6[2] = (uint)pbVar3;
        }
        func_0x0ca00680(pbVar3,unaff_r10,(byte *)((int)unaff_r9 + 1));
      }
      else {
        uVar21 = unaff_r9[1];
        uVar6 = unaff_r9[2];
        *unaff_r6 = *unaff_r9;
        unaff_r6[1] = uVar21;
        unaff_r6[2] = uVar6;
      }
      uVar6 = unaff_r7[10];
      uVar12 = unaff_r7[0xc];
      uVar21 = unaff_r7[9];
      unaff_r6[5] = unaff_r7[0xb];
      unaff_r6[6] = uVar12;
      unaff_r6[3] = uVar21;
      unaff_r6[4] = uVar6;
    }
    *(uint **)(unaff_r7[3] + 0x274) = unaff_r8;
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 6) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[8],unaff_r7[6] & 0xfffffffe);
  }
  param_4 = (int *)(uint)*(ushort *)((int)unaff_r7 + 0x46);
  piVar16 = (int *)((int)piVar16 + 1);
  if (param_4 != (int *)0x4) {
    FUN_0c124180(0x2cc8eadc,0x5c0,0);
    unaff_r5 = piVar16;
    goto LAB_0c8c3462;
  }
  if (piVar16 < (int *)unaff_r7[0xe]) {
    unaff_r8 = (uint *)unaff_r7[0x10];
    unaff_r11 = (uint *)((int)piVar16 * 0x10);
    unaff_r6 = unaff_r8 + (int)piVar16 * 4;
    if (*(short *)((int)unaff_r6 + 0xe) == 3) goto code_r0x0c8c31c6;
    goto LAB_0c8c347e;
  }
  goto LAB_0c8c348a;
code_r0x0c8c31c6:
  unaff_r10 = (int *)0x2ccbab00;
  unaff_r9 = unaff_r7 + 6;
  unaff_r7[6] = 0;
  unaff_r7[7] = 0;
  unaff_r7[8] = 0;
  unaff_r7[9] = 0;
  unaff_r7[10] = 0;
  unaff_r7[0xb] = 0;
  unaff_r7[0xc] = 0;
  pcVar8 = (char *)0x2ccbab00;
  do {
    pcVar7 = pcVar8;
    pcVar8 = pcVar7 + 1;
  } while (*pcVar8 != '\0');
  if (*(short *)((int)unaff_r6 + 0xe) == 3) {
    unaff_r4 = (int *)unaff_r6[2];
    unaff_r5 = unaff_r4 + unaff_r8[(int)piVar16 * 4] * 8;
    param_4 = (int *)0x3;
    if (unaff_r5 == unaff_r4) goto LAB_0c8c32ec;
    pcVar7 = pcVar7 + -0x2ccbaaff;
    unaff_r7[2] = piVar16;
    do {
      if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x15)) goto LAB_0c8c3462;
      piVar15 = unaff_r4;
      if ((int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x13) < 0) {
        if (pcVar7 == (char *)(0xd - (uint)*(byte *)((int)unaff_r4 + 0xd))) goto LAB_0c8c32ae;
      }
      else if (pcVar7 == (char *)*unaff_r4) goto LAB_0c8c346e;
LAB_0c8c3220:
      unaff_r4 = unaff_r4 + 8;
    } while (unaff_r5 != unaff_r4);
    piVar16 = (int *)unaff_r7[2];
LAB_0c8c32ec:
    unaff_r4 = (int *)0x2cb34fd4;
    pcVar8 = (char *)0x2cb34fd4;
    do {
      pcVar7 = pcVar8;
      pcVar8 = pcVar7 + 1;
    } while (*pcVar8 != '\0');
    if (param_4 != (int *)0x3) goto LAB_0c8c3472;
    unaff_r10 = (int *)unaff_r6[2];
    unaff_r5 = unaff_r10 + *(int *)((int)unaff_r8 + (int)unaff_r11) * 8;
    piVar15 = (int *)0x3;
    if (unaff_r5 != unaff_r10) {
      pcVar7 = pcVar7 + -0x2cb34fd3;
      unaff_r7[2] = piVar16;
      do {
        if (-1 < (int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x15)) goto LAB_0c8c3462;
        if ((int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x13) < 0) {
          piVar15 = unaff_r10;
          if (pcVar7 == (char *)(0xd - (uint)*(byte *)((int)unaff_r10 + 0xd))) {
LAB_0c8c34ea:
            if (piVar15 != (int *)0x2cb34fd4) {
              *unaff_r7 = param_4;
              unaff_r7[1] = pcVar7;
              iVar9 = FUN_0c130b48(0x2cb34fd4);
              param_4 = (int *)*unaff_r7;
              pcVar7 = (char *)unaff_r7[1];
              if (iVar9 != 0) goto LAB_0c8c3338;
            }
            piVar16 = (int *)unaff_r7[2];
            piVar15 = param_4;
            if (unaff_r5 != unaff_r10) {
              uVar1 = *(ushort *)((int)unaff_r10 + 0x1e);
              if ((uVar1 & 0x20) == 0) {
                FUN_0c9089b4(2,0x2cca7054,0x2cca70b4);
                unaff_r7[9] = uVar1 & 0x20;
                piVar15 = (int *)(uint)*(ushort *)((int)unaff_r6 + 0xe);
              }
              else {
                unaff_r7[9] = unaff_r10[4];
                piVar15 = (int *)(uint)*(ushort *)((int)unaff_r6 + 0xe);
              }
            }
            goto LAB_0c8c3344;
          }
        }
        else if (pcVar7 == (char *)*unaff_r10) {
          piVar15 = (int *)unaff_r10[2];
          goto LAB_0c8c34ea;
        }
LAB_0c8c3338:
        unaff_r10 = unaff_r10 + 8;
      } while (unaff_r5 != unaff_r10);
      piVar16 = (int *)unaff_r7[2];
      piVar15 = param_4;
    }
LAB_0c8c3344:
    unaff_r4 = (int *)0x2cb397b4;
    pcVar7 = (char *)0x2cb397b4;
    do {
      pcVar8 = pcVar7;
      pcVar7 = pcVar8 + 1;
    } while (*pcVar7 != '\0');
    if (piVar15 != (int *)0x3) goto LAB_0c8c3472;
    param_4 = (int *)unaff_r6[2];
    unaff_r10 = param_4 + *(int *)((int)unaff_r8 + (int)unaff_r11) * 8;
    uVar21 = 3;
    piVar15 = _FUN_0c8c37d8;
    if (param_4 == unaff_r10) goto LAB_0c8c357a;
    unaff_r7[2] = piVar16;
    pcVar8 = pcVar8 + -0x2cb397b3;
    unaff_r7[1] = 3;
    unaff_r5 = param_4;
    while ((int)((uint)*(ushort *)((int)unaff_r5 + 0xe) << 0x15) < 0) {
      param_4 = (int *)((uint)*(ushort *)((int)unaff_r5 + 0xe) << 0x13);
      if ((int)param_4 < 0) {
        piVar15 = unaff_r5;
        if (pcVar8 == (char *)(0xd - (uint)*(byte *)((int)unaff_r5 + 0xd))) {
LAB_0c8c3548:
          if (piVar15 == unaff_r4) goto LAB_0c8c355c;
          *unaff_r7 = pcVar8;
          param_1 = FUN_0c130b48(0x2cb397b4);
          goto code_r0x0c8c3554;
        }
      }
      else if (pcVar8 == (char *)*unaff_r5) {
        piVar15 = (int *)unaff_r5[2];
        goto LAB_0c8c3548;
      }
LAB_0c8c338a:
      unaff_r5 = unaff_r5 + 8;
      if (unaff_r5 == unaff_r10) {
        uVar21 = unaff_r7[1];
        piVar16 = (int *)unaff_r7[2];
        piVar15 = _FUN_0c8c37d8;
        goto LAB_0c8c357a;
      }
    }
LAB_0c8c3462:
    pcVar7 = (char *)0x0;
    FUN_0c124180(0x2cc8eadc,0x7ca);
    piVar15 = unaff_r4;
LAB_0c8c346e:
    unaff_r4 = (int *)piVar15[2];
LAB_0c8c32ae:
    if (unaff_r4 != unaff_r10) {
      *unaff_r7 = param_4;
      unaff_r7[1] = pcVar7;
      iVar9 = FUN_0c130b48(0x2ccbab00);
      param_4 = (int *)*unaff_r7;
      pcVar7 = (char *)unaff_r7[1];
      unaff_r4 = piVar15;
      if (iVar9 != 0) goto LAB_0c8c3220;
    }
    piVar16 = (int *)unaff_r7[2];
    if (piVar15 != unaff_r5) {
      if ((int)((uint)*(ushort *)((int)piVar15 + 0x1e) << 0x15) < 0) {
        if ((int)((uint)*(ushort *)((int)piVar15 + 0x1e) << 0x13) < 0) {
          piVar15 = piVar15 + 4;
        }
        else {
          piVar15 = (int *)piVar15[6];
        }
        FUN_0c15d974(unaff_r9,piVar15);
        param_4 = (int *)(uint)*(ushort *)((int)unaff_r6 + 0xe);
      }
      else {
        FUN_0c9089b4(2,0x2cca7054,0x2cca7098);
        FUN_0c15d974(unaff_r9,0x2cb31d9c);
        param_4 = (int *)(uint)*(ushort *)((int)unaff_r6 + 0xe);
      }
    }
    goto LAB_0c8c32ec;
  }
LAB_0c8c3472:
  FUN_0c124180(0x2cc8eadc,0x483,0);
LAB_0c8c347e:
  FUN_0c9089b4(2,0x2cca7054,0x2cca707c,piVar16);
LAB_0c8c348a:
  piVar15 = (int *)unaff_r7[0x13];
  if (piVar15 == (int *)0x0) goto LAB_0c8c3268;
  iVar9 = *piVar15;
joined_r0x0c8c3494:
  if (iVar9 == 0) {
LAB_0c8c3256:
    if (piVar15[4] != 0) {
      FUN_0c688864(piVar15[4],1);
    }
    FUN_0c688864(piVar15,0x14);
LAB_0c8c3268:
    aod_alarm_cb(unaff_r7[0x16]);
    if (unaff_r7[0x15] != 0) {
      FUN_0c688864(unaff_r7[0x15],1);
    }
    return;
  }
  if (piVar15[2] == iVar9) {
    *(undefined4 *)(iVar9 + 4) = 0;
    goto LAB_0c8c3256;
  }
  iVar9 = *(int *)(iVar9 + 8);
  aod_alarm_cb();
  *piVar15 = iVar9;
  goto joined_r0x0c8c3494;
}


