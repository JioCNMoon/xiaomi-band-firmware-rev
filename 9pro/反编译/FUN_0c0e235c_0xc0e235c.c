//  @ 0xc0e235c  (thumb)

void FUN_0c0e235c(undefined4 param_1,undefined1 *param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  short sVar2;
  undefined1 uVar3;
  float fVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined1 *unaff_r4;
  uint unaff_r5;
  uint uVar9;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  undefined1 *unaff_r11;
  uint uVar10;
  bool bVar11;
  float fVar12;
  undefined4 uVar13;
  undefined8 unaff_d8;
  undefined4 uVar14;
  undefined8 unaff_d9;
  float unaff_s20;
  undefined8 uVar15;
  
  do {
    *(short *)(param_2 + 0x402) = (short)*(undefined4 *)(unaff_r7 + 0x3c);
    if (*(short *)(param_4 + 0xb) == 0) {
      fVar4 = 0.0;
    }
    else {
      uVar15 = func_0x0c486004();
      func_0x0c48632c(0,0x40ac2000,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
      fVar4 = (float)func_0x0c4866c8();
    }
    fVar12 = (float)unaff_d9;
    *(float *)(unaff_r11 + 0x26c) = fVar4;
    if (fVar4 != fVar12 && fVar4 < fVar12 == (NAN(fVar4) || NAN(fVar12))) {
      unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar4);
    }
    if (fVar4 != fVar12 && fVar4 < fVar12 == (NAN(fVar4) || NAN(fVar12))) {
      *(uint *)(unaff_r7 + 0x48) = unaff_r8;
    }
    uVar10 = (uint)*(byte *)(unaff_r10 + 0x18);
    unaff_r4[unaff_r5 + 0x4d1] = *(byte *)(unaff_r10 + 0x18);
    if ((int)((uint)(fVar4 < (float)((ulonglong)unaff_d8 >> 0x20)) << 0x1f) < 0) {
      unaff_d8 = CONCAT44(fVar4,(int)unaff_d8);
      unaff_r6 = unaff_r8;
    }
    if (*(uint *)(unaff_r7 + 0x58) < uVar10) {
      *(uint *)(unaff_r7 + 0x38) = unaff_r8;
    }
    if (*(uint *)(unaff_r7 + 0x58) < uVar10) {
      *(uint *)(unaff_r7 + 0x58) = uVar10;
    }
    if (uVar10 != 0) {
      bVar11 = uVar10 < *(uint *)(unaff_r7 + 0x60);
      if (bVar11) {
        *(uint *)(unaff_r7 + 0x34) = unaff_r8;
      }
      if (bVar11) {
        *(uint *)(unaff_r7 + 0x60) = uVar10;
      }
    }
    if ((*(int *)(unaff_r7 + 0x54) != 0) ||
       (unaff_r8 == *(int *)(unaff_r7 + 0x74) * (unaff_r8 / *(uint *)(unaff_r7 + 0x74)))) {
      if (0x708 < *(int *)(unaff_r7 + 0x40)) {
        func_0x0c486028(fVar4);
        func_0x0c486028((int)unaff_d8);
        func_0x0c06b0e8(6,0x2c63f585,0x2c63f466,0x2c640f36);
        *(undefined2 *)(*(int *)(unaff_r7 + 0x44) + 0x19a) = 0;
      }
      uVar8 = *(uint *)(unaff_r7 + 0x70);
      uVar9 = unaff_r5 + 1 & 0xff;
      unaff_r5 = uVar9;
      uVar10 = uVar8;
      if (uVar8 <= uVar9) {
        uVar10 = 1;
        unaff_r5 = uVar8 - 1 & 0xff;
      }
      if (uVar8 <= uVar9) {
        *(uint *)(unaff_r7 + 0x54) = uVar10;
      }
    }
    unaff_r10 = unaff_r10 + 0xd;
    *(int *)(unaff_r7 + 100) = *(int *)(unaff_r7 + 100) + 1;
    while( true ) {
      unaff_r8 = *(int *)(unaff_r7 + 100) + unaff_r9;
      iVar7 = (0x11 - *(int *)(unaff_r7 + 0x6c)) + unaff_r10;
      uVar14 = (undefined4)unaff_d9;
      uVar13 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
      fVar4 = (float)((ulonglong)unaff_d9 >> 0x20);
      if ((*(uint *)(unaff_r7 + 100) < *(uint *)(*(int *)(unaff_r7 + 0x30) + 4)) &&
         (unaff_r5 < *(uint *)(unaff_r7 + 0x70))) break;
      if ((*(int *)(unaff_r7 + 0x5c) <= iVar7) || (*(uint *)(unaff_r7 + 0x70) <= unaff_r5)) {
        uVar10 = *(uint *)(unaff_r7 + 0x70);
        iVar7 = *(int *)(unaff_r7 + 0x54);
        *(uint *)(unaff_r4 + 0x538) = unaff_r8;
        if (iVar7 != 0) {
          unaff_r5 = uVar10;
        }
        uVar6 = *(undefined4 *)(unaff_r7 + 0x60);
        uVar3 = (undefined1)unaff_r5;
        unaff_r4[0x4d0] = uVar3;
        unaff_r4[0x53c] = (char)uVar6;
        unaff_r4[0x400] = uVar3;
        unaff_r4[0x198] = uVar3;
        *unaff_r4 = uVar3;
        unaff_r4[0x268] = uVar3;
        *(uint *)(unaff_r4 + 0x4cc) = unaff_r8;
        *(uint *)(unaff_r4 + 0x264) = unaff_r8;
        *(uint *)(unaff_r4 + 0x194) = unaff_r8;
        *(uint *)(unaff_r4 + 0x3fc) = unaff_r8;
        func_0x0c06b0e8(6,0x2c63f46c,0x2c63f466,0x2c640f36);
        uVar10 = *(uint *)(unaff_r7 + 0x38) / *(uint *)(unaff_r7 + 0x74) & 0xff;
        if (uVar10 < 100) {
          puVar5 = unaff_r4 + uVar10;
        }
        else {
          puVar5 = unaff_r4 + 99;
        }
        puVar5[0x4d1] = (char)*(undefined4 *)(unaff_r7 + 0x58);
        uVar10 = *(uint *)(unaff_r7 + 0x50) / *(uint *)(unaff_r7 + 0x74) & 0xff;
        if (0x62 < uVar10) {
          uVar10 = 99;
        }
        *(float *)(unaff_r4 + uVar10 * 4 + 4) = unaff_s20;
        func_0x0c486028(unaff_s20);
        func_0x0c06b0e8(6,0x2c63f5cb,0x2c63f466,0x2c640f36);
        uVar10 = *(uint *)(unaff_r7 + 0x4c) / *(uint *)(unaff_r7 + 0x74) & 0xff;
        if (0x62 < uVar10) {
          uVar10 = 99;
        }
        *(float *)(unaff_r4 + uVar10 * 4 + 4) = fVar4;
        func_0x0c486028(fVar4);
        func_0x0c06b0e8(6,0x2c63f5fe,0x2c63f466,0x2c640f36);
        uVar10 = *(uint *)(unaff_r7 + 0x48) / *(uint *)(unaff_r7 + 0x74) & 0xff;
        if (0x62 < uVar10) {
          uVar10 = 99;
        }
        *(undefined4 *)(unaff_r4 + uVar10 * 4 + 0x26c) = uVar14;
        func_0x0c486028(uVar14);
        func_0x0c06b0e8(6,0x2c63f631,0x2c63f466,0x2c640f36);
        uVar10 = unaff_r6 / *(uint *)(unaff_r7 + 0x74) & 0xff;
        if (0x62 < uVar10) {
          uVar10 = 99;
        }
        *(undefined4 *)(unaff_r4 + uVar10 * 4 + 0x26c) = uVar13;
        func_0x0c486028(uVar13);
        func_0x0c06b0e8(6,0x2c63f660,0x2c63f466,0x2c640f36);
        func_0x0c476a88(*(undefined4 *)(unaff_r7 + 0x6c));
        return;
      }
      *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x68) + iVar7;
      fRam200ba4fc = *(float *)(*(int *)(unaff_r7 + 0x68) + iVar7);
      func_0x0c45c9c4();
      func_0x0c45c9ac();
      func_0x0c45c994();
      unaff_r10 = iVar7 + *(int *)(unaff_r7 + 0x6c);
      *(undefined4 *)(unaff_r7 + 100) = 0;
      unaff_r9 = unaff_r8;
    }
    fVar12 = (float)(longlong)(int)(*(byte *)(unaff_r10 + 0x19) & 0x3f) * 0.1;
    if ((int)((uint)*(byte *)(unaff_r10 + 0x19) << 0x19) < 0) {
      fVar12 = fRam200ba4fc + fVar12;
    }
    else {
      fVar12 = fRam200ba4fc - fVar12;
    }
    unaff_d8 = CONCAT44(uVar13,fVar12);
    iVar7 = (uint)(fVar12 < fVar4) << 0x1f;
    if (fVar12 != unaff_s20 && fVar12 < unaff_s20 == (NAN(fVar12) || NAN(unaff_s20))) {
      *(uint *)(unaff_r7 + 0x50) = unaff_r8;
      unaff_s20 = fVar12;
    }
    unaff_r11 = unaff_r4 + (short)unaff_r5 * 4;
    *(float *)(unaff_r11 + 4) = fVar12;
    param_4 = unaff_r10 + 0x17;
    fRam200ba4fc = fVar12;
    if (iVar7 < 0) {
      *(uint *)(unaff_r7 + 0x4c) = unaff_r8;
    }
    sVar2 = *(short *)(unaff_r10 + 0x22);
    if (iVar7 < 0) {
      unaff_d9 = CONCAT44(fVar12,uVar14);
    }
    *(int *)(unaff_r7 + 0x40) = (int)sVar2;
    param_2 = unaff_r4 + (short)unaff_r5 * 2;
    *(short *)(param_2 + 0x19a) = sVar2;
    bVar1 = *(byte *)(unaff_r10 + 0x21);
    *(undefined1 **)(unaff_r7 + 0x44) = param_2;
    *(uint *)(unaff_r7 + 0x3c) = (uint)bVar1;
  } while( true );
}


