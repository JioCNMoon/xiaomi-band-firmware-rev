// FUN_0c8d88fc @ 0xc8d88fc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8d88fc(char *param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined1 uVar15;
  int *piVar16;
  int *piVar17;
  undefined4 *puVar18;
  int iVar19;
  int *piVar20;
  int *piVar21;
  uint uVar22;
  int *piVar23;
  uint uVar24;
  int *piVar25;
  int *piVar26;
  int *unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int iVar27;
  int *piVar28;
  int unaff_r10;
  int *unaff_r11;
  char *pcVar29;
  uint in_r12;
  char cVar30;
  bool bVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined8 uVar35;
  undefined4 auStack_28 [6];
  int *piStack_10;
  int *piStack_c;
  
  while (piVar26 = param_3, uVar24 = in_r12, param_3 = (int *)*piVar26, param_3 != (int *)0x0) {
LAB_0c8d88f2:
    in_r12 = param_3[1] & (uint)param_1;
    if (in_r12 != uVar24) {
      if (*(int *)(*unaff_r11 + in_r12 * 4) == 0) {
        *(int **)(*unaff_r11 + in_r12 * 4) = piVar26;
      }
      else {
        *piVar26 = *param_3;
        *param_3 = **(int **)(*unaff_r11 + in_r12 * 4);
        **(undefined4 **)(*unaff_r11 + in_r12 * 4) = param_3;
        in_r12 = uVar24;
        param_3 = piVar26;
      }
    }
  }
LAB_0c8d56de:
  piVar26 = (int *)unaff_r11[1];
LAB_0c8d56e2:
  iVar6 = *unaff_r11;
  if (((uint)((int)piVar26 + -1) & (uint)piVar26) == 0) {
    unaff_r5 = (int *)((uint)unaff_r5 & (uint)((int)piVar26 + -1));
LAB_0c8d5a3e:
    iVar27 = (int)unaff_r5 << 2;
    goto LAB_0c8d426c;
  }
  if (unaff_r5 < piVar26) goto LAB_0c8d5a3e;
  iVar27 = ((int)unaff_r5 - (int)piVar26 * ((uint)unaff_r5 / (uint)piVar26)) * 4;
  puVar18 = *(undefined4 **)(iVar6 + iVar27);
  if (puVar18 != (undefined4 *)0x0) goto LAB_0c8d4276;
LAB_0c8d570a:
  iVar19 = unaff_r11[2];
  unaff_r11[2] = (int)unaff_r6;
  *unaff_r6 = iVar19;
  *(undefined4 *)(iVar6 + iVar27) = 0x2013d3fc;
  if (*unaff_r6 != 0) {
    piVar20 = *(int **)(*unaff_r6 + 4);
    if (((uint)piVar26 & (uint)((int)piVar26 + -1)) == 0) {
      piVar20 = (int *)((uint)piVar20 & (uint)((int)piVar26 + -1));
    }
    else if (piVar26 <= piVar20) {
      piVar20 = (int *)((int)piVar20 - (int)piVar26 * ((uint)piVar20 / (uint)piVar26));
    }
    param_3 = (int *)*unaff_r11;
    param_3[(int)piVar20] = (int)unaff_r6;
  }
LAB_0c8d427c:
  unaff_r11[3] = unaff_r11[3] + 1;
  piVar20 = unaff_r8;
  if (unaff_r7[0xb] != unaff_r10) goto LAB_0c8d41e2;
LAB_0c8d3f68:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x303) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x305],unaff_r7[0x303] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2fc) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2fe],unaff_r7[0x2fc] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2f5) << 0x1f) < 0) goto LAB_0c8d844a;
LAB_0c8d3f86:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2ee) << 0x1f)) goto LAB_0c8d3f90;
LAB_0c8d8464:
    FUN_0c688864(unaff_r7[0x2f0],unaff_r7[0x2ee] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2e7) << 0x1f) < 0) goto LAB_0c8d847e;
LAB_0c8d3f9a:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2e0) << 0x1f)) goto LAB_0c8d3fa4;
FUN_0c8d8498:
    FUN_0c688864(unaff_r7[0x2e2],unaff_r7[0x2e0] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2d9) << 0x1f) < 0) goto LAB_0c8d84b2;
LAB_0c8d3fae:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2d2) << 0x1f)) goto LAB_0c8d3fb8;
LAB_0c8d84cc:
    FUN_0c688864(unaff_r7[0x2d4],unaff_r7[0x2d2] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2cb) << 0x1f) < 0) goto LAB_0c8d84e6;
LAB_0c8d3fc2:
    bVar1 = *(byte *)(unaff_r7 + 0x2c4);
  }
  else {
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2f5) << 0x1f)) goto LAB_0c8d3f86;
LAB_0c8d844a:
    FUN_0c688864(unaff_r7[0x2f7],unaff_r7[0x2f5] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2ee) << 0x1f) < 0) goto LAB_0c8d8464;
LAB_0c8d3f90:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2e7) << 0x1f)) goto LAB_0c8d3f9a;
LAB_0c8d847e:
    FUN_0c688864(unaff_r7[0x2e9],unaff_r7[0x2e7] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2e0) << 0x1f) < 0) goto FUN_0c8d8498;
LAB_0c8d3fa4:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2d9) << 0x1f)) goto LAB_0c8d3fae;
LAB_0c8d84b2:
    FUN_0c688864(unaff_r7[0x2db],unaff_r7[0x2d9] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2d2) << 0x1f) < 0) goto LAB_0c8d84cc;
LAB_0c8d3fb8:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2cb) << 0x1f)) goto LAB_0c8d3fc2;
LAB_0c8d84e6:
    FUN_0c688864(unaff_r7[0x2cd],unaff_r7[0x2cb] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x2c4);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2c6],unaff_r7[0x2c4] & 0xfffffffe);
  }
  uVar4 = uRam2cdb3964;
  uVar11 = uRam2cdb3960;
  uVar7 = uRam2cdb395c;
  unaff_r7[0x286] = uRam2cdb3958;
  unaff_r7[0x287] = uVar7;
  unaff_r7[0x288] = uVar11;
  unaff_r7[0x289] = uVar4;
  uVar4 = uRam2cdb3974;
  uVar11 = uRam2cdb3970;
  uVar7 = uRam2cdb396c;
  unaff_r7[0x28a] = uRam2cdb3968;
  unaff_r7[0x28b] = uVar7;
  unaff_r7[0x28c] = uVar11;
  unaff_r7[0x28d] = uVar4;
  uVar4 = uRam2cdb3984;
  uVar11 = uRam2cdb3980;
  uVar7 = uRam2cdb397c;
  unaff_r7[0x28e] = uRam2cdb3978;
  unaff_r7[0x28f] = uVar7;
  unaff_r7[0x290] = uVar11;
  unaff_r7[0x291] = uVar4;
  uVar7 = uRam2cdb398c;
  piVar26 = (int *)0x2013d3e0;
  unaff_r7[0x292] = uRam2cdb3988;
  unaff_r7[0x293] = uVar7;
  piVar20 = piRam2013d3e4;
  if (piRam2013d3e4 == (int *)0x0) goto LAB_0c8d42c4;
  piVar16 = (int *)0x0;
  do {
    piRam2013d3e0[(int)piVar16] = 0;
    piVar25 = piRam2013d3e8;
    piVar16 = (int *)((int)piVar16 + 1);
  } while (piVar20 != piVar16);
  uRam2013d3ec = 0;
  piRam2013d3e8 = (int *)0x0;
  if (piVar25 == (int *)0x0) goto LAB_0c8d42c4;
  puVar18 = unaff_r7 + 0x288;
  do {
    uVar2 = *(ushort *)(puVar18 + -2);
    iVar6 = puVar18[-1];
    *(ushort *)(piVar25 + 2) = uVar2;
    piVar25[3] = iVar6;
    param_3 = (int *)(uint)uVar2;
    piVar20 = (int *)*piVar25;
    piVar25[1] = (int)param_3;
    unaff_r5 = piRam2013d3e4;
    unaff_r7[10] = puVar18;
    if (unaff_r5 == (int *)0x0) {
      fVar32 = (float)FPRoundInt((float)(uRam2013d3ec + 1) / fRam2013d3f0,0x20,1,0);
      piVar28 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (piVar28 < (int *)0x2) {
        piVar16 = (int *)FUN_0c689664(8);
        if (piRam2013d3e0 != (int *)0x0) {
          piVar28 = (int *)0x2;
          piVar17 = piRam2013d3e0;
          piRam2013d3e0 = piVar16;
LAB_0c8d6db2:
          FUN_0c688864(piVar17,(int)piRam2013d3e4 << 2);
          goto LAB_0c8d6dbc;
        }
        piRam2013d3e0 = piVar16;
        *piVar16 = 0;
        piVar28 = (int *)0x2;
        piRam2013d3e4 = (int *)0x2;
LAB_0c8d6dcc:
        iVar6 = 4;
        do {
          pcVar29 = (char *)((int)piRam2013d3e0 + iVar6);
          pcVar29[0] = '\0';
          piVar16 = piRam2013d3e8;
          pcVar29[1] = '\0';
          pcVar29[2] = '\0';
          pcVar29[3] = '\0';
          iVar6 = iVar6 + 4;
        } while (iVar6 != (int)piVar28 * 4);
        piVar17 = piRam2013d3e4;
        if (piRam2013d3e8 != (int *)0x0) {
          pcVar29 = (char *)((int)piVar28 + -1);
          piVar5 = (int *)piRam2013d3e8[1];
          if (((uint)pcVar29 & (uint)piVar28) == 0) goto LAB_0c8d7b74;
          if (piVar28 <= piVar5) {
            piVar5 = (int *)((int)piVar5 - (int)piVar28 * ((uint)piVar5 / (uint)piVar28));
          }
          piRam2013d3e0[(int)piVar5] = 0x2013d3e8;
          piVar17 = (int *)*piVar16;
          while (piVar21 = piVar17, piVar17 = piRam2013d3e4, piVar21 != (int *)0x0) {
            while( true ) {
              piVar23 = (int *)piVar21[1];
              if (piVar28 <= piVar23) {
                piVar23 = (int *)((int)piVar23 - (int)piVar28 * ((uint)piVar23 / (uint)piVar28));
              }
              if (piVar23 == piVar5) goto LAB_0c8d6e4c;
              if (piRam2013d3e0[(int)piVar23] == 0) break;
              *piVar16 = *piVar21;
              *piVar21 = *(int *)piRam2013d3e0[(int)piVar23];
              *(int **)piRam2013d3e0[(int)piVar23] = piVar21;
              piVar21 = (int *)*piVar16;
              piVar17 = piRam2013d3e4;
              if (piVar21 == (int *)0x0) goto LAB_0c8d6908;
            }
            piRam2013d3e0[(int)piVar23] = (int)piVar16;
LAB_0c8d6e4c:
            piVar5 = piVar23;
            piVar16 = piVar21;
            piVar17 = (int *)*piVar21;
          }
        }
      }
      else {
        if (piVar28 == (int *)0x0) {
          piVar28 = (int *)0x1;
        }
        piVar16 = (int *)((int)piVar28 + -1);
        if (((uint)piVar16 & (uint)piVar28) != 0) goto LAB_0c8d779e;
LAB_0c8d6d9a:
        cVar30 = (int)(piVar28 + -0x10000000) < 0;
        if ((int *)0x3fffffff < piVar28) goto LAB_0c8d8c1a;
        piVar16 = (int *)FUN_0c689664((int)piVar28 << 2);
        bVar31 = piRam2013d3e0 != (int *)0x0;
        piVar17 = piRam2013d3e0;
        piRam2013d3e0 = piVar16;
        if (bVar31) goto LAB_0c8d6db2;
LAB_0c8d6dbc:
        piRam2013d3e4 = piVar28;
        *piRam2013d3e0 = 0;
        if (piVar28 != (int *)0x1) goto LAB_0c8d6dcc;
        piVar17 = piRam2013d3e4;
        if (piRam2013d3e8 != (int *)0x0) {
          pcVar29 = (char *)0x0;
          piVar5 = (int *)piRam2013d3e8[1];
LAB_0c8d7b74:
          piVar16 = piRam2013d3e8;
          piRam2013d3e0[(uint)piVar5 & (uint)pcVar29] = _FUN_0c8d7ba4;
          uVar24 = (uint)piVar5 & (uint)pcVar29;
          piVar28 = (int *)*piVar16;
          while (piVar5 = piVar28, piVar17 = piRam2013d3e4, piVar5 != (int *)0x0) {
            while (uVar22 = piVar5[1] & (uint)pcVar29, uVar24 != uVar22) {
              if (piRam2013d3e0[uVar22] == 0) {
                piRam2013d3e0[uVar22] = (int)piVar16;
                break;
              }
              *piVar16 = *piVar5;
              *piVar5 = *(int *)piRam2013d3e0[uVar22];
              *(int **)piRam2013d3e0[uVar22] = piVar5;
              piVar5 = (int *)*piVar16;
              piVar17 = piRam2013d3e4;
              if (piVar5 == (int *)0x0) goto LAB_0c8d6908;
            }
            uVar24 = uVar22;
            piVar16 = piVar5;
            piVar28 = (int *)*piVar5;
          }
        }
      }
LAB_0c8d6908:
      piVar16 = piRam2013d3e0;
      pcVar29 = (char *)((int)piVar17 + -1);
      uVar24 = (uint)pcVar29 & (uint)piVar17;
      param_3 = (int *)piVar25[1];
      unaff_r7[0xb] = uVar24;
      unaff_r5 = piVar17;
LAB_0c8d6918:
      if (uVar24 == 0) {
LAB_0c8d722c:
        param_3 = (int *)((uint)param_3 & (uint)pcVar29);
        unaff_r7[0xb] = 0;
        piVar16 = (int *)piVar16[(int)param_3];
        if (piVar16 == (int *)0x0) goto LAB_0c8d723e;
LAB_0c8d6934:
        *piVar25 = *piVar16;
        *piVar16 = (int)piVar25;
      }
      else {
        if (unaff_r5 <= param_3) {
          param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
        }
        piVar16 = (int *)piVar16[(int)param_3];
        if (piVar16 != (int *)0x0) goto LAB_0c8d6934;
LAB_0c8d723e:
        *piVar25 = (int)piRam2013d3e8;
        piRam2013d3e8 = piVar25;
        piRam2013d3e0[(int)param_3] = 0x2013d3e8;
        if (*piVar25 != 0) {
          piVar16 = *(int **)(*piVar25 + 4);
          if (unaff_r7[0xb] == 0) {
            piVar16 = (int *)((uint)piVar16 & (uint)pcVar29);
          }
          else if (unaff_r5 <= piVar16) {
            piVar16 = (int *)((int)piVar16 - (int)unaff_r5 * ((uint)piVar16 / (uint)unaff_r5));
          }
          piRam2013d3e0[(int)piVar16] = (int)piVar25;
        }
      }
      uRam2013d3ec = uRam2013d3ec + 1;
    }
    else {
      pcVar29 = (char *)((int)unaff_r5 + -1);
      unaff_r7[0xb] = (uint)unaff_r5 & (uint)pcVar29;
      piVar16 = piRam2013d3e0;
      if (((uint)unaff_r5 & (uint)pcVar29) != 0) {
        piVar28 = param_3;
        if (unaff_r5 <= param_3) {
          piVar28 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
        }
        piVar17 = (int *)piRam2013d3e0[(int)piVar28];
        if (piVar17 != (int *)0x0) goto LAB_0c8d405a;
LAB_0c8d76b2:
        fVar32 = (float)(uRam2013d3ec + 1);
        if (-1 < (int)((uint)((float)unaff_r5 * fRam2013d3f0 < fVar32) << 0x1f)) {
          uVar24 = unaff_r7[0xb];
          goto LAB_0c8d6918;
        }
LAB_0c8d67ca:
        piVar17 = (int *)((int)unaff_r5 * 2);
        if (unaff_r5 < (int *)0x3) {
          fVar32 = (float)FPRoundInt(fVar32 / fRam2013d3f0,0x20,1,0);
          piVar28 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (piVar28 < (int *)((int)piVar17 + 1)) {
            piVar28 = (int *)((int)piVar17 + 1);
          }
          piVar16 = (int *)((int)piVar28 + -1);
          if (((uint)piVar16 & (uint)piVar28) == 0) goto LAB_0c8d6d9a;
LAB_0c8d779e:
          piVar28 = (int *)FUN_0c14b6ec(piVar28);
          unaff_r5 = piRam2013d3e4;
LAB_0c8d6808:
          if (unaff_r5 < piVar28) goto LAB_0c8d6d9a;
          piVar17 = unaff_r5;
          param_3 = piVar28;
          if (piVar28 < unaff_r5) goto LAB_0c8d6810;
          goto LAB_0c8d6908;
        }
        fVar32 = (float)FPRoundInt(fVar32 / fRam2013d3f0,0x20,1,0);
        piVar16 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (unaff_r7[0xb] != 0) {
          piVar17 = (int *)((int)piVar17 + 1);
        }
        piVar28 = piVar17;
        if (piVar17 < piVar16) {
          piVar28 = piVar16;
        }
        if (piVar28 != (int *)0x1) {
          piVar16 = (int *)((int)piVar28 + -1);
          if (((uint)piVar16 & (uint)piVar28) != 0) goto LAB_0c8d779e;
          goto LAB_0c8d6808;
        }
        param_3 = (int *)0x2;
LAB_0c8d6810:
        fVar32 = (float)FPRoundInt((float)uRam2013d3ec / fRam2013d3f0,0x20,1,0);
        piVar28 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        if ((unaff_r5 < (int *)0x3) ||
           (piVar16 = (int *)((int)unaff_r5 + -1), ((uint)piVar16 & (uint)unaff_r5) != 0)) {
          piVar28 = (int *)FUN_0c14b6ec();
          if (param_3 < piVar28) {
LAB_0c8d7a14:
            param_3 = piVar28;
            piVar17 = piRam2013d3e4;
            if (piVar28 < unaff_r5) goto LAB_0c8d6856;
            goto LAB_0c8d6908;
          }
LAB_0c8d7200:
          piVar28 = piRam2013d3e0;
          if (param_3 != (int *)0x0) goto LAB_0c8d6856;
          if (piRam2013d3e0 == (int *)0x0) {
            piVar16 = (int *)0x0;
            piRam2013d3e0 = param_3;
          }
          else {
            piRam2013d3e0 = param_3;
            FUN_0c688864(piVar28,(int)piRam2013d3e4 << 2);
            piVar16 = piRam2013d3e0;
          }
          unaff_r5 = (int *)0x0;
          pcVar29 = (char *)0xffffffff;
          param_3 = (int *)piVar25[1];
          piRam2013d3e4 = (int *)0x0;
          goto LAB_0c8d722c;
        }
        if (piVar28 < (int *)0x2) {
          if (piVar28 <= param_3) goto LAB_0c8d7200;
          param_3 = (int *)0x1;
        }
        else {
          piVar16 = (int *)(0x20 - LZCOUNT((char *)((int)piVar28 + -1)));
          piVar28 = (int *)(1 << ((uint)piVar16 & 0xff));
          if (param_3 < piVar28) goto LAB_0c8d7a14;
LAB_0c8d6856:
          cVar30 = (int)(param_3 + -0x10000000) < 0;
          if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
        }
        unaff_r7[0xb] = param_3;
        piVar17 = (int *)FUN_0c689664((int)param_3 * 4);
        piVar28 = piRam2013d3e4;
        piVar16 = piRam2013d3e0;
        piVar5 = (int *)unaff_r7[0xb];
        bVar31 = piRam2013d3e0 != (int *)0x0;
        piRam2013d3e0 = piVar17;
        if (bVar31) {
          unaff_r7[0xb] = piVar5;
          FUN_0c688864(piVar16,(int)piVar28 << 2);
          piVar5 = (int *)unaff_r7[0xb];
        }
        pcVar29 = (char *)0x0;
        piRam2013d3e4 = piVar5;
        *piRam2013d3e0 = 0;
        if (piVar5 == (int *)0x1) {
          piVar17 = piRam2013d3e4;
          if (piRam2013d3e8 != (int *)0x0) {
            piVar16 = (int *)piRam2013d3e8[1];
LAB_0c8d8a18:
            piVar28 = piRam2013d3e8;
            piRam2013d3e0[(uint)piVar16 & (uint)pcVar29] = 0x2013d3e8;
            uVar24 = (uint)piVar16 & (uint)pcVar29;
            piVar16 = (int *)*piVar28;
            while (piVar5 = piVar16, piVar17 = piRam2013d3e4, piVar5 != (int *)0x0) {
              uVar22 = piVar5[1] & (uint)pcVar29;
              if (uVar24 != uVar22) {
                if (piRam2013d3e0[uVar22] == 0) {
                  piRam2013d3e0[uVar22] = (int)piVar28;
                }
                else {
                  *piVar28 = *piVar5;
                  *piVar5 = *(int *)piRam2013d3e0[uVar22];
                  *(int **)piRam2013d3e0[uVar22] = piVar5;
                  piVar5 = piVar28;
                  uVar22 = uVar24;
                }
              }
              uVar24 = uVar22;
              piVar28 = piVar5;
              piVar16 = (int *)*piVar5;
            }
          }
          goto LAB_0c8d6908;
        }
        iVar6 = 4;
        do {
          pcVar29 = (char *)((int)piRam2013d3e0 + iVar6);
          pcVar29[0] = '\0';
          piVar28 = piRam2013d3e8;
          pcVar29[1] = '\0';
          pcVar29[2] = '\0';
          pcVar29[3] = '\0';
          iVar6 = iVar6 + 4;
        } while ((int)param_3 * 4 - iVar6 != 0);
        piVar17 = piRam2013d3e4;
        if (piRam2013d3e8 == (int *)0x0) goto LAB_0c8d6908;
        pcVar29 = (char *)((int)piVar5 + -1);
        piVar16 = (int *)piRam2013d3e8[1];
        if (((uint)pcVar29 & (uint)piVar5) == 0) goto LAB_0c8d8a18;
        if (piVar5 <= piVar16) {
          piVar16 = (int *)((int)piVar16 - (int)piVar5 * ((uint)piVar16 / (uint)piVar5));
        }
        piRam2013d3e0[(int)piVar16] = 0x2013d3e8;
LAB_0c8d68c0:
        do {
          piVar23 = piVar16;
          piVar21 = piVar28;
          piVar28 = (int *)*piVar21;
          while( true ) {
            piVar17 = piRam2013d3e4;
            if (piVar28 == (int *)0x0) goto LAB_0c8d6908;
            piVar16 = (int *)piVar28[1];
            if (piVar5 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)piVar5 * ((uint)piVar16 / (uint)piVar5));
            }
            if (piVar16 == piVar23) goto LAB_0c8d68c0;
            if (piRam2013d3e0[(int)piVar16] == 0) break;
            *piVar21 = *piVar28;
            *piVar28 = *(int *)piRam2013d3e0[(int)piVar16];
            *(int **)piRam2013d3e0[(int)piVar16] = piVar28;
            piVar28 = (int *)*piVar21;
          }
          piRam2013d3e0[(int)piVar16] = (int)piVar21;
        } while( true );
      }
      piVar28 = (int *)((uint)param_3 & (uint)pcVar29);
      piVar17 = (int *)piRam2013d3e0[(int)piVar28];
      if (piVar17 == (int *)0x0) goto LAB_0c8d76b2;
