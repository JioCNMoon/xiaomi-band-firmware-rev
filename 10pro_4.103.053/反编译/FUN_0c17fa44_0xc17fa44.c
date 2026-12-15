// FUN_0c17fa44 @ 0xc17fa44  (thumb)

void FUN_0c17fa44(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  float fVar9;
  uint uVar10;
  uint uVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint uVar15;
  char cVar16;
  uint uVar17;
  uint uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  longlong lVar22;
  float fVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  char cStack_d1;
  undefined3 uStack_d0;
  undefined1 uStack_cd;
  uint uStack_cc;
  int iStack_c8;
  uint uStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  uint auStack_98 [7];
  int iStack_7c;
  uint uStack_78;
  undefined2 uStack_74;
  undefined1 uStack_72;
  int iStack_70;
  undefined1 uStack_54;
  
  iVar3 = func_0x0c195bfc(0x2cd86ecc);
  if ((iVar3 == 1) && (iVar3 = func_0x0c195dac(param_2), iVar3 == 0x1b)) {
    iVar4 = func_0x0c19615c(param_2);
    uVar15 = *(uint *)(iVar4 + 0x34);
    uStack_cc = uVar15;
    FUN_0c13f5b8(iVar4,&iStack_a8);
    iVar5 = func_0x0c195c44(param_2);
    uVar6 = func_0x0c195d2c(iVar4,0,0x5a);
    auStack_98[0] = uVar6;
    uVar7 = func_0x0c195d2c(iVar4,0,0x58);
    bVar1 = *(byte *)(iVar5 + 0x5c);
    auStack_98[0] = uVar7;
    auStack_98[0] = func_0x0c195d2c(iVar4,0,0x59);
    uVar17 = auStack_98[0] & 0xff;
    uVar8 = func_0x0c195d2c(iVar4,0,0x5b);
    iStack_c8 = 0;
    cStack_d1 = '\0';
    uStack_c4 = 0;
    auStack_98[0] = uVar8;
    fVar19 = (float)FUN_0c17f5ac(iVar4,&iStack_c8,&cStack_d1,&uStack_c4);
    iVar3 = iStack_c8;
    uVar24 = func_0x0c19639c(iStack_c8);
    uVar14 = (undefined4)((ulonglong)uVar24 >> 0x20);
    uVar25 = func_0x0c19604c((float)(longlong)*(int *)(iVar4 + 0x48) * 180.0);
    uVar25 = func_0x0c196134((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0x54442d18,0x400921fb);
    func_0x0c196134((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(int)uVar24,uVar14);
    fVar9 = (float)func_0x0c195e24();
    cVar16 = *(char *)(iVar4 + 0x5a);
    fVar21 = *(float *)(iVar4 + 0x44);
    if (cVar16 == '\x02') {
      fVar9 = ((fVar9 + fVar21) - fVar19) * 0.5;
    }
    else if (cVar16 == '\x03') {
      fVar9 = fVar21 - fVar19;
    }
    else if (cVar16 != '\x01') {
      fVar9 = 0.0;
    }
    fVar19 = (float)(longlong)iVar3;
    uVar25 = func_0x0c19604c(fVar19 * fVar21);
    uVar25 = func_0x0c195b04((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0x54442d18,0x400921fb);
    func_0x0c196134((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0x40668000);
    uVar10 = func_0x0c195e24();
    uVar25 = func_0x0c19604c(fVar19 * fVar9);
    uVar25 = func_0x0c195b04((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0x54442d18,0x400921fb);
    func_0x0c196134((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0x40668000);
    fVar9 = (float)func_0x0c195e24();
    iStack_c0 = 0;
    uStack_bc = 0;
    if (uVar15 != 0) {
      lVar22 = (ulonglong)uVar10 << 0x20;
      iVar3 = 0;
      cVar16 = '\0';
      uVar10 = 0;
      do {
        while( true ) {
          uStack_b8 = 0;
          uVar18 = (uint)*(byte *)(iVar4 + 0x5b);
          uStack_d0 = (undefined3)uVar7;
          uStack_b4 = 0xffffffff;
          uVar2 = uStack_b4;
          uVar11 = uVar18 & 2;
          if (((*(byte *)(iVar4 + 0x5b) & 2) != 0) &&
             (uVar15 = FUN_0c17f38c(uVar15,&uStack_cc,&uStack_b4,&uStack_d0), uVar2 = uStack_b4,
             uVar11 = uVar15, uStack_b4 == 0)) break;
          while ((uVar15 = uVar11, fVar21 = (float)((ulonglong)lVar22 >> 0x20), (uVar18 & 0xc) == 0
                 || (fVar21 < fVar9 == (NAN(fVar21) || NAN(fVar9))))) {
            if (cVar16 == '\0') {
              FUN_0c1787f8(uStack_cc,&iStack_c0,&uStack_bc,&uStack_b8);
            }
            else {
              if (2 < iVar3) break;
              uStack_bc = 0x2e;
              iStack_c0 = 0x2e;
              if (iVar3 == 2) {
                uStack_bc = 0;
              }
              iVar3 = iVar3 + 1;
            }
            uVar11 = FUN_0c166b58(uVar6,iStack_c0,uStack_bc);
            if (uVar10 == 0) {
LAB_0c17fcac:
              fVar23 = *(float *)(iVar4 + 0x40);
              fVar12 = fVar9;
              if (*(char *)(iVar4 + 0x58) != '\0') {
                fVar12 = fVar21 - fVar9;
              }
              uVar25 = func_0x0c19604c(fVar12 * 180.0);
              uVar25 = func_0x0c196134((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0x54442d18,
                                       0x400921fb);
              func_0x0c196134((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(int)uVar24,uVar14);
              fVar12 = (float)func_0x0c195e24();
              fVar12 = fVar12 + fVar23;
              uVar25 = func_0x0c19604c(fVar12);
              uVar25 = func_0x0c195b04((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0x54442d18,
                                       0x400921fb);
              func_0x0c196134((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0x40668000);
              uVar13 = func_0x0c195e24();
              fVar23 = (float)func_0x0c195df4(uVar13);
              fVar20 = (float)func_0x0c1961cc(uVar13);
              iStack_b0 = (int)((float)(longlong)
                                       (iStack_a8 + ((iStack_a0 - iStack_a8) + 1) / 2 +
                                       *(int *)(iVar4 + 0x50)) + fVar19 * fVar23);
              iStack_ac = (int)((float)(longlong)
                                       (iStack_a4 + ((iStack_9c - iStack_a4) + 1) / 2 +
                                       *(int *)(iVar4 + 0x54)) + fVar19 * fVar20);
              FUN_0c147a44(auStack_98);
              uStack_74 = (short)uVar7;
              uStack_72 = (char)(uVar7 >> 0x10);
              if ((int)((uint)*(byte *)(iVar4 + 0x5b) << 0x1e) < 0) {
                uStack_74 = (short)_uStack_d0;
                uStack_72 = (char)((uint)_uStack_d0 >> 0x10);
              }
              uStack_54 = (undefined1)(bVar1 * uVar17 >> 8);
              if (*(char *)(iVar4 + 0x58) == '\0') {
                fVar12 = fVar12 + 90.0;
              }
              else {
                fVar12 = fVar12 - 90.0;
              }
              iStack_70 = (int)(fVar12 * 10.0);
              iStack_7c = iStack_c0;
              uStack_78 = uVar6;
              if (iStack_c0 == 0) break;
              FUN_0c147b70(iVar5,auStack_98,&iStack_b0);
              lVar22 = CONCAT44(fVar21,(float)uVar11);
              uVar10 = uVar10 + 1;
            }
            else {
              if (((uVar10 < uStack_c4) || ((*(byte *)(iVar4 + 0x5b) & 0xc) == 0)) ||
                 (cVar16 != '\0')) {
                fVar9 = fVar9 + ((float)uVar11 + (float)lVar22 + (float)(longlong)(int)uVar8) * 0.5;
                goto LAB_0c17fcac;
              }
              cVar16 = cStack_d1;
              if (cStack_d1 == '\0') break;
            }
            if (uVar2 <= uStack_b8) break;
            uVar18 = (uint)*(byte *)(iVar4 + 0x5b);
            uVar11 = uVar15;
          }
          if (uVar15 == 0) {
            return;
          }
        }
      } while (uVar15 != 0);
    }
  }
  return;
}


