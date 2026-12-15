// FUN_0c38e128 @ 0xc38e128  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c38e1b0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

float FUN_0c38e128(float param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  byte bVar7;
  uint in_fpscr;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  uVar12 = CONCAT44(param_2,param_1);
  bVar7 = (byte)(in_fpscr >> 0x18);
  sVar2 = *(short *)(param_3 + 0x10);
  if (sVar2 == 0xe) {
    if (param_1 == 0.0) {
      uVar12 = 0;
    }
    else if (param_1 != 1.0) {
      fVar9 = *(float *)(param_3 + 0x18);
      fVar6 = *(float *)(param_3 + 0x14);
      if (fVar9 == 0.0) {
        fVar9 = 0.3;
      }
      if ((char)(bVar7 & 0xf | (byte)(((uint)(fVar6 < 1.0) << 0x1f) >> 0x18) |
                 (byte)(((uint)(fVar6 == 1.0) << 0x1e) >> 0x18) |
                (byte)(((uint)(1.0 <= fVar6) << 0x1d) >> 0x18)) < '\0') {
        fVar10 = fVar9 * 0.25;
        uVar8 = 0x3ff0000000000000;
      }
      else {
        FUN_0caa39ec(1.0 / fVar6);
        uVar12 = FUN_0ca9d35c(fVar9);
        uVar12 = norflash_calib_magic_word_valid_4
                           ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x54442d18,0x401921fb);
        uVar8 = FUN_0ca9d35c(param_1);
        FUN_0ca9d40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar8,
                     (int)((ulonglong)uVar8 >> 0x20));
        fVar10 = (float)FUN_0ca9d9fc();
        uVar8 = FUN_0ca9d35c(fVar6);
      }
      uVar4 = FUN_0ca9d35c(param_1 * -10.0);
      uVar13 = FUN_0caa67f8(0,param_2,uVar4);
      uVar12 = FUN_0ca9d35c(param_1 - fVar10);
      uVar12 = FUN_0ca9d40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x54442d18,0x401921fb);
      uVar14 = FUN_0ca9d35c(fVar9);
      uVar4 = norflash_calib_magic_word_valid_4
                        ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar14,
                         (int)((ulonglong)uVar14 >> 0x20));
      uVar12 = FUN_0caa69c0(uVar4);
      uVar8 = FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar8,
                           (int)((ulonglong)uVar8 >> 0x20));
      uVar8 = FUN_0ca9d40c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar12,
                           (int)((ulonglong)uVar12 >> 0x20));
      FUN_0ca9d0a0((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x3ff00000);
      FUN_0ca9d9fc();
    }
    return (float)uVar12;
  }
  if (sVar2 != 0xf) {
    if (sVar2 != 0xd) {
      return 1.0;
    }
    uVar12 = FUN_0ca9d35c();
    uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar3 = FUN_0ca9d918((int)uVar12,uVar4,0x88e368f1,0xbee4f8b5);
    if (iVar3 != 0) {
      iVar3 = FUN_0ca9d904((int)uVar12,uVar4,0x88e368f1,0x3ee4f8b5);
      if (iVar3 != 0) {
        return 0.0;
      }
    }
    fVar9 = param_1 - 1.0;
    uVar12 = FUN_0ca9d35c(fVar9);
    uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar3 = FUN_0ca9d918((int)uVar12,uVar4,0x88e368f1,0xbee4f8b5);
    if (iVar3 != 0) {
      iVar3 = FUN_0ca9d904((int)uVar12,uVar4,0x88e368f1,0x3ee4f8b5);
      if (iVar3 != 0) {
        return 1.0;
      }
    }
    fVar10 = *(float *)(param_3 + 0x14);
    fVar6 = *(float *)(param_3 + 0x18);
    if ((char)(bVar7 & 0xf | (byte)(((uint)(fVar10 < 1.0) << 0x1f) >> 0x18) |
               (byte)(((uint)(fVar10 == 1.0) << 0x1e) >> 0x18) |
              (byte)(((uint)(1.0 <= fVar10) << 0x1d) >> 0x18)) < '\0') {
      fVar11 = fVar6 * 0.25;
      uVar12 = 0x3ff0000000000000;
    }
    else {
      FUN_0caa39ec(1.0 / fVar10);
      uVar12 = FUN_0ca9d35c(fVar6);
      uVar12 = norflash_calib_magic_word_valid_4
                         ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x54442d18,0x401921fb);
      uVar8 = FUN_0ca9d35c(param_1);
      FUN_0ca9d40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar8,
                   (int)((ulonglong)uVar8 >> 0x20));
      fVar11 = (float)FUN_0ca9d9fc();
      uVar12 = FUN_0ca9d35c(fVar10);
    }
    uVar4 = FUN_0ca9d35c(fVar9 * 10.0);
    uVar8 = FUN_0caa67f8(0,param_2,uVar4);
    uVar13 = FUN_0ca9d35c(fVar9 - fVar11);
    uVar13 = FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x54442d18,0x401921fb);
    uVar14 = FUN_0ca9d35c(fVar6);
    uVar4 = norflash_calib_magic_word_valid_4
                      ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                       (int)((ulonglong)uVar14 >> 0x20));
    uVar13 = FUN_0caa69c0(uVar4);
    uVar12 = FUN_0ca9d40c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar12,
                          (int)((ulonglong)uVar12 >> 0x20));
    FUN_0ca9d40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                 (int)((ulonglong)uVar13 >> 0x20));
    fVar9 = (float)FUN_0ca9d9fc();
    return -fVar9;
  }
  uVar12 = FUN_0ca9d35c();
  uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
  iVar3 = FUN_0ca9d918((int)uVar12,uVar4,0x88e368f1,0xbee4f8b5);
  if (iVar3 != 0) {
    iVar3 = FUN_0ca9d904((int)uVar12,uVar4,0x88e368f1,0x3ee4f8b5);
    if (iVar3 != 0) {
      return 0.0;
    }
  }
  fVar9 = param_1 + param_1;
  uVar12 = FUN_0ca9d35c(fVar9 - 2.0);
  uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
  iVar3 = FUN_0ca9d918((int)uVar12,uVar4,0x88e368f1,0xbee4f8b5);
  if (iVar3 != 0) {
    iVar3 = FUN_0ca9d904((int)uVar12,uVar4,0x88e368f1,0x3ee4f8b5);
    if (iVar3 != 0) {
      return 1.0;
    }
  }
  fVar6 = *(float *)(param_3 + 0x18);
  fVar10 = *(float *)(param_3 + 0x14);
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar10 < 1.0) << 0x1f | (uint)(fVar10 == 1.0) << 0x1e |
          (uint)(1.0 <= fVar10) << 0x1d;
  bVar7 = (byte)(uVar1 >> 0x18);
  if (fVar6 == 0.0) {
    fVar6 = 0.45000002;
  }
  if ((int)uVar1 < 0) {
    fVar11 = fVar6 * 0.25;
    uVar12 = 0x3ff0000000000000;
  }
  else {
    FUN_0caa39ec(1.0 / fVar10);
    uVar12 = FUN_0ca9d35c(fVar6);
    uVar12 = norflash_calib_magic_word_valid_4
                       ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x54442d18,0x401921fb);
    uVar8 = FUN_0ca9d35c(param_1);
    FUN_0ca9d40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar8,
                 (int)((ulonglong)uVar8 >> 0x20));
    fVar11 = (float)FUN_0ca9d9fc();
    uVar12 = FUN_0ca9d35c(fVar10);
  }
  uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
  fVar10 = fVar9 - 1.0;
  if (-1 < (char)(bVar7 & 0xf | (byte)(((uint)(fVar9 < 1.0) << 0x1f) >> 0x18) |
                  (byte)(((uint)(fVar9 == 1.0) << 0x1e) >> 0x18) |
                 (byte)(((uint)(1.0 <= fVar9) << 0x1d) >> 0x18))) {
    uVar5 = FUN_0ca9d35c(fVar10 * -10.0);
    uVar8 = FUN_0caa67f8(0,param_2,uVar5);
    uVar13 = FUN_0ca9d35c(fVar10 - fVar11);
    uVar13 = FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x54442d18,0x401921fb);
    uVar14 = FUN_0ca9d35c(fVar6);
    uVar5 = norflash_calib_magic_word_valid_4
                      ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                       (int)((ulonglong)uVar14 >> 0x20));
    uVar13 = FUN_0caa69c0(uVar5);
    uVar12 = FUN_0ca9d40c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar12,uVar4);
    uVar12 = FUN_0ca9d40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                          (int)((ulonglong)uVar13 >> 0x20));
    uVar12 = FUN_0ca9d40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3fe00000);
    FUN_0ca9d0a0((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3ff00000);
    fVar9 = (float)FUN_0ca9d9fc();
    return fVar9;
  }
  uVar5 = FUN_0ca9d35c(fVar10 * 10.0);
  uVar8 = FUN_0caa67f8(0,param_2,uVar5);
  uVar13 = FUN_0ca9d35c(fVar10 - fVar11);
  uVar13 = FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x54442d18,0x401921fb);
  uVar14 = FUN_0ca9d35c(fVar6);
  uVar5 = norflash_calib_magic_word_valid_4
                    ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                     (int)((ulonglong)uVar14 >> 0x20));
  uVar13 = FUN_0caa69c0(uVar5);
  uVar12 = FUN_0ca9d40c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar12,uVar4);
  uVar12 = FUN_0ca9d40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
  FUN_0ca9d40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0xbfe00000);
  fVar9 = (float)FUN_0ca9d9fc();
  return fVar9;
}