LAB_0c8d405a:
      piVar17 = (int *)*piVar17;
      if (piVar17 == (int *)0x0) goto LAB_0c8d76b2;
      if (unaff_r7[0xb] == 0) {
        do {
          while (param_3 == (int *)piVar17[1]) {
            if ((short)piVar17[2] == (short)piVar25[2]) goto LAB_0c8d4098;
            piVar17 = (int *)*piVar17;
            if (piVar17 == (int *)0x0) goto LAB_0c8d67a2;
          }
        } while ((piVar28 == (int *)((uint)pcVar29 & (uint)piVar17[1])) &&
                (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0));
LAB_0c8d67a2:
        fVar32 = (float)(uRam2013d3ec + 1);
        fVar33 = (float)unaff_r5 * fRam2013d3f0;
        if (fVar32 != fVar33 && fVar32 < fVar33 == (NAN(fVar32) || NAN(fVar33))) goto LAB_0c8d67ca;
        uVar24 = (uint)unaff_r5 & (uint)pcVar29;
        unaff_r7[0xb] = uVar24;
        goto LAB_0c8d6918;
      }
      while (piVar5 = (int *)piVar17[1], param_3 != piVar5) {
        if (piVar5 < unaff_r5) {
          if (piVar28 == piVar5) goto LAB_0c8d4080;
          goto LAB_0c8d67a2;
        }
        if (piVar28 != (int *)((int)piVar5 - (int)unaff_r5 * ((uint)piVar5 / (uint)unaff_r5)))
        goto LAB_0c8d67a2;
LAB_0c8d4080:
        piVar17 = (int *)*piVar17;
        if (piVar17 == (int *)0x0) goto LAB_0c8d67a2;
      }
      if ((short)piVar25[2] != (short)piVar17[2]) goto LAB_0c8d4080;
    }
LAB_0c8d4098:
    if (piVar20 == (int *)0x0) goto LAB_0c8d40b4;
    puVar18 = puVar18 + 2;
    piVar25 = piVar20;
  } while (puVar18 != unaff_r7 + 0x296);
  do {
    piVar16 = (int *)*piVar20;
    FUN_0c688864(piVar20,0x10);
    piVar20 = piVar16;
  } while (piVar16 != (int *)0x0);
LAB_0c8d40b4:
  unaff_r7[6] = unaff_r7 + 0x294;
  if ((undefined4 *)unaff_r7[10] != unaff_r7 + 0x294) goto LAB_0c8d42ca;
  goto LAB_0c8d434a;
LAB_0c8d41e2:
  unaff_r8 = piVar20 + 7;
  piVar26 = (int *)unaff_r11[1];
  unaff_r5 = (int *)*piVar20;
  unaff_r7[0xb] = unaff_r8;
  if (piVar26 == (int *)0x0) {
    iVar27 = 0;
  }
  else {
    pcVar29 = (char *)((int)piVar26 + -1);
    param_3 = (int *)((uint)piVar26 & (uint)pcVar29);
    if (param_3 == (int *)0x0) {
      piVar16 = (int *)((uint)unaff_r5 & (uint)pcVar29);
    }
    else {
      piVar16 = unaff_r5;
      if (piVar26 <= unaff_r5) {
        piVar16 = (int *)((int)unaff_r5 - (int)piVar26 * ((uint)unaff_r5 / (uint)piVar26));
      }
    }
    iVar27 = (int)piVar16 << 2;
    piVar25 = *(int **)(*unaff_r11 + (int)piVar16 * 4);
    if ((piVar25 != (int *)0x0) && (piVar25 = (int *)*piVar25, piVar25 != (int *)0x0)) {
      if (param_3 == (int *)0x0) {
        do {
          if (unaff_r5 == (int *)piVar25[1]) {
            param_3 = (int *)piVar25[2];
            if (unaff_r5 == param_3) goto code_r0x0c8d42b8;
          }
          else {
            param_3 = (int *)((uint)piVar25[1] & (uint)pcVar29);
            if (piVar16 != param_3) goto LAB_0c8d41f4;
          }
          piVar25 = (int *)*piVar25;
          if (piVar25 == (int *)0x0) goto LAB_0c8d41f4;
        } while( true );
      }
      do {
        param_3 = (int *)piVar25[1];
        if (unaff_r5 == param_3) {
          param_3 = (int *)piVar25[2];
          if (unaff_r5 == param_3) goto code_r0x0c8d41d6;
        }
        else {
          if (piVar26 <= param_3) {
            param_3 = (int *)((int)param_3 - (int)piVar26 * ((uint)param_3 / (uint)piVar26));
          }
          if (piVar16 != param_3) break;
        }
        piVar25 = (int *)*piVar25;
        if (piVar25 == (int *)0x0) break;
      } while( true );
    }
  }
LAB_0c8d41f4:
  unaff_r6 = (int *)FUN_0c689664(0x24);
  piVar16 = unaff_r6 + 2;
  if (piVar16 != (int *)0x0) {
    unaff_r6[2] = *piVar20;
    unaff_r6[4] = piVar20[2];
    unaff_r6[3] = piVar20[1];
    if ((int)((uint)*(byte *)(piVar20 + 3) << 0x1f) < 0) {
      param_3 = (int *)piVar20[4];
      unaff_r7[10] = piVar20[5];
      if (param_3 < (int *)0xb) {
        *(char *)(unaff_r6 + 5) = (char)((int)param_3 << 1);
        iVar6 = (int)unaff_r6 + 0x15;
      }
      else {
        cVar30 = (int)((int)param_3 + 0x11) < 0;
        unaff_r7[7] = piVar16;
        if ((int *)0xffffffef < param_3) goto LAB_0c8d8c1a;
        unaff_r7[8] = param_3;
        unaff_r7[9] = (uint)(param_3 + 4) & 0xfffffff0;
        iVar6 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
        uVar24 = unaff_r7[9];
        piVar16 = (int *)unaff_r7[7];
        param_3 = (int *)unaff_r7[8];
        piVar16[4] = (int)param_3;
        piVar16[5] = iVar6;
        piVar16[3] = uVar24 | 1;
      }
      unaff_r7[9] = piVar16;
      func_0x0ca00680(iVar6,unaff_r7[10],(char *)((int)param_3 + 1));
      piVar16 = (int *)unaff_r7[9];
    }
    else {
      iVar6 = piVar20[4];
      iVar19 = piVar20[5];
      unaff_r6[5] = piVar20[3];
      unaff_r6[6] = iVar6;
      unaff_r6[7] = iVar19;
    }
    param_3 = (int *)(uint)*(byte *)(piVar20 + 6);
    *(byte *)(piVar16 + 6) = *(byte *)(piVar20 + 6);
  }
  *unaff_r6 = 0;
  fVar32 = (float)unaff_r11[4];
  fVar34 = (float)(unaff_r11[3] + 1);
  fVar33 = (float)piVar26 * fVar32;
  unaff_r6[1] = (int)unaff_r5;
  if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
    if (piVar26 == (int *)0x0) {
      piVar20 = (int *)0x1;
      goto LAB_0c8d55d8;
    }
    iVar6 = *unaff_r11;
LAB_0c8d426c:
    puVar18 = *(undefined4 **)(iVar6 + iVar27);
    if (puVar18 == (undefined4 *)0x0) goto LAB_0c8d570a;
LAB_0c8d4276:
    param_3 = (int *)*puVar18;
    *unaff_r6 = (int)param_3;
    *puVar18 = unaff_r6;
    goto LAB_0c8d427c;
  }
  piVar20 = (int *)((int)piVar26 * 2);
  if (piVar26 < (int *)0x3) {
    piVar20 = (int *)((int)piVar20 + 1);
  }
  else if (((uint)((int)piVar26 + -1) & (uint)piVar26) != 0) {
    piVar20 = (int *)((int)piVar20 + 1);
  }
LAB_0c8d55d8:
  fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
  piVar25 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
  if (piVar25 < piVar20) {
    piVar25 = piVar20;
  }
  if (piVar25 == (int *)0x1) {
    piVar26 = (int *)unaff_r11[1];
    if (piVar26 < (int *)0x2) {
      puVar18 = (undefined4 *)FUN_0c689664(8);
      iVar6 = *unaff_r11;
      *unaff_r11 = (int)puVar18;
      if (iVar6 != 0) {
        piVar25 = (int *)0x2;
LAB_0c8d5626:
        FUN_0c688864(iVar6,unaff_r11[1] << 2);
        puVar18 = (undefined4 *)*unaff_r11;
        goto LAB_0c8d5634;
      }
      *puVar18 = 0;
      piVar25 = (int *)0x2;
      unaff_r11[1] = 2;
LAB_0c8d5644:
      iVar6 = 4;
      do {
        *(undefined4 *)(*unaff_r11 + iVar6) = 0;
        iVar6 = iVar6 + 4;
      } while ((int)piVar25 * 4 != iVar6);
      param_3 = (int *)unaff_r11[2];
      if (param_3 != (int *)0x0) {
        pcVar29 = (char *)((int)piVar25 + -1);
        piVar26 = (int *)param_3[1];
        if (((uint)pcVar29 & (uint)piVar25) == 0) goto LAB_0c8d6420;
        if (piVar25 <= piVar26) {
          piVar26 = (int *)((int)piVar26 - (int)piVar25 * ((uint)piVar26 / (uint)piVar25));
        }
        *(undefined4 *)(*unaff_r11 + (int)piVar26 * 4) = 0x2013d3fc;
        piVar20 = (int *)*param_3;
joined_r0x0c8d5682:
        piVar16 = param_3;
        if (piVar20 != (int *)0x0) {
          do {
            param_3 = piVar20;
            piVar28 = (int *)param_3[1];
            if (piVar25 <= piVar28) {
              piVar28 = (int *)((int)piVar28 - (int)piVar25 * ((uint)piVar28 / (uint)piVar25));
            }
            if (piVar28 != piVar26) {
              if (*(int *)(*unaff_r11 + (int)piVar28 * 4) != 0) goto code_r0x0c8d56a2;
              *(int **)(*unaff_r11 + (int)piVar28 * 4) = piVar16;
            }
            piVar20 = (int *)*param_3;
            piVar16 = param_3;
            piVar26 = piVar28;
            if ((int *)*param_3 == (int *)0x0) break;
          } while( true );
        }
      }
    }
    else {
      piVar25 = (int *)0x2;
LAB_0c8d5f4c:
      piVar16 = piVar25;
      if (piVar26 <= piVar16) goto LAB_0c8d56e2;
      fVar32 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
      piVar20 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
      if ((piVar26 < (int *)0x3) || (((uint)((int)piVar26 + -1) & (uint)piVar26) != 0)) {
        piVar20 = (int *)FUN_0c14b6ec();
        if (piVar16 < piVar20) {
LAB_0c8d6072:
          piVar16 = piVar20;
          if (piVar26 <= piVar20) goto LAB_0c8d56de;
        }
        else {
LAB_0c8d6728:
          if (piVar16 == (int *)0x0) {
            iVar6 = *unaff_r11;
            *unaff_r11 = 0;
            if (iVar6 == 0) {
              unaff_r11[1] = 0;
              iVar6 = 0;
            }
            else {
              FUN_0c688864(iVar6,unaff_r11[1] << 2);
              iVar6 = *unaff_r11;
              unaff_r11[1] = 0;
            }
            piVar26 = (int *)0x0;
            iVar27 = (int)unaff_r5 << 2;
            goto LAB_0c8d426c;
          }
        }
LAB_0c8d5f92:
        cVar30 = (int)(piVar16 + -0x10000000) < 0;
        if ((int *)0x3fffffff < piVar16) goto LAB_0c8d8c1a;
      }
      else {
        if ((int *)0x1 < piVar20) {
          param_3 = (int *)(0x20 - LZCOUNT((char *)((int)piVar20 + -1)));
          piVar20 = (int *)(1 << ((uint)param_3 & 0xff));
          if (piVar16 < piVar20) goto LAB_0c8d6072;
          goto LAB_0c8d5f92;
        }
        if (piVar20 < piVar16 || (int)piVar20 - (int)piVar16 == 0) goto LAB_0c8d6728;
        piVar16 = (int *)0x1;
      }
      unaff_r7[10] = piVar16;
      param_3 = (int *)FUN_0c689664((int)piVar16 * 4);
      iVar6 = *unaff_r11;
      piVar20 = (int *)unaff_r7[10];
      *unaff_r11 = (int)param_3;
      if (iVar6 == 0) {
        unaff_r11[1] = (int)piVar20;
      }
      else {
        iVar27 = unaff_r11[1];
        unaff_r7[10] = piVar20;
        FUN_0c688864(iVar6,iVar27 << 2);
        piVar20 = (int *)unaff_r7[10];
        param_3 = (int *)*unaff_r11;
        unaff_r11[1] = (int)piVar20;
      }
      param_1 = (char *)0x0;
      *param_3 = 0;
      if (piVar20 == (int *)0x1) {
        piVar26 = (int *)unaff_r11[2];
        if (piVar26 == (int *)0x0) goto LAB_0c8d56de;
        piVar16 = (int *)piVar26[1];
        goto LAB_0c8d88aa;
      }
      param_3 = (int *)0x4;
      do {
        pcVar29 = (char *)(*unaff_r11 + (int)param_3);
        pcVar29[0] = '\0';
        pcVar29[1] = '\0';
        pcVar29[2] = '\0';
        pcVar29[3] = '\0';
        param_3 = param_3 + 1;
      } while ((int)piVar16 * 4 - (int)param_3 != 0);
      piVar26 = (int *)unaff_r11[2];
      if (piVar26 == (int *)0x0) goto LAB_0c8d56de;
      param_1 = (char *)((int)piVar20 + -1);
      piVar16 = (int *)piVar26[1];
      if (((uint)param_1 & (uint)piVar20) == 0) goto LAB_0c8d88aa;
      if (piVar20 <= piVar16) {
        piVar16 = (int *)((int)piVar16 - (int)piVar20 * ((uint)piVar16 / (uint)piVar20));
      }
      param_3 = (int *)*unaff_r11;
      param_3[(int)piVar16] = 0x2013d3fc;
LAB_0c8d6012:
      piVar28 = piVar26;
      piVar25 = piVar16;
      piVar26 = (int *)*piVar28;
      if (piVar26 != (int *)0x0) {
        while( true ) {
          param_3 = (int *)piVar26[1];
          if (piVar20 <= param_3) {
            param_3 = (int *)((int)param_3 - (int)piVar20 * ((uint)param_3 / (uint)piVar20));
          }
          piVar16 = param_3;
          if (param_3 == piVar25) goto LAB_0c8d6012;
          if (*(int *)(*unaff_r11 + (int)param_3 * 4) == 0) break;
          *piVar28 = *piVar26;
          *piVar26 = **(int **)(*unaff_r11 + (int)param_3 * 4);
          param_3 = *(int **)(*unaff_r11 + (int)param_3 * 4);
          *param_3 = (int)piVar26;
          piVar26 = (int *)*piVar28;
          if (piVar26 == (int *)0x0) goto LAB_0c8d56de;
        }
        *(int **)(*unaff_r11 + (int)param_3 * 4) = piVar28;
        goto LAB_0c8d6012;
      }
    }
  }
  else {
    piVar16 = (int *)((int)piVar25 + -1);
    if (((uint)piVar16 & (uint)piVar25) != 0) {
      piVar25 = (int *)FUN_0c14b6ec(piVar25);
    }
    piVar26 = (int *)unaff_r11[1];
    if (piVar25 <= piVar26) goto LAB_0c8d5f4c;
    cVar30 = (int)(piVar25 + -0x10000000) < 0;
    if ((int *)0x3fffffff < piVar25) goto LAB_0c8d8c1a;
    puVar18 = (undefined4 *)FUN_0c689664((int)piVar25 << 2);
    iVar6 = *unaff_r11;
    *unaff_r11 = (int)puVar18;
    if (iVar6 != 0) goto LAB_0c8d5626;
LAB_0c8d5634:
    unaff_r11[1] = (int)piVar25;
    *puVar18 = 0;
    if (piVar25 != (int *)0x1) goto LAB_0c8d5644;
    param_3 = (int *)unaff_r11[2];
    if (param_3 == (int *)0x0) goto LAB_0c8d56de;
    pcVar29 = (char *)0x0;
    piVar26 = (int *)param_3[1];
LAB_0c8d6420:
    *(undefined4 *)(*unaff_r11 + ((uint)piVar26 & (uint)pcVar29) * 4) = 0x2013d3fc;
    uVar24 = (uint)piVar26 & (uint)pcVar29;
    piVar26 = (int *)*param_3;
    while (piVar20 = piVar26, piVar20 != (int *)0x0) {
      while (uVar22 = piVar20[1] & (uint)pcVar29, uVar22 != uVar24) {
        if (*(int *)(*unaff_r11 + uVar22 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar22 * 4) = param_3;
          break;
        }
        *param_3 = *piVar20;
        *piVar20 = **(int **)(*unaff_r11 + uVar22 * 4);
        **(undefined4 **)(*unaff_r11 + uVar22 * 4) = piVar20;
        piVar20 = (int *)*param_3;
        if (piVar20 == (int *)0x0) goto LAB_0c8d56de;
      }
      uVar24 = uVar22;
      param_3 = piVar20;
      piVar26 = (int *)*piVar20;
    }
  }
  goto LAB_0c8d56de;
code_r0x0c8d42b8:
  iVar6 = unaff_r7[0xb];
  goto joined_r0x0c8d42c0;
code_r0x0c8d41d6:
  iVar6 = unaff_r7[0xb];
joined_r0x0c8d42c0:
  piVar20 = unaff_r8;
  if (iVar6 == unaff_r10) goto LAB_0c8d3f68;
  goto LAB_0c8d41e2;
LAB_0c8d88aa:
  uVar24 = (uint)piVar16 & (uint)param_1;
  *(undefined4 *)(*unaff_r11 + uVar24 * 4) = 0x2013d3fc;
  param_3 = (int *)*piVar26;
  if (param_3 != (int *)0x0) goto LAB_0c8d88f2;
  param_3 = (int *)0x0;
  goto LAB_0c8d56de;
code_r0x0c8d56a2:
  *piVar16 = *param_3;
  *param_3 = **(int **)(*unaff_r11 + (int)piVar28 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar28 * 4) = param_3;
  piVar20 = (int *)*piVar16;
  param_3 = piVar16;
  goto joined_r0x0c8d5682;
LAB_0c8d42c4:
  unaff_r7[10] = unaff_r7 + 0x286;
