// FUN_0c2e0d28 @ 0xc2e0d28  (thumb)

undefined4 * FUN_0c2e0d28(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  float fVar10;
  
  puVar8 = (undefined4 *)FUN_0c689664(0x21c);
  if (puVar8 == (undefined4 *)0x0) {
    FUN_0c2e8c8c(param_1,5,0,0x2ccbbf4c,0x2cb51ea8);
    FUN_0c2dc774(0x2cb51ea8);
    return (undefined4 *)0x0;
  }
  puVar8[2] = 0;
  puVar8[3] = 0;
  puVar8[4] = 0;
  puVar8[5] = 0;
  puVar8[10] = 0x7faaaaaa;
  *puVar8 = 0;
  puVar8[7] = 0x7fc00000;
  puVar8[8] = 0x7fc00000;
  puVar8[9] = 0x7fc00000;
  *(undefined2 *)(puVar8 + 1) = 1;
  uVar5 = uRam2ccfe4a8;
  uVar4 = uRam2ccfe4a4;
  uVar3 = uRam2ccfe4a0;
  puVar8[0xb] = uRam2ccfe49c;
  puVar8[0xc] = uVar3;
  puVar8[0xd] = uVar4;
  puVar8[0xe] = uVar5;
  uVar5 = uRam2ccfe4b8;
  uVar4 = uRam2ccfe4b4;
  uVar3 = uRam2ccfe4b0;
  puVar8[0xf] = uRam2ccfe4ac;
  puVar8[0x10] = uVar3;
  puVar8[0x11] = uVar4;
  puVar8[0x12] = uVar5;
  uVar7 = uRam2ccfe4bc;
  uVar6 = uRam2ccfe4a8;
  uVar5 = uRam2ccfe4a4;
  uVar4 = uRam2ccfe4a0;
  uVar3 = uRam2ccfe49c;
  puVar8[0x13] = uRam2ccfe4bc;
  puVar8[0x14] = uVar3;
  puVar8[0x15] = uVar4;
  puVar8[0x16] = uVar5;
  puVar8[0x17] = uVar6;
  uVar5 = uRam2ccfe4b8;
  uVar4 = uRam2ccfe4b4;
  uVar3 = uRam2ccfe4b0;
  puVar8[0x18] = uRam2ccfe4ac;
  puVar8[0x19] = uVar3;
  puVar8[0x1a] = uVar4;
  puVar8[0x1b] = uVar5;
  uVar6 = uRam2ccfe4a8;
  uVar5 = uRam2ccfe4a4;
  uVar4 = uRam2ccfe4a0;
  uVar3 = uRam2ccfe49c;
  puVar8[0x1c] = uVar7;
  puVar8[0x1d] = uVar3;
  puVar8[0x1e] = uVar4;
  puVar8[0x1f] = uVar5;
  puVar8[0x20] = uVar6;
  uVar5 = uRam2ccfe4b8;
  uVar4 = uRam2ccfe4b4;
  uVar3 = uRam2ccfe4b0;
  puVar8[0x21] = uRam2ccfe4ac;
  puVar8[0x22] = uVar3;
  puVar8[0x23] = uVar4;
  puVar8[0x24] = uVar5;
  puVar8[0x25] = uVar7;
  uVar5 = uRam2ccfe4a8;
  uVar4 = uRam2ccfe4a4;
  uVar3 = uRam2ccfe4a0;
  puVar8[0x26] = uRam2ccfe49c;
  puVar8[0x27] = uVar3;
  puVar8[0x28] = uVar4;
  puVar8[0x29] = uVar5;
  uVar5 = uRam2ccfe4b8;
  uVar4 = uRam2ccfe4b4;
  uVar3 = uRam2ccfe4b0;
  uVar2 = uRam2ccfe474;
  fVar10 = fRam2ccfe470;
  puVar8[0x2a] = uRam2ccfe4ac;
  puVar8[0x2b] = uVar3;
  puVar8[0x2c] = uVar4;
  puVar8[0x2d] = uVar5;
  puVar8[0x2e] = uVar7;
  switch(uVar2) {
  case 0:
    uVar9 = 0x7fc00000;
    break;
  case 1:
    if (fVar10 == 0.0) {
code_r0x0c2e0fa4:
      uVar9 = 0x7f8f0f0f;
    }
    else {
      if ((int)((uint)(fVar10 < 1.0842022e-19) << 0x1f) < 0) {
        if (fVar10 != -1.0842022e-19 && fVar10 < -1.0842022e-19 == NAN(fVar10))
        goto code_r0x0c2e0fa4;
        if ((int)((uint)(fVar10 < -3.6893486e+19) << 0x1f) < 0) goto code_r0x0c2e0f42;
      }
      else if (fVar10 != 3.6893486e+19 && fVar10 < 3.6893486e+19 == NAN(fVar10)) {
code_r0x0c2e0f42:
        fVar10 = (float)((uint)(-1 < (int)fVar10) * 0x5fffffff +
                        (uint)(-1 >= (int)fVar10) * -0x20000001);
      }
      uVar9 = (int)fVar10 + 0xe0000000;
    }
    break;
  case 2:
    if (fVar10 == 0.0) {
code_r0x0c2e0fa8:
      uVar9 = 0x7f80f0f0;
    }
    else {
      if ((int)((uint)(fVar10 < 1.0842022e-19) << 0x1f) < 0) {
        if (fVar10 != -1.0842022e-19 && fVar10 < -1.0842022e-19 == NAN(fVar10))
        goto code_r0x0c2e0fa8;
        if ((int)((uint)(fVar10 < -1.8446743e+19) << 0x1f) < 0) goto code_r0x0c2e0f84;
      }
      else if (fVar10 != 1.8446743e+19 && fVar10 < 1.8446743e+19 == NAN(fVar10)) {
code_r0x0c2e0f84:
        fVar10 = (float)((uint)(-1 < (int)fVar10) * 0x5f7fffff +
                        (uint)(-1 >= (int)fVar10) * -0x20800001);
      }
      uVar9 = (int)fVar10 + 0xe0000000U | 0x40000000;
    }
    break;
  case 3:
    uVar9 = 0x7faaaaaa;
    break;
  default:
    uVar9 = 0;
  }
  puVar8[0x2f] = uVar9;
  puVar8[0x30] = uVar9;
  puVar8[0x31] = 0x7fc00000;
  puVar8[0x32] = 0x7fc00000;
  puVar8[0x33] = 0x7fc00000;
  puVar8[0x34] = 0x7fc00000;
  puVar8[0x35] = 0x7fc00000;
  puVar8[6] = 0x1080;
  func_0x0c4c8980(puVar8 + 0x36,0,0x11c);
  puVar8[0x3a] = 0x7fc00000;
  puVar8[0x3b] = 0x7fc00000;
  puVar8[0x4a] = 0x7fc00000;
  puVar8[0x4e] = 0xbf800000;
  puVar8[0x4f] = 0xbf800000;
  puVar8[0x51] = 0xbf800000;
  puVar8[0x52] = 0xbf800000;
  puVar8[0x53] = 0xbf800000;
  puVar8[0x54] = 0xbf800000;
  puVar8[0x56] = 0xbf800000;
  puVar8[0x57] = 0xbf800000;
  puVar8[0x58] = 0xbf800000;
  puVar8[0x59] = 0xbf800000;
  puVar8[0x5b] = 0xbf800000;
  puVar8[0x5c] = 0xbf800000;
  puVar8[0x5d] = 0xbf800000;
  puVar8[0x5e] = 0xbf800000;
  puVar8[0x60] = 0xbf800000;
  puVar8[0x61] = 0xbf800000;
  puVar8[0x62] = 0xbf800000;
  puVar8[99] = 0xbf800000;
  puVar8[0x65] = 0xbf800000;
  puVar8[0x66] = 0xbf800000;
  puVar8[0x67] = 0xbf800000;
  puVar8[0x68] = 0xbf800000;
  puVar8[0x6a] = 0xbf800000;
  *(undefined2 *)(puVar8 + 0x50) = 0;
  *(undefined2 *)(puVar8 + 0x55) = 0;
  *(undefined2 *)(puVar8 + 0x5a) = 0;
  *(undefined2 *)(puVar8 + 0x5f) = 0;
  *(undefined2 *)(puVar8 + 100) = 0;
  *(undefined2 *)(puVar8 + 0x69) = 0;
  puVar8[0x6b] = 0xbf800000;
  puVar8[0x6c] = 0xbf800000;
  puVar8[0x6d] = 0xbf800000;
  puVar8[0x6f] = 0xbf800000;
  puVar8[0x70] = 0xbf800000;
  puVar8[0x71] = 0xbf800000;
  puVar8[0x72] = 0xbf800000;
  puVar8[0x74] = 0xbf800000;
  puVar8[0x75] = 0xbf800000;
  puVar8[0x78] = 0xbf800000;
  puVar8[0x79] = 0xbf800000;
  puVar8[0x7b] = 0xbf800000;
  puVar8[0x7c] = 0xbf800000;
  cVar1 = *(char *)(param_1 + 10);
  puVar8[0x76] = 0x7fc00000;
  puVar8[0x77] = 0x7fc00000;
  puVar8[0x82] = param_1;
  puVar8[0x7d] = 0;
  puVar8[0x7e] = 0;
  uVar4 = uRam2ccfe47c;
  uVar3 = uRam2ccfe478;
  puVar8[0x7f] = 0;
  puVar8[0x80] = 0;
  *(undefined2 *)(puVar8 + 0x6e) = 0;
  *(undefined2 *)(puVar8 + 0x73) = 0;
  *(undefined2 *)(puVar8 + 0x7a) = 0;
  puVar8[0x81] = 0;
  puVar8[0x83] = uVar3;
  puVar8[0x84] = uVar4;
  puVar8[0x85] = uVar3;
  puVar8[0x86] = uVar4;
  if (cVar1 != '\0') {
    *(undefined1 *)(puVar8 + 1) = 0x81;
    puVar8[6] = 0x1208;
  }
  return puVar8;
}


