// FUN_0c17f5ac @ 0xc17f5ac  (thumb)

undefined4 FUN_0c17f5ac(int param_1,int *param_2,byte *param_3,int *param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  byte bStack_8c;
  uint uStack_80;
  int iStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  uint uStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  
  iVar11 = *(int *)(param_1 + 0x34);
  FUN_0c13f5b8(param_1,&iStack_60);
  uVar2 = func_0x0c195d2c(param_1,0,0x5a);
  uStack_64 = uVar2;
  uVar3 = func_0x0c195d2c(param_1,0,0x5b);
  iVar10 = *(int *)(uVar2 + 0x10);
  uVar8 = *(uint *)(param_1 + 0x4c);
  if (uVar8 == 0x200007d1) {
    iVar13 = (iStack_54 - iStack_5c) + 1;
    iVar9 = (iStack_58 - iStack_60) + 1;
    if (iVar13 <= iVar9) {
      iVar9 = iVar13;
    }
    uVar14 = 100;
  }
  else {
    if (((uVar8 & 0x60000000) != 0x20000000) || (uVar14 = uVar8 & 0x9fffffff, 2000 < (int)uVar14)) {
      cVar1 = *(char *)(param_1 + 0x59);
      goto joined_r0x0c17f932;
    }
    iVar13 = (iStack_54 - iStack_5c) + 1;
    iVar9 = (iStack_58 - iStack_60) + 1;
    if (iVar13 <= iVar9) {
      iVar9 = iVar13;
    }
    if (1000 < (int)uVar14) {
      uVar14 = 1000 - uVar14;
    }
  }
  uVar8 = (int)(iVar9 * uVar14) / 200;
  cVar1 = *(char *)(param_1 + 0x59);
joined_r0x0c17f932:
  if (cVar1 == '\x02') {
    iVar10 = *(int *)(uVar2 + 0xc) / 2 - iVar10;
  }
  else if (cVar1 == '\x03') {
    iVar10 = -iVar10;
  }
  else if (cVar1 == '\x01') {
    iVar10 = *(int *)(uVar2 + 0xc) - iVar10;
  }
  else {
    iVar10 = 0;
  }
  if (*(char *)(param_1 + 0x58) == '\0') {
    iVar10 = -iVar10;
  }
  iVar10 = uVar8 + iVar10;
  if (param_2 != (int *)0x0) {
    *param_2 = iVar10;
  }
  uVar14 = (uint)*(byte *)(param_1 + 0x5b);
  uVar8 = (uVar14 << 0x1c) >> 0x1e;
  iStack_74 = iVar11;
  uStack_64 = uVar3;
  uVar23 = func_0x0c19604c((float)(longlong)iVar10 * *(float *)(param_1 + 0x44));
  uVar23 = func_0x0c195b04((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0x54442d18,0x400921fb);
  func_0x0c196134((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x40668000);
  fVar4 = (float)func_0x0c195e24();
  iStack_70 = 0;
  uStack_6c = 0;
  uVar15 = -((int)(uVar14 << 0x1b) >> 0x1f);
  if (uVar8 == 1) {
    uVar7 = FUN_0c166b58(uVar2,0x2e);
    fVar22 = (float)(longlong)(int)(uVar3 << 1) + (float)uVar7 * 3.0;
    if (fVar4 == fVar22 || fVar4 < fVar22 != (NAN(fVar4) || NAN(fVar22))) {
      fVar4 = 0.0;
    }
    else {
      fVar4 = fVar4 - fVar22;
    }
  }
  else {
    fVar22 = 0.0;
  }
  if (iVar11 == 0) {
    uVar23 = 0;
    iVar13 = 0;
  }
  else {
    if (uVar15 == 0) {
      fVar19 = 0.0;
      fVar21 = 0.0;
      iVar9 = 0;
      iVar13 = iVar9;
      fVar16 = fVar19;
      fVar18 = fVar19;
      uStack_80 = uVar15;
      do {
        uStack_64 = 0xffffffff;
        uStack_68 = uVar15;
        if ((int)(uVar14 << 0x1e) < 0) {
          iVar11 = FUN_0c17f38c(iVar11,&iStack_74,&uStack_64,0);
          if (uStack_64 != 0) goto LAB_0c17f6ce;
        }
        else {
          iVar11 = 0;
LAB_0c17f6ce:
          uVar7 = uStack_64;
          iVar12 = iVar13;
          while (fVar20 = fVar19, iVar13 = iVar9, iVar9 = iVar13, fVar19 = fVar20,
                -1 < (int)((uint)(fVar4 < fVar20 + ((float)(longlong)(int)uVar3 + fVar21 + fVar18) *
                                                   0.5) << 0x1f)) {
            FUN_0c1787f8(iStack_74,&iStack_70,&uStack_6c,&uStack_68);
            uVar5 = FUN_0c166b58(uVar2,iStack_70,uStack_6c);
            fVar17 = (float)uVar5;
            fVar16 = fVar17;
            if (iVar13 != 0) {
              fVar16 = fVar21;
              fVar19 = fVar20 + (fVar17 + fVar18 + (float)(longlong)(int)uVar3) * 0.5;
            }
            fVar21 = fVar16;
            fVar16 = fVar20;
            if ((iStack_70 == 0) ||
               (iVar9 = iVar13 + 1, iVar12 = iVar13, fVar18 = fVar17, uVar7 <= uStack_68))
            goto joined_r0x0c17f7d0;
          }
          uStack_80 = 1;
          iVar13 = iVar12;
        }
joined_r0x0c17f7d0:
      } while (iVar11 != 0);
    }
    else {
      fVar19 = 0.0;
      iVar13 = 0;
      iVar9 = 0;
      uStack_80 = 0;
      fVar16 = fVar19;
      fVar21 = fVar19;
      do {
        while( true ) {
          uStack_68 = 0;
          uStack_64 = 0xffffffff;
          if ((int)(uVar14 << 0x1e) < 0) break;
          iVar11 = 0;
          uVar7 = uStack_64;
LAB_0c17f89e:
          while( true ) {
            fVar20 = fVar19;
            fVar18 = fVar20 + 0.0;
            uVar5 = uVar15;
            fVar19 = fVar20;
            if (fVar18 != fVar4 && fVar18 < fVar4 == (NAN(fVar18) || NAN(fVar4))) break;
            FUN_0c1787f8(iStack_74,&iStack_70,&uStack_6c,&uStack_68);
            uVar5 = FUN_0c166b58(uVar2,iStack_70,uStack_6c);
            fVar18 = (float)uVar5;
            if (iVar9 != 0) {
              fVar19 = fVar20 + (fVar18 + fVar21 + (float)(longlong)(int)uVar3) * 0.5;
            }
            uVar5 = uStack_80;
            iVar13 = iVar9;
            fVar16 = fVar20;
            if ((iStack_70 == 0) || (iVar9 = iVar9 + 1, fVar21 = fVar18, uVar7 <= uStack_68)) break;
          }
          uStack_80 = uVar5;
          if (iVar11 == 0) goto LAB_0c17f766;
        }
        iVar11 = FUN_0c17f38c(iVar11,&iStack_74,&uStack_64);
        uVar7 = uStack_64;
        if (uStack_64 != 0) goto LAB_0c17f89e;
      } while (iVar11 != 0);
    }
LAB_0c17f766:
    if ((uStack_80 == 0) || (1 < uVar8 - 1)) {
      uVar23 = func_0x0c19604c(fVar19 * 180.0);
      uVar23 = func_0x0c196134((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0x54442d18,0x400921fb);
      iVar13 = iVar9;
    }
    else if (uVar8 == 1) {
      uVar23 = func_0x0c19604c((fVar16 + fVar22) * 180.0);
      uVar23 = func_0x0c196134((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0x54442d18,0x400921fb);
      if (param_3 != (byte *)0x0) {
        bStack_8c = (byte)((uVar14 << 0x1c) >> 0x1e);
        *param_3 = bStack_8c;
      }
    }
    else {
      uVar23 = func_0x0c19604c((fVar16 + 0.0) * 180.0);
      uVar23 = func_0x0c196134((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0x54442d18,0x400921fb);
    }
  }
  if (param_4 != (int *)0x0) {
    *param_4 = iVar13;
  }
  uVar24 = func_0x0c19639c(iVar10);
  func_0x0c196134((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar24,
                  (int)((ulonglong)uVar24 >> 0x20));
  uVar6 = func_0x0c195e24();
  return uVar6;
}