LAB_0c8d42ca:
  iVar6 = unaff_r7[10] + 8;
  do {
    while( true ) {
      piVar20 = piRam2013d3e4;
      unaff_r5 = (int *)(uint)*(ushort *)(iVar6 + -8);
      unaff_r7[0xb] = iVar6;
      if (piVar20 != (int *)0x0) break;
      iVar27 = 0;
LAB_0c8d4b9c:
      unaff_r7[10] = piVar20;
      piVar25 = (int *)FUN_0c689664(0x10);
      piVar20 = (int *)unaff_r7[10];
      if (piVar25 + 2 != (int *)0x0) {
        iVar19 = *(int *)(iVar6 + -4);
        piVar25[2] = *(int *)(iVar6 + -8);
        piVar25[3] = iVar19;
      }
      fVar32 = fRam2013d3f0;
      param_3 = (int *)(uRam2013d3ec + 1);
      fVar34 = (float)param_3;
      fVar33 = (float)piVar20 * fRam2013d3f0;
      *piVar25 = 0;
      piVar25[1] = (int)unaff_r5;
      if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
        piVar16 = piRam2013d3e0;
        if (piVar20 == (int *)0x0) {
          piVar16 = (int *)0x1;
          goto LAB_0c8d5746;
        }
LAB_0c8d4bea:
        piVar28 = *(int **)((int)piVar16 + iVar27);
        if (piVar28 != (int *)0x0) goto LAB_0c8d4bf2;
LAB_0c8d5840:
        piVar28 = piVar25;
        *piVar25 = (int)piRam2013d3e8;
        piRam2013d3e8 = piVar28;
        pcVar29 = (char *)((int)piVar16 + iVar27);
        pcVar29[0] = -0x18;
        pcVar29[1] = -0x2d;
        pcVar29[2] = '\x13';
        pcVar29[3] = ' ';
        if (*piVar25 != 0) {
          piVar16 = *(int **)(*piVar25 + 4);
          if (((uint)piVar20 & (uint)((int)piVar20 + -1)) == 0) {
            piVar16 = (int *)((uint)piVar16 & (uint)((int)piVar20 + -1));
          }
          else if (piVar20 <= piVar16) {
            piVar16 = (int *)((int)piVar16 - (int)piVar20 * ((uint)piVar16 / (uint)piVar20));
          }
          piRam2013d3e0[(int)piVar16] = (int)piVar25;
        }
      }
      else {
        piVar16 = (int *)((int)piVar20 * 2);
        if (piVar20 < (int *)0x3) {
          piVar16 = (int *)((int)piVar16 + 1);
        }
        else {
          param_3 = (int *)((int)piVar20 + -1);
          if (((uint)piVar20 & (uint)param_3) != 0) {
            piVar16 = (int *)((int)piVar16 + 1);
          }
        }
LAB_0c8d5746:
        fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
        piVar20 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (piVar20 < piVar16) {
          piVar20 = piVar16;
        }
        if (piVar20 == (int *)0x1) {
          if ((int *)0x1 < piRam2013d3e4) {
            piVar20 = (int *)0x2;
            goto LAB_0c8d5cd0;
          }
          piVar16 = (int *)FUN_0c689664(8);
          if (piRam2013d3e0 != (int *)0x0) {
            piVar20 = (int *)0x2;
            piVar28 = piRam2013d3e0;
            piRam2013d3e0 = piVar16;
LAB_0c8d578a:
            FUN_0c688864(piVar28,(int)piRam2013d3e4 << 2);
            goto LAB_0c8d5794;
          }
          piVar20 = (int *)0x2;
          piRam2013d3e0 = piVar16;
          *piVar16 = 0;
          piRam2013d3e4 = (int *)0x2;
LAB_0c8d57a0:
          iVar27 = 4;
          do {
            pcVar29 = (char *)((int)piRam2013d3e0 + iVar27);
            pcVar29[0] = '\0';
            piVar16 = piRam2013d3e8;
            pcVar29[1] = '\0';
            pcVar29[2] = '\0';
            pcVar29[3] = '\0';
            iVar27 = iVar27 + 4;
          } while (iVar27 != (int)piVar20 * 4);
          if (piRam2013d3e8 != (int *)0x0) {
            pcVar29 = (char *)((int)piVar20 + -1);
            piVar28 = (int *)piRam2013d3e8[1];
            if (((uint)pcVar29 & (uint)piVar20) == 0) goto LAB_0c8d63be;
            if (piVar20 <= piVar28) {
              piVar28 = (int *)((int)piVar28 - (int)piVar20 * ((uint)piVar28 / (uint)piVar20));
            }
            piRam2013d3e0[(int)piVar28] = 0x2013d3e8;
            piVar17 = (int *)*piVar16;
            if (piVar17 == (int *)0x0) goto LAB_0c8d581e;
            do {
              piVar5 = (int *)piVar17[1];
              if (piVar20 <= piVar5) {
                piVar5 = (int *)((int)piVar5 - (int)piVar20 * ((uint)piVar5 / (uint)piVar20));
              }
              if (piVar5 == piVar28) {
LAB_0c8d5814:
                piVar21 = (int *)*piVar17;
                piVar16 = piVar17;
                piVar28 = piVar5;
              }
              else {
                if (piRam2013d3e0[(int)piVar5] == 0) {
                  piRam2013d3e0[(int)piVar5] = (int)piVar16;
                  goto LAB_0c8d5814;
                }
                *piVar16 = *piVar17;
                *piVar17 = *(int *)piRam2013d3e0[(int)piVar5];
                *(int **)piRam2013d3e0[(int)piVar5] = piVar17;
                piVar21 = (int *)*piVar16;
              }
              piVar17 = piVar21;
            } while (piVar17 != (int *)0x0);
          }
        }
        else {
          if (((uint)((int)piVar20 + -1) & (uint)piVar20) != 0) {
            piVar20 = (int *)FUN_0c14b6ec(piVar20);
          }
          if (piRam2013d3e4 < piVar20) {
            cVar30 = (int)(piVar20 + -0x10000000) < 0;
            piVar16 = piRam2013d3e4;
            if ((int *)0x3fffffff < piVar20) goto LAB_0c8d8c1a;
            piVar16 = (int *)FUN_0c689664((int)piVar20 << 2);
            bVar31 = piRam2013d3e0 != (int *)0x0;
            piVar28 = piRam2013d3e0;
            piRam2013d3e0 = piVar16;
            if (bVar31) goto LAB_0c8d578a;
LAB_0c8d5794:
            piRam2013d3e4 = piVar20;
            *piRam2013d3e0 = 0;
            if (piVar20 != (int *)0x1) goto LAB_0c8d57a0;
            if (piRam2013d3e8 != (int *)0x0) {
              pcVar29 = (char *)0x0;
              piVar28 = (int *)piRam2013d3e8[1];
LAB_0c8d63be:
              piVar20 = piRam2013d3e8;
              piRam2013d3e0[(uint)pcVar29 & (uint)piVar28] = 0x2013d3e8;
              uVar24 = (uint)pcVar29 & (uint)piVar28;
              piVar16 = (int *)*piVar20;
              while (piVar28 = piVar16, piVar28 != (int *)0x0) {
                uVar22 = piVar28[1] & (uint)pcVar29;
                if (uVar24 != uVar22) {
                  if (piRam2013d3e0[uVar22] == 0) {
                    piRam2013d3e0[uVar22] = (int)piVar20;
                  }
                  else {
                    *piVar20 = *piVar28;
                    *piVar28 = *(int *)piRam2013d3e0[uVar22];
                    *(int **)piRam2013d3e0[uVar22] = piVar28;
                    piVar28 = piVar20;
                    uVar22 = uVar24;
                  }
                }
                uVar24 = uVar22;
                piVar20 = piVar28;
                piVar16 = (int *)*piVar28;
              }
            }
            goto LAB_0c8d581e;
          }
LAB_0c8d5cd0:
          param_3 = piVar20;
          if (param_3 < piRam2013d3e4) {
            fVar32 = (float)FPRoundInt((float)uRam2013d3ec / fRam2013d3f0,0x20,1,0);
            piVar20 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
            if ((piRam2013d3e4 < (int *)0x3) ||
               (((uint)((int)piRam2013d3e4 + -1) & (uint)piRam2013d3e4) != 0)) {
              unaff_r7[10] = piRam2013d3e4;
              piVar20 = (int *)FUN_0c14b6ec();
              piVar16 = (int *)unaff_r7[10];
              if (param_3 < piVar20) {
LAB_0c8d5de6:
                param_3 = piVar20;
                if (piVar16 <= piVar20) goto LAB_0c8d581e;
              }
              else {
LAB_0c8d6704:
                piVar20 = piRam2013d3e0;
                if (param_3 == (int *)0x0) {
                  if (piRam2013d3e0 == (int *)0x0) {
                    piVar16 = (int *)0x0;
                    piRam2013d3e0 = param_3;
                  }
                  else {
                    piRam2013d3e0 = param_3;
                    FUN_0c688864(piVar20,(int)piRam2013d3e4 << 2);
                    piVar16 = piRam2013d3e0;
                  }
                  piVar20 = (int *)0x0;
                  iVar27 = (int)unaff_r5 << 2;
                  piRam2013d3e4 = (int *)0x0;
                  goto LAB_0c8d4bea;
                }
              }
LAB_0c8d5d16:
              cVar30 = (int)(param_3 + -0x10000000) < 0;
              if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
            }
            else {
              piVar16 = piRam2013d3e4;
              if ((int *)0x1 < piVar20) {
                piVar20 = (int *)(1 << (0x20U - LZCOUNT((char *)((int)piVar20 + -1)) & 0xff));
                if (param_3 < piVar20) goto LAB_0c8d5de6;
                goto LAB_0c8d5d16;
              }
              if (piVar20 < param_3 || (int)piVar20 - (int)param_3 == 0) goto LAB_0c8d6704;
              param_3 = (int *)0x1;
            }
            unaff_r7[10] = param_3;
            piVar28 = (int *)FUN_0c689664((int)param_3 * 4);
            piVar16 = piRam2013d3e4;
            piVar20 = piRam2013d3e0;
            piVar17 = (int *)unaff_r7[10];
            bVar31 = piRam2013d3e0 != (int *)0x0;
            piRam2013d3e0 = piVar28;
            if (bVar31) {
              unaff_r7[10] = piVar17;
              FUN_0c688864(piVar20,(int)piVar16 << 2);
              piVar17 = (int *)unaff_r7[10];
            }
            piRam2013d3e4 = piVar17;
            *piRam2013d3e0 = 0;
            piVar20 = piRam2013d3e8;
            if (piVar17 == (int *)0x1) {
              unaff_r7[10] = piRam2013d3e8;
              if (piVar20 != (int *)0x0) {
                pcVar29 = (char *)0x0;
                piVar20 = (int *)piVar20[1];
LAB_0c8d87c0:
                piRam2013d3e0[(uint)pcVar29 & (uint)piVar20] = 0x2013d3e8;
                piVar16 = *(int **)unaff_r7[10];
                if (piVar16 != (int *)0x0) {
                  uVar24 = (uint)pcVar29 & (uint)piVar20;
                  piVar20 = (int *)unaff_r7[10];
                  do {
                    uVar22 = (uint)pcVar29 & piVar16[1];
                    piVar28 = piVar16;
                    if (uVar22 != uVar24) {
                      if (piRam2013d3e0[uVar22] == 0) {
                        piRam2013d3e0[uVar22] = (int)piVar20;
                      }
                      else {
                        *piVar20 = *piVar16;
                        *piVar16 = *(int *)piRam2013d3e0[uVar22];
                        *(int **)piRam2013d3e0[uVar22] = piVar16;
                        uVar22 = uVar24;
                        piVar28 = piVar20;
                      }
                    }
                    piVar16 = (int *)*piVar28;
                    uVar24 = uVar22;
                    piVar20 = piVar28;
                  } while (piVar16 != (int *)0x0);
                }
              }
            }
            else {
              iVar27 = 4;
              do {
                pcVar29 = (char *)((int)piRam2013d3e0 + iVar27);
                pcVar29[0] = '\0';
                piVar20 = piRam2013d3e8;
                pcVar29[1] = '\0';
                pcVar29[2] = '\0';
                pcVar29[3] = '\0';
                iVar27 = iVar27 + 4;
              } while ((int)param_3 * 4 - iVar27 != 0);
              unaff_r7[10] = piRam2013d3e8;
              if (piVar20 != (int *)0x0) {
                pcVar29 = (char *)((int)piVar17 + -1);
                piVar20 = (int *)piVar20[1];
                if (((uint)pcVar29 & (uint)piVar17) == 0) goto LAB_0c8d87c0;
                if (piVar17 <= piVar20) {
                  piVar20 = (int *)((int)piVar20 - (int)piVar17 * ((uint)piVar20 / (uint)piVar17));
                }
                piRam2013d3e0[(int)piVar20] = 0x2013d3e8;
                piVar16 = (int *)unaff_r7[10];
                while (piVar16 = (int *)*piVar16, piVar16 != (int *)0x0) {
                  while( true ) {
                    piVar28 = (int *)piVar16[1];
                    if (piVar17 <= piVar28) {
                      piVar28 = (int *)((int)piVar28 -
                                       (int)piVar17 * ((uint)piVar28 / (uint)piVar17));
                    }
                    if (piVar28 == piVar20) goto LAB_0c8d8648;
                    if (piRam2013d3e0[(int)piVar28] == 0) break;
                    piVar5 = (int *)unaff_r7[10];
                    *piVar5 = *piVar16;
                    *piVar16 = *(int *)piRam2013d3e0[(int)piVar28];
                    *(int **)piRam2013d3e0[(int)piVar28] = piVar16;
                    piVar16 = (int *)*piVar5;
                    if (piVar16 == (int *)0x0) goto LAB_0c8d581e;
                  }
                  piRam2013d3e0[(int)piVar28] = unaff_r7[10];
LAB_0c8d8648:
                  unaff_r7[10] = piVar16;
                  piVar20 = piVar28;
                }
              }
            }
          }
        }
LAB_0c8d581e:
        piVar16 = piRam2013d3e0;
        piVar20 = piRam2013d3e4;
        if (((uint)((int)piRam2013d3e4 + -1) & (uint)piRam2013d3e4) == 0) {
          unaff_r5 = (int *)((uint)unaff_r5 & (uint)((int)piRam2013d3e4 + -1));
LAB_0c8d5a48:
          iVar27 = (int)unaff_r5 << 2;
          goto LAB_0c8d4bea;
        }
        if (unaff_r5 < piRam2013d3e4) goto LAB_0c8d5a48;
        iVar19 = (int)unaff_r5 - (int)piRam2013d3e4 * ((uint)unaff_r5 / (uint)piRam2013d3e4);
        iVar27 = iVar19 * 4;
        piVar28 = (int *)piRam2013d3e0[iVar19];
        if (piVar28 == (int *)0x0) goto LAB_0c8d5840;
LAB_0c8d4bf2:
        *piVar25 = *piVar28;
        *piVar28 = (int)piVar25;
      }
      uRam2013d3ec = uRam2013d3ec + 1;
      iVar6 = iVar6 + 8;
      if ((undefined4 *)unaff_r7[0xb] == unaff_r7 + 0x294) goto LAB_0c8d4348;
    }
    pcVar29 = (char *)((int)piVar20 + -1);
    if (((uint)piVar20 & (uint)pcVar29) == 0) {
      piVar16 = (int *)((uint)unaff_r5 & (uint)pcVar29);
    }
    else {
      piVar16 = unaff_r5;
      if (piVar20 <= unaff_r5) {
        piVar16 = (int *)((int)unaff_r5 - (int)piVar20 * ((uint)unaff_r5 / (uint)piVar20));
      }
    }
    iVar27 = (int)piVar16 << 2;
    if (((undefined4 *)piRam2013d3e0[(int)piVar16] == (undefined4 *)0x0) ||
       (piVar25 = *(int **)piRam2013d3e0[(int)piVar16], piVar25 == (int *)0x0)) goto LAB_0c8d4b9c;
    if (((uint)piVar20 & (uint)pcVar29) != 0) {
      do {
        piVar28 = (int *)piVar25[1];
        if (unaff_r5 == piVar28) {
          if ((int *)(uint)*(ushort *)(piVar25 + 2) == unaff_r5) goto LAB_0c8d433a;
        }
        else {
          if (piVar20 <= piVar28) {
            piVar28 = (int *)((int)piVar28 - (int)piVar20 * ((uint)piVar28 / (uint)piVar20));
          }
          if (piVar16 != piVar28) break;
        }
        piVar25 = (int *)*piVar25;
      } while (piVar25 != (int *)0x0);
      goto LAB_0c8d4b9c;
    }
    while( true ) {
      if (unaff_r5 != (int *)piVar25[1]) {
        if (piVar16 == (int *)((uint)pcVar29 & (uint)piVar25[1])) {
          piVar25 = (int *)*piVar25;
          goto joined_r0x0c8d4b86;
        }
        goto LAB_0c8d4b9c;
      }
      if ((int *)(uint)*(ushort *)(piVar25 + 2) == unaff_r5) break;
      piVar25 = (int *)*piVar25;
joined_r0x0c8d4b86:
      if (piVar25 == (int *)0x0) goto LAB_0c8d4b9c;
    }
LAB_0c8d433a:
    iVar6 = iVar6 + 8;
  } while ((undefined4 *)unaff_r7[0xb] != unaff_r7 + 0x294);
LAB_0c8d4348:
  unaff_r7[6] = unaff_r7 + 0x294;
