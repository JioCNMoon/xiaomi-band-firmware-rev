//  @ 0xc0e3f8c  (thumb)

void FUN_0c0e3f8c(uint param_1,int param_2,undefined4 param_3,int param_4)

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
  undefined1 *unaff_r4;
  int unaff_r5;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int unaff_r7;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  undefined4 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar23;
  undefined8 uVar22;
  undefined8 uVar24;
  
  *(undefined1 *)(unaff_r5 + 0x2c) = *(undefined1 *)(param_4 + 0x24);
  *(undefined4 *)(unaff_r5 + 0x2d) = *(undefined4 *)(param_4 + 0x25);
  *(undefined4 *)(unaff_r5 + 0x31) = *(undefined4 *)(param_4 + 0x29);
  *(undefined4 *)(unaff_r5 + 0x35) = *(undefined4 *)(param_4 + 0x2d);
  *(undefined4 *)(unaff_r5 + 0x39) = *(undefined4 *)(param_4 + 0x31);
  *(undefined4 *)(unaff_r5 + 0x3d) = *(undefined4 *)(param_4 + 0x35);
  *(undefined4 *)(unaff_r5 + 0x85) = *(undefined4 *)(param_4 + 0x39);
  *(undefined1 *)(unaff_r5 + 0x8d) = *(undefined1 *)(param_4 + 0x3e);
  *(undefined1 *)(unaff_r5 + 0x8e) = *(undefined1 *)(param_4 + 0x40);
  *(undefined2 *)(unaff_r5 + 0x8f) = *(undefined2 *)(param_4 + 0x41);
  *(undefined4 *)(unaff_r5 + 0x41) = *(undefined4 *)(param_4 + 0x43);
  *(undefined4 *)(unaff_r5 + 0x45) = *(undefined4 *)(param_4 + 0x47);
  *(undefined4 *)(unaff_r5 + 0x49) = *(undefined4 *)(param_4 + 0x4b);
  *(undefined4 *)(unaff_r5 + 0x4d) = *(undefined4 *)(param_4 + 0x4f);
  *(undefined4 *)(unaff_r5 + 0x51) = *(undefined4 *)(param_4 + 0x53);
  *(undefined2 *)(unaff_r5 + 0x57) = *(undefined2 *)(param_4 + 0x59);
  *(undefined4 *)(unaff_r5 + 0x61) = *(undefined4 *)(param_4 + 0x5b);
  *(undefined4 *)(unaff_r5 + 0x91) = *(undefined4 *)(param_4 + 0x5f);
  *(uint *)(unaff_r5 + 0xb0) = (uint)*(ushort *)(param_4 + 0x57);
  *(uint *)(unaff_r5 + 0xb4) = (uint)*(byte *)(param_4 + 0x21);
  *(undefined4 *)(unaff_r5 + 0xb8) = *(undefined4 *)(param_4 + 0x5b);
  *(undefined4 *)(unaff_r5 + 0xdc) = *(undefined4 *)(param_4 + 0x68);
  *(undefined2 *)(unaff_r5 + 0xe0) = *(undefined2 *)(param_4 + 0x6c);
  *(undefined4 *)(unaff_r5 + 0xe2) = *(undefined4 *)(param_4 + 0x6e);
  *(undefined2 *)(unaff_r5 + 0xf2) = *(undefined2 *)(param_4 + 0x72);
  *(uint *)(unaff_r5 + 0x89) = (uint)*(byte *)(param_4 + 0x3d);
  *(uint *)(unaff_r5 + 0x95) = (uint)*(byte *)(param_4 + 99);
  *(undefined2 *)(unaff_r5 + 0x99) = *(undefined2 *)(param_4 + 0x74);
  *(uint *)(unaff_r5 + 0x9f) = (uint)*(byte *)(param_4 + 0x77);
  *(undefined1 *)(unaff_r5 + 0xa3) = *(undefined1 *)(param_4 + 0x78);
  *(undefined4 *)(unaff_r5 + 0xbc) = *(undefined4 *)(param_4 + 0x19);
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = (uint)(param_2 * 1000) / param_1;
  }
  *(uint *)(unaff_r5 + 0x7d) = param_1;
  uVar17 = FUN_0c0e07c8();
  *(undefined4 *)(unaff_r5 + 0x81) = uVar17;
  func_0x0c476a88(param_4);
  if (unaff_r4 != (undefined1 *)0x0) {
    iVar10 = 0;
    *(undefined4 *)(unaff_r7 + 0x50) = 0;
    iVar4 = func_0x0c456478(unaff_r7 + 0x58,unaff_r7 + 0x50);
    if (-1 < iVar4) {
      *(int *)(unaff_r7 + 0x44) = *(int *)(unaff_r7 + 0x50);
      *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 0x50) + 4;
      iVar5 = 0;
      iVar6 = *(int *)(unaff_r7 + 0x38);
      *(int *)(unaff_r7 + 0x34) = iVar4 + -4;
      while (iVar10 < *(int *)(unaff_r7 + 0x34)) {
        iVar10 = *(int *)(iVar6 + 5) * 6 + iVar10 + 0xd;
        iVar5 = iVar5 + *(int *)(iVar6 + 5);
        if ((iVar10 < 0) || (*(int *)(unaff_r7 + 0x34) < iVar10)) {
          func_0x0c06b0e8(3,0x2c63f44c,0x2c6bb27d,0x2c64118e);
          return;
        }
        iVar6 = *(int *)(unaff_r7 + 0x38) + iVar10;
      }
      uVar11 = 0;
      fVar19 = 2.1474836e+09;
      fVar21 = -2.1474836e+09;
      *(undefined1 *)(unaff_r7 + 0x4f) = 0;
      *(undefined4 *)(unaff_r7 + 0x54) = 0;
      func_0x0c453bdc(iVar5,unaff_r7 + 0x4f,unaff_r7 + 0x54);
      *(undefined4 *)(unaff_r7 + 0x3c) = 0xff;
      fVar9 = fRam200ba4fc;
      bVar16 = false;
      iVar4 = 0;
      uVar22 = 0x3dcccccdcf000000;
      uVar15 = (uint)*(byte *)(unaff_r7 + 0x4f);
      *(int *)(unaff_r7 + 8) = 0xd - *(int *)(unaff_r7 + 0x44);
      uVar12 = *(uint *)(unaff_r7 + 0x54);
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      *(undefined4 *)(unaff_r7 + 0x20) = 0;
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
      *(undefined4 *)(unaff_r7 + 0x2c) = 0;
      *(undefined4 *)(unaff_r7 + 0xc) = 0;
      *(undefined4 *)(unaff_r7 + 0x10) = 0;
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      *(uint *)(unaff_r7 + 4) = uVar15 - 1;
      uVar14 = 0;
      fVar20 = fVar19;
      while ((iVar4 < *(int *)(unaff_r7 + 0x34) && (uVar11 < uVar15))) {
        iVar10 = *(int *)(unaff_r7 + 0x38) + iVar4;
        *(int *)(unaff_r7 + 0x18) = iVar10;
        fVar9 = *(float *)(iVar10 + 1);
        iVar10 = *(int *)(unaff_r7 + 0x44) + iVar4;
        *(undefined4 *)(unaff_r7 + 0x40) = 0;
        while( true ) {
          uVar13 = *(int *)(unaff_r7 + 0x40) + uVar14;
          iVar4 = *(int *)(unaff_r7 + 8) + iVar10;
          if ((*(uint *)(*(int *)(unaff_r7 + 0x18) + 5) <= *(uint *)(unaff_r7 + 0x40)) ||
             (uVar15 <= uVar11)) break;
          fVar23 = (float)((ulonglong)uVar22 >> 0x20);
          fVar18 = (float)(*(byte *)(iVar10 + 0x13) & 0x7f) * fVar23;
          if ((char)*(byte *)(iVar10 + 0x13) < '\0') {
            fVar9 = fVar9 + fVar18;
          }
          else {
            fVar9 = fVar9 - fVar18;
          }
          fVar18 = (float)uVar22;
          iVar4 = (uint)(fVar9 < fVar19) << 0x1f;
          if (fVar9 != fVar18 && fVar9 < fVar18 == (NAN(fVar9) || NAN(fVar18))) {
            *(uint *)(unaff_r7 + 0x28) = uVar13;
            uVar22 = CONCAT44(fVar23,fVar9);
          }
          *(float *)(unaff_r4 + (short)uVar11 * 4 + 4) = fVar9;
          if (iVar4 < 0) {
            *(uint *)(unaff_r7 + 0x24) = uVar13;
          }
          *(undefined1 **)(unaff_r7 + 0x14) = unaff_r4 + (short)uVar11 * 4;
          if (iVar4 < 0) {
            fVar19 = fVar9;
          }
          uVar24 = func_0x0c486004(*(undefined2 *)(iVar10 + 0x15));
          func_0x0c48632c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x40240000);
          fVar18 = (float)func_0x0c4866c8();
          bVar16 = fVar18 < fVar21;
          bVar1 = fVar18 != fVar21;
          bVar2 = NAN(fVar21);
          iVar4 = (uint)(fVar18 < fVar20) << 0x1f;
          if (bVar1 && bVar16 == (NAN(fVar18) || bVar2)) {
            fVar21 = fVar18;
          }
          if (bVar1 && bVar16 == (NAN(fVar18) || bVar2)) {
            *(uint *)(unaff_r7 + 0x20) = uVar13;
          }
          *(float *)(*(int *)(unaff_r7 + 0x14) + 0x19c) = fVar18;
          uVar8 = (uint)*(byte *)(iVar10 + 0x12);
          if (iVar4 < 0) {
            fVar20 = fVar18;
          }
          unaff_r4[uVar11 + 0x331] = *(byte *)(iVar10 + 0x12);
          if (iVar4 < 0) {
            *(uint *)(unaff_r7 + 0x1c) = uVar13;
          }
          if (*(uint *)(unaff_r7 + 0x30) < uVar8) {
            *(uint *)(unaff_r7 + 0x10) = uVar13;
          }
          if (*(uint *)(unaff_r7 + 0x30) < uVar8) {
            *(uint *)(unaff_r7 + 0x30) = uVar8;
          }
          if (uVar8 != 0) {
            bVar16 = uVar8 < *(uint *)(unaff_r7 + 0x3c);
            if (bVar16) {
              *(uint *)(unaff_r7 + 0xc) = uVar13;
            }
            if (bVar16) {
              *(uint *)(unaff_r7 + 0x3c) = uVar8;
            }
          }
          iVar4 = *(int *)(unaff_r7 + 0x2c);
          if ((iVar4 != 0) || (iVar4 = uVar13 - uVar12 * (uVar13 / uVar12), iVar4 == 0)) {
            uVar13 = uVar11 + 1 & 0xff;
            uVar11 = uVar13;
            if (uVar15 <= uVar13) {
              iVar4 = 1;
              uVar11 = (uint)*(byte *)(unaff_r7 + 4);
            }
            if (uVar15 <= uVar13) {
              *(int *)(unaff_r7 + 0x2c) = iVar4;
            }
          }
          iVar10 = iVar10 + 6;
          *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 1;
        }
        bVar16 = true;
        uVar14 = uVar13;
      }
      if (bVar16) {
        fRam200ba4fc = fVar9;
      }
      iVar4 = *(int *)(unaff_r7 + 0x2c);
      *(uint *)(unaff_r4 + 0x398) = uVar14;
      if (iVar4 != 0) {
        uVar11 = uVar15;
      }
      uVar17 = *(undefined4 *)(unaff_r7 + 0x3c);
      uVar3 = (undefined1)uVar11;
      unaff_r4[0x330] = uVar3;
      *unaff_r4 = uVar3;
      unaff_r4[0x198] = uVar3;
      *(uint *)(unaff_r4 + 0x194) = uVar14;
      *(uint *)(unaff_r4 + 0x32c) = uVar14;
      unaff_r4[0x39c] = (char)uVar17;
      func_0x0c06b0e8(6,0x2c63f46c,0x2c63f466,0x2c640fc5);
      uVar11 = *(uint *)(unaff_r7 + 0x10) / uVar12 & 0xff;
      if (uVar11 < 100) {
        puVar7 = unaff_r4 + uVar11;
      }
      else {
        puVar7 = unaff_r4 + 99;
      }
      puVar7[0x331] = (char)*(undefined4 *)(unaff_r7 + 0x30);
      uVar11 = *(uint *)(unaff_r7 + 0x28) / uVar12 & 0xff;
      if (0x62 < uVar11) {
        uVar11 = 99;
      }
      *(int *)(unaff_r4 + uVar11 * 4 + 4) = (int)uVar22;
      func_0x0c486028((int)uVar22);
      func_0x0c06b0e8(6,0x2c63f5cb,0x2c63f466,0x2c640fc5);
      uVar11 = *(uint *)(unaff_r7 + 0x24) / uVar12 & 0xff;
      if (0x62 < uVar11) {
        uVar11 = 99;
      }
      *(float *)(unaff_r4 + uVar11 * 4 + 4) = fVar19;
      func_0x0c486028(fVar19);
      func_0x0c06b0e8(6,0x2c63f5fe,0x2c63f466,0x2c640fc5);
      uVar11 = *(uint *)(unaff_r7 + 0x20) / uVar12 & 0xff;
      if (0x62 < uVar11) {
        uVar11 = 99;
      }
      *(float *)(unaff_r4 + uVar11 * 4 + 0x19c) = fVar21;
      func_0x0c486028(fVar21);
      func_0x0c06b0e8(6,0x2c63f631,0x2c63f466,0x2c640fc5);
      uVar11 = *(uint *)(unaff_r7 + 0x1c) / uVar12 & 0xff;
      if (0x62 < uVar11) {
        uVar11 = 99;
      }
      *(float *)(unaff_r4 + uVar11 * 4 + 0x19c) = fVar20;
      func_0x0c486028(fVar20);
      func_0x0c06b0e8(6,0x2c63f660,0x2c63f466,0x2c640fc5);
      func_0x0c476a88(*(undefined4 *)(unaff_r7 + 0x44));
    }
  }
  return;
}


