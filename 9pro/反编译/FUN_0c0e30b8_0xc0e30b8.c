//  @ 0xc0e30b8  (thumb)

void FUN_0c0e30b8(uint param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  float fVar9;
  uint uVar10;
  undefined1 *unaff_r4;
  int unaff_r5;
  int iVar11;
  uint uVar12;
  int unaff_r6;
  uint uVar13;
  uint uVar14;
  int unaff_r7;
  uint uVar15;
  uint uVar16;
  char in_ZR;
  bool bVar17;
  undefined4 uVar18;
  float in_s15;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar24;
  undefined8 uVar23;
  undefined8 uVar25;
  
  if (in_ZR == '\0') {
    param_1 = (uint)(param_2 * 1000) / param_1;
  }
  *(uint *)(unaff_r5 + 0x7d) = param_1;
  if (in_s15 == 0.0) {
    uVar18 = FUN_0c0e07c8();
    *(undefined4 *)(unaff_r5 + 0x81) = uVar18;
  }
  func_0x0c486028(*(undefined4 *)(unaff_r6 + 0x2a));
  func_0x0c486028(*(undefined4 *)(unaff_r5 + 0x81));
  func_0x0c486028(*(undefined4 *)(unaff_r6 + 0x2e));
  func_0x0c06b0e8(6,0x2c63f79c,0x2c63f466,0x2c64139b);
  func_0x0c476a88();
  if (unaff_r4 != (undefined1 *)0x0) {
    iVar11 = 0;
    *(undefined4 *)(unaff_r7 + 0x50) = 0;
    iVar4 = func_0x0c456478(unaff_r7 + 0x58,unaff_r7 + 0x50);
    if (-1 < iVar4) {
      *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x50);
      *(int *)(unaff_r7 + 0x3c) = *(int *)(unaff_r7 + 0x50) + 4;
      iVar5 = 0;
      iVar6 = *(int *)(unaff_r7 + 0x3c);
      *(int *)(unaff_r7 + 0x30) = iVar4 + -4;
      while (iVar11 < *(int *)(unaff_r7 + 0x30)) {
        iVar5 = iVar5 + *(int *)(iVar6 + 4);
        iVar11 = *(int *)(iVar6 + 4) * 7 + 0x11 + iVar11;
        if ((iVar11 < 0) || (*(int *)(unaff_r7 + 0x30) < iVar11)) {
          func_0x0c06b0e8(3,0x2c63f44c,0x2c6bb27d,0x2c64111d);
          return;
        }
        iVar6 = *(int *)(unaff_r7 + 0x3c) + iVar11;
      }
      uVar12 = 0;
      fVar20 = 2.1474836e+09;
      fVar22 = -2.1474836e+09;
      *(undefined1 *)(unaff_r7 + 0x4f) = 0;
      *(undefined4 *)(unaff_r7 + 0x54) = 0;
      func_0x0c453bdc(iVar5,unaff_r7 + 0x4f,unaff_r7 + 0x54);
      *(uint *)(unaff_r7 + 0x44) = (uint)*(byte *)(unaff_r7 + 0x4f);
      iVar4 = 0;
      uVar13 = 0;
      uVar23 = 0x3dcccccdcf000000;
      uVar15 = *(uint *)(unaff_r7 + 0x54);
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      *(undefined4 *)(unaff_r7 + 0x20) = 0;
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
      *(undefined4 *)(unaff_r7 + 0x10) = 0;
      *(undefined4 *)(unaff_r7 + 0x34) = 0xff;
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
      *(undefined4 *)(unaff_r7 + 0x2c) = 0;
      uVar16 = 0;
      fVar21 = fVar20;
      while ((iVar4 < *(int *)(unaff_r7 + 0x30) && (uVar13 < *(uint *)(unaff_r7 + 0x44)))) {
        *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0x3c) + iVar4;
        fVar9 = *(float *)(*(int *)(unaff_r7 + 0x3c) + iVar4);
        fRam200ba4fc = fVar9;
        func_0x0c45c994();
        bVar17 = false;
        *(undefined4 *)(unaff_r7 + 0x38) = 0;
        iVar11 = iVar4 + *(int *)(unaff_r7 + 0x40);
        *(int *)(unaff_r7 + 8) = 0x11 - *(int *)(unaff_r7 + 0x40);
        *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 0x44) + -1;
        while( true ) {
          uVar8 = *(int *)(unaff_r7 + 0x38) + uVar16;
          iVar4 = *(int *)(unaff_r7 + 8) + iVar11;
          if ((*(uint *)(*(int *)(unaff_r7 + 0xc) + 4) <= *(uint *)(unaff_r7 + 0x38)) ||
             (*(uint *)(unaff_r7 + 0x44) <= uVar13)) break;
          fVar24 = (float)((ulonglong)uVar23 >> 0x20);
          fVar19 = (float)(longlong)(int)(*(byte *)(iVar11 + 0x17) & 0x3f) * fVar24;
          if ((int)((uint)*(byte *)(iVar11 + 0x17) << 0x19) < 0) {
            fVar9 = fVar9 + fVar19;
          }
          else {
            fVar9 = fVar9 - fVar19;
          }
          fVar19 = (float)uVar23;
          iVar4 = (uint)(fVar9 < fVar20) << 0x1f;
          if (fVar9 != fVar19 && fVar9 < fVar19 == (NAN(fVar9) || NAN(fVar19))) {
            *(uint *)(unaff_r7 + 0x24) = uVar8;
            uVar23 = CONCAT44(fVar24,fVar9);
          }
          *(float *)(unaff_r4 + (short)uVar13 * 4 + 4) = fVar9;
          if (iVar4 < 0) {
            *(uint *)(unaff_r7 + 0x20) = uVar8;
          }
          *(undefined1 **)(unaff_r7 + 0x18) = unaff_r4 + (short)uVar13 * 4;
          if (iVar4 < 0) {
            fVar20 = fVar9;
          }
          uVar25 = func_0x0c486004(*(undefined2 *)(iVar11 + 0x19));
          func_0x0c4860d8((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0x9999999a,0x3fb99999);
          fVar19 = (float)func_0x0c4866c8();
          bVar17 = fVar19 < fVar22;
          bVar1 = fVar19 != fVar22;
          bVar2 = NAN(fVar22);
          iVar4 = (uint)(fVar19 < fVar21) << 0x1f;
          if (bVar1 && bVar17 == (NAN(fVar19) || bVar2)) {
            fVar22 = fVar19;
          }
          if (bVar1 && bVar17 == (NAN(fVar19) || bVar2)) {
            *(uint *)(unaff_r7 + 0x1c) = uVar8;
          }
          *(float *)(*(int *)(unaff_r7 + 0x18) + 0x19c) = fVar19;
          uVar10 = (uint)*(byte *)(iVar11 + 0x16);
          if (iVar4 < 0) {
            uVar12 = uVar8;
          }
          unaff_r4[uVar13 + 0x401] = *(byte *)(iVar11 + 0x16);
          if (iVar4 < 0) {
            fVar21 = fVar19;
          }
          if (*(uint *)(unaff_r7 + 0x2c) < uVar10) {
            *(uint *)(unaff_r7 + 0x14) = uVar8;
          }
          if (*(uint *)(unaff_r7 + 0x2c) < uVar10) {
            *(uint *)(unaff_r7 + 0x2c) = uVar10;
          }
          if (uVar10 != 0) {
            bVar17 = uVar10 < *(uint *)(unaff_r7 + 0x34);
            if (bVar17) {
              *(uint *)(unaff_r7 + 0x10) = uVar8;
            }
            if (bVar17) {
              *(uint *)(unaff_r7 + 0x34) = uVar10;
            }
          }
          if ((*(int *)(unaff_r7 + 0x28) != 0) || (uVar8 == uVar15 * (uVar8 / uVar15))) {
            uVar10 = *(uint *)(unaff_r7 + 0x44);
            uVar14 = uVar13 + 1 & 0xff;
            uVar13 = uVar14;
            uVar8 = uVar10;
            if (uVar10 <= uVar14) {
              uVar8 = 1;
              uVar13 = (uint)*(byte *)(unaff_r7 + 4);
            }
            if (uVar10 <= uVar14) {
              *(uint *)(unaff_r7 + 0x28) = uVar8;
            }
          }
          bVar17 = true;
          *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 0x38) + 1;
          iVar11 = iVar11 + 7;
        }
        uVar16 = uVar8;
        if (bVar17) {
          fRam200ba4fc = fVar9;
        }
      }
      uVar8 = *(uint *)(unaff_r7 + 0x44);
      iVar4 = *(int *)(unaff_r7 + 0x28);
      *(uint *)(unaff_r4 + 0x468) = uVar16;
      if (iVar4 != 0) {
        uVar13 = uVar8;
      }
      uVar18 = *(undefined4 *)(unaff_r7 + 0x34);
      uVar3 = (undefined1)uVar13;
      unaff_r4[0x400] = uVar3;
      *unaff_r4 = uVar3;
      unaff_r4[0x198] = uVar3;
      *(uint *)(unaff_r4 + 0x194) = uVar16;
      *(uint *)(unaff_r4 + 0x32c) = uVar16;
      unaff_r4[0x46c] = (char)uVar18;
      func_0x0c06b0e8(6,0x2c63f46c,0x2c63f466,0x2c640f66);
      uVar13 = *(uint *)(unaff_r7 + 0x14) / uVar15 & 0xff;
      if (uVar13 < 100) {
        puVar7 = unaff_r4 + uVar13;
      }
      else {
        puVar7 = unaff_r4 + 99;
      }
      puVar7[0x401] = (char)*(undefined4 *)(unaff_r7 + 0x2c);
      uVar13 = *(uint *)(unaff_r7 + 0x24) / uVar15 & 0xff;
      if (0x62 < uVar13) {
        uVar13 = 99;
      }
      *(int *)(unaff_r4 + uVar13 * 4 + 4) = (int)uVar23;
      func_0x0c486028((int)uVar23);
      func_0x0c06b0e8(6,0x2c63f5cb,0x2c63f466,0x2c640f66);
      uVar13 = *(uint *)(unaff_r7 + 0x20) / uVar15 & 0xff;
      if (0x62 < uVar13) {
        uVar13 = 99;
      }
      *(float *)(unaff_r4 + uVar13 * 4 + 4) = fVar20;
      func_0x0c486028(fVar20);
      func_0x0c06b0e8(6,0x2c63f5fe,0x2c63f466,0x2c640f66);
      uVar13 = *(uint *)(unaff_r7 + 0x1c) / uVar15 & 0xff;
      if (0x62 < uVar13) {
        uVar13 = 99;
      }
      *(float *)(unaff_r4 + uVar13 * 4 + 0x19c) = fVar22;
      func_0x0c486028(fVar22);
      func_0x0c06b0e8(6,0x2c63f631,0x2c63f466,0x2c640f66);
      uVar12 = uVar12 / uVar15 & 0xff;
      if (0x62 < uVar12) {
        uVar12 = 99;
      }
      *(float *)(unaff_r4 + uVar12 * 4 + 0x19c) = fVar21;
      func_0x0c486028(fVar21);
      func_0x0c06b0e8(6,0x2c63f660,0x2c63f466,0x2c640f66);
      func_0x0c476a88(*(undefined4 *)(unaff_r7 + 0x40));
    }
  }
  return;
}