LAB_0c8d434a:
  uVar7 = uRam2cc99928;
  uVar3 = uRam2cbdf0f4;
  unaff_r7[0xac] = 8;
  *(undefined2 *)((int)unaff_r7 + 0x2c1) = uVar3;
  piVar20 = (int *)0x0;
  unaff_r7[0xaf] = 0xc;
  uVar15 = uRam2cb98324;
  unaff_r7[0xb2] = 10;
  *(undefined1 *)((int)unaff_r7 + 0x2cd) = uVar15;
  *(undefined1 *)((int)unaff_r7 + 0x2b5) = 0;
  unaff_r7[0x2ab] = &UNK_0c98455d;
  *(undefined4 *)((int)unaff_r7 + 0x2b1) = uVar7;
  unaff_r7[0x2b0] = &UNK_0c988289;
  unaff_r7[0xb] = unaff_r7 + 0xb5;
  *(undefined1 *)(unaff_r7 + 0x2ac) = 2;
  unaff_r7[0x2a8] = unaff_r7[0xac];
  unaff_r7[0x2a9] = unaff_r7[0xad];
  unaff_r7[0x2aa] = unaff_r7[0xae];
  uVar7 = uRam2cbdf0f0;
  *(undefined1 *)((int)unaff_r7 + 0x2c3) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x2bd) = uVar7;
  *(undefined1 *)(unaff_r7 + 0x2b1) = 2;
  unaff_r7[0x2ad] = unaff_r7[0xaf];
  unaff_r7[0x2ae] = unaff_r7[0xb0];
  unaff_r7[0x2af] = unaff_r7[0xb1];
  uVar7 = uRam2cb98320;
  *(undefined1 *)((int)unaff_r7 + 0x2ce) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x2c9) = uVar7;
  unaff_r7[0x2b2] = unaff_r7[0xb2];
  unaff_r7[0x2b3] = unaff_r7[0xb3];
  unaff_r7[0x2b4] = unaff_r7[0xb4];
  puVar18 = (undefined4 *)unaff_r7[0xb];
  *puVar18 = 0xc;
  unaff_r7[0xb8] = 0xe;
  *(undefined1 *)((int)puVar18 + 7) = 0;
  unaff_r7[0x2b5] = &UNK_0c988295;
  *(undefined1 *)(unaff_r7 + 699) = 2;
  unaff_r7[0x2ba] = &UNK_0c9882a1;
  uVar3 = uRam2cbb9ca8;
  *(undefined4 *)((int)unaff_r7 + 0x2d5) = uRam2cbb9ca4;
  *(undefined2 *)((int)unaff_r7 + 0x2d9) = uVar3;
  *(undefined2 *)((int)unaff_r7 + 0x2e5) = uRam2cca6214;
  uVar15 = uRam2cca6216;
  *(undefined1 *)(unaff_r7 + 0xba) = 0;
  *(undefined1 *)((int)unaff_r7 + 0x2e7) = uVar15;
  uVar7 = puVar18[1];
  uVar11 = puVar18[2];
  unaff_r7[0x2b7] = *puVar18;
  unaff_r7[0x2b8] = uVar7;
  unaff_r7[0x2b9] = uVar11;
  *(undefined4 *)((int)unaff_r7 + 0x2e1) = uRam2cca6210;
  *(undefined1 *)(unaff_r7 + 0x2b6) = 2;
  unaff_r7[700] = unaff_r7[0xb8];
  unaff_r7[0x2bd] = unaff_r7[0xb9];
  unaff_r7[0x2be] = unaff_r7[0xba];
  piVar26 = piRam2013d3d0;
  unaff_r7[0x2bf] = &UNK_0c9882ad;
  *(undefined1 *)(unaff_r7 + 0x2c0) = 2;
  if (piVar26 == (int *)0x0) {
LAB_0c8d4c1c:
    unaff_r7[10] = unaff_r7 + 0x2a8;
LAB_0c8d4c22:
    unaff_r7[0xb] = unaff_r7[10] + 1;
    pbVar13 = (byte *)unaff_r7[0xb];
    if (-1 < (int)((uint)pbVar13[-1] << 0x1f)) goto LAB_0c8d4dc4;
LAB_0c8d4c38:
    piVar26 = *(int **)(pbVar13 + 3);
    pbVar13 = *(byte **)(pbVar13 + 7);
    param_3 = piVar26;
    if (piVar26 < (int *)0x4) goto LAB_0c8d4dd2;
LAB_0c8d4c46:
    pbVar8 = pbVar13 + ((uint)(piVar26 + -1) & 0xfffffffc) + 4;
    pbVar14 = pbVar13;
    piVar20 = piVar26;
    do {
      pbVar9 = pbVar14 + 4;
      piVar20 = (int *)((int)piVar20 * 0x5bd1e995 ^
                       (*(int *)pbVar14 * 0x5bd1e995 ^ (uint)(*(int *)pbVar14 * 0x5bd1e995) >> 0x18)
                       * 0x5bd1e995);
      pbVar14 = pbVar9;
    } while (pbVar9 != pbVar8);
    param_3 = (int *)((uint)piVar26 & 3);
    if (param_3 == (int *)0x2) goto LAB_0c8d4dde;
LAB_0c8d4c7a:
    if (param_3 == (int *)0x3) {
      piVar20 = (int *)((uint)piVar20 ^ (uint)pbVar8[2] << 0x10 ^ (uint)pbVar8[1] << 8);
    }
    else if (param_3 != (int *)0x1) goto LAB_0c8d4c8c;
    do {
      param_3 = (int *)(uint)*pbVar8;
      piVar20 = (int *)(((uint)piVar20 ^ (uint)param_3) * 0x5bd1e995);
LAB_0c8d4c8c:
      unaff_r5 = piRam2013d3d0;
      uVar24 = ((uint)piVar20 ^ (uint)piVar20 >> 0xd) * 0x5bd1e995;
      piVar20 = (int *)(uVar24 ^ uVar24 >> 0xf);
      if (piRam2013d3d0 == (int *)0x0) {
        unaff_r7[8] = 0;
LAB_0c8d4d1a:
        piVar26 = (int *)FUN_0c689664(0x1c);
        if (piVar26 + 2 != (int *)0x0) {
          piVar16 = (int *)unaff_r7[0xb];
          if ((int)((uint)*(byte *)((int)piVar16 + -1) << 0x1f) < 0) {
            param_3 = *(int **)((int)piVar16 + 3);
            uVar7 = *(undefined4 *)((int)piVar16 + 7);
            if (param_3 < (int *)0xb) {
              *(char *)(piVar26 + 2) = (char)((int)param_3 << 1);
              pcVar29 = (char *)((int)piVar26 + 9);
            }
            else {
              cVar30 = (int)((int)param_3 + 0x11) < 0;
              unaff_r7[5] = uVar7;
              if ((int *)0xffffffef < param_3) goto LAB_0c8d8c1a;
              unaff_r7[7] = param_3;
              unaff_r7[9] = (uint)(param_3 + 4) & 0xfffffff0;
              pcVar29 = (char *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
              uVar24 = unaff_r7[9];
              param_3 = (int *)unaff_r7[7];
              piVar26[4] = (int)pcVar29;
              uVar7 = unaff_r7[5];
              piVar26[2] = uVar24 | 1;
              piVar26[3] = (int)param_3;
            }
            param_3 = (int *)((int)param_3 + 1);
            func_0x0ca00680(pcVar29,uVar7);
          }
          else {
            iVar6 = *(int *)((int)piVar16 + 3);
            param_3 = *(int **)((int)piVar16 + 7);
            piVar26[2] = *(int *)((int)piVar16 + -1);
            piVar26[3] = iVar6;
            piVar26[4] = (int)param_3;
          }
          iVar6 = *(int *)(unaff_r7[0xb] + 0xf);
          piVar26[5] = *(int *)(unaff_r7[0xb] + 0xb);
          piVar26[6] = iVar6;
        }
        fVar32 = fRam2013d3dc;
        fVar34 = (float)(uRam2013d3d8 + 1);
        fVar33 = (float)unaff_r5 * fRam2013d3dc;
        piVar26[1] = (int)piVar20;
        *piVar26 = 0;
        if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
          piVar16 = piRam2013d3cc;
          if (unaff_r5 == (int *)0x0) {
            piVar16 = (int *)0x1;
            goto LAB_0c8d5328;
          }
LAB_0c8d4d88:
          piVar20 = *(int **)((int)piVar16 + unaff_r7[8]);
          if (piVar20 != (int *)0x0) goto LAB_0c8d4d92;
LAB_0c8d5446:
          *piVar26 = (int)piRam2013d3d4;
          pcVar29 = (char *)((int)piVar16 + unaff_r7[8]);
          piRam2013d3d4 = piVar26;
          pcVar29[0] = -0x2c;
          pcVar29[1] = -0x2d;
          pcVar29[2] = '\x13';
          pcVar29[3] = ' ';
          if (*piVar26 != 0) {
            piVar20 = *(int **)(*piVar26 + 4);
            if (((uint)unaff_r5 & (uint)((int)unaff_r5 + -1)) == 0) {
              piVar20 = (int *)((uint)piVar20 & (uint)((int)unaff_r5 + -1));
            }
            else if (unaff_r5 <= piVar20) {
              piVar20 = (int *)((int)piVar20 - (int)unaff_r5 * ((uint)piVar20 / (uint)unaff_r5));
            }
            piRam2013d3cc[(int)piVar20] = (int)piVar26;
          }
        }
        else {
          piVar16 = (int *)((int)unaff_r5 * 2);
          if (unaff_r5 < (int *)0x3) {
            piVar16 = (int *)((int)piVar16 + 1);
          }
          else if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) != 0) {
            piVar16 = (int *)((int)piVar16 + 1);
          }
LAB_0c8d5328:
          fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
          piVar25 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          if (piVar25 < piVar16) {
            piVar25 = piVar16;
          }
          if (piVar25 == (int *)0x1) {
            if ((int *)0x1 < piRam2013d3d0) {
              piVar16 = (int *)0x1;
              piVar25 = (int *)0x2;
              goto LAB_0c8d5b9a;
            }
            piVar16 = (int *)FUN_0c689664(8);
            if (piRam2013d3cc != (int *)0x0) {
              piVar25 = (int *)0x2;
              piVar28 = piRam2013d3cc;
              piRam2013d3cc = piVar16;
LAB_0c8d5372:
              FUN_0c688864(piVar28,(int)piRam2013d3d0 << 2);
              goto LAB_0c8d5380;
            }
            piVar25 = (int *)0x2;
            piRam2013d3cc = piVar16;
            *piVar16 = 0;
            piRam2013d3d0 = (int *)0x2;
LAB_0c8d538e:
            iVar6 = 4;
            do {
              pcVar29 = (char *)((int)piRam2013d3cc + iVar6);
              pcVar29[0] = '\0';
              piVar16 = piRam2013d3d4;
              pcVar29[1] = '\0';
              pcVar29[2] = '\0';
              pcVar29[3] = '\0';
              iVar6 = iVar6 + 4;
            } while ((int)piVar25 * 4 - iVar6 != 0);
            if (piRam2013d3d4 != (int *)0x0) {
              pcVar29 = (char *)((int)piVar25 + -1);
              piVar28 = (int *)piRam2013d3d4[1];
              if (((uint)pcVar29 & (uint)piVar25) == 0) goto LAB_0c8d62b4;
              if (piVar25 <= piVar28) {
                piVar28 = (int *)((int)piVar28 - (int)piVar25 * ((uint)piVar28 / (uint)piVar25));
              }
              piRam2013d3cc[(int)piVar28] = 0x2013d3d4;
              piVar17 = (int *)*piVar16;
              if (piVar17 == (int *)0x0) goto LAB_0c8d541e;
              do {
                piVar5 = (int *)piVar17[1];
                if (piVar25 <= piVar5) {
                  piVar5 = (int *)((int)piVar5 - (int)piVar25 * ((uint)piVar5 / (uint)piVar25));
                }
                if (piVar5 == piVar28) {
LAB_0c8d5412:
                  piVar21 = (int *)*piVar17;
                  piVar28 = piVar5;
                  piVar16 = piVar17;
                }
                else {
                  if (piRam2013d3cc[(int)piVar5] == 0) {
                    piRam2013d3cc[(int)piVar5] = (int)piVar16;
                    goto LAB_0c8d5412;
                  }
                  *piVar16 = *piVar17;
                  *piVar17 = *(int *)piRam2013d3cc[(int)piVar5];
                  *(int **)piRam2013d3cc[(int)piVar5] = piVar17;
                  piVar21 = (int *)*piVar16;
                }
                piVar17 = piVar21;
              } while (piVar17 != (int *)0x0);
            }
          }
          else {
            piVar16 = (int *)((int)piVar25 + -1);
            if (((uint)piVar16 & (uint)piVar25) != 0) {
              piVar25 = (int *)FUN_0c14b6ec(piVar25);
            }
            if (piRam2013d3d0 < piVar25) {
              cVar30 = (int)(piVar25 + -0x10000000) < 0;
              unaff_r5 = piRam2013d3d0;
              if ((int *)0x3fffffff < piVar25) goto LAB_0c8d8c1a;
              piVar16 = (int *)FUN_0c689664((int)piVar25 << 2);
              bVar31 = piRam2013d3cc != (int *)0x0;
              piVar28 = piRam2013d3cc;
              piRam2013d3cc = piVar16;
              if (bVar31) goto LAB_0c8d5372;
LAB_0c8d5380:
              pcVar29 = (char *)0x0;
              piRam2013d3d0 = piVar25;
              *piRam2013d3cc = 0;
              if (piVar25 != (int *)0x1) goto LAB_0c8d538e;
              if (piRam2013d3d4 != (int *)0x0) {
                piVar28 = (int *)piRam2013d3d4[1];
LAB_0c8d62b4:
                piVar16 = piRam2013d3d4;
                piRam2013d3cc[(uint)piVar28 & (uint)pcVar29] = 0x2013d3d4;
                uVar24 = (uint)piVar28 & (uint)pcVar29;
                piVar25 = (int *)*piVar16;
                while (piVar28 = piVar25, piVar28 != (int *)0x0) {
                  uVar22 = piVar28[1] & (uint)pcVar29;
                  if (uVar22 != uVar24) {
                    if (piRam2013d3cc[uVar22] == 0) {
                      piRam2013d3cc[uVar22] = (int)piVar16;
                    }
                    else {
                      *piVar16 = *piVar28;
                      *piVar28 = *(int *)piRam2013d3cc[uVar22];
                      *(int **)piRam2013d3cc[uVar22] = piVar28;
                      piVar28 = piVar16;
                      uVar22 = uVar24;
                    }
                  }
                  uVar24 = uVar22;
                  piVar16 = piVar28;
                  piVar25 = (int *)*piVar28;
                }
              }
              goto LAB_0c8d541e;
            }
LAB_0c8d5b9a:
            param_3 = piVar25;
            unaff_r5 = piRam2013d3d0;
            if (param_3 < piRam2013d3d0) {
              fVar32 = (float)FPRoundInt((float)uRam2013d3d8 / fRam2013d3dc,0x20,1,0);
              piVar25 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
              if ((piRam2013d3d0 < (int *)0x3) ||
                 (piVar16 = (int *)((int)piRam2013d3d0 + -1),
                 ((uint)piVar16 & (uint)piRam2013d3d0) != 0)) {
                piVar25 = (int *)FUN_0c14b6ec();
                if (param_3 < piVar25) {
LAB_0c8d5cbe:
                  param_3 = piVar25;
                  if (unaff_r5 <= piVar25) goto LAB_0c8d541e;
                }
                else {
LAB_0c8d66a2:
                  piVar25 = piRam2013d3cc;
                  if (param_3 == (int *)0x0) {
                    if (piRam2013d3cc == (int *)0x0) {
                      piVar16 = (int *)0x0;
                      piRam2013d3cc = param_3;
                    }
                    else {
                      piRam2013d3cc = param_3;
                      FUN_0c688864(piVar25,(int)piRam2013d3d0 << 2);
                      piVar16 = piRam2013d3cc;
                    }
                    unaff_r5 = (int *)0x0;
                    piRam2013d3d0 = param_3;
                    unaff_r7[8] = (int)piVar20 << 2;
                    goto LAB_0c8d4d88;
                  }
                }
LAB_0c8d5be0:
                cVar30 = (int)(param_3 + -0x10000000) < 0;
                if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
              }
              else {
                if ((int *)0x1 < piVar25) {
                  piVar16 = (int *)(0x20 - LZCOUNT((char *)((int)piVar25 + -1)));
                  piVar25 = (int *)(1 << ((uint)piVar16 & 0xff));
                  if (param_3 < piVar25) goto LAB_0c8d5cbe;
                  goto LAB_0c8d5be0;
                }
                if (piVar25 < param_3 || (int)piVar25 - (int)param_3 == 0) goto LAB_0c8d66a2;
                param_3 = (int *)0x1;
              }
              unaff_r7[9] = param_3;
              piVar28 = (int *)FUN_0c689664((int)param_3 * 4);
              piVar25 = piRam2013d3d0;
              piVar16 = piRam2013d3cc;
              piVar17 = (int *)unaff_r7[9];
              bVar31 = piRam2013d3cc != (int *)0x0;
              piRam2013d3cc = piVar28;
              if (bVar31) {
                unaff_r7[9] = piVar17;
                FUN_0c688864(piVar16,(int)piVar25 << 2);
                piVar17 = (int *)unaff_r7[9];
              }
              piRam2013d3d0 = piVar17;
              *piRam2013d3cc = 0;
              if (piVar17 == (int *)0x1) {
                if (piRam2013d3d4 != (int *)0x0) {
                  pcVar29 = (char *)0x0;
                  piVar16 = (int *)piRam2013d3d4[1];
FUN_0c8d882c:
                  piVar25 = piRam2013d3d4;
                  piRam2013d3cc[(uint)pcVar29 & (uint)piVar16] = 0x2013d3d4;
                  uVar24 = (uint)pcVar29 & (uint)piVar16;
                  piVar16 = (int *)*piVar25;
                  while (piVar28 = piVar16, piVar28 != (int *)0x0) {
                    uVar22 = (uint)pcVar29 & piVar28[1];
                    if (uVar24 != uVar22) {
                      if (piRam2013d3cc[uVar22] == 0) {
                        piRam2013d3cc[uVar22] = (int)piVar25;
                      }
                      else {
                        *piVar25 = *piVar28;
                        *piVar28 = *(int *)piRam2013d3cc[uVar22];
                        *(int **)piRam2013d3cc[uVar22] = piVar28;
                        piVar28 = piVar25;
                        uVar22 = uVar24;
                      }
                    }
                    uVar24 = uVar22;
                    piVar25 = piVar28;
                    piVar16 = (int *)*piVar28;
                  }
                }
              }
              else {
                iVar6 = 4;
                do {
                  pcVar29 = (char *)((int)piRam2013d3cc + iVar6);
                  pcVar29[0] = '\0';
                  piVar25 = piRam2013d3d4;
                  pcVar29[1] = '\0';
                  pcVar29[2] = '\0';
                  pcVar29[3] = '\0';
                  iVar6 = iVar6 + 4;
                } while ((int)param_3 * 4 - iVar6 != 0);
                if (piRam2013d3d4 != (int *)0x0) {
                  pcVar29 = (char *)((int)piVar17 + -1);
                  piVar16 = (int *)piRam2013d3d4[1];
                  if (((uint)pcVar29 & (uint)piVar17) == 0) goto FUN_0c8d882c;
                  if (piVar17 <= piVar16) {
                    piVar16 = (int *)((int)piVar16 - (int)piVar17 * ((uint)piVar16 / (uint)piVar17))
                    ;
                  }
                  piRam2013d3cc[(int)piVar16] = 0x2013d3d4;
                  piVar28 = (int *)*piVar25;
                  while (piVar5 = piVar28, piVar5 != (int *)0x0) {
                    piVar21 = (int *)piVar5[1];
                    if (piVar17 <= piVar21) {
                      piVar21 = (int *)((int)piVar21 -
                                       (int)piVar17 * ((uint)piVar21 / (uint)piVar17));
                    }
                    if (piVar21 != piVar16) {
                      if (piRam2013d3cc[(int)piVar21] == 0) {
                        piRam2013d3cc[(int)piVar21] = (int)piVar25;
                      }
                      else {
                        *piVar25 = *piVar5;
                        *piVar5 = *(int *)piRam2013d3cc[(int)piVar21];
                        *(int **)piRam2013d3cc[(int)piVar21] = piVar5;
                        piVar5 = piVar25;
                        piVar21 = piVar16;
                      }
                    }
                    piVar16 = piVar21;
                    piVar25 = piVar5;
                    piVar28 = (int *)*piVar5;
                  }
                }
              }
            }
          }
LAB_0c8d541e:
          unaff_r5 = piRam2013d3d0;
          piVar16 = piRam2013d3cc;
          if (((uint)((int)piRam2013d3d0 + -1) & (uint)piRam2013d3d0) == 0) {
            piVar20 = (int *)((uint)piVar20 & (uint)((int)piRam2013d3d0 + -1));
LAB_0c8d59f0:
            unaff_r7[8] = (int)piVar20 << 2;
            goto LAB_0c8d4d88;
          }
          if (piVar20 < piRam2013d3d0) goto LAB_0c8d59f0;
          unaff_r7[8] = ((int)piVar20 - (int)piRam2013d3d0 * ((uint)piVar20 / (uint)piRam2013d3d0))
                        * 4;
          piVar20 = *(int **)((int)piVar16 + unaff_r7[8]);
          if (piVar20 == (int *)0x0) goto LAB_0c8d5446;
LAB_0c8d4d92:
          *piVar26 = *piVar20;
          *piVar20 = (int)piVar26;
        }
        uRam2013d3d8 = uRam2013d3d8 + 1;
      }
      else {
        pcVar29 = (char *)((int)piRam2013d3d0 + -1);
        uVar24 = (uint)piRam2013d3d0 & (uint)pcVar29;
        unaff_r7[4] = pcVar29;
        unaff_r7[7] = uVar24;
        if (uVar24 == 0) {
          piVar16 = (int *)((uint)piVar20 & (uint)pcVar29);
        }
        else {
          piVar16 = piVar20;
          if (unaff_r5 <= piVar20) {
            piVar16 = (int *)((int)piVar20 - (int)unaff_r5 * ((uint)piVar20 / (uint)unaff_r5));
          }
        }
        param_3 = (int *)((int)piVar16 << 2);
        piVar25 = (int *)piRam2013d3cc[(int)piVar16];
        unaff_r7[8] = param_3;
        if ((piVar25 == (int *)0x0) || (piVar25 = (int *)*piVar25, piVar25 == (int *)0x0))
        goto LAB_0c8d4d1a;
        unaff_r7[9] = piVar26;
        unaff_r7[5] = pbVar13;
        while( true ) {
          piVar26 = (int *)piVar25[1];
          if (piVar20 != piVar26) {
            param_3 = (int *)unaff_r7[7];
            if (param_3 == (int *)0x0) {
              param_3 = (int *)unaff_r7[4];
              do {
                if ((piVar16 != (int *)((uint)piVar26 & (uint)param_3)) ||
                   (piVar25 = (int *)*piVar25, piVar25 == (int *)0x0)) goto LAB_0c8d4d1a;
                piVar26 = (int *)piVar25[1];
              } while (piVar20 != piVar26);
            }
            else {
              do {
                if (unaff_r5 <= piVar26) {
                  param_3 = (int *)((uint)piVar26 / (uint)unaff_r5);
                  piVar26 = (int *)((int)piVar26 - (int)unaff_r5 * (int)param_3);
                }
                if ((piVar16 != piVar26) || (piVar25 = (int *)*piVar25, piVar25 == (int *)0x0))
                goto LAB_0c8d4d1a;
                piVar26 = (int *)piVar25[1];
              } while (piVar20 != piVar26);
            }
          }
          bVar1 = *(byte *)(piVar25 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) break;
          param_3 = (int *)unaff_r7[9];
          if (param_3 == (int *)(uint)(bVar1 >> 1)) {
            if (param_3 == (int *)0x0) goto LAB_0c8d4da2;
            param_3 = (int *)(unaff_r7[5] + -1);
            piVar26 = piVar25 + 2;
            while( true ) {
              piVar26 = (int *)((int)piVar26 + 1);
              param_3 = (int *)((int)param_3 + 1);
              if (*(char *)piVar26 != *(char *)param_3) break;
              if ((char *)((int)(piVar25 + 2) + ((uint)(bVar1 >> 1) - (int)piVar26)) == (char *)0x0)
              goto LAB_0c8d4da2;
            }
          }
LAB_0c8d4d14:
          piVar25 = (int *)*piVar25;
          if (piVar25 == (int *)0x0) goto LAB_0c8d4d1a;
        }
        param_3 = (int *)unaff_r7[9];
        if (((int *)piVar25[3] != param_3) ||
           (iVar6 = FUN_0c130b48(piVar25[4],unaff_r7[5]), iVar6 != 0)) goto LAB_0c8d4d14;
      }
LAB_0c8d4da2:
      iVar6 = unaff_r7[10];
      unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
      unaff_r7[10] = (undefined4 *)(iVar6 + 0x14);
      if ((undefined4 *)(iVar6 + 0x14) == unaff_r7 + 0x2c1) goto LAB_0c8d46b6;
      pbVar13 = (byte *)unaff_r7[0xb];
      if ((int)((uint)pbVar13[-1] << 0x1f) < 0) goto LAB_0c8d4c38;
LAB_0c8d4dc4:
      piVar26 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
      param_3 = piVar26;
      if ((int *)0x3 < piVar26) goto LAB_0c8d4c46;
LAB_0c8d4dd2:
      pbVar8 = pbVar13;
      piVar20 = param_3;
      piVar26 = param_3;
      if (param_3 != (int *)0x2) goto LAB_0c8d4c7a;
