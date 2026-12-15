// FUN_0c94edd8 @ 0xc94edd8  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c94edd8(int param_1,uint *param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  ushort *puVar19;
  float fVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  float fVar25;
  uint uVar26;
  float fVar27;
  float fVar28;
  uint uVar29;
  float fVar30;
  float fVar31;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_54;
  undefined1 uStack_39;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  
  iVar9 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  if (param_3 != 8) {
    FUN_0ca4ef40(3,0,0x2cce8910,0x2ce0d2bc,0x2cbd6c54,param_3);
    return -0x16;
  }
  uVar3 = *param_2;
  uVar11 = param_2[1];
  uVar14 = param_2[2];
  uVar6 = param_2[3];
  uVar18 = param_2[5];
  uVar7 = param_2[4];
  uVar8 = param_2[6];
  uVar17 = param_2[7];
  uVar4 = uVar7 & 0xff;
  uVar5 = uVar18 & 0xff;
  if ((int)uVar8 < 0) {
    fVar31 = (float)(longlong)(int)(uVar8 & 0x7fffffff);
    uStack_54 = 0xffffffff;
    fVar20 = 3.4028235e+38;
    puVar19 = (ushort *)0x2ce0d4b0;
    uVar8 = 0x78;
    bVar2 = false;
    if ((int)uVar3 < 0) goto LAB_0c94f344;
    do {
      fVar25 = 0.0;
      fVar28 = (float)(longlong)(int)uVar8;
      uVar16 = uVar3 & 0xff;
      while( true ) {
        uVar23 = uVar11 & 0xff;
        if ((int)uVar11 < 0) {
          fVar27 = (float)(longlong)(int)(uVar11 & 0x7fffffff);
          fVar30 = (float)FPRoundInt((fVar27 / 0.1666) / fVar28,0x20,4,0);
          uVar23 = (uint)(0.0 < fVar30) * (int)fVar30;
          if (0x7e < uVar23) {
            uVar23 = 0x7f;
          }
          fVar25 = fVar25 + ABS(-fVar27 + (float)(longlong)(int)(uVar23 * uVar8) * 0.1666) / fVar27;
          uVar23 = (uVar23 | 0xffffff80) & 0xff;
        }
        uVar15 = uVar14 & 0xff;
        if ((int)uVar14 < 0) {
          fVar27 = (float)(longlong)(int)(uVar14 & 0x7fffffff);
          fVar30 = (float)FPRoundInt((fVar27 / 0.1666) / fVar28,0x20,4,0);
          uVar15 = (uint)(0.0 < fVar30) * (int)fVar30;
          if (0x7e < uVar15) {
            uVar15 = 0x7f;
          }
          fVar25 = fVar25 + ABS(-fVar27 + (float)(longlong)(int)(uVar15 * uVar8) * 0.1666) / fVar27;
          uVar15 = (uVar15 | 0xffffff80) & 0xff;
        }
        uVar22 = uVar6 & 0xff;
        if ((int)uVar6 < 0) {
          fVar27 = (float)(longlong)(int)(uVar6 & 0x7fffffff);
          fVar30 = (float)FPRoundInt((fVar27 / 0.1666) / fVar28,0x20,4,0);
          uVar22 = (uint)(0.0 < fVar30) * (int)fVar30;
          if (0x7e < uVar22) {
            uVar22 = 0x7f;
          }
          fVar25 = fVar25 + ABS(-fVar27 + (float)(longlong)(int)(uVar22 * uVar8) * 0.1666) / fVar27;
          uVar22 = (uVar22 | 0xffffff80) & 0xff;
        }
        uVar29 = uVar4;
        if ((int)uVar7 < 0) {
          fVar27 = (float)(longlong)(int)(uVar7 & 0x7fffffff);
          fVar30 = (float)FPRoundInt((fVar27 / 0.1666) / fVar28,0x20,4,0);
          uVar29 = (uint)(0.0 < fVar30) * (int)fVar30;
          if (0x7e < uVar29) {
            uVar29 = 0x7f;
          }
          fVar25 = fVar25 + ABS(-fVar27 + (float)(longlong)(int)(uVar29 * uVar8) * 0.1666) / fVar27;
          uVar29 = (uVar29 | 0xffffff80) & 0xff;
        }
        uVar21 = uVar5;
        if ((int)uVar18 < 0) {
          fVar27 = (float)(longlong)(int)(uVar18 & 0x7fffffff);
          fVar30 = (float)FPRoundInt((fVar27 / 0.1666) / fVar28,0x20,4,0);
          uVar21 = (uint)(0.0 < fVar30) * (int)fVar30;
          if (0x7e < uVar21) {
            uVar21 = 0x7f;
          }
          fVar25 = fVar25 + ABS(-fVar27 + (float)(longlong)(int)(uVar21 * uVar8) * 0.1666) / fVar27;
          uVar21 = (uVar21 | 0xffffff80) & 0xff;
        }
        fVar30 = (float)FPRoundInt((fVar31 / 0.1666) / fVar28,0x20,4,0);
        uVar26 = (uint)(0.0 < fVar30) * (int)fVar30;
        if (0x7e < uVar26) {
          uVar26 = 0x7f;
        }
        fVar25 = ABS(-fVar31 + (float)(longlong)(int)(uVar8 * uVar26) * 0.1666) / fVar31 + fVar25;
        uVar24 = uVar17;
        if ((int)uVar17 < 0) {
          fVar30 = (float)(longlong)(int)(uVar17 & 0x7fffffff);
          fVar28 = (float)FPRoundInt((fVar30 / 0.1666) / fVar28,0x20,4,0);
          uVar24 = (uint)(0.0 < fVar28) * (int)fVar28;
          if (0x7e < uVar24) {
            uVar24 = 0x7f;
          }
          fVar25 = fVar25 + ABS(-fVar30 + (float)(longlong)(int)(uVar24 * uVar8) * 0.1666) / fVar30;
          uVar24 = uVar24 | 0xffffff80;
        }
        if ((int)((uint)(fVar25 < fVar20) << 0x1f) < 0) {
          uStack_60 = uVar16 | uVar23 << 8 | uVar15 << 0x10 | uVar22 << 0x18;
          uStack_5c = uVar29 | uVar21 << 8 | ((uVar26 | 0xffffff80) & 0xff) << 0x10 | uVar24 << 0x18
          ;
          bVar2 = true;
          uStack_54 = (uint)(char)iVar9;
          fVar20 = fVar25;
        }
        iVar9 = iVar9 + 1;
        if (iVar9 == 4) goto LAB_0c94f1f6;
        puVar19 = puVar19 + 1;
        uVar8 = (uint)*puVar19;
        if (-1 < (int)uVar3) break;
LAB_0c94f344:
        fVar25 = (float)(longlong)(int)(uVar3 & 0x7fffffff);
        fVar28 = (float)(longlong)(int)uVar8;
        fVar30 = (float)FPRoundInt((fVar25 / 0.1666) / fVar28,0x20,4,0);
        uVar16 = (uint)(0.0 < fVar30) * (int)fVar30;
        if (0x7e < uVar16) {
          uVar16 = 0x7f;
        }
        fVar25 = ABS(-fVar25 + (float)(longlong)(int)(uVar16 * uVar8) * 0.1666) / fVar25 + 0.0;
        uVar16 = (uVar16 | 0xffffff80) & 0xff;
      }
    } while( true );
  }
  fVar20 = 3.4028235e+38;
  uVar16 = 0x78;
  bVar1 = false;
  puVar19 = (ushort *)0x2ce0d4b0;
  uStack_54 = 0xffffffff;
  bVar2 = false;
  do {
    if ((int)uVar3 < 0) {
      fVar31 = (float)(longlong)(int)(uVar3 & 0x7fffffff);
      fVar25 = (float)FPRoundInt((fVar31 / 0.1666) / (float)(longlong)(int)uVar16,0x20,4,0);
      uVar23 = (uint)(0.0 < fVar25) * (int)fVar25;
      if (0x7e < uVar23) {
        uVar23 = 0x7f;
      }
      bVar1 = true;
      fVar31 = ABS(-fVar31 + (float)(longlong)(int)(uVar23 * uVar16) * 0.1666) / fVar31 + 0.0;
      uVar23 = (uVar23 | 0xffffff80) & 0xff;
    }
    else {
      fVar31 = 0.0;
      uVar23 = uVar3 & 0xff;
    }
    uVar15 = uVar11 & 0xff;
    if ((int)uVar11 < 0) {
      fVar25 = (float)(longlong)(int)(uVar11 & 0x7fffffff);
      fVar28 = (float)FPRoundInt((fVar25 / 0.1666) / (float)(longlong)(int)uVar16,0x20,4,0);
      uVar15 = (uint)(0.0 < fVar28) * (int)fVar28;
      if (0x7e < uVar15) {
        uVar15 = 0x7f;
      }
      bVar1 = true;
      fVar31 = fVar31 + ABS(-fVar25 + (float)(longlong)(int)(uVar15 * uVar16) * 0.1666) / fVar25;
      uVar15 = (uVar15 | 0xffffff80) & 0xff;
    }
    uVar22 = uVar14 & 0xff;
    if ((int)uVar14 < 0) {
      fVar25 = (float)(longlong)(int)(uVar14 & 0x7fffffff);
      fVar28 = (float)FPRoundInt((fVar25 / 0.1666) / (float)(longlong)(int)uVar16,0x20,4,0);
      uVar22 = (uint)(0.0 < fVar28) * (int)fVar28;
      if (0x7e < uVar22) {
        uVar22 = 0x7f;
      }
      bVar1 = true;
      fVar31 = fVar31 + ABS(-fVar25 + (float)(longlong)(int)(uVar22 * uVar16) * 0.1666) / fVar25;
      uVar22 = (uVar22 | 0xffffff80) & 0xff;
    }
    uVar29 = uVar6 & 0xff;
    if ((int)uVar6 < 0) {
      fVar25 = (float)(longlong)(int)(uVar6 & 0x7fffffff);
      fVar28 = (float)FPRoundInt((fVar25 / 0.1666) / (float)(longlong)(int)uVar16,0x20,4,0);
      uVar29 = (uint)(0.0 < fVar28) * (int)fVar28;
      if (0x7e < uVar29) {
        uVar29 = 0x7f;
      }
      bVar1 = true;
      fVar31 = fVar31 + ABS(-fVar25 + (float)(longlong)(int)(uVar29 * uVar16) * 0.1666) / fVar25;
      uVar29 = (uVar29 | 0xffffff80) & 0xff;
    }
    uVar15 = uVar23 | uVar15 << 8 | uVar22 << 0x10 | uVar29 << 0x18;
    uVar23 = uVar5;
    if ((int)uVar7 < 0) {
      fVar28 = (float)(longlong)(int)(uVar7 & 0x7fffffff);
      fVar30 = (float)(longlong)(int)uVar16;
      fVar25 = (float)FPRoundInt((fVar28 / 0.1666) / fVar30,0x20,4,0);
      uVar22 = (uint)(0.0 < fVar25) * (int)fVar25;
      if (0x7e < uVar22) {
        uVar22 = 0x7f;
      }
      fVar31 = fVar31 + ABS(-fVar28 + (float)(longlong)(int)(uVar22 * uVar16) * 0.1666) / fVar28;
      uVar22 = (uVar22 | 0xffffff80) & 0xff;
      if ((int)uVar18 < 0) goto LAB_0c94f144;
      if ((int)uVar17 < 0) goto LAB_0c94f18e;
LAB_0c94f0fa:
      uVar16 = uVar17 & 0xff;
    }
    else {
      uVar22 = uVar4;
      if ((int)uVar18 < 0) {
        fVar30 = (float)(longlong)(int)uVar16;
LAB_0c94f144:
        fVar28 = (float)(longlong)(int)(uVar18 & 0x7fffffff);
        fVar25 = (float)FPRoundInt((fVar28 / 0.1666) / fVar30,0x20,4,0);
        uVar23 = (uint)(0.0 < fVar25) * (int)fVar25;
        if (0x7e < uVar23) {
          uVar23 = 0x7f;
        }
        fVar31 = fVar31 + ABS(-fVar28 + (float)(longlong)(int)(uVar23 * uVar16) * 0.1666) / fVar28;
        uVar23 = (uVar23 | 0xffffff80) & 0xff;
        if (-1 < (int)uVar17) goto LAB_0c94f0fa;
      }
      else {
        if (-1 < (int)uVar17) {
          uVar16 = uVar17 & 0xff;
          if (bVar1) goto LAB_0c94f0fe;
          uStack_38 = uVar15;
          uStack_34 = CONCAT13((char)uVar17,CONCAT12((char)uVar8,CONCAT11((char)uVar18,(char)uVar7))
                              );
          goto LAB_0c94ef10;
        }
        fVar30 = (float)(longlong)(int)uVar16;
      }
LAB_0c94f18e:
      fVar25 = (float)(longlong)(int)(uVar17 & 0x7fffffff);
      fVar28 = (float)FPRoundInt((fVar25 / 0.1666) / fVar30,0x20,4,0);
      uVar29 = (uint)(0.0 < fVar28) * (int)fVar28;
      if (0x7e < uVar29) {
        uVar29 = 0x7f;
      }
      fVar31 = fVar31 + ABS(-fVar25 + (float)(longlong)(int)(uVar29 * uVar16) * 0.1666) / fVar25;
      uVar16 = (uVar29 | 0xffffff80) & 0xff;
    }
LAB_0c94f0fe:
    if (fVar20 != fVar31 && fVar20 < fVar31 == (NAN(fVar20) || NAN(fVar31))) {
      uStack_5c = uVar22 | uVar23 << 8 | (uVar8 & 0xff) << 0x10 | uVar16 << 0x18;
      bVar2 = true;
      uStack_54 = (uint)(char)iVar9;
      fVar20 = fVar31;
      uStack_60 = uVar15;
    }
    iVar9 = iVar9 + 1;
    if (iVar9 == 4) break;
    bVar1 = true;
    puVar19 = puVar19 + 1;
    uVar16 = (uint)*puVar19;
  } while( true );
