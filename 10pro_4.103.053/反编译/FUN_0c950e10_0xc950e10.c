// FUN_0c950e10 @ 0xc950e10  (thumb)

uint FUN_0c950e10(int param_1,uint *param_2,int param_3)

{
  char cVar1;
  undefined1 uVar2;
  uint3 uVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  ushort *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  uint uVar26;
  float fVar27;
  float fVar28;
  uint uStack_84;
  undefined1 uStack_72;
  char cStack_71;
  undefined4 uStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *pcStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_50;
  undefined2 uStack_4c;
  undefined2 uStack_4a;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  
  uStack_70 = 0;
  uStack_6c = 0;
  if (param_3 != 8) {
    FUN_0ca4ef40(3,0,0x2cce8910,0x2ce0d58c,0x2cbd6c60,param_3);
    return 0xffffffea;
  }
  iVar18 = 0;
  uVar9 = *param_2;
  uVar16 = param_2[1];
  uVar15 = param_2[2];
  uVar19 = param_2[3];
  uStack_84 = 0xffffffff;
  uVar11 = param_2[4];
  uVar8 = param_2[5];
  uVar4 = param_2[6];
  uVar13 = param_2[7];
  fVar20 = 3.4028235e+38;
  fVar22 = 83.333;
  fVar23 = 20.833;
  uVar14 = 0;
  puVar10 = (ushort *)0x2ce0d6ba;
  do {
    puVar10 = puVar10 + 1;
    uVar17 = (uint)*puVar10;
    if ((int)uVar9 < 0) {
      fVar27 = (float)(longlong)(int)(uVar9 & 0x7fffffff);
      cVar1 = *(char *)(*(int *)(param_1 + 0x5c) + 0x22);
      if (cVar1 == '\x01') {
        fVar21 = (float)FPRoundInt((fVar27 / 41.666) / (float)(longlong)(int)uVar17,0x20,4,0);
        uVar26 = (uint)(0.0 < fVar21) * (int)fVar21;
        fVar21 = 41.666;
        if (0x7e < uVar26) {
          uVar26 = 0x7f;
        }
      }
      else {
        bVar6 = cVar1 - 2;
        fVar21 = fVar23;
        if (1 < bVar6) {
          fVar21 = fVar22;
        }
        fVar21 = (float)FPRoundInt((fVar27 / fVar21) / (float)(longlong)(int)uVar17,0x20,4,0);
        uVar26 = (uint)(0.0 < fVar21) * (int)fVar21;
        if (0x7e < uVar26) {
          uVar26 = 0x7f;
        }
        fVar21 = fVar23;
        if (1 < bVar6) {
          fVar21 = 83.333;
        }
      }
      bVar6 = (byte)uVar26 | 0x80;
      uVar14 = 1;
      fVar27 = ABS(-fVar27 + fVar21 * (float)(longlong)(int)(uVar26 * uVar17)) / fVar27 + 0.0;
    }
    else {
      fVar27 = 0.0;
      bVar6 = (byte)uVar9;
    }
    if ((int)uVar16 < 0) {
      fVar21 = (float)(longlong)(int)(uVar16 & 0x7fffffff);
      cVar1 = *(char *)(*(int *)(param_1 + 0x5c) + 0x22);
      if (cVar1 == '\x01') {
        fVar24 = (float)FPRoundInt((fVar21 / 41.666) / (float)(longlong)(int)uVar17,0x20,4,0);
        uVar26 = (uint)(0.0 < fVar24) * (int)fVar24;
        fVar24 = 41.666;
        if (0x7e < uVar26) {
          uVar26 = 0x7f;
        }
      }
      else {
        bVar7 = cVar1 - 2;
        fVar24 = fVar23;
        if (1 < bVar7) {
          fVar24 = fVar22;
        }
        fVar24 = (float)FPRoundInt((fVar21 / fVar24) / (float)(longlong)(int)uVar17,0x20,4,0);
        uVar26 = (uint)(0.0 < fVar24) * (int)fVar24;
        if (0x7e < uVar26) {
          uVar26 = 0x7f;
        }
        fVar24 = fVar23;
        if (1 < bVar7) {
          fVar24 = fVar22;
        }
      }
      uVar14 = 1;
      fVar27 = fVar27 + ABS(-fVar21 + fVar24 * (float)(longlong)(int)(uVar26 * uVar17)) / fVar21;
      uStack_68._0_2_ = CONCAT11((char)uVar26,bVar6) | 0x8000;
      if (-1 < (int)uVar15) goto LAB_0c950ef8;
LAB_0c9513d4:
      fVar21 = (float)(longlong)(int)(uVar15 & 0x7fffffff);
      cVar1 = *(char *)(*(int *)(param_1 + 0x5c) + 0x22);
      if (cVar1 == '\x01') {
        fVar24 = (float)FPRoundInt((fVar21 / 41.666) / (float)(longlong)(int)uVar17,0x20,4,0);
        uVar26 = (uint)(0.0 < fVar24) * (int)fVar24;
        fVar24 = 41.666;
        if (0x7e < uVar26) {
          uVar26 = 0x7f;
        }
      }
      else {
        bVar6 = cVar1 - 2;
        fVar24 = fVar23;
        if (1 < bVar6) {
          fVar24 = fVar22;
        }
        fVar24 = (float)FPRoundInt((fVar21 / fVar24) / (float)(longlong)(int)uVar17,0x20,4,0);
        uVar26 = (uint)(0.0 < fVar24) * (int)fVar24;
        if (0x7e < uVar26) {
          uVar26 = 0x7f;
        }
        fVar24 = fVar23;
        if (1 < bVar6) {
          fVar24 = fVar22;
        }
      }
      bVar6 = (byte)uVar26 | 0x80;
      uVar14 = 1;
      fVar27 = fVar27 + ABS(-fVar21 + fVar24 * (float)(longlong)(int)(uVar26 * uVar17)) / fVar21;
    }
    else {
      uStack_68._0_2_ = CONCAT11((char)uVar16,bVar6);
      if ((int)uVar15 < 0) goto LAB_0c9513d4;
LAB_0c950ef8:
      bVar6 = (byte)uVar15;
    }
    if ((int)uVar19 < 0) {
      fVar21 = (float)(longlong)(int)(uVar19 & 0x7fffffff);
      cVar1 = *(char *)(*(int *)(param_1 + 0x5c) + 0x22);
      if (cVar1 == '\x01') {
        fVar24 = (float)FPRoundInt((fVar21 / 41.666) / (float)(longlong)(int)uVar17,0x20,4,0);
        uVar26 = (uint)(0.0 < fVar24) * (int)fVar24;
        fVar24 = 41.666;
        if (0x7e < uVar26) {
          uVar26 = 0x7f;
        }
      }
      else {
        bVar7 = cVar1 - 2;
        fVar24 = fVar23;
        if (1 < bVar7) {
          fVar24 = fVar22;
        }
        fVar24 = (float)FPRoundInt((fVar21 / fVar24) / (float)(longlong)(int)uVar17,0x20,4,0);
        uVar26 = (uint)(0.0 < fVar24) * (int)fVar24;
        if (0x7e < uVar26) {
          uVar26 = 0x7f;
        }
        fVar24 = fVar23;
        if (1 < bVar7) {
          fVar24 = fVar22;
        }
      }
      bVar7 = (byte)uVar26 | 0x80;
      uVar14 = 1;
      fVar27 = fVar27 + ABS(-fVar21 + fVar24 * (float)(longlong)(int)(uVar26 * uVar17)) / fVar21;
    }
    else {
      bVar7 = (byte)uVar19;
    }
    uStack_68 = CONCAT13(bVar7,CONCAT12(bVar6,(ushort)uStack_68));
    if ((int)uVar11 < 0) {
      fVar21 = (float)(longlong)(int)(uVar11 & 0x7fffffff);
      cVar1 = *(char *)(*(int *)(param_1 + 0x5c) + 0x22);
      if (cVar1 == '\x01') {
        fVar24 = (float)FPRoundInt((fVar21 / 41.666) / (float)(longlong)(int)uVar17,0x20,4,0);
        uVar26 = (uint)(0.0 < fVar24) * (int)fVar24;
        fVar24 = 41.666;
        if (0x7e < uVar26) {
          uVar26 = 0x7f;
        }
      }
      else {
        bVar6 = cVar1 - 2;
        fVar24 = fVar23;
        if (1 < bVar6) {
          fVar24 = fVar22;
        }
        fVar24 = (float)FPRoundInt((fVar21 / fVar24) / (float)(longlong)(int)uVar17,0x20,4,0);
        uVar26 = (uint)(0.0 < fVar24) * (int)fVar24;
        if (0x7e < uVar26) {
          uVar26 = 0x7f;
        }
        fVar24 = fVar23;
        if (1 < bVar6) {
          fVar24 = fVar22;
        }
      }
      bVar6 = (byte)uVar26 | 0x80;
      uVar14 = 1;
      fVar27 = fVar27 + ABS(-fVar21 + fVar24 * (float)(longlong)(int)(uVar26 * uVar17)) / fVar21;
    }
    else {
      bVar6 = (byte)uVar11;
    }
    if ((int)uVar8 < 0) {
      fVar21 = (float)(longlong)(int)(uVar8 & 0x7fffffff);
      cVar1 = *(char *)(*(int *)(param_1 + 0x5c) + 0x22);
      if (cVar1 == '\x01') {
        fVar24 = (float)FPRoundInt((fVar21 / 41.666) / (float)(longlong)(int)uVar17,0x20,4,0);
        uVar26 = (uint)(0.0 < fVar24) * (int)fVar24;
        fVar24 = 41.666;
        if (0x7e < uVar26) {
          uVar26 = 0x7f;
        }
      }
      else {
        bVar7 = cVar1 - 2;
        fVar24 = fVar23;
        if (1 < bVar7) {
          fVar24 = fVar22;
        }
        fVar24 = (float)FPRoundInt((fVar21 / fVar24) / (float)(longlong)(int)uVar17,0x20,4,0);
        uVar26 = (uint)(0.0 < fVar24) * (int)fVar24;
        if (0x7e < uVar26) {
          uVar26 = 0x7f;
        }
        fVar24 = fVar23;
        if (1 < bVar7) {
          fVar24 = fVar22;
        }
      }
      bVar7 = (byte)uVar26 | 0x80;
      uVar14 = 1;
      fVar27 = fVar27 + ABS(-fVar21 + fVar24 * (float)(longlong)(int)(uVar26 * uVar17)) / fVar21;
    }
    else {
      bVar7 = (byte)uVar8;
    }
    uStack_64._0_2_ = CONCAT11(bVar7,bVar6);
    if ((int)uVar4 < 0) {
      iVar5 = *(int *)(param_1 + 0x5c);
      fVar21 = (float)(longlong)(int)(uVar4 & 0x7fffffff);
      if (*(char *)(iVar5 + 0x22) == '\x01') {
        fVar28 = 41.666;
        fVar25 = (float)(longlong)(int)uVar17;
        fVar24 = (float)FPRoundInt((fVar21 / 41.666) / fVar25,0x20,4,0);
        uVar14 = (uint)(0.0 < fVar24) * (int)fVar24;
        if (0x7e < uVar14) {
          uVar14 = 0x7f;
        }
        uVar2 = (undefined1)uVar14;
      }
      else {
        bVar6 = *(char *)(iVar5 + 0x22) - 2;
        fVar24 = fVar23;
        if (1 < bVar6) {
          fVar24 = fVar22;
        }
        fVar25 = (float)(longlong)(int)uVar17;
        fVar24 = (float)FPRoundInt((fVar21 / fVar24) / fVar25,0x20,4,0);
        uVar14 = (uint)(0.0 < fVar24) * (int)fVar24;
        if (0x7e < uVar14) {
          uVar14 = 0x7f;
        }
        if (bVar6 < 2) {
          fVar28 = 20.833;
        }
        else {
          fVar28 = 83.333;
        }
        uVar2 = (undefined1)uVar14;
      }
      uVar3 = CONCAT12(uVar2,(undefined2)uStack_64);
      uStack_64._0_3_ = uVar3 | 0x800000;
      fVar27 = fVar27 + ABS(-fVar21 + fVar28 * (float)(longlong)(int)(uVar14 * uVar17)) / fVar21;
      if ((int)uVar13 < 0) goto LAB_0c9510f4;
      uStack_64 = CONCAT13((char)uVar13,uVar3) | 0x800000;
    }
    else {
      uStack_64._0_3_ = CONCAT12((char)uVar4,(undefined2)uStack_64);
      if ((int)uVar13 < 0) {
        iVar5 = *(int *)(param_1 + 0x5c);
        fVar25 = (float)(longlong)(int)uVar17;
LAB_0c9510f4:
        fVar21 = (float)(longlong)(int)(uVar13 & 0x7fffffff);
        if (*(char *)(iVar5 + 0x22) == '\x01') {
          fVar24 = (float)FPRoundInt((fVar21 / 41.666) / fVar25,0x20,4,0);
          uVar14 = (uint)(0.0 < fVar24) * (int)fVar24;
          fVar24 = 41.666;
          if (0x7e < uVar14) {
            uVar14 = 0x7f;
          }
        }
        else {
          bVar6 = *(char *)(iVar5 + 0x22) - 2;
          fVar24 = fVar23;
          if (1 < bVar6) {
            fVar24 = fVar22;
          }
          fVar24 = (float)FPRoundInt((fVar21 / fVar24) / fVar25,0x20,4,0);
          uVar14 = (uint)(0.0 < fVar24) * (int)fVar24;
          if (0x7e < uVar14) {
            uVar14 = 0x7f;
          }
          fVar24 = fVar23;
          if (1 < bVar6) {
            fVar24 = 83.333;
          }
        }
        fVar27 = fVar27 + ABS(-fVar21 + fVar24 * (float)(longlong)(int)(uVar14 * uVar17)) / fVar21;
        uStack_64 = CONCAT13((char)uVar14,(uint3)uStack_64) | 0x80000000;
      }
      else {
        uStack_64 = CONCAT13((char)uVar13,(uint3)uStack_64);
        if (uVar14 == 0) {
          uStack_70 = uStack_68;
          uStack_6c = uStack_64;
          uStack_84 = 5;
          uVar14 = 0;
          goto LAB_0c950f58;
        }
      }
    }
    if ((int)((uint)(fVar27 < fVar20) << 0x1f) < 0) {
      uStack_70 = uStack_68;
      uStack_6c = uStack_64;
      uStack_84 = (uint)(char)iVar18;
      fVar20 = fVar27;
    }
    iVar18 = iVar18 + 1;
    uVar14 = 1;
  } while (iVar18 != 8);
  if ((int)uStack_84 < 0) {
    FUN_0ca4ef40(3,0,0x2cce8940,0x2ce0d58c,0x2cbd6c60);
    return 0xffffffea;
  }
LAB_0c950f58:
  uVar9 = -((int)~uVar9 >> 0x1f);
  if (-1 < (int)uVar16) {
    uVar9 = uVar9 + 1;
  }
  uVar16 = (uint)(-1 < (int)uVar16);
  if (-1 < (int)uVar15) {
    uVar16 = 2;
    uVar9 = uVar9 + 1 & 0xff;
  }
  if (-1 < (int)uVar19) {
    uVar16 = 3;
    uVar9 = uVar9 + 1 & 0xff;
  }
  if (-1 < (int)uVar11) {
    uVar16 = 4;
    uVar9 = uVar9 + 1 & 0xff;
  }
  if ((int)uVar8 < 0) {
    if (-1 < (int)uVar4) goto LAB_0c950f9e;
    if ((int)uVar13 < 0) goto LAB_0c951666;
    if (uVar9 != 0) goto LAB_0c950fa6;
    uVar16 = 7;
    uVar4 = 6;
LAB_0c951694:
    FUN_0ca4ef40(6,0,0x2cce8d60,0x2ce0d570,0x2cbd6c60,uVar16,*(undefined1 *)(param_1 + uVar4 + 99));
    iVar18 = *(int *)(param_1 + 0x5c);
    bVar6 = *(byte *)(param_1 + uVar4 + 99);
    uVar4 = (uint)(byte)(*(char *)(iVar18 + 0x2a) + 0x3c);
    FUN_0ca4ef40(6,0,0x2cce8d78,0x2ce0d560,0x2cbd6c60,bVar6,uVar4,
                 uVar4 * (int)(short)(ushort)*(byte *)(param_1 + 0x62) * (int)(short)(ushort)bVar6,
                 (uint)*(byte *)(iVar18 + 0x2b) * 0x3f80,
                 (uint)(byte)(*(char *)(iVar18 + 0x29) * '\x02' + 0x41) * 0x3f80,uVar4 * 0x3f80);
    FUN_0c950c4c(param_1,0x27);
  }
  else {
    uVar9 = uVar9 + 1 & 0xff;
    if ((int)uVar4 < 0) {
      if ((int)uVar13 < 0) {
        uVar16 = 5;
LAB_0c951666:
        if (uVar9 == 1) {
          uVar4 = uVar16 - 1;
          if (0x12 < (uVar4 & 0xff)) goto joined_r0x0c951724;
          goto LAB_0c951694;
        }
      }
    }
    else {
LAB_0c950f9e:
      if (((int)uVar13 < 0) && ((uVar9 + 1 & 0xff) == 1)) {
        uVar16 = 6;
        uVar4 = 5;
        goto LAB_0c951694;
      }
    }
LAB_0c950fa6:
    FUN_0c950664(param_1,0x27,0xff,0);
    FUN_0c950664(param_1,0x26,0xff,0);
  }
joined_r0x0c951724:
  if (uVar14 != 0) {
    if (*(byte *)(param_1 + 0x61) == uStack_84) {
      uVar14 = 0;
    }
    else {
      uVar14 = FUN_0c950c4c(param_1,0x4f,uStack_84 & 0xff,6,4);
      if ((int)uVar14 < 0) {
        FUN_0ca4ef40(3,0,0x2cce899c,0x2ce0d58c,0x2cbd6c60,uStack_84,uVar14);
        return uVar14;
      }
      *(char *)(param_1 + 0x61) = (char)uStack_84;
    }
  }
  iVar18 = 0;
  do {
    uStack_72 = *(undefined1 *)((int)&uStack_70 + iVar18);
    cStack_71 = (char)iVar18 + '@';
    iVar12 = 3;
    iVar5 = *(int *)(param_1 + 0x5c);
    uStack_68 = *(undefined4 *)(iVar5 + 0x58);
    uStack_4c = *(undefined2 *)(iVar5 + 0x54);
    pcStack_60 = &cStack_71;
    puStack_48 = &uStack_72;
    uStack_64 = CONCAT22(0x40,uStack_4c);
    uStack_4a = 0x80;
    uStack_5c = 1;
    uStack_44 = 1;
    uStack_50 = uStack_68;
    while (uVar4 = FUN_0c94b950(iVar5 + 0x50,&uStack_68,2), (int)uVar4 < 0) {
      FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d62c,0x2cbd6c60,uVar4);
      iVar12 = iVar12 + -1;
      if (iVar12 == 0) break;
      iVar5 = *(int *)(param_1 + 0x5c);
    }
    uVar14 = uVar14 | uVar4;
    iVar18 = iVar18 + 1;
    if (iVar18 == 8) {
      return uVar14;
    }
  } while( true );
}