LAB_0c8d4dde:
      piVar20 = (int *)((uint)piVar20 ^ (uint)pbVar8[1] << 8);
    } while( true );
  }
  do {
    piRam2013d3cc[(int)piVar20] = 0;
    piVar16 = piRam2013d3d4;
    piVar20 = (int *)((int)piVar20 + 1);
  } while (piVar26 != piVar20);
  uRam2013d3d8 = 0;
  piRam2013d3d4 = (int *)0x0;
  if (piVar16 == (int *)0x0) goto LAB_0c8d4c1c;
  unaff_r7[10] = unaff_r7 + 0x2a8;
  unaff_r7[9] = piVar16;
  do {
    puVar18 = (undefined4 *)unaff_r7[9];
    iVar6 = unaff_r7[10];
    pbVar13 = (byte *)(puVar18 + 2);
    FUN_0c15daf8(pbVar13,iVar6);
    uVar7 = *puVar18;
    puVar18[5] = *(undefined4 *)(iVar6 + 0xc);
    uVar15 = *(undefined1 *)(iVar6 + 0x10);
    unaff_r7[0xb] = puVar18;
    *(undefined1 *)(puVar18 + 6) = uVar15;
    bVar1 = *pbVar13;
    unaff_r7[9] = uVar7;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      piVar26 = (int *)puVar18[3];
      pbVar8 = (byte *)puVar18[4];
    }
    else {
      piVar26 = (int *)(uint)(bVar1 >> 1);
      pbVar8 = (byte *)((int)puVar18 + 9);
    }
    unaff_r5 = piVar26;
    if ((int *)0x3 < piVar26) {
      pbVar14 = pbVar8;
      piVar20 = piVar26;
      do {
        pbVar9 = pbVar14 + 4;
        piVar20 = (int *)((int)piVar20 * 0x5bd1e995 ^
                         (*(int *)pbVar14 * 0x5bd1e995 ^
                         (uint)(*(int *)pbVar14 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar14 = pbVar9;
      } while (pbVar9 != pbVar8 + ((uint)(piVar26 + -1) & 0xfffffffc) + 4);
      unaff_r5 = (int *)((uint)piVar26 & 3);
      pbVar8 = pbVar8 + ((uint)(piVar26 + -1) & 0xfffffffc) + 4;
      piVar26 = piVar20;
    }
    if (unaff_r5 == (int *)0x2) {
LAB_0c8d7134:
      piVar26 = (int *)((uint)piVar26 ^ (uint)pbVar8[1] << 8);
LAB_0c8d4510:
      piVar26 = (int *)(((uint)piVar26 ^ (uint)*pbVar8) * 0x5bd1e995);
    }
    else {
      if (unaff_r5 == (int *)0x3) {
        piVar26 = (int *)((uint)piVar26 ^ (uint)pbVar8[2] << 0x10);
        goto LAB_0c8d7134;
      }
      if (unaff_r5 == (int *)0x1) goto LAB_0c8d4510;
    }
    uVar24 = ((uint)piVar26 ^ (uint)piVar26 >> 0xd) * 0x5bd1e995;
    piVar16 = (int *)unaff_r7[0xb];
    piVar20 = (int *)(uVar24 ^ uVar24 >> 0xf);
    piVar16[1] = (int)piVar20;
    piVar25 = piRam2013d3d0;
    if (piRam2013d3d0 == (int *)0x0) {
      fVar32 = (float)FPRoundInt((float)(uRam2013d3d8 + 1) / fRam2013d3dc,0x20,1,0);
      piVar26 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (piVar26 < (int *)0x2) {
        piVar20 = (int *)FUN_0c689664(8);
        if (piRam2013d3cc != (int *)0x0) {
          piVar26 = (int *)0x2;
          piVar16 = piRam2013d3cc;
          piRam2013d3cc = piVar20;
LAB_0c8d6c56:
          FUN_0c688864(piVar16,(int)piRam2013d3d0 << 2);
          goto LAB_0c8d6c64;
        }
        piVar26 = (int *)0x2;
        piRam2013d3cc = piVar20;
        *piVar20 = 0;
        piRam2013d3d0 = (int *)0x2;
LAB_0c8d6c72:
        iVar6 = 4;
        do {
          pcVar29 = (char *)((int)piRam2013d3cc + iVar6);
          pcVar29[0] = '\0';
          piVar20 = piRam2013d3d4;
          pcVar29[1] = '\0';
          pcVar29[2] = '\0';
          pcVar29[3] = '\0';
          iVar6 = iVar6 + 4;
        } while ((int)piVar26 * 4 - iVar6 != 0);
        piVar25 = piRam2013d3d0;
        if (piRam2013d3d4 != (int *)0x0) {
          pcVar29 = (char *)((int)piVar26 + -1);
          piVar16 = (int *)piRam2013d3d4[1];
          if (((uint)pcVar29 & (uint)piVar26) == 0) goto LAB_0c8d7aa6;
          if (piVar26 <= piVar16) {
            piVar16 = (int *)((int)piVar16 - (int)piVar26 * ((uint)piVar16 / (uint)piVar26));
          }
          piRam2013d3cc[(int)piVar16] = 0x2013d3d4;
LAB_0c8d6cac:
          piVar17 = piVar16;
          piVar28 = piVar20;
          piVar20 = (int *)*piVar28;
          piVar25 = piRam2013d3d0;
          if (piVar20 != (int *)0x0) {
            while( true ) {
              piVar16 = (int *)piVar20[1];
              if (piVar26 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)piVar26 * ((uint)piVar16 / (uint)piVar26));
              }
              if (piVar16 == piVar17) goto LAB_0c8d6cac;
              if (piRam2013d3cc[(int)piVar16] == 0) break;
              *piVar28 = *piVar20;
              *piVar20 = *(int *)piRam2013d3cc[(int)piVar16];
              *(int **)piRam2013d3cc[(int)piVar16] = piVar20;
              piVar20 = (int *)*piVar28;
              piVar25 = piRam2013d3d0;
              if (piVar20 == (int *)0x0) goto LAB_0c8d6cf6;
            }
            piRam2013d3cc[(int)piVar16] = (int)piVar28;
            goto LAB_0c8d6cac;
          }
        }
      }
      else {
        if (piVar26 == (int *)0x0) {
          piVar26 = (int *)0x1;
        }
        param_3 = (int *)((int)piVar26 + -1);
        if (((uint)param_3 & (uint)piVar26) != 0) goto LAB_0c8d776a;
LAB_0c8d6c3c:
        cVar30 = (int)(piVar26 + -0x10000000) < 0;
        if ((int *)0x3fffffff < piVar26) goto LAB_0c8d8c1a;
        piVar20 = (int *)FUN_0c689664((int)piVar26 << 2);
        bVar31 = piRam2013d3cc != (int *)0x0;
        piVar16 = piRam2013d3cc;
        piRam2013d3cc = piVar20;
        if (bVar31) goto LAB_0c8d6c56;
LAB_0c8d6c64:
        pcVar29 = (char *)0x0;
        piRam2013d3d0 = piVar26;
        *piRam2013d3cc = 0;
        if (piVar26 != (int *)0x1) goto LAB_0c8d6c72;
        piVar25 = piRam2013d3d0;
        if (piRam2013d3d4 != (int *)0x0) {
          piVar16 = (int *)piRam2013d3d4[1];
LAB_0c8d7aa6:
          piVar26 = piRam2013d3d4;
          piRam2013d3cc[(uint)piVar16 & (uint)pcVar29] = 0x2013d3d4;
          uVar24 = (uint)piVar16 & (uint)pcVar29;
          piVar20 = (int *)*piVar26;
          while (piVar16 = piVar20, piVar25 = piRam2013d3d0, piVar16 != (int *)0x0) {
            uVar22 = piVar16[1] & (uint)pcVar29;
            if (uVar22 != uVar24) {
              if (piRam2013d3cc[uVar22] == 0) {
                piRam2013d3cc[uVar22] = (int)piVar26;
              }
              else {
                *piVar26 = *piVar16;
                *piVar16 = *(int *)piRam2013d3cc[uVar22];
                *(int **)piRam2013d3cc[uVar22] = piVar16;
                piVar16 = piVar26;
                uVar22 = uVar24;
              }
            }
            uVar24 = uVar22;
            piVar26 = piVar16;
            piVar20 = (int *)*piVar16;
          }
        }
      }
    }
    else {
      param_3 = (int *)((int)piRam2013d3d0 + -1);
      uVar24 = (uint)piRam2013d3d0 & (uint)param_3;
      unaff_r7[5] = param_3;
      piVar16 = piRam2013d3cc;
      if (uVar24 == 0) {
        unaff_r7[8] = (int *)((uint)param_3 & (uint)piVar20);
        piVar26 = (int *)((uint)param_3 & (uint)piVar20);
LAB_0c8d4544:
        puVar10 = (undefined4 *)piRam2013d3cc[(int)piVar26];
        piVar16 = piRam2013d3cc;
        if (puVar10 == (undefined4 *)0x0) goto LAB_0c8d752c;
LAB_0c8d4552:
        unaff_r5 = (int *)*puVar10;
        if (unaff_r5 == (int *)0x0) goto LAB_0c8d752c;
        unaff_r7[7] = uVar24;
        do {
          piVar26 = (int *)unaff_r5[1];
          if (piVar20 != piVar26) {
            if (unaff_r7[7] == 0) {
              while ((unaff_r7[8] == ((uint)piVar26 & unaff_r7[5]) &&
                     (unaff_r5 = (int *)*unaff_r5, unaff_r5 != (int *)0x0))) {
                piVar26 = (int *)unaff_r5[1];
                if (piVar20 == piVar26) goto LAB_0c8d4588;
              }
            }
            else {
              while( true ) {
                if (piVar25 <= piVar26) {
                  piVar26 = (int *)((int)piVar26 - (int)piVar25 * ((uint)piVar26 / (uint)piVar25));
                }
                if (((int *)unaff_r7[8] != piVar26) ||
                   (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) break;
                piVar26 = (int *)unaff_r5[1];
                if (piVar20 == piVar26) goto LAB_0c8d4588;
              }
            }
LAB_0c8d45bc:
            param_3 = (int *)(uRam2013d3d8 + 1);
            fVar33 = (float)param_3;
            fVar32 = (float)piVar25 * fRam2013d3dc;
            uVar24 = unaff_r7[7];
            if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32)))
            goto LAB_0c8d7556;
            param_3 = (int *)unaff_r7[5];
            uVar24 = (uint)piVar25 & (uint)param_3;
            piVar16 = piRam2013d3cc;
            goto joined_r0x0c8d45f8;
          }
LAB_0c8d4588:
          bVar1 = *(byte *)(unaff_r5 + 2);
          if ((bVar1 & 1) == 0) {
            uVar24 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar13 << 0x1f) < 0) goto LAB_0c8d6b74;
            if (uVar24 != *pbVar13 >> 1) goto LAB_0c8d45b6;
            iVar6 = (int)puVar18 + 9;
LAB_0c8d6b48:
            if (uVar24 != 0) {
              pcVar29 = (char *)(iVar6 + -1);
              piVar26 = unaff_r5 + 2;
              do {
                piVar26 = (int *)((int)piVar26 + 1);
                pcVar29 = pcVar29 + 1;
                if (*(char *)piVar26 != *pcVar29) goto LAB_0c8d45b6;
              } while ((char *)((int)unaff_r5 + (uVar24 - (int)piVar26) + 8) != (char *)0x0);
            }
            goto LAB_0c8d4624;
          }
          uVar24 = unaff_r5[3];
          if ((int)((uint)*pbVar13 << 0x1f) < 0) {
LAB_0c8d6b74:
            if (uVar24 == puVar18[3]) {
              iVar6 = puVar18[4];
              if ((bVar1 & 1) == 0) goto LAB_0c8d6b48;
              iVar27 = unaff_r5[4];
              goto LAB_0c8d45ae;
            }
          }
          else if (uVar24 == *pbVar13 >> 1) {
            iVar27 = unaff_r5[4];
            iVar6 = (int)puVar18 + 9;
LAB_0c8d45ae:
            iVar6 = FUN_0c130b48(iVar27,iVar6);
            if (iVar6 == 0) goto LAB_0c8d4624;
          }
LAB_0c8d45b6:
          unaff_r5 = (int *)*unaff_r5;
          if (unaff_r5 == (int *)0x0) goto LAB_0c8d45bc;
        } while( true );
      }
      if (piVar20 < piVar25) {
        unaff_r7[8] = piVar20;
        piVar26 = piVar20;
        goto LAB_0c8d4544;
      }
      iVar6 = (int)piVar20 - (int)piVar25 * ((uint)piVar20 / (uint)piVar25);
      unaff_r7[8] = iVar6;
      puVar10 = (undefined4 *)piVar16[iVar6];
      if (puVar10 != (undefined4 *)0x0) goto LAB_0c8d4552;
LAB_0c8d752c:
      fVar33 = (float)(uRam2013d3d8 + 1);
      if (-1 < (int)((uint)((float)piVar25 * fRam2013d3dc < fVar33) << 0x1f))
      goto joined_r0x0c8d45f8;
LAB_0c8d7556:
      piVar26 = (int *)((int)piVar25 * 2);
      if (piVar25 < (int *)0x3) {
        fVar32 = (float)FPRoundInt(fVar33 / fRam2013d3dc,0x20,1,0);
        piVar16 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (piVar16 < (int *)((int)piVar26 + 1)) {
          piVar16 = (int *)((int)piVar26 + 1);
        }
        param_3 = (int *)((int)piVar16 + -1);
        piVar26 = piVar16;
        if (((uint)param_3 & (uint)piVar16) == 0) goto LAB_0c8d6c3c;
LAB_0c8d776a:
        piVar26 = (int *)FUN_0c14b6ec(piVar26);
        piVar25 = piRam2013d3d0;
LAB_0c8d758c:
        if (piVar25 < piVar26) goto LAB_0c8d6c3c;
        if (piVar26 < piVar25) goto LAB_0c8d7596;
        goto LAB_0c8d6cf6;
      }
      fVar32 = (float)FPRoundInt(fVar33 / fRam2013d3dc,0x20,1,0);
      piVar16 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (uVar24 != 0) {
        piVar26 = (int *)((int)piVar26 + 1);
      }
      if (piVar26 < piVar16) {
        piVar26 = piVar16;
      }
      if (piVar26 != (int *)0x1) {
        param_3 = (int *)((int)piVar26 + -1);
        if (((uint)param_3 & (uint)piVar26) != 0) goto LAB_0c8d776a;
        goto LAB_0c8d758c;
      }
      piVar26 = (int *)0x2;
LAB_0c8d7596:
      fVar32 = (float)FPRoundInt((float)uRam2013d3d8 / fRam2013d3dc,0x20,1,0);
      piVar20 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
      unaff_r5 = piVar26;
      if ((piVar25 < (int *)0x3) ||
         (param_3 = (int *)((int)piVar25 + -1), ((uint)param_3 & (uint)piVar25) != 0)) {
        piVar20 = (int *)FUN_0c14b6ec();
        if (piVar26 < piVar20) {
LAB_0c8d792e:
          bVar31 = piVar20 < piVar25;
          unaff_r5 = piVar20;
          piVar25 = piRam2013d3d0;
          if (bVar31) goto LAB_0c8d75dc;
          goto LAB_0c8d6cf6;
        }
LAB_0c8d7dfa:
        piVar20 = piRam2013d3cc;
        if (piVar26 != (int *)0x0) goto LAB_0c8d75dc;
        if (piRam2013d3cc == (int *)0x0) {
          piVar16 = (int *)0x0;
          piRam2013d3cc = piVar26;
        }
        else {
          piRam2013d3cc = piVar26;
          FUN_0c688864(piVar20,(int)piRam2013d3d0 << 2);
          piVar16 = piRam2013d3cc;
        }
        param_3 = (int *)0xffffffff;
        piVar25 = (int *)0x0;
        piVar20 = *(int **)(unaff_r7[0xb] + 4);
        piRam2013d3d0 = piVar26;
        goto LAB_0c8d6d12;
      }
      if (piVar20 < (int *)0x2) {
        if (piVar20 < piVar26 || (int)piVar20 - (int)piVar26 == 0) goto LAB_0c8d7dfa;
        unaff_r5 = (int *)0x1;
      }
      else {
        param_3 = (int *)(0x20 - LZCOUNT((char *)((int)piVar20 + -1)));
        piVar20 = (int *)(1 << ((uint)param_3 & 0xff));
        if (piVar26 < piVar20) goto LAB_0c8d792e;
LAB_0c8d75dc:
        cVar30 = (int)(unaff_r5 + -0x10000000) < 0;
        if ((int *)0x3fffffff < unaff_r5) goto LAB_0c8d8c1a;
      }
      piVar20 = (int *)FUN_0c689664((int)unaff_r5 * 4);
      piVar26 = piRam2013d3cc;
      bVar31 = piRam2013d3cc != (int *)0x0;
      piRam2013d3cc = piVar20;
      if (bVar31) {
        FUN_0c688864(piVar26,(int)piRam2013d3d0 << 2);
      }
      pcVar29 = (char *)0x0;
      piRam2013d3d0 = unaff_r5;
      *piRam2013d3cc = 0;
      if (unaff_r5 == (int *)0x1) {
        piVar25 = piRam2013d3d0;
        if (piRam2013d3d4 != (int *)0x0) {
          piVar20 = (int *)piRam2013d3d4[1];
LAB_0c8d8a7c:
          piVar26 = piRam2013d3d4;
          piRam2013d3cc[(uint)piVar20 & (uint)pcVar29] = 0x2013d3d4;
          uVar24 = (uint)piVar20 & (uint)pcVar29;
          piVar20 = (int *)*piVar26;
          while (piVar16 = piVar20, piVar25 = piRam2013d3d0, piVar16 != (int *)0x0) {
            uVar22 = piVar16[1] & (uint)pcVar29;
            if (uVar24 != uVar22) {
              if (piRam2013d3cc[uVar22] == 0) {
                piRam2013d3cc[uVar22] = (int)piVar26;
              }
              else {
                *piVar26 = *piVar16;
                *piVar16 = *(int *)piRam2013d3cc[uVar22];
                *(int **)piRam2013d3cc[uVar22] = piVar16;
                piVar16 = piVar26;
                uVar22 = uVar24;
              }
            }
            uVar24 = uVar22;
            piVar26 = piVar16;
            piVar20 = (int *)*piVar16;
          }
        }
        goto LAB_0c8d6cf6;
      }
      iVar6 = 4;
      do {
        pcVar29 = (char *)((int)piRam2013d3cc + iVar6);
        pcVar29[0] = '\0';
        piVar26 = piRam2013d3d4;
        pcVar29[1] = '\0';
        pcVar29[2] = '\0';
        pcVar29[3] = '\0';
        iVar6 = iVar6 + 4;
      } while ((int)unaff_r5 * 4 - iVar6 != 0);
      piVar25 = piRam2013d3d0;
      if (piRam2013d3d4 != (int *)0x0) {
        pcVar29 = (char *)((int)unaff_r5 + -1);
        piVar20 = (int *)piRam2013d3d4[1];
        if (((uint)pcVar29 & (uint)unaff_r5) == 0) goto LAB_0c8d8a7c;
        if (unaff_r5 <= piVar20) {
          piVar20 = (int *)((int)piVar20 - (int)unaff_r5 * ((uint)piVar20 / (uint)unaff_r5));
        }
        piRam2013d3cc[(int)piVar20] = 0x2013d3d4;
LAB_0c8d764a:
        do {
          piVar28 = piVar20;
          piVar16 = piVar26;
          piVar26 = (int *)*piVar16;
          while( true ) {
            piVar25 = piRam2013d3d0;
            if (piVar26 == (int *)0x0) goto LAB_0c8d6cf6;
            piVar20 = (int *)piVar26[1];
            if (unaff_r5 <= piVar20) {
              piVar20 = (int *)((int)piVar20 - (int)unaff_r5 * ((uint)piVar20 / (uint)unaff_r5));
            }
            if (piVar20 == piVar28) goto LAB_0c8d764a;
            if (piRam2013d3cc[(int)piVar20] == 0) break;
            *piVar16 = *piVar26;
            *piVar26 = *(int *)piRam2013d3cc[(int)piVar20];
            *(int **)piRam2013d3cc[(int)piVar20] = piVar26;
            piVar26 = (int *)*piVar16;
          }
          piRam2013d3cc[(int)piVar20] = (int)piVar16;
        } while( true );
      }
    }
LAB_0c8d6cf6:
    param_3 = (int *)((int)piVar25 + -1);
    uVar24 = (uint)piVar25 & (uint)param_3;
    piVar20 = *(int **)(unaff_r7[0xb] + 4);
    piVar16 = piRam2013d3cc;
joined_r0x0c8d45f8:
    if (uVar24 == 0) {
      piVar20 = (int *)((uint)piVar20 & (uint)param_3);
LAB_0c8d6d12:
      uVar24 = 0;
      puVar18 = (undefined4 *)piVar16[(int)piVar20];
      if (puVar18 == (undefined4 *)0x0) goto LAB_0c8d6d1c;
LAB_0c8d4612:
      puVar10 = (undefined4 *)unaff_r7[0xb];
      *puVar10 = *puVar18;
      *puVar18 = puVar10;
    }
    else {
      if (piVar25 <= piVar20) {
        piVar20 = (int *)((int)piVar20 - (int)piVar25 * ((uint)piVar20 / (uint)piVar25));
      }
      puVar18 = (undefined4 *)piVar16[(int)piVar20];
      if (puVar18 != (undefined4 *)0x0) goto LAB_0c8d4612;
LAB_0c8d6d1c:
      piVar26 = (int *)unaff_r7[0xb];
      *piVar26 = (int)piRam2013d3d4;
      piRam2013d3d4 = piVar26;
      piRam2013d3cc[(int)piVar20] = 0x2013d3d4;
      if (*piVar26 != 0) {
        piVar26 = *(int **)(*piVar26 + 4);
        if (uVar24 == 0) {
          piVar26 = (int *)((uint)piVar26 & (uint)param_3);
        }
        else if (piVar25 <= piVar26) {
          piVar26 = (int *)((int)piVar26 - (int)piVar25 * ((uint)piVar26 / (uint)piVar25));
        }
        piRam2013d3cc[(int)piVar26] = unaff_r7[0xb];
      }
    }
    uRam2013d3d8 = uRam2013d3d8 + 1;
LAB_0c8d4624:
    puVar18 = (undefined4 *)(unaff_r7[10] + 0x14);
    unaff_r7[10] = puVar18;
    if (unaff_r7[9] == 0) {
      if (puVar18 == unaff_r7 + 0x2c1) goto LAB_0c8d46b6;
      goto LAB_0c8d4c22;
    }
  } while (puVar18 != unaff_r7 + 0x2c1);
  piVar26 = (int *)unaff_r7[9];
  bVar1 = *(byte *)(piVar26 + 2);
  piVar20 = (int *)*piVar26;
  while( true ) {
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      FUN_0c688864(piVar26,0x1c);
      if (piVar20 != (int *)0x0) goto LAB_0c8d4658;
      break;
    }
    FUN_0c688864(piVar26[4],piVar26[2] & 0xfffffffe);
    FUN_0c688864(piVar26,0x1c);
    if (piVar20 == (int *)0x0) break;
LAB_0c8d4658:
    bVar1 = *(byte *)(piVar20 + 2);
    piVar26 = piVar20;
    piVar20 = (int *)*piVar20;
  }
