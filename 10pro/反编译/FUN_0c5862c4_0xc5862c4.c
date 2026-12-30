// FUN_0c5862c4 @ 0xc5862c4  (thumb)

void FUN_0c5862c4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r7;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined8 uVar5;
  float in_s14;
  float fVar6;
  float fVar7;
  ulonglong unaff_d8;
  float fVar8;
  undefined8 unaff_d9;
  float fVar9;
  uint unaff_s20;
  float fVar10;
  
  if (!in_ZR && in_NG == in_OV) {
    unaff_d8 = CONCAT44((float)(unaff_d8 >> 0x20) - in_s14,(int)unaff_d8);
  }
  fVar8 = (float)(unaff_d8 >> 0x20);
  fVar7 = ((float)(unaff_d8 & 0xffffffff) * 360.0) / 86400.0 + 270.0;
  if ((int)((uint)(fVar7 < 0.0) << 0x1f) < 0) {
    fVar7 = fVar7 + 360.0;
  }
  else if (fVar7 != 360.0 && fVar7 < 360.0 == NAN(fVar7)) {
    fVar7 = fVar7 - 360.0;
  }
  fVar10 = ((float)unaff_s20 * 360.0) / 86400.0 + 270.0;
  if ((int)((uint)(fVar10 < 0.0) << 0x1f) < 0) {
    fVar10 = fVar10 + 360.0;
  }
  else if (fVar10 != 360.0 && fVar10 < 360.0 == NAN(fVar10)) {
    fVar10 = fVar10 - 360.0;
  }
  fVar6 = fVar7;
  if (fVar7 == fVar8 || fVar7 < fVar8 != (NAN(fVar7) || NAN(fVar8))) {
    fVar6 = fVar7 + 360.0;
  }
  if ((int)((uint)(fVar6 - fVar8 < 12.0) << 0x1f) < 0) {
    fVar6 = 12.0 - (fVar6 - fVar8);
    fVar8 = fVar8 + -fVar6 * 0.5;
    fVar7 = fVar7 + fVar6 * 0.5;
    if ((int)((uint)(fVar8 < 0.0) << 0x1f) < 0) {
      fVar8 = fVar8 + 360.0;
    }
    else if (fVar8 != 360.0 && fVar8 < 360.0 == NAN(fVar8)) {
      fVar8 = fVar8 - 360.0;
    }
    if ((int)((uint)(fVar7 < 0.0) << 0x1f) < 0) {
      fVar7 = fVar7 + 360.0;
    }
    else if (fVar7 != 360.0 && fVar7 < 360.0 == NAN(fVar7)) {
      fVar7 = fVar7 - 360.0;
    }
  }
  func_0x0c4c8980(unaff_r7 + 0x4c,0,0x24);
  *(undefined4 *)(unaff_r7 + 4) = 0x433f0000;
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = 0x433f0000;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0x433f0000;
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  func_0x0c4c93e0(unaff_r7 + 0x4c);
  func_0x0c4c8d80(fVar8,unaff_r7 + 0x4c);
  uVar5 = func_0x0c4c9500(unaff_r7 + 0x4c,unaff_r7 + 4);
  fVar6 = (float)unaff_d9;
  fVar9 = (float)((ulonglong)unaff_d9 >> 0x20);
  *(float *)(unaff_r7 + 8) = (float)((ulonglong)uVar5 >> 0x20) + fVar6;
  *(float *)(unaff_r7 + 4) = (float)uVar5 + fVar9;
  func_0x0c4c93e0(unaff_r7 + 0x4c);
  func_0x0c4c8d80(fVar7,unaff_r7 + 0x4c);
  uVar5 = func_0x0c4c9500(unaff_r7 + 0x4c,unaff_r7 + 0xc);
  *(float *)(unaff_r7 + 0x10) = (float)((ulonglong)uVar5 >> 0x20) + fVar6;
  *(float *)(unaff_r7 + 0xc) = (float)uVar5 + fVar9;
  func_0x0c4c93e0(unaff_r7 + 0x4c);
  func_0x0c4c8d80(fVar10,unaff_r7 + 0x4c);
  uVar5 = func_0x0c4c9500(unaff_r7 + 0x4c,unaff_r7 + 0x14);
  uVar4 = uRam2cd3b810;
  uVar3 = uRam2cd3b80c;
  uVar2 = uRam2cd3b808;
  uVar1 = uRam2cd3b804;
  *(undefined4 *)(unaff_r7 + 0x1c) = uRam2cd3b804;
  *(undefined4 *)(unaff_r7 + 0x20) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x24) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x28) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x30) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x38) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x3c) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x40) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x44) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x48) = uVar4;
  *(float *)(unaff_r7 + 0x14) = (float)uVar5 + fVar9;
  *(float *)(unaff_r7 + 0x18) = (float)((ulonglong)uVar5 >> 0x20) + fVar6;
  func_0x0c4c89c8((undefined4 *)(unaff_r7 + 0x1c),(int)*(float *)(unaff_r7 + 4),
                  (int)*(float *)(unaff_r7 + 8));
  func_0x0c4c89c8((undefined4 *)(unaff_r7 + 0x2c),(int)*(float *)(unaff_r7 + 0xc),
                  (int)*(float *)(unaff_r7 + 0x10));
  func_0x0c4c89c8((undefined4 *)(unaff_r7 + 0x3c),(int)*(float *)(unaff_r7 + 0x14),
                  (int)*(float *)(unaff_r7 + 0x18));
  func_0x0c4c82b8(unaff_r7 + 0xb0);
  func_0x0c4c7c68(unaff_r7 + 0x70);
  *(undefined2 *)(unaff_r7 + 0xa4) = 0xd1;
  *(byte *)(unaff_r7 + 0xad) = *(byte *)(unaff_r7 + 0xad) | 1;
  *(undefined4 *)(unaff_r7 + 0xcc) = 0x2cbe04f4;
  *(float *)(unaff_r7 + 0x98) = fVar10;
  *(int *)(unaff_r7 + 0x9c) = (int)fVar9;
  *(int *)(unaff_r7 + 0xa0) = (int)fVar6;
  *(undefined4 *)(unaff_r7 + 0x90) = 0x24;
  func_0x0c4c82a0();
  *(undefined2 *)(unaff_r7 + 0x8c) = 0x2dc3;
  *(undefined1 *)(unaff_r7 + 0x8e) = 0x3c;
  *(float *)(unaff_r7 + 0x94) = fVar8;
  func_0x0c4c8890();
  *(undefined4 *)(unaff_r7 + 0xcc) = 0x2cbe0520;
  func_0x0c4c82a0();
  *(undefined1 *)(unaff_r7 + 0x8e) = 0x8f;
  *(undefined2 *)(unaff_r7 + 0x8c) = 0x80ff;
  *(float *)(unaff_r7 + 0x94) = fVar7;
  func_0x0c4c8890();
  *(undefined4 *)(unaff_r7 + 0xcc) = 0x2cbe0550;
  func_0x0c4c82a0();
  *(undefined4 *)(unaff_r7 + 0xcc) = 0x2cbe0588;
  func_0x0c4c82a0();
  return;
}


