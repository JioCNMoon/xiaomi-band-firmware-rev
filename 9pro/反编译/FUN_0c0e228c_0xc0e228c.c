//  @ 0xc0e228c  (thumb)

void FUN_0c0e228c(void)

{
  byte bVar1;
  short sVar2;
  undefined1 uVar3;
  short sVar4;
  float fVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  int in_r3;
  undefined1 *unaff_r4;
  uint unaff_r5;
  uint uVar10;
  uint unaff_r6;
  int unaff_r7;
  uint uVar11;
  uint unaff_r9;
  int unaff_r10;
  bool bVar12;
  float fVar13;
  undefined8 unaff_d8;
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  undefined8 unaff_d9;
  float unaff_s20;
  undefined8 uVar17;
  
  while( true ) {
    in_r3 = unaff_r10 + in_r3;
    *(undefined4 *)(unaff_r7 + 100) = 0;
    while( true ) {
      uVar11 = *(int *)(unaff_r7 + 100) + unaff_r9;
      unaff_r10 = (0x11 - *(int *)(unaff_r7 + 0x6c)) + in_r3;
      uVar15 = (undefined4)unaff_d9;
      fVar14 = (float)((ulonglong)unaff_d8 >> 0x20);
      fVar5 = (float)((ulonglong)unaff_d9 >> 0x20);
      if ((*(uint *)(*(int *)(unaff_r7 + 0x30) + 4) <= *(uint *)(unaff_r7 + 100)) ||
         (*(uint *)(unaff_r7 + 0x70) <= unaff_r5)) break;
      sVar4 = (short)unaff_r5;
      fVar13 = (float)(longlong)(int)(*(byte *)(in_r3 + 0x19) & 0x3f) * 0.1;
      if ((int)((uint)*(byte *)(in_r3 + 0x19) << 0x19) < 0) {
        fVar13 = fRam200ba4fc + fVar13;
      }
      else {
        fVar13 = fRam200ba4fc - fVar13;
      }
      iVar6 = (uint)(fVar13 < fVar5) << 0x1f;
      if (fVar13 != unaff_s20 && fVar13 < unaff_s20 == (NAN(fVar13) || NAN(unaff_s20))) {
        *(uint *)(unaff_r7 + 0x50) = uVar11;
        unaff_s20 = fVar13;
      }
      *(float *)(unaff_r4 + sVar4 * 4 + 4) = fVar13;
      fRam200ba4fc = fVar13;
      if (iVar6 < 0) {
        *(uint *)(unaff_r7 + 0x4c) = uVar11;
      }
      sVar2 = *(short *)(in_r3 + 0x22);
      if (iVar6 < 0) {
        unaff_d9 = CONCAT44(fVar13,uVar15);
      }
      *(int *)(unaff_r7 + 0x40) = (int)sVar2;
      puVar7 = unaff_r4 + sVar4 * 2;
      *(short *)(puVar7 + 0x19a) = sVar2;
      bVar1 = *(byte *)(in_r3 + 0x21);
      *(undefined1 **)(unaff_r7 + 0x44) = puVar7;
      *(uint *)(unaff_r7 + 0x3c) = (uint)bVar1;
      *(short *)(puVar7 + 0x402) = (short)*(undefined4 *)(unaff_r7 + 0x3c);
      if (*(short *)(in_r3 + 0x22) == 0) {
        fVar5 = 0.0;
      }
      else {
        uVar17 = func_0x0c486004();
        func_0x0c48632c(0,0x40ac2000,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
        fVar5 = (float)func_0x0c4866c8();
      }
      fVar16 = (float)unaff_d9;
      *(float *)(unaff_r4 + sVar4 * 4 + 0x26c) = fVar5;
      if (fVar5 != fVar16 && fVar5 < fVar16 == (NAN(fVar5) || NAN(fVar16))) {
        unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar5);
      }
      if (fVar5 != fVar16 && fVar5 < fVar16 == (NAN(fVar5) || NAN(fVar16))) {
        *(uint *)(unaff_r7 + 0x48) = uVar11;
      }
      uVar8 = (uint)*(byte *)(in_r3 + 0x18);
      unaff_r4[unaff_r5 + 0x4d1] = *(byte *)(in_r3 + 0x18);
      if ((int)((uint)(fVar5 < fVar14) << 0x1f) < 0) {
        fVar14 = fVar5;
        unaff_r6 = uVar11;
      }
      unaff_d8 = CONCAT44(fVar14,fVar13);
      if (*(uint *)(unaff_r7 + 0x58) < uVar8) {
        *(uint *)(unaff_r7 + 0x38) = uVar11;
      }
      if (*(uint *)(unaff_r7 + 0x58) < uVar8) {
        *(uint *)(unaff_r7 + 0x58) = uVar8;
      }
      if (uVar8 != 0) {
        bVar12 = uVar8 < *(uint *)(unaff_r7 + 0x60);
        if (bVar12) {
          *(uint *)(unaff_r7 + 0x34) = uVar11;
        }
        if (bVar12) {
          *(uint *)(unaff_r7 + 0x60) = uVar8;
        }
      }
      if ((*(int *)(unaff_r7 + 0x54) != 0) ||
         (uVar11 == *(int *)(unaff_r7 + 0x74) * (uVar11 / *(uint *)(unaff_r7 + 0x74)))) {
        if (0x708 < *(int *)(unaff_r7 + 0x40)) {
          func_0x0c486028(fVar5);
          func_0x0c486028(fVar13);
          func_0x0c06b0e8(6,0x2c63f585,0x2c63f466,0x2c640f36);
          *(undefined2 *)(*(int *)(unaff_r7 + 0x44) + 0x19a) = 0;
        }
        uVar8 = *(uint *)(unaff_r7 + 0x70);
        uVar10 = unaff_r5 + 1 & 0xff;
        unaff_r5 = uVar10;
        uVar11 = uVar8;
        if (uVar8 <= uVar10) {
          uVar11 = 1;
          unaff_r5 = uVar8 - 1 & 0xff;
        }
        if (uVar8 <= uVar10) {
          *(uint *)(unaff_r7 + 0x54) = uVar11;
        }
      }
      in_r3 = in_r3 + 0xd;
      *(int *)(unaff_r7 + 100) = *(int *)(unaff_r7 + 100) + 1;
    }
    if ((*(int *)(unaff_r7 + 0x5c) <= unaff_r10) || (*(uint *)(unaff_r7 + 0x70) <= unaff_r5)) break;
    *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x68) + unaff_r10;
    fRam200ba4fc = *(float *)(*(int *)(unaff_r7 + 0x68) + unaff_r10);
    func_0x0c45c9c4();
    func_0x0c45c9ac();
    func_0x0c45c994();
    in_r3 = *(int *)(unaff_r7 + 0x6c);
    unaff_r9 = uVar11;
  }
  uVar8 = *(uint *)(unaff_r7 + 0x70);
  iVar6 = *(int *)(unaff_r7 + 0x54);
  *(uint *)(unaff_r4 + 0x538) = uVar11;
  if (iVar6 != 0) {
    unaff_r5 = uVar8;
  }
  uVar9 = *(undefined4 *)(unaff_r7 + 0x60);
  uVar3 = (undefined1)unaff_r5;
  unaff_r4[0x4d0] = uVar3;
  unaff_r4[0x53c] = (char)uVar9;
  unaff_r4[0x400] = uVar3;
  unaff_r4[0x198] = uVar3;
  *unaff_r4 = uVar3;
  unaff_r4[0x268] = uVar3;
  *(uint *)(unaff_r4 + 0x4cc) = uVar11;
  *(uint *)(unaff_r4 + 0x264) = uVar11;
  *(uint *)(unaff_r4 + 0x194) = uVar11;
  *(uint *)(unaff_r4 + 0x3fc) = uVar11;
  func_0x0c06b0e8(6,0x2c63f46c,0x2c63f466,0x2c640f36);
  uVar11 = *(uint *)(unaff_r7 + 0x38) / *(uint *)(unaff_r7 + 0x74) & 0xff;
  if (uVar11 < 100) {
    puVar7 = unaff_r4 + uVar11;
  }
  else {
    puVar7 = unaff_r4 + 99;
  }
  puVar7[0x4d1] = (char)*(undefined4 *)(unaff_r7 + 0x58);
  uVar11 = *(uint *)(unaff_r7 + 0x50) / *(uint *)(unaff_r7 + 0x74) & 0xff;
  if (0x62 < uVar11) {
    uVar11 = 99;
  }
  *(float *)(unaff_r4 + uVar11 * 4 + 4) = unaff_s20;
  func_0x0c486028(unaff_s20);
  func_0x0c06b0e8(6,0x2c63f5cb,0x2c63f466,0x2c640f36);
  uVar11 = *(uint *)(unaff_r7 + 0x4c) / *(uint *)(unaff_r7 + 0x74) & 0xff;
  if (0x62 < uVar11) {
    uVar11 = 99;
  }
  *(float *)(unaff_r4 + uVar11 * 4 + 4) = fVar5;
  func_0x0c486028(fVar5);
  func_0x0c06b0e8(6,0x2c63f5fe,0x2c63f466,0x2c640f36);
  uVar11 = *(uint *)(unaff_r7 + 0x48) / *(uint *)(unaff_r7 + 0x74) & 0xff;
  if (0x62 < uVar11) {
    uVar11 = 99;
  }
  *(undefined4 *)(unaff_r4 + uVar11 * 4 + 0x26c) = uVar15;
  func_0x0c486028(uVar15);
  func_0x0c06b0e8(6,0x2c63f631,0x2c63f466,0x2c640f36);
  uVar11 = unaff_r6 / *(uint *)(unaff_r7 + 0x74) & 0xff;
  if (0x62 < uVar11) {
    uVar11 = 99;
  }
  *(float *)(unaff_r4 + uVar11 * 4 + 0x26c) = fVar14;
  func_0x0c486028(fVar14);
  func_0x0c06b0e8(6,0x2c63f660,0x2c63f466,0x2c640f36);
  func_0x0c476a88(*(undefined4 *)(unaff_r7 + 0x6c));
  return;
}