LAB_0c8d46b6:
  if ((int)((uint)*(byte *)(unaff_r7 + 700) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2be],unaff_r7[700] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2b7) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b9],unaff_r7[0x2b7] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2b2) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b4],unaff_r7[0x2b2] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2ad) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2af],unaff_r7[0x2ad] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2a8) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2aa],unaff_r7[0x2a8] & 0xfffffffe);
  }
  puVar18 = (undefined4 *)FUN_0c689664(0x20);
  piVar20 = (int *)0x0;
  *(undefined1 *)((int)puVar18 + 0x15) = 0;
  uVar4 = uRam2cc99238;
  uVar11 = uRam2cc99234;
  uVar7 = uRam2cc99230;
  *puVar18 = uRam2cc9922c;
  puVar18[3] = uVar4;
  uVar15 = uRam2cc99240;
  uVar4 = uRam2cc9923c;
  puVar18[1] = uVar7;
  puVar18[2] = uVar11;
  puVar18[4] = uVar4;
  *(undefined1 *)(puVar18 + 5) = uVar15;
  puVar10 = (undefined4 *)FUN_0c689664(0x20);
  puVar12 = (undefined4 *)unaff_r7[6];
  *puVar12 = 0x21;
  puVar12[1] = 0x15;
  puVar12[2] = puVar10;
  uVar7 = *puVar18;
  *(undefined1 *)(puVar12 + 4) = 0;
  *puVar10 = uVar7;
  puVar10[1] = puVar18[1];
  puVar10[2] = puVar18[2];
  puVar10[3] = puVar18[3];
  puVar10[4] = puVar18[4];
  *(undefined2 *)(puVar10 + 5) = *(undefined2 *)(puVar18 + 5);
  puVar12[3] = &UNK_0c986aa9;
  puVar10 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined1 *)((int)puVar10 + 0xd) = 0;
  uVar15 = uRam2cc99228;
  uVar11 = uRam2cc99224;
  uVar7 = uRam2cc99220;
  *puVar10 = uRam2cc9921c;
  puVar10[1] = uVar7;
  puVar10[2] = uVar11;
  *(undefined1 *)(puVar10 + 3) = uVar15;
  unaff_r7[3] = puVar10;
  puVar10 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined4 *)(unaff_r7[6] + 0x18) = 0xd;
  unaff_r7[0xbb] = 10;
  iVar27 = unaff_r7[6];
  *puVar10 = *(undefined4 *)unaff_r7[3];
  *(undefined4 *)(iVar27 + 0x14) = 0x11;
  iVar6 = unaff_r7[6];
  *(undefined1 *)(iVar27 + 0x24) = 0;
  *(undefined4 **)(iVar6 + 0x1c) = puVar10;
  uVar15 = uRam2cb9ec50;
  *(undefined4 *)((int)unaff_r7 + 0x2ed) = uRam2cb9ec4c;
  iVar6 = unaff_r7[3];
  *(undefined1 *)((int)unaff_r7 + 0x2f1) = uVar15;
  uVar7 = *(undefined4 *)(iVar6 + 4);
  *(undefined1 *)((int)unaff_r7 + 0x2f2) = 0;
  puVar10[1] = uVar7;
  puVar10[2] = *(undefined4 *)(iVar6 + 8);
  *(undefined2 *)(puVar10 + 3) = *(undefined2 *)(iVar6 + 0xc);
  *(undefined **)(unaff_r7[6] + 0x20) = &UNK_0c986b19;
  unaff_r7[0x29e] = unaff_r7[0xbb];
  unaff_r7[0x29f] = unaff_r7[0xbc];
  unaff_r7[0x2a0] = unaff_r7[0xbd];
  iVar6 = unaff_r7[6];
  *(undefined **)(iVar6 + 0x34) = &UNK_0c9878d1;
  *(undefined1 *)(iVar6 + 0x38) = 0;
  puVar10 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined1 *)(puVar10 + 3) = 0;
  uVar11 = uRam2cc99274;
  uVar7 = uRam2cc99270;
  *puVar10 = uRam2cc9926c;
  puVar10[1] = uVar7;
  puVar10[2] = uVar11;
  unaff_r7[2] = puVar10;
  puVar10 = (undefined4 *)FUN_0c689664(0x10,uVar7,uVar11,0x2cc99278);
  iVar6 = unaff_r7[6];
  puVar12 = (undefined4 *)unaff_r7[2];
  *(undefined4 *)(iVar6 + 0x40) = 0xc;
  *(undefined4 **)(iVar6 + 0x44) = puVar10;
  uVar7 = *puVar12;
  *(undefined4 *)(iVar6 + 0x3c) = 0x11;
  *puVar10 = uVar7;
  uVar7 = puVar12[1];
  *(undefined1 *)(iVar6 + 0x4c) = 0;
  puVar10[1] = uVar7;
  puVar10[2] = puVar12[2];
  *(undefined1 *)(puVar10 + 3) = *(undefined1 *)(puVar12 + 3);
  *(undefined **)(iVar6 + 0x48) = &UNK_0c9878b1;
  piVar26 = piRam2013d3bc;
  if (piRam2013d3bc == (int *)0x0) {
LAB_0c8d4de6:
    unaff_r7[10] = unaff_r7[6];
LAB_0c8d4dea:
    unaff_r7[0xb] = unaff_r7[10] + 1;
    unaff_r7[1] = puVar18;
    do {
      unaff_r5 = piRam2013d3bc;
      pbVar13 = (byte *)unaff_r7[0xb];
      if ((int)((uint)pbVar13[-1] << 0x1f) < 0) {
        piVar26 = *(int **)(pbVar13 + 3);
        pbVar13 = *(byte **)(pbVar13 + 7);
      }
      else {
        piVar26 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
      }
      pbVar8 = pbVar13;
      param_3 = piVar26;
      piVar20 = piVar26;
      if ((int *)0x3 < piVar26) {
        do {
          pbVar14 = pbVar8 + 4;
          piVar20 = (int *)((int)piVar20 * 0x5bd1e995 ^
                           (*(int *)pbVar8 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar8 = pbVar14;
        } while (pbVar14 != pbVar13 + ((uint)(piVar26 + -1) & 0xfffffffc) + 4);
        pbVar8 = pbVar13 + ((uint)(piVar26 + -1) & 0xfffffffc) + 4;
        param_3 = (int *)((uint)piVar26 & 3);
      }
      if (param_3 == (int *)0x2) {
LAB_0c8d52fe:
        piVar20 = (int *)((uint)piVar20 ^ (uint)pbVar8[1] << 8);
LAB_0c8d4e4e:
        param_3 = (int *)(uint)*pbVar8;
        piVar20 = (int *)(((uint)piVar20 ^ (uint)param_3) * 0x5bd1e995);
      }
      else {
        if (param_3 == (int *)0x3) {
          piVar20 = (int *)((uint)piVar20 ^ (uint)pbVar8[2] << 0x10);
          goto LAB_0c8d52fe;
        }
        if (param_3 == (int *)0x1) goto LAB_0c8d4e4e;
      }
      uVar24 = ((uint)piVar20 ^ (uint)piVar20 >> 0xd) * 0x5bd1e995;
      piVar20 = (int *)(uVar24 ^ uVar24 >> 0xf);
      if (piRam2013d3bc != (int *)0x0) {
        pcVar29 = (char *)((int)piRam2013d3bc + -1);
        uVar24 = (uint)piRam2013d3bc & (uint)pcVar29;
        unaff_r7[4] = pcVar29;
        unaff_r7[7] = uVar24;
        if (uVar24 == 0) {
          piVar16 = (int *)((uint)piVar20 & (uint)pcVar29);
        }
        else {
          piVar16 = piVar20;
          if (unaff_r5 <= piVar20) {
            piVar16 = (int *)((int)piVar20 - (int)unaff_r5 * ((uint)piVar20 / (uint)unaff_r5));
          }
        }
        param_3 = (int *)((int)piVar16 << 2);
        piVar25 = (int *)piRam2013d3b8[(int)piVar16];
        unaff_r7[8] = param_3;
        if ((piVar25 == (int *)0x0) || (piVar25 = (int *)*piVar25, piVar25 == (int *)0x0))
        goto LAB_0c8d4ee4;
        unaff_r7[9] = piVar26;
        unaff_r7[5] = pbVar13;
        do {
          piVar26 = (int *)piVar25[1];
          if (piVar20 != piVar26) {
            param_3 = (int *)unaff_r7[7];
            if (param_3 != (int *)0x0) {
              while (piVar26 < unaff_r5) {
                if ((piVar16 != piVar26) || (piVar25 = (int *)*piVar25, piVar25 == (int *)0x0))
                goto LAB_0c8d4ee4;
                piVar26 = (int *)piVar25[1];
joined_r0x0c8d4eb8:
                if (piVar20 == piVar26) goto LAB_0c8d4eba;
              }
              param_3 = (int *)((uint)piVar26 / (uint)unaff_r5);
              if ((piVar16 == (int *)((int)piVar26 - (int)unaff_r5 * (int)param_3)) &&
                 (piVar25 = (int *)*piVar25, piVar25 != (int *)0x0)) {
                piVar26 = (int *)piVar25[1];
                goto joined_r0x0c8d4eb8;
              }
              goto LAB_0c8d4ee4;
            }
            param_3 = (int *)unaff_r7[4];
            do {
              if ((piVar16 != (int *)((uint)piVar26 & (uint)param_3)) ||
                 (piVar25 = (int *)*piVar25, piVar25 == (int *)0x0)) goto LAB_0c8d4ee4;
              piVar26 = (int *)piVar25[1];
            } while (piVar20 != piVar26);
          }
LAB_0c8d4eba:
          bVar1 = *(byte *)(piVar25 + 2);
          if (-1 < (int)((uint)bVar1 << 0x1f)) {
            param_3 = (int *)unaff_r7[9];
            if (param_3 != (int *)(uint)(bVar1 >> 1)) goto LAB_0c8d4ede;
            if (param_3 != (int *)0x0) {
              param_3 = (int *)(unaff_r7[5] + -1);
              piVar26 = piVar25 + 2;
              do {
                piVar26 = (int *)((int)piVar26 + 1);
                param_3 = (int *)((int)param_3 + 1);
                if (*(char *)piVar26 != *(char *)param_3) goto LAB_0c8d4ede;
              } while ((char *)((int)(piVar25 + 2) + ((uint)(bVar1 >> 1) - (int)piVar26)) !=
                       (char *)0x0);
            }
            goto LAB_0c8d4f6c;
          }
          param_3 = (int *)unaff_r7[9];
          if (((int *)piVar25[3] == param_3) &&
             (iVar6 = FUN_0c130b48(piVar25[4],unaff_r7[5]), iVar6 == 0)) goto LAB_0c8d4f6c;
LAB_0c8d4ede:
          piVar25 = (int *)*piVar25;
          if (piVar25 == (int *)0x0) goto LAB_0c8d4ee4;
        } while( true );
      }
      unaff_r7[8] = 0;
LAB_0c8d4ee4:
      piVar26 = (int *)FUN_0c689664(0x1c);
      if (piVar26 + 2 != (int *)0x0) {
        piVar16 = (int *)unaff_r7[0xb];
        if ((int)((uint)*(byte *)((int)piVar16 + -1) << 0x1f) < 0) {
          param_3 = *(int **)((int)piVar16 + 3);
          uVar7 = *(undefined4 *)((int)piVar16 + 7);
          if (param_3 < (int *)0xb) {
            *(char *)(piVar26 + 2) = (char)((int)param_3 << 1);
            pcVar29 = (char *)((int)piVar26 + 9);
          }
          else {
            cVar30 = (int)((int)param_3 + 0x11) < 0;
            unaff_r7[5] = uVar7;
            if ((int *)0xffffffef < param_3) goto LAB_0c8d8c1a;
            unaff_r7[7] = param_3;
            unaff_r7[9] = (uint)(param_3 + 4) & 0xfffffff0;
            pcVar29 = (char *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
            uVar24 = unaff_r7[9];
            param_3 = (int *)unaff_r7[7];
            piVar26[4] = (int)pcVar29;
            uVar7 = unaff_r7[5];
            piVar26[2] = uVar24 | 1;
            piVar26[3] = (int)param_3;
          }
          param_3 = (int *)((int)param_3 + 1);
          func_0x0ca00680(pcVar29,uVar7);
        }
        else {
          iVar6 = *(int *)((int)piVar16 + 3);
          param_3 = *(int **)((int)piVar16 + 7);
          piVar26[2] = *(int *)((int)piVar16 + -1);
          piVar26[3] = iVar6;
          piVar26[4] = (int)param_3;
        }
        iVar6 = *(int *)(unaff_r7[0xb] + 0xf);
        piVar26[5] = *(int *)(unaff_r7[0xb] + 0xb);
        piVar26[6] = iVar6;
      }
      fVar32 = fRam2013d3c8;
      fVar34 = (float)(uRam2013d3c4 + 1);
      fVar33 = (float)unaff_r5 * fRam2013d3c8;
      piVar26[1] = (int)piVar20;
      *piVar26 = 0;
      if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
        if (unaff_r5 == (int *)0x0) {
          piVar16 = (int *)0x1;
          goto LAB_0c8d5480;
        }
        iVar6 = unaff_r7[8];
        piVar16 = piRam2013d3b8;
LAB_0c8d4f54:
        piVar20 = *(int **)((int)piVar16 + iVar6);
        if (piVar20 != (int *)0x0) goto LAB_0c8d4f5c;
LAB_0c8d559c:
        *piVar26 = (int)piRam2013d3c0;
        pcVar29 = (char *)((int)piVar16 + unaff_r7[8]);
        piRam2013d3c0 = piVar26;
        pcVar29[0] = -0x40;
        pcVar29[1] = -0x2d;
        pcVar29[2] = '\x13';
        pcVar29[3] = ' ';
        if (*piVar26 != 0) {
          piVar20 = *(int **)(*piVar26 + 4);
          if (((uint)unaff_r5 & (uint)((int)unaff_r5 + -1)) == 0) {
            piVar20 = (int *)((uint)piVar20 & (uint)((int)unaff_r5 + -1));
          }
          else if (unaff_r5 <= piVar20) {
            piVar20 = (int *)((int)piVar20 - (int)unaff_r5 * ((uint)piVar20 / (uint)unaff_r5));
          }
          piRam2013d3b8[(int)piVar20] = (int)piVar26;
        }
      }
      else {
        piVar16 = (int *)((int)unaff_r5 * 2);
        if (unaff_r5 < (int *)0x3) {
          piVar16 = (int *)((int)piVar16 + 1);
        }
        else if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) != 0) {
          piVar16 = (int *)((int)piVar16 + 1);
        }
LAB_0c8d5480:
        fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
        piVar25 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (piVar25 < piVar16) {
          piVar25 = piVar16;
        }
        if (piVar25 == (int *)0x1) {
          if ((int *)0x1 < piRam2013d3bc) {
            piVar16 = (int *)0x1;
            piVar25 = (int *)0x2;
            goto LAB_0c8d5a5a;
          }
          piVar16 = (int *)FUN_0c689664(8);
          if (piRam2013d3b8 != (int *)0x0) {
            piVar25 = (int *)0x2;
            piVar28 = piRam2013d3b8;
            piRam2013d3b8 = piVar16;
LAB_0c8d54ca:
            FUN_0c688864(piVar28,(int)piRam2013d3bc << 2);
            goto LAB_0c8d54d8;
          }
          piVar25 = (int *)0x2;
          piRam2013d3b8 = piVar16;
          *piVar16 = 0;
          piRam2013d3bc = (int *)0x2;
LAB_0c8d54e6:
          iVar6 = 4;
          do {
            pcVar29 = (char *)((int)piRam2013d3b8 + iVar6);
            pcVar29[0] = '\0';
            piVar16 = piRam2013d3c0;
            pcVar29[1] = '\0';
            pcVar29[2] = '\0';
            pcVar29[3] = '\0';
            iVar6 = iVar6 + 4;
          } while (iVar6 != (int)piVar25 * 4);
          if (piRam2013d3c0 != (int *)0x0) {
            pcVar29 = (char *)((int)piVar25 + -1);
            piVar28 = (int *)piRam2013d3c0[1];
            if (((uint)pcVar29 & (uint)piVar25) == 0) goto LAB_0c8d631c;
            if (piVar25 <= piVar28) {
              piVar28 = (int *)((int)piVar28 - (int)piVar25 * ((uint)piVar28 / (uint)piVar25));
            }
            piRam2013d3b8[(int)piVar28] = 0x2013d3c0;
            piVar17 = (int *)*piVar16;
            if (piVar17 == (int *)0x0) goto LAB_0c8d5576;
            do {
              piVar5 = (int *)piVar17[1];
              if (piVar25 <= piVar5) {
                piVar5 = (int *)((int)piVar5 - (int)piVar25 * ((uint)piVar5 / (uint)piVar25));
              }
              if (piVar5 == piVar28) {
LAB_0c8d556a:
                piVar21 = (int *)*piVar17;
                piVar28 = piVar5;
                piVar16 = piVar17;
              }
              else {
                if (piRam2013d3b8[(int)piVar5] == 0) {
                  piRam2013d3b8[(int)piVar5] = (int)piVar16;
                  goto LAB_0c8d556a;
                }
                *piVar16 = *piVar17;
                *piVar17 = *(int *)piRam2013d3b8[(int)piVar5];
                *(int **)piRam2013d3b8[(int)piVar5] = piVar17;
                piVar21 = (int *)*piVar16;
              }
              piVar17 = piVar21;
            } while (piVar17 != (int *)0x0);
          }
        }
        else {
          piVar16 = (int *)((int)piVar25 + -1);
          if (((uint)piVar16 & (uint)piVar25) != 0) {
            piVar25 = (int *)FUN_0c14b6ec(piVar25);
          }
          if (piRam2013d3bc < piVar25) {
            cVar30 = (int)(piVar25 + -0x10000000) < 0;
            unaff_r5 = piRam2013d3bc;
            if ((int *)0x3fffffff < piVar25) goto LAB_0c8d8c1a;
            piVar16 = (int *)FUN_0c689664((int)piVar25 << 2);
            bVar31 = piRam2013d3b8 != (int *)0x0;
            piVar28 = piRam2013d3b8;
            piRam2013d3b8 = piVar16;
            if (bVar31) goto LAB_0c8d54ca;
LAB_0c8d54d8:
            pcVar29 = (char *)0x0;
            piRam2013d3bc = piVar25;
            *piRam2013d3b8 = 0;
            if (piVar25 != (int *)0x1) goto LAB_0c8d54e6;
            if (piRam2013d3c0 != (int *)0x0) {
              piVar28 = (int *)piRam2013d3c0[1];
LAB_0c8d631c:
              piVar16 = piRam2013d3c0;
              piRam2013d3b8[(uint)piVar28 & (uint)pcVar29] = 0x2013d3c0;
              uVar24 = (uint)piVar28 & (uint)pcVar29;
              piVar25 = (int *)*piVar16;
              while (piVar28 = piVar25, piVar28 != (int *)0x0) {
                uVar22 = piVar28[1] & (uint)pcVar29;
                if (uVar22 != uVar24) {
                  if (piRam2013d3b8[uVar22] == 0) {
                    piRam2013d3b8[uVar22] = (int)piVar16;
                  }
                  else {
                    *piVar16 = *piVar28;
                    *piVar28 = *(int *)piRam2013d3b8[uVar22];
                    *(int **)piRam2013d3b8[uVar22] = piVar28;
                    piVar28 = piVar16;
                    uVar22 = uVar24;
                  }
                }
                uVar24 = uVar22;
                piVar16 = piVar28;
                piVar25 = (int *)*piVar28;
              }
            }
            goto LAB_0c8d5576;
          }
LAB_0c8d5a5a:
          param_3 = piVar25;
          unaff_r5 = piRam2013d3bc;
          if (param_3 < piRam2013d3bc) {
            fVar32 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
            piVar25 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
            if ((piRam2013d3bc < (int *)0x3) ||
               (piVar16 = (int *)((int)piRam2013d3bc + -1),
               ((uint)piVar16 & (uint)piRam2013d3bc) != 0)) {
              piVar25 = (int *)FUN_0c14b6ec();
              if (param_3 < piVar25) {
LAB_0c8d5b88:
                param_3 = piVar25;
                if (unaff_r5 <= piVar25) goto LAB_0c8d5576;
              }
              else {
LAB_0c8d6670:
                piVar25 = piRam2013d3b8;
                if (param_3 == (int *)0x0) {
                  if (piRam2013d3b8 == (int *)0x0) {
                    piVar16 = (int *)0x0;
                    piRam2013d3b8 = param_3;
                  }
                  else {
                    piRam2013d3b8 = param_3;
                    FUN_0c688864(piVar25,(int)piRam2013d3bc << 2);
                    piVar16 = piRam2013d3b8;
                  }
                  iVar6 = (int)piVar20 << 2;
                  unaff_r5 = (int *)0x0;
                  piRam2013d3bc = param_3;
                  unaff_r7[8] = iVar6;
                  goto LAB_0c8d4f54;
                }
              }
LAB_0c8d5aa0:
              cVar30 = (int)(param_3 + -0x10000000) < 0;
              if ((int *)0x3fffffff < param_3) {
LAB_0c8d8c1a:
                uVar35 = heapcheck();
                if (cVar30 == '\0') {
                  uVar35 = CONCAT44(uRam00000023,0x13);
                  piStack_c = unaff_r5;
                  piStack_10 = piVar26;
                  unaff_r7 = auStack_28;
                  piVar16 = (int *)0x0;
                  param_3 = (int *)0x3f800000;
                  unaff_r5 = piRam00000013;
                }
                piVar20 = (int *)uVar35;
                unaff_r7[5] = (int)((ulonglong)uVar35 >> 0x20);
                iVar6 = piVar20[3];
                piVar20[4] = (int)param_3;
                *piVar20 = (int)piVar16;
                uVar24 = piVar20[1];
                piVar26 = (int *)piVar20[2];
                piVar20[3] = (int)piVar16;
                unaff_r7[1] = unaff_r5;
                unaff_r7[2] = uVar24;
                piVar20[1] = (int)piVar16;
                unaff_r7[3] = piVar26;
                piVar20[2] = (int)piVar16;
                unaff_r7[4] = iVar6;
                if (iVar6 != 0) {
                  uVar22 = piVar26[1];
                  if ((uVar24 & uVar24 - 1) == 0) {
                    uVar22 = uVar22 & uVar24 - 1;
                  }
                  else if (uVar24 <= uVar22) {
                    uVar22 = uVar22 - uVar24 * (uVar22 / uVar24);
                  }
                  unaff_r5[uVar22] = (int)(unaff_r7 + 3);
                  if (piVar20[3] != 0) {
                    uVar24 = piVar20[1];
                    uVar22 = *(uint *)(piVar20[2] + 4);
                    if ((uVar24 & uVar24 - 1) == 0) {
                      uVar22 = uVar22 & uVar24 - 1;
                    }
                    else if (uVar24 <= uVar22) {
                      uVar22 = uVar22 - uVar24 * (uVar22 / uVar24);
                    }
                    *(int **)(*piVar20 + uVar22 * 4) = piVar20 + 2;
                  }
                  piVar26 = (int *)unaff_r7[3];
                }
                if (piVar26 != (int *)0x0) {
                  bVar1 = *(byte *)(piVar26 + 5);
                  piVar20 = (int *)*piVar26;
                  while( true ) {
                    piVar16 = piVar20;
                    if ((int)((uint)bVar1 << 0x1f) < 0) {
                      FUN_0c688864(piVar26[7],piVar26[5] & 0xfffffffe);
                      FUN_0c688864(piVar26,0x24);
                    }
                    else {
                      FUN_0c688864(piVar26,0x24);
                    }
                    if (piVar16 == (int *)0x0) break;
                    bVar1 = *(byte *)(piVar16 + 5);
                    piVar20 = (int *)*piVar16;
                    piVar26 = piVar16;
                  }
                }
                iVar6 = unaff_r7[1];
                unaff_r7[1] = 0;
                if (iVar6 != 0) {
                  FUN_0c688864(iVar6,unaff_r7[2] << 2);
                }
                return;
              }
            }
            else {
              if ((int *)0x1 < piVar25) {
                piVar16 = (int *)(0x20 - LZCOUNT((char *)((int)piVar25 + -1)));
                piVar25 = (int *)(1 << ((uint)piVar16 & 0xff));
                if (param_3 < piVar25) goto LAB_0c8d5b88;
                goto LAB_0c8d5aa0;
              }
              if (piVar25 < param_3 || (int)piVar25 - (int)param_3 == 0) goto LAB_0c8d6670;
              param_3 = (int *)0x1;
            }
            unaff_r7[9] = param_3;
            piVar28 = (int *)FUN_0c689664((int)param_3 * 4);
            piVar25 = piRam2013d3bc;
            piVar16 = piRam2013d3b8;
            piVar17 = (int *)unaff_r7[9];
            bVar31 = piRam2013d3b8 != (int *)0x0;
            piRam2013d3b8 = piVar28;
            if (bVar31) {
              unaff_r7[9] = piVar17;
              FUN_0c688864(piVar16,(int)piVar25 << 2);
              piVar17 = (int *)unaff_r7[9];
            }
            piRam2013d3bc = piVar17;
            *piRam2013d3b8 = 0;
            if (piVar17 == (int *)0x1) {
              if (piRam2013d3c0 != (int *)0x0) {
                pcVar29 = (char *)0x0;
                piVar16 = (int *)piRam2013d3c0[1];
LAB_0c8d8750:
                piVar25 = piRam2013d3c0;
                piRam2013d3b8[(uint)piVar16 & (uint)pcVar29] = 0x2013d3c0;
                uVar24 = (uint)piVar16 & (uint)pcVar29;
                piVar16 = (int *)*piVar25;
                while (piVar28 = piVar16, piVar28 != (int *)0x0) {
                  uVar22 = (uint)pcVar29 & piVar28[1];
                  if (uVar22 != uVar24) {
                    if (piRam2013d3b8[uVar22] == 0) {
                      piRam2013d3b8[uVar22] = (int)piVar25;
                    }
                    else {
                      *piVar25 = *piVar28;
                      *piVar28 = *(int *)piRam2013d3b8[uVar22];
                      *(int **)piRam2013d3b8[uVar22] = piVar28;
                      piVar28 = piVar25;
                      uVar22 = uVar24;
                    }
                  }
                  uVar24 = uVar22;
                  piVar25 = piVar28;
                  piVar16 = (int *)*piVar28;
                }
              }
            }
            else {
              iVar6 = 4;
              do {
                pcVar29 = (char *)((int)piRam2013d3b8 + iVar6);
                pcVar29[0] = '\0';
                piVar25 = piRam2013d3c0;
                pcVar29[1] = '\0';
                pcVar29[2] = '\0';
                pcVar29[3] = '\0';
                iVar6 = iVar6 + 4;
              } while ((int)param_3 * 4 - iVar6 != 0);
              if (piRam2013d3c0 != (int *)0x0) {
                pcVar29 = (char *)((int)piVar17 + -1);
                piVar16 = (int *)piRam2013d3c0[1];
                if (((uint)pcVar29 & (uint)piVar17) == 0) goto LAB_0c8d8750;
                if (piVar17 <= piVar16) {
                  piVar16 = (int *)((int)piVar16 - (int)piVar17 * ((uint)piVar16 / (uint)piVar17));
                }
                piRam2013d3b8[(int)piVar16] = 0x2013d3c0;
                piVar28 = (int *)*piVar25;
                while (piVar5 = piVar28, piVar5 != (int *)0x0) {
                  piVar21 = (int *)piVar5[1];
                  if (piVar17 <= piVar21) {
                    piVar21 = (int *)((int)piVar21 - (int)piVar17 * ((uint)piVar21 / (uint)piVar17))
                    ;
                  }
                  if (piVar21 != piVar16) {
                    if (piRam2013d3b8[(int)piVar21] == 0) {
                      piRam2013d3b8[(int)piVar21] = (int)piVar25;
                    }
                    else {
                      *piVar25 = *piVar5;
                      *piVar5 = *(int *)piRam2013d3b8[(int)piVar21];
                      *(int **)piRam2013d3b8[(int)piVar21] = piVar5;
                      piVar5 = piVar25;
                      piVar21 = piVar16;
                    }
                  }
                  piVar16 = piVar21;
                  piVar25 = piVar5;
                  piVar28 = (int *)*piVar5;
                }
              }
            }
          }
        }
LAB_0c8d5576:
        unaff_r5 = piRam2013d3bc;
        piVar16 = piRam2013d3b8;
        if (((uint)((int)piRam2013d3bc + -1) & (uint)piRam2013d3bc) == 0) {
          piVar20 = (int *)((uint)piVar20 & (uint)((int)piRam2013d3bc + -1));
LAB_0c8d59d0:
          iVar6 = (int)piVar20 << 2;
          unaff_r7[8] = iVar6;
          goto LAB_0c8d4f54;
        }
        if (piVar20 < piRam2013d3bc) goto LAB_0c8d59d0;
        iVar6 = (int)piVar20 - (int)piRam2013d3bc * ((uint)piVar20 / (uint)piRam2013d3bc);
        unaff_r7[8] = iVar6 * 4;
        piVar20 = (int *)piVar16[iVar6];
        if (piVar20 == (int *)0x0) goto LAB_0c8d559c;
LAB_0c8d4f5c:
        *piVar26 = *piVar20;
        *piVar20 = (int)piVar26;
      }
      uRam2013d3c4 = uRam2013d3c4 + 1;
LAB_0c8d4f6c:
      iVar6 = unaff_r7[10];
      unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
      unaff_r7[10] = (undefined4 *)(iVar6 + 0x14);
    } while ((undefined4 *)(iVar6 + 0x14) != unaff_r7 + 0x2a8);
    puVar18 = (undefined4 *)unaff_r7[1];
  }
  else {
    do {
      piRam2013d3b8[(int)piVar20] = 0;
      piVar16 = piRam2013d3c0;
      piVar20 = (int *)((int)piVar20 + 1);
    } while (piVar26 != piVar20);
    uRam2013d3c4 = 0;
    piRam2013d3c0 = (int *)0x0;
    if (piVar16 == (int *)0x0) goto LAB_0c8d4de6;
    unaff_r7[10] = unaff_r7[6];
    *unaff_r7 = puVar18;
    do {
      iVar6 = unaff_r7[10];
      pbVar13 = (byte *)(piVar16 + 2);
      unaff_r7[0xb] = piVar16;
      FUN_0c15daf8(pbVar13,iVar6);
      puVar18 = (undefined4 *)unaff_r7[0xb];
      puVar18[5] = *(undefined4 *)(iVar6 + 0xc);
      *(undefined1 *)(puVar18 + 6) = *(undefined1 *)(iVar6 + 0x10);
      param_3 = (int *)*puVar18;
      if ((int)((uint)*pbVar13 << 0x1f) < 0) {
        piVar26 = (int *)piVar16[3];
        pbVar8 = (byte *)piVar16[4];
      }
      else {
        piVar26 = (int *)(uint)(*pbVar13 >> 1);
        pbVar8 = (byte *)((int)piVar16 + 9);
      }
      unaff_r5 = piVar26;
      if ((int *)0x3 < piVar26) {
        pbVar14 = pbVar8;
        piVar20 = piVar26;
        do {
          pbVar9 = pbVar14 + 4;
          piVar20 = (int *)((int)piVar20 * 0x5bd1e995 ^
                           (*(int *)pbVar14 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar14 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar14 = pbVar9;
        } while (pbVar9 != pbVar8 + ((uint)(piVar26 + -1) & 0xfffffffc) + 4);
        unaff_r5 = (int *)((uint)piVar26 & 3);
        pbVar8 = pbVar8 + ((uint)(piVar26 + -1) & 0xfffffffc) + 4;
        piVar26 = piVar20;
      }
      if (unaff_r5 == (int *)0x2) {
LAB_0c8d7124:
        piVar26 = (int *)((uint)piVar26 ^ (uint)pbVar8[1] << 8);
LAB_0c8d48b6:
        piVar26 = (int *)(((uint)piVar26 ^ (uint)*pbVar8) * 0x5bd1e995);
      }
      else {
        if (unaff_r5 == (int *)0x3) {
          piVar26 = (int *)((uint)piVar26 ^ (uint)pbVar8[2] << 0x10);
          goto LAB_0c8d7124;
        }
        if (unaff_r5 == (int *)0x1) goto LAB_0c8d48b6;
      }
      uVar24 = ((uint)piVar26 ^ (uint)piVar26 >> 0xd) * 0x5bd1e995;
      piVar25 = (int *)(uVar24 ^ uVar24 >> 0xf);
      *(int **)(unaff_r7[0xb] + 4) = piVar25;
      piVar20 = piRam2013d3bc;
      if (piRam2013d3bc == (int *)0x0) {
        fVar32 = fRam2013d3c8 * 0.0;
        fVar33 = (float)(uRam2013d3c4 + 1);
        if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
          piVar16 = (int *)0x1;
        }
        else {
          piVar26 = (int *)0x0;
LAB_0c8d76e2:
          piVar16 = (int *)((int)piVar26 + 1);
        }
        fVar32 = (float)FPRoundInt(fVar33 / fRam2013d3c8,0x20,1,0);
        piVar26 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (piVar26 < piVar16) {
          piVar26 = piVar16;
        }
        if (piVar26 == (int *)0x1) {
          if ((int *)0x1 < piVar20) {
            piVar26 = (int *)0x2;
            piVar16 = (int *)0x1;
            goto LAB_0c8d7140;
          }
          unaff_r7[9] = param_3;
          piVar20 = (int *)FUN_0c689664(8);
          param_3 = (int *)unaff_r7[9];
          if (piRam2013d3b8 != (int *)0x0) {
            piVar26 = (int *)0x2;
            piVar16 = piRam2013d3b8;
            piRam2013d3b8 = piVar20;
LAB_0c8d4a28:
            piVar20 = piRam2013d3bc;
            unaff_r7[9] = param_3;
            FUN_0c688864(piVar16,(int)piVar20 << 2);
            param_3 = (int *)unaff_r7[9];
            goto LAB_0c8d4a3a;
          }
          piVar26 = (int *)0x2;
          piRam2013d3b8 = piVar20;
          *piVar20 = 0;
          piRam2013d3bc = (int *)0x2;
LAB_0c8d4a48:
          iVar6 = 4;
          do {
            pcVar29 = (char *)((int)piRam2013d3b8 + iVar6);
            pcVar29[0] = '\0';
            piVar16 = piRam2013d3c0;
            pcVar29[1] = '\0';
            pcVar29[2] = '\0';
            pcVar29[3] = '\0';
            iVar6 = iVar6 + 4;
          } while ((int)piVar26 * 4 - iVar6 != 0);
          piVar20 = piRam2013d3bc;
          if (piRam2013d3c0 != (int *)0x0) {
            pcVar29 = (char *)((int)piVar26 + -1);
            piVar25 = (int *)piRam2013d3c0[1];
            if (((uint)pcVar29 & (uint)piVar26) == 0) goto LAB_0c8d7a40;
            if (piVar26 <= piVar25) {
              piVar25 = (int *)((int)piVar25 - (int)piVar26 * ((uint)piVar25 / (uint)piVar26));
            }
            piRam2013d3b8[(int)piVar25] = 0x2013d3c0;
            piVar28 = (int *)*piVar16;
            piVar20 = piRam2013d3bc;
            if (piVar28 == (int *)0x0) goto LAB_0c8d4ad8;
            do {
              piVar20 = (int *)piVar28[1];
              if (piVar26 <= piVar20) {
                piVar20 = (int *)((int)piVar20 - (int)piVar26 * ((uint)piVar20 / (uint)piVar26));
              }
              if (piVar20 == piVar25) {
LAB_0c8d4acc:
                piVar17 = (int *)*piVar28;
                piVar16 = piVar28;
                piVar25 = piVar20;
                piVar20 = piRam2013d3bc;
              }
              else {
                if (piRam2013d3b8[(int)piVar20] == 0) {
                  piRam2013d3b8[(int)piVar20] = (int)piVar16;
                  goto LAB_0c8d4acc;
                }
                *piVar16 = *piVar28;
                *piVar28 = *(int *)piRam2013d3b8[(int)piVar20];
                *(int **)piRam2013d3b8[(int)piVar20] = piVar28;
                piVar17 = (int *)*piVar16;
                piVar20 = piRam2013d3bc;
              }
              piVar28 = piVar17;
              piRam2013d3bc = piVar20;
            } while (piVar28 != (int *)0x0);
          }
        }
        else {
LAB_0c8d49cc:
          piVar16 = (int *)((int)piVar26 + -1);
          if (((uint)piVar16 & (uint)piVar26) != 0) {
            unaff_r7[9] = param_3;
            piVar26 = (int *)FUN_0c14b6ec(piVar26);
            param_3 = (int *)unaff_r7[9];
            piVar20 = piRam2013d3bc;
          }
          if (piVar20 < piVar26) {
            cVar30 = (int)(piVar26 + -0x10000000) < 0;
            unaff_r7[9] = param_3;
            if ((int *)0x3fffffff < piVar26) goto LAB_0c8d8c1a;
            piVar20 = (int *)FUN_0c689664((int)piVar26 << 2);
            param_3 = (int *)unaff_r7[9];
            bVar31 = piRam2013d3b8 != (int *)0x0;
            piVar16 = piRam2013d3b8;
            piRam2013d3b8 = piVar20;
            if (bVar31) goto LAB_0c8d4a28;
LAB_0c8d4a3a:
            pcVar29 = (char *)0x0;
            piRam2013d3bc = piVar26;
            *piRam2013d3b8 = 0;
            if (piVar26 != (int *)0x1) goto LAB_0c8d4a48;
            piVar20 = piRam2013d3bc;
            if (piRam2013d3c0 != (int *)0x0) {
              piVar25 = (int *)piRam2013d3c0[1];
LAB_0c8d7a40:
              piVar26 = piRam2013d3c0;
              piRam2013d3b8[(uint)piVar25 & (uint)pcVar29] = 0x2013d3c0;
              uVar24 = (uint)piVar25 & (uint)pcVar29;
              piVar16 = (int *)*piVar26;
              piVar20 = piRam2013d3bc;
              while (piVar25 = piVar16, piRam2013d3bc = piVar20, piVar25 != (int *)0x0) {
                uVar22 = piVar25[1] & (uint)pcVar29;
                if (uVar22 != uVar24) {
                  if (piRam2013d3b8[uVar22] == 0) {
                    piRam2013d3b8[uVar22] = (int)piVar26;
                  }
                  else {
                    *piVar26 = *piVar25;
                    *piVar25 = *(int *)piRam2013d3b8[uVar22];
                    *(int **)piRam2013d3b8[uVar22] = piVar25;
                    piVar25 = piVar26;
                    uVar22 = uVar24;
                  }
                }
                uVar24 = uVar22;
                piVar20 = piRam2013d3bc;
                piVar26 = piVar25;
                piVar16 = (int *)*piVar25;
              }
            }
            goto LAB_0c8d4ad8;
          }
LAB_0c8d7140:
          if (piVar20 <= piVar26) goto LAB_0c8d4ad8;
LAB_0c8d7146:
          fVar32 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
          piVar25 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          unaff_r5 = piVar26;
          if ((piVar20 < (int *)0x3) ||
             (piVar16 = (int *)((int)piVar20 + -1), ((uint)piVar16 & (uint)piVar20) != 0)) {
            unaff_r7[9] = param_3;
            piVar25 = (int *)FUN_0c14b6ec();
            param_3 = (int *)unaff_r7[9];
            if (piVar26 < piVar25) {
LAB_0c8d7852:
              bVar31 = piVar20 <= piVar25;
              unaff_r5 = piVar25;
              piVar20 = piRam2013d3bc;
              if (bVar31) goto LAB_0c8d4ad8;
LAB_0c8d7858:
              cVar30 = (int)(unaff_r5 + -0x10000000) < 0;
              if ((int *)0x3fffffff < unaff_r5) goto LAB_0c8d8c1a;
              goto LAB_0c8d7860;
            }
LAB_0c8d717c:
            piVar20 = piRam2013d3b8;
            if (piVar26 != (int *)0x0) goto LAB_0c8d7858;
            if (piRam2013d3b8 == (int *)0x0) {
              piVar28 = (int *)0x0;
              piRam2013d3b8 = piVar26;
            }
            else {
              iVar6 = (int)piRam2013d3bc << 2;
              piRam2013d3b8 = piVar26;
              unaff_r7[9] = param_3;
              FUN_0c688864(piVar20,iVar6);
              param_3 = (int *)unaff_r7[9];
              piVar28 = piRam2013d3b8;
            }
            piVar20 = (int *)0x0;
            pcVar29 = (char *)0xffffffff;
            piVar25 = *(int **)(unaff_r7[0xb] + 4);
            piRam2013d3bc = piVar26;
LAB_0c8d71b2:
            piVar25 = (int *)((uint)piVar25 & (uint)pcVar29);
            puVar18 = (undefined4 *)piVar28[(int)piVar25];
            uVar24 = 0;
            if (puVar18 == (undefined4 *)0x0) goto LAB_0c8d71c2;
LAB_0c8d4b04:
            puVar10 = (undefined4 *)unaff_r7[0xb];
            *puVar10 = *puVar18;
            *puVar18 = puVar10;
            goto LAB_0c8d4b0c;
          }
          if ((int *)0x1 < piVar25) {
            piVar16 = (int *)(0x20 - LZCOUNT((char *)((int)piVar25 + -1)));
            piVar25 = (int *)(1 << ((uint)piVar16 & 0xff));
            if (piVar26 < piVar25) goto LAB_0c8d7852;
            goto LAB_0c8d7858;
          }
          if (piVar25 < piVar26 || (int)piVar25 - (int)piVar26 == 0) goto LAB_0c8d717c;
          unaff_r5 = (int *)0x1;
LAB_0c8d7860:
          unaff_r7[9] = param_3;
          piVar16 = (int *)FUN_0c689664((int)unaff_r5 * 4);
          piVar20 = piRam2013d3bc;
          piVar26 = piRam2013d3b8;
          param_3 = (int *)unaff_r7[9];
          bVar31 = piRam2013d3b8 != (int *)0x0;
          piRam2013d3b8 = piVar16;
          if (bVar31) {
            unaff_r7[9] = param_3;
            FUN_0c688864(piVar26,(int)piVar20 << 2);
            param_3 = (int *)unaff_r7[9];
          }
          piRam2013d3bc = unaff_r5;
          *piRam2013d3b8 = 0;
          if (unaff_r5 == (int *)0x1) {
            piVar20 = piRam2013d3bc;
            if (piRam2013d3c0 != (int *)0x0) {
              pcVar29 = (char *)0x0;
              piVar20 = (int *)piRam2013d3c0[1];
LAB_0c8d8ae4:
              piVar26 = piRam2013d3c0;
              piRam2013d3b8[(uint)piVar20 & (uint)pcVar29] = 0x2013d3c0;
              uVar24 = (uint)piVar20 & (uint)pcVar29;
              piVar20 = (int *)*piVar26;
              while (piVar16 = piVar20, piVar20 = piRam2013d3bc, piVar16 != (int *)0x0) {
                uVar22 = piVar16[1] & (uint)pcVar29;
                if (uVar22 != uVar24) {
                  if (piRam2013d3b8[uVar22] == 0) {
                    piRam2013d3b8[uVar22] = (int)piVar26;
                  }
                  else {
                    *piVar26 = *piVar16;
                    *piVar16 = *(int *)piRam2013d3b8[uVar22];
                    *(int **)piRam2013d3b8[uVar22] = piVar16;
                    piVar16 = piVar26;
                    uVar22 = uVar24;
                  }
                }
                uVar24 = uVar22;
                piVar26 = piVar16;
                piVar20 = (int *)*piVar16;
              }
            }
            goto LAB_0c8d4ad8;
          }
          iVar6 = 4;
          do {
            pcVar29 = (char *)((int)piRam2013d3b8 + iVar6);
            pcVar29[0] = '\0';
            piVar26 = piRam2013d3c0;
            pcVar29[1] = '\0';
            pcVar29[2] = '\0';
            pcVar29[3] = '\0';
            iVar6 = iVar6 + 4;
          } while ((int)unaff_r5 * 4 - iVar6 != 0);
          piVar20 = piRam2013d3bc;
          if (piRam2013d3c0 != (int *)0x0) {
            pcVar29 = (char *)((int)unaff_r5 + -1);
            piVar20 = (int *)piRam2013d3c0[1];
            if (((uint)pcVar29 & (uint)unaff_r5) == 0) goto LAB_0c8d8ae4;
            if (unaff_r5 <= piVar20) {
              piVar20 = (int *)((int)piVar20 - (int)unaff_r5 * ((uint)piVar20 / (uint)unaff_r5));
            }
            piRam2013d3b8[(int)piVar20] = 0x2013d3c0;
LAB_0c8d78d4:
            do {
              piVar25 = piVar20;
              piVar16 = piVar26;
              piVar26 = (int *)*piVar16;
              while( true ) {
                piVar20 = piRam2013d3bc;
                if (piVar26 == (int *)0x0) goto LAB_0c8d4ad8;
                piVar20 = (int *)piVar26[1];
                if (unaff_r5 <= piVar20) {
                  piVar20 = (int *)((int)piVar20 - (int)unaff_r5 * ((uint)piVar20 / (uint)unaff_r5))
                  ;
                }
                if (piVar20 == piVar25) goto LAB_0c8d78d4;
                if (piRam2013d3b8[(int)piVar20] == 0) break;
                *piVar16 = *piVar26;
                *piVar26 = *(int *)piRam2013d3b8[(int)piVar20];
                *(int **)piRam2013d3b8[(int)piVar20] = piVar26;
                piVar26 = (int *)*piVar16;
              }
              piRam2013d3b8[(int)piVar20] = (int)piVar16;
            } while( true );
          }
        }
LAB_0c8d4ad8:
        pcVar29 = (char *)((int)piVar20 + -1);
        piVar25 = *(int **)(unaff_r7[0xb] + 4);
        uVar24 = (uint)pcVar29 & (uint)piVar20;
        piVar28 = piRam2013d3b8;
LAB_0c8d4ae6:
        if (uVar24 == 0) goto LAB_0c8d71b2;
        if (piVar20 <= piVar25) {
          piVar25 = (int *)((int)piVar25 - (int)piVar20 * ((uint)piVar25 / (uint)piVar20));
        }
        puVar18 = (undefined4 *)piVar28[(int)piVar25];
        if (puVar18 != (undefined4 *)0x0) goto LAB_0c8d4b04;
LAB_0c8d71c2:
        piVar26 = (int *)unaff_r7[0xb];
        *piVar26 = (int)piRam2013d3c0;
        piRam2013d3c0 = piVar26;
        piRam2013d3b8[(int)piVar25] = 0x2013d3c0;
        if (*piVar26 != 0) {
          piVar26 = *(int **)(*piVar26 + 4);
          if (uVar24 == 0) {
            piVar26 = (int *)((uint)piVar26 & (uint)pcVar29);
          }
          else if (piVar20 <= piVar26) {
            piVar26 = (int *)((int)piVar26 - (int)piVar20 * ((uint)piVar26 / (uint)piVar20));
          }
          piRam2013d3b8[(int)piVar26] = unaff_r7[0xb];
        }
LAB_0c8d4b0c:
        uRam2013d3c4 = uRam2013d3c4 + 1;
        puVar10 = (undefined4 *)(unaff_r7[10] + 0x14);
        unaff_r7[10] = puVar10;
        if (param_3 != (int *)0x0) goto LAB_0c8d4b22;
LAB_0c8d6bf6:
        puVar18 = (undefined4 *)*unaff_r7;
        if (puVar10 == unaff_r7 + 0x2a8) goto LAB_0c8d4f84;
        goto LAB_0c8d4dea;
      }
      pcVar29 = (char *)((int)piRam2013d3bc + -1);
      uVar24 = (uint)piRam2013d3bc & (uint)pcVar29;
      unaff_r7[7] = pcVar29;
      if (uVar24 == 0) {
        unaff_r7[9] = (int *)((uint)pcVar29 & (uint)piVar25);
        piVar26 = (int *)((uint)pcVar29 & (uint)piVar25);
      }
      else if (piVar25 < piVar20) {
        unaff_r7[9] = piVar25;
        piVar26 = piVar25;
      }
      else {
        piVar26 = (int *)((int)piVar25 - (int)piVar20 * ((uint)piVar25 / (uint)piVar20));
        unaff_r7[9] = piVar26;
      }
      piVar28 = piRam2013d3b8;
      if (((undefined4 *)piRam2013d3b8[(int)piVar26] == (undefined4 *)0x0) ||
         (unaff_r5 = *(int **)piRam2013d3b8[(int)piVar26], unaff_r5 == (int *)0x0)) {
LAB_0c8d4972:
        fVar33 = (float)(uRam2013d3c4 + 1);
        fVar32 = (float)piVar20 * fRam2013d3c8;
        if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32))) {
          piVar26 = (int *)((int)piVar20 * 2);
          if (piVar20 < (int *)0x3) goto LAB_0c8d76e2;
          fVar32 = (float)FPRoundInt(fVar33 / fRam2013d3c8,0x20,1,0);
          piVar16 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          if ((unaff_r7[7] & (uint)piVar20) != 0) {
            piVar26 = (int *)((int)piVar26 + 1);
          }
          if (piVar26 < piVar16) {
            piVar26 = piVar16;
          }
          if (piVar26 != (int *)0x1) goto LAB_0c8d49cc;
          piVar26 = (int *)0x2;
          goto LAB_0c8d7146;
        }
        goto LAB_0c8d4ae6;
      }
      unaff_r7[4] = pcVar29;
      unaff_r7[5] = param_3;
      unaff_r7[1] = piVar28;
      unaff_r7[8] = uVar24;