LAB_0c94f1f6:
  if (bVar2) {
    uStack_38 = uStack_60;
    uStack_34 = uStack_5c;
  }
  if ((int)uStack_54 < 0) {
    FUN_0ca4ef40(3,0,0x2cce8940,0x2ce0d2bc,0x2cbd6c54);
    return -0x16;
  }
  if (*(byte *)(param_1 + 0x61) == uStack_54) goto LAB_0c94ef10;
  switch(uStack_54) {
  case 0:
    uVar10 = 0;
    break;
  case 1:
    uVar10 = 0x10;
    break;
  case 2:
    uVar10 = 0x20;
    break;
  case 3:
    iVar9 = FUN_0c94e2c0(param_1,0x1c,0x30);
    goto code_r0x0c94f578;
  default:
    FUN_0ca4ef40(3,0,0x2cce897c,0x2ce0d2a4,0x2cbd6c54,uStack_54);
    iVar9 = -0x16;
    goto LAB_0c94f586;
  }
  iVar9 = FUN_0c94e2c0(param_1,0x1c,0x30,uVar10);
code_r0x0c94f578:
  if (iVar9 < 0) {
LAB_0c94f586:
    FUN_0ca4ef40(3,0,0x2cce899c,0x2ce0d2bc,0x2cbd6c54,uStack_54,iVar9);
    return iVar9;
  }
  *(char *)(param_1 + 0x61) = (char)uStack_54;
LAB_0c94ef10:
  puVar12 = &uStack_38;
  do {
    puVar13 = (uint *)((int)puVar12 + 1);
    uStack_39 = (undefined1)*puVar12;
    iVar9 = FUN_0c94e234(param_1,(uint)((0x10 - (int)&uStack_38) + (int)puVar12) & 0xff,&uStack_39);
    puVar12 = puVar13;
  } while (&uStack_30 != puVar13);
  return iVar9;
}


