// FUN_0c33c02c @ 0xc33c02c  (thumb)

undefined4 * FUN_0c33c02c(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[10] = 0x7faaaaaa;
  param_1[7] = 0x7fc00000;
  param_1[8] = 0x7fc00000;
  param_1[9] = 0x7fc00000;
  uVar3 = uRam2cd9f50c;
  uVar2 = uRam2cd9f508;
  uVar1 = uRam2cd9f504;
  param_1[0xb] = uRam2cd9f500;
  param_1[0xc] = uVar1;
  param_1[0xd] = uVar2;
  param_1[0xe] = uVar3;
  uVar3 = uRam2cd9f51c;
  uVar2 = uRam2cd9f518;
  uVar1 = uRam2cd9f514;
  param_1[0xf] = uRam2cd9f510;
  param_1[0x10] = uVar1;
  param_1[0x11] = uVar2;
  param_1[0x12] = uVar3;
  uVar5 = uRam2cd9f520;
  param_1[0x13] = uRam2cd9f520;
  uVar3 = uRam2cd9f50c;
  uVar2 = uRam2cd9f508;
  uVar1 = uRam2cd9f504;
  param_1[0x14] = uRam2cd9f500;
  param_1[0x15] = uVar1;
  param_1[0x16] = uVar2;
  param_1[0x17] = uVar3;
  uVar3 = uRam2cd9f51c;
  uVar2 = uRam2cd9f518;
  uVar1 = uRam2cd9f514;
  param_1[0x18] = uRam2cd9f510;
  param_1[0x19] = uVar1;
  param_1[0x1a] = uVar2;
  param_1[0x1b] = uVar3;
  uVar4 = uRam2cd9f50c;
  uVar3 = uRam2cd9f508;
  uVar2 = uRam2cd9f504;
  uVar1 = uRam2cd9f500;
  param_1[0x1c] = uVar5;
  param_1[0x1d] = uVar1;
  param_1[0x1e] = uVar2;
  param_1[0x1f] = uVar3;
  param_1[0x20] = uVar4;
  uVar3 = uRam2cd9f51c;
  uVar2 = uRam2cd9f518;
  uVar1 = uRam2cd9f514;
  param_1[0x21] = uRam2cd9f510;
  param_1[0x22] = uVar1;
  param_1[0x23] = uVar2;
  param_1[0x24] = uVar3;
  uVar4 = uRam2cd9f50c;
  uVar3 = uRam2cd9f508;
  uVar2 = uRam2cd9f504;
  uVar1 = uRam2cd9f500;
  param_1[0x25] = uVar5;
  param_1[0x26] = uVar1;
  param_1[0x27] = uVar2;
  param_1[0x28] = uVar3;
  param_1[0x29] = uVar4;
  uVar6 = uRam2cd9f534;
  fVar9 = fRam2cd9f530;
  uVar3 = uRam2cd9f51c;
  uVar2 = uRam2cd9f518;
  uVar1 = uRam2cd9f514;
  param_1[0x2a] = uRam2cd9f510;
  param_1[0x2b] = uVar1;
  param_1[0x2c] = uVar2;
  param_1[0x2d] = uVar3;
  param_1[0x2e] = uVar5;
  uVar2 = uRam2cd9f52c;
  uVar1 = uRam2cd9f528;
  param_1[0x2f] = uRam2cd9f524;
  param_1[0x30] = uVar1;
  param_1[0x31] = uVar2;
  switch(uVar6) {
  case 0:
    uVar8 = 0x7fc00000;
    break;
  case 1:
    if (fVar9 == 0.0) {
code_r0x0c33c286:
      uVar8 = 0x7f8f0f0f;
    }
    else {
      if ((int)((uint)(fVar9 < 1.0842022e-19) << 0x1f) < 0) {
        if (fVar9 != -1.0842022e-19 && fVar9 < -1.0842022e-19 == NAN(fVar9)) goto code_r0x0c33c286;
        if ((int)((uint)(fVar9 < -3.6893486e+19) << 0x1f) < 0) goto code_r0x0c33c2c6;
      }
      else if (fVar9 != 3.6893486e+19 && fVar9 < 3.6893486e+19 == NAN(fVar9)) {
code_r0x0c33c2c6:
        fVar9 = (float)((uint)(-1 < (int)fVar9) * 0x5fffffff +
                       (uint)(-1 >= (int)fVar9) * -0x20000001);
      }
      uVar8 = (int)fVar9 + 0xe0000000;
    }
    break;
  case 2:
    if (fVar9 == 0.0) {
code_r0x0c33c25c:
      uVar8 = 0x7f80f0f0;
    }
    else {
      if ((int)((uint)(fVar9 < 1.0842022e-19) << 0x1f) < 0) {
        if (fVar9 != -1.0842022e-19 && fVar9 < -1.0842022e-19 == NAN(fVar9)) goto code_r0x0c33c25c;
        if ((int)((uint)(fVar9 < -1.8446743e+19) << 0x1f) < 0) goto code_r0x0c33c298;
      }
      else if (fVar9 != 1.8446743e+19 && fVar9 < 1.8446743e+19 == NAN(fVar9)) {
code_r0x0c33c298:
        fVar9 = (float)((uint)(-1 < (int)fVar9) * 0x5f7fffff +
                       (uint)(-1 >= (int)fVar9) * -0x20800001);
      }
      uVar8 = (int)fVar9 + 0xe0000000U | 0x40000000;
    }
    break;
  case 3:
    uVar8 = 0x7faaaaaa;
    break;
  default:
    uVar8 = 0;
  }
  param_1[0x32] = uVar8;
  param_1[0x33] = uVar8;
  param_1[0x34] = 0x7fc00000;
  param_1[0x35] = 0x7fc00000;
  param_1[0x36] = 0x7fc00000;
  param_1[0x37] = 0x7fc00000;
  param_1[0x38] = 0x7fc00000;
  param_1[6] = 0x1080;
  func_0x0c596e18(param_1 + 0x39,0,0x11c);
  param_1[0x3d] = 0x7fc00000;
  param_1[0x3e] = 0x7fc00000;
  param_1[0x4d] = 0x7fc00000;
  param_1[0x51] = 0xbf800000;
  param_1[0x52] = 0xbf800000;
  param_1[0x54] = 0xbf800000;
  param_1[0x55] = 0xbf800000;
  param_1[0x56] = 0xbf800000;
  param_1[0x57] = 0xbf800000;
  param_1[0x59] = 0xbf800000;
  param_1[0x5a] = 0xbf800000;
  param_1[0x5b] = 0xbf800000;
  param_1[0x5c] = 0xbf800000;
  param_1[0x5e] = 0xbf800000;
  param_1[0x5f] = 0xbf800000;
  param_1[0x60] = 0xbf800000;
  param_1[0x61] = 0xbf800000;
  param_1[99] = 0xbf800000;
  param_1[100] = 0xbf800000;
  param_1[0x65] = 0xbf800000;
  param_1[0x66] = 0xbf800000;
  param_1[0x68] = 0xbf800000;
  param_1[0x69] = 0xbf800000;
  param_1[0x6a] = 0xbf800000;
  param_1[0x6b] = 0xbf800000;
  param_1[0x6d] = 0xbf800000;
  *(undefined2 *)(param_1 + 0x53) = 0;
  *(undefined2 *)(param_1 + 0x58) = 0;
  *(undefined2 *)(param_1 + 0x5d) = 0;
  *(undefined2 *)(param_1 + 0x62) = 0;
  *(undefined2 *)(param_1 + 0x67) = 0;
  *(undefined2 *)(param_1 + 0x6c) = 0;
  param_1[0x6e] = 0xbf800000;
  param_1[0x6f] = 0xbf800000;
  param_1[0x70] = 0xbf800000;
  param_1[0x72] = 0xbf800000;
  param_1[0x73] = 0xbf800000;
  param_1[0x74] = 0xbf800000;
  param_1[0x75] = 0xbf800000;
  param_1[0x77] = 0xbf800000;
  param_1[0x78] = 0xbf800000;
  param_1[0x7b] = 0xbf800000;
  param_1[0x7c] = 0xbf800000;
  param_1[0x7e] = 0xbf800000;
  param_1[0x7f] = 0xbf800000;
  param_1[0x79] = 0x7fc00000;
  param_1[0x7a] = 0x7fc00000;
  uVar2 = uRam2cd9f53c;
  uVar1 = uRam2cd9f538;
  param_1[0x85] = param_2;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  *(undefined2 *)(param_1 + 0x71) = 0;
  *(undefined2 *)(param_1 + 0x76) = 0;
  *(undefined2 *)(param_1 + 0x7d) = 0;
  param_1[0x84] = 0;
  param_1[0x86] = uVar1;
  param_1[0x87] = uVar2;
  param_1[0x88] = uVar1;
  param_1[0x89] = uVar2;
  iVar7 = param_2;
  if (param_2 != 0) {
    iVar7 = 1;
  }
  FUN_0c347818(iVar7,0x2cbf9670);
  *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) | 1;
  iVar7 = FUN_0c33bd30(param_2);
  if (iVar7 != 0) {
    param_1[6] = param_1[6] & 0xfffffc73 | 0x208;
  }
  return param_1;
}