LAB_0c8d4908:
      piVar26 = (int *)unaff_r5[1];
      if (piVar25 != piVar26) {
        if (unaff_r7[8] == 0) {
          while ((unaff_r7[9] == ((uint)piVar26 & unaff_r7[7]) &&
                 (unaff_r5 = (int *)*unaff_r5, unaff_r5 != (int *)0x0))) {
            piVar26 = (int *)unaff_r5[1];
            if (piVar26 == piVar25) goto LAB_0c8d4932;
          }
        }
        else {
          while( true ) {
            if (piVar20 <= piVar26) {
              piVar26 = (int *)((int)piVar26 - (int)piVar20 * ((uint)piVar26 / (uint)piVar20));
            }
            if (((int *)unaff_r7[9] != piVar26) ||
               (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) break;
            piVar26 = (int *)unaff_r5[1];
            if (piVar25 == piVar26) goto LAB_0c8d4932;
          }
        }
LAB_0c8d4968:
        piVar28 = (int *)unaff_r7[1];
        uVar24 = unaff_r7[8];
        pcVar29 = (char *)unaff_r7[4];
        param_3 = (int *)unaff_r7[5];
        goto LAB_0c8d4972;
      }
LAB_0c8d4932:
      bVar1 = *(byte *)(unaff_r5 + 2);
      if ((bVar1 & 1) != 0) {
        uVar24 = unaff_r5[3];
        if ((int)((uint)*pbVar13 << 0x1f) < 0) goto LAB_0c8d6b90;
        if (uVar24 != *pbVar13 >> 1) goto LAB_0c8d4962;
        iVar6 = unaff_r5[4];
        pcVar29 = (char *)((int)piVar16 + 9);
LAB_0c8d4958:
        iVar6 = FUN_0c130b48(iVar6,pcVar29);
        if (iVar6 != 0) goto LAB_0c8d4962;
        goto LAB_0c8d6be8;
      }
      uVar24 = (uint)(bVar1 >> 1);
      if ((int)((uint)*pbVar13 << 0x1f) < 0) goto LAB_0c8d6b90;
      if (uVar24 != *pbVar13 >> 1) goto LAB_0c8d4962;
      pcVar29 = (char *)((int)piVar16 + 9);
LAB_0c8d6bc6:
      if (uVar24 != 0) {
        pcVar29 = pcVar29 + -1;
        piVar26 = unaff_r5 + 2;
        do {
          piVar26 = (int *)((int)piVar26 + 1);
          pcVar29 = pcVar29 + 1;
          if (*(char *)piVar26 != *pcVar29) goto LAB_0c8d4962;
        } while ((char *)((int)unaff_r5 + (uVar24 - (int)piVar26) + 8) != (char *)0x0);
      }
LAB_0c8d6be8:
      param_3 = (int *)unaff_r7[5];
      puVar10 = (undefined4 *)(unaff_r7[10] + 0x14);
      unaff_r7[10] = puVar10;
      if (param_3 == (int *)0x0) goto LAB_0c8d6bf6;
LAB_0c8d4b22:
      piVar16 = param_3;
    } while (puVar10 != unaff_r7 + 0x2a8);
    puVar18 = (undefined4 *)*unaff_r7;
    bVar1 = *(byte *)(param_3 + 2);
    piVar26 = (int *)*param_3;
    while (piVar20 = piVar26, (int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(param_3[4],param_3[2] & 0xfffffffe);
      FUN_0c688864(param_3,0x1c);
      if (piVar20 == (int *)0x0) goto LAB_0c8d4f84;
LAB_0c8d4b4e:
      piVar26 = (int *)*piVar20;
      param_3 = piVar20;
      bVar1 = *(byte *)(piVar20 + 2);
    }
    FUN_0c688864(param_3,0x1c);
    if (piVar20 != (int *)0x0) goto LAB_0c8d4b4e;
  }
LAB_0c8d4f84:
  if ((int)((uint)*(byte *)(unaff_r7[6] + 0x3c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7[6] + 0x44),*(uint *)(unaff_r7[6] + 0x3c) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7[6] + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7[6] + 0x30),*(uint *)(unaff_r7[6] + 0x28) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7[6] + 0x14) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7[6] + 0x1c),*(uint *)(unaff_r7[6] + 0x14) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)unaff_r7[6] << 0x1f) < 0) {
    FUN_0c688864(((uint *)unaff_r7[6])[2],*(uint *)unaff_r7[6] & 0xfffffffe);
  }
  FUN_0c688864(unaff_r7[2],0x10);
  FUN_0c688864(unaff_r7[3],0x10);
  FUN_0c688864(puVar18,0x20);
  if (piRam2013d410 != (int *)0x0) {
    piVar20 = (int *)0x2013d3b0;
    piVar26 = piRam2013d410;
LAB_0c8d4fdc:
    do {
      piVar25 = piVar20;
      piVar16 = piVar20;
      if (piRam2013d3b0 != (int *)0x0) {
        iVar6 = piRam2013d3b0[4];
        piVar25 = piRam2013d3b0;
        while (piVar26[2] < iVar6) {
          piVar28 = (int *)*piVar25;
          piVar16 = piVar25;
          if (piVar28 == (int *)0x0) goto LAB_0c8d500e;
LAB_0c8d4ffa:
          piVar25 = piVar28;
          iVar6 = piVar28[4];
        }
        if (iVar6 < piVar26[2]) {
          piVar28 = (int *)piVar25[1];
          piVar16 = piVar25 + 1;
          if (piVar28 != (int *)0x0) goto LAB_0c8d4ffa;
        }
        else if (*piVar16 != 0) {
          piVar26 = (int *)*piVar26;
          if (piVar26 == (int *)0x0) break;
          goto LAB_0c8d4fdc;
        }
      }
LAB_0c8d500e:
      piVar28 = (int *)FUN_0c689664(0x14);
      iVar6 = piVar26[2];
      *piVar28 = 0;
      piVar28[1] = 0;
      piVar28[4] = iVar6;
      piVar28[2] = (int)piVar25;
      *piVar16 = (int)piVar28;
      piVar25 = piRam2013d3b0;
      piVar17 = (int *)*piRam2013d3ac;
      if (piVar17 != (int *)0x0) {
        piVar28 = (int *)*piVar16;
        piRam2013d3ac = piVar17;
      }
      bVar31 = piVar28 == piRam2013d3b0;
      if (bVar31) {
        piVar17 = (int *)0x1;
      }
      uVar15 = SUB41(piVar17,0);
      if (!bVar31) {
        uVar15 = 0;
      }
      *(undefined1 *)(piVar28 + 3) = uVar15;
      if (!bVar31) {
        do {
          piVar16 = (int *)piVar28[2];
          if ((char)piVar16[3] != '\0') break;
          piVar5 = (int *)piVar16[2];
          piVar17 = (int *)*piVar5;
          if (piVar16 != piVar17) {
            if ((piVar17 != (int *)0x0) && ((char)piVar17[3] == '\0')) goto LAB_0c8d5058;
            if ((int *)*piVar16 == piVar28) {
              iVar6 = piVar28[1];
              *piVar16 = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar16;
                piVar5 = (int *)piVar16[2];
              }
              piVar28[2] = (int)piVar5;
              piVar25 = (int *)*piVar5;
              if (piVar16 == piVar25) {
                *piVar5 = (int)piVar28;
              }
              if (piVar16 != piVar25) {
                piVar5[1] = (int)piVar28;
              }
              piVar28[1] = (int)piVar16;
              piVar16[2] = (int)piVar28;
              piVar5 = (int *)piVar28[2];
              piVar16 = piVar28;
            }
            *(undefined1 *)(piVar16 + 3) = 1;
            piVar16 = (int *)piVar5[1];
            *(undefined1 *)(piVar5 + 3) = 0;
            iVar6 = *piVar16;
            piVar5[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar5;
            }
            puVar18 = (undefined4 *)piVar5[2];
            piVar16[2] = (int)puVar18;
            piVar25 = (int *)*puVar18;
            if (piVar5 == piVar25) {
              *puVar18 = piVar16;
            }
            if (piVar5 != piVar25) {
              puVar18[1] = piVar16;
            }
            *piVar16 = (int)piVar5;
            piVar5[2] = (int)piVar16;
            break;
          }
          piVar17 = (int *)piVar5[1];
          if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
            if ((int *)*piVar16 != piVar28) {
              piVar25 = (int *)piVar16[1];
              iVar6 = *piVar25;
              piVar16[1] = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar16;
                piVar5 = (int *)piVar16[2];
              }
              piVar25[2] = (int)piVar5;
              piVar28 = (int *)*piVar5;
              if (piVar16 == piVar28) {
                *piVar5 = (int)piVar25;
              }
              if (piVar16 != piVar28) {
                piVar5[1] = (int)piVar25;
              }
              *piVar25 = (int)piVar16;
              piVar16[2] = (int)piVar25;
              piVar5 = (int *)piVar25[2];
              piVar16 = piVar25;
            }
            *(undefined1 *)(piVar16 + 3) = 1;
            iVar27 = *piVar5;
            *(undefined1 *)(piVar5 + 3) = 0;
            iVar6 = *(int *)(iVar27 + 4);
            *piVar5 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar5;
            }
            piVar25 = (int *)piVar5[2];
            *(int **)(iVar27 + 8) = piVar25;
            piVar16 = (int *)*piVar25;
            if (piVar5 == piVar16) {
              *piVar25 = iVar27;
            }
            if (piVar5 != piVar16) {
              piVar25[1] = iVar27;
            }
            *(int **)(iVar27 + 4) = piVar5;
            piVar5[2] = iVar27;
            break;
          }
LAB_0c8d5058:
          *(undefined1 *)(piVar16 + 3) = 1;
          *(bool *)(piVar5 + 3) = piVar25 == piVar5;
          *(undefined1 *)(piVar17 + 3) = 1;
          piVar28 = piVar5;
        } while (piVar25 != piVar5);
      }
      iRam2013d3b4 = iRam2013d3b4 + 1;
      piVar26 = (int *)*piVar26;
    } while (piVar26 != (int *)0x0);
  }
  piVar26 = (int *)unaff_r11[2];
  if (piVar26 == (int *)0x0) goto LAB_0c8d5208;
  piVar20 = (int *)0x2013d3b0;
  do {
    piVar25 = piVar20;
    piVar16 = piVar20;
    if (piRam2013d3b0 == (int *)0x0) {
LAB_0c8d512e:
      piVar28 = (int *)FUN_0c689664(0x14);
      iVar6 = piVar26[2];
      *piVar28 = 0;
      piVar28[1] = 0;
      piVar28[4] = iVar6;
      piVar28[2] = (int)piVar25;
      *piVar16 = (int)piVar28;
      piVar25 = piRam2013d3b0;
      piVar17 = (int *)*piRam2013d3ac;
      if (piVar17 != (int *)0x0) {
        piVar28 = (int *)*piVar16;
        piRam2013d3ac = piVar17;
      }
      bVar31 = piVar28 == piRam2013d3b0;
      if (bVar31) {
        piVar17 = (int *)0x1;
      }
      uVar15 = SUB41(piVar17,0);
      if (!bVar31) {
        uVar15 = 0;
      }
      *(undefined1 *)(piVar28 + 3) = uVar15;
      if (!bVar31) {
        do {
          piVar16 = (int *)piVar28[2];
          if ((char)piVar16[3] != '\0') break;
          piVar5 = (int *)piVar16[2];
          piVar17 = (int *)*piVar5;
          if (piVar16 != piVar17) {
            if ((piVar17 != (int *)0x0) && ((char)piVar17[3] == '\0')) goto LAB_0c8d5178;
            piVar25 = (int *)*piVar16;
            if (piVar28 == piVar25) {
              iVar6 = piVar25[1];
              *piVar16 = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar16;
                piVar5 = (int *)piVar16[2];
              }
              piVar25[2] = (int)piVar5;
              piVar28 = (int *)*piVar5;
              if (piVar16 == piVar28) {
                *piVar5 = (int)piVar25;
              }
              if (piVar16 != piVar28) {
                piVar5[1] = (int)piVar25;
              }
              piVar25[1] = (int)piVar16;
              piVar16[2] = (int)piVar25;
              piVar5 = (int *)piVar25[2];
              piVar16 = piVar25;
            }
            *(undefined1 *)(piVar16 + 3) = 1;
            piVar16 = (int *)piVar5[1];
            *(undefined1 *)(piVar5 + 3) = 0;
            iVar6 = *piVar16;
            piVar5[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar5;
            }
            puVar18 = (undefined4 *)piVar5[2];
            piVar16[2] = (int)puVar18;
            piVar25 = (int *)*puVar18;
            if (piVar5 == piVar25) {
              *puVar18 = piVar16;
            }
            if (piVar5 != piVar25) {
              puVar18[1] = piVar16;
            }
            *piVar16 = (int)piVar5;
            piVar5[2] = (int)piVar16;
            break;
          }
          piVar17 = (int *)piVar5[1];
          if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
            if (piVar28 != (int *)*piVar16) {
              piVar25 = (int *)piVar16[1];
              iVar6 = *piVar25;
              piVar16[1] = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar16;
                piVar5 = (int *)piVar16[2];
              }
              piVar25[2] = (int)piVar5;
              piVar28 = (int *)*piVar5;
              if (piVar16 == piVar28) {
                *piVar5 = (int)piVar25;
              }
              if (piVar16 != piVar28) {
                piVar5[1] = (int)piVar25;
              }
              *piVar25 = (int)piVar16;
              piVar16[2] = (int)piVar25;
              piVar5 = (int *)piVar25[2];
              piVar16 = piVar25;
            }
            *(undefined1 *)(piVar16 + 3) = 1;
            iVar27 = *piVar5;
            *(undefined1 *)(piVar5 + 3) = 0;
            iVar6 = *(int *)(iVar27 + 4);
            *piVar5 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar5;
            }
            piVar25 = (int *)piVar5[2];
            *(int **)(iVar27 + 8) = piVar25;
            piVar16 = (int *)*piVar25;
            if (piVar5 == piVar16) {
              *piVar25 = iVar27;
            }
            if (piVar5 != piVar16) {
              piVar25[1] = iVar27;
            }
            *(int **)(iVar27 + 4) = piVar5;
            piVar5[2] = iVar27;
            break;
          }
LAB_0c8d5178:
          *(undefined1 *)(piVar16 + 3) = 1;
          *(bool *)(piVar5 + 3) = piVar25 == piVar5;
          *(undefined1 *)(piVar17 + 3) = 1;
          piVar28 = piVar5;
        } while (piVar25 != piVar5);
      }
      iRam2013d3b4 = iRam2013d3b4 + 1;
      piVar26 = (int *)*piVar26;
    }
    else {
      iVar6 = piRam2013d3b0[4];
      piVar25 = piRam2013d3b0;
      while (piVar26[2] < iVar6) {
        piVar28 = (int *)*piVar25;
        piVar16 = piVar25;
        if (piVar28 == (int *)0x0) goto LAB_0c8d512e;
LAB_0c8d511a:
        piVar25 = piVar28;
        iVar6 = piVar28[4];
      }
      if (iVar6 < piVar26[2]) {
        piVar28 = (int *)piVar25[1];
        piVar16 = piVar25 + 1;
        if (piVar28 != (int *)0x0) goto LAB_0c8d511a;
        goto LAB_0c8d512e;
      }
      if (*piVar16 == 0) goto LAB_0c8d512e;
      piVar26 = (int *)*piVar26;
    }
    if (piVar26 == (int *)0x0) {
LAB_0c8d5208:
      FUN_0c8d1d60(0x2013d3cc,0x2013d38c);
      FUN_0c8d2058(0x2013d3b8,0x2013d38c);
      return;
    }
  } while( true );
LAB_0c8d6b90:
  if (uVar24 == piVar16[3]) {
    pcVar29 = (char *)piVar16[4];
    if ((bVar1 & 1) != 0) {
      iVar6 = unaff_r5[4];
      goto LAB_0c8d4958;
    }
    goto LAB_0c8d6bc6;
  }
LAB_0c8d4962:
  unaff_r5 = (int *)*unaff_r5;
  if (unaff_r5 == (int *)0x0) goto LAB_0c8d4968;
  goto LAB_0c8d4908;
}


