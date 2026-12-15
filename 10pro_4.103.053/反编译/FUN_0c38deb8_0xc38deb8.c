// FUN_0c38deb8 @ 0xc38deb8  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c38e062 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c38deb8(float param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint in_fpscr;
  byte bVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar11 = FUN_0ca9d35c();
  uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
  iVar2 = FUN_0ca9d918((int)uVar11,uVar4,0x88e368f1,0xbee4f8b5);
  if (iVar2 != 0) {
    iVar2 = FUN_0ca9d904((int)uVar11,uVar4,0x88e368f1,0x3ee4f8b5);
    if (iVar2 != 0) {
      return 0;
    }
  }
  fVar7 = param_1 + param_1;
  uVar11 = FUN_0ca9d35c(fVar7 - 2.0);
  uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
  iVar2 = FUN_0ca9d918((int)uVar11,uVar4,0x88e368f1,0xbee4f8b5);
  if (iVar2 != 0) {
    iVar2 = FUN_0ca9d904((int)uVar11,uVar4,0x88e368f1,0x3ee4f8b5);
    if (iVar2 != 0) {
      return 0x3f800000;
    }
  }
  fVar8 = *(float *)(param_3 + 0x18);
  fVar9 = *(float *)(param_3 + 0x14);
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar9 < 1.0) << 0x1f | (uint)(fVar9 == 1.0) << 0x1e |
          (uint)(1.0 <= fVar9) << 0x1d;
  bVar5 = (byte)(uVar1 >> 0x18);
  if (fVar8 == 0.0) {
    fVar8 = 0.45000002;
  }
  if ((int)uVar1 < 0) {
    fVar10 = fVar8 * 0.25;
    uVar11 = 0x3ff0000000000000;
  }
  else {
    FUN_0caa39ec(1.0 / fVar9);
    uVar11 = FUN_0ca9d35c(fVar8);
    uVar11 = norflash_calib_magic_word_valid_4
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x54442d18,0x401921fb);
    uVar6 = FUN_0ca9d35c(param_1);
    FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar6,
                 (int)((ulonglong)uVar6 >> 0x20));
    fVar10 = (float)FUN_0ca9d9fc();
    uVar11 = FUN_0ca9d35c(fVar9);
  }
  uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
  fVar9 = fVar7 - 1.0;
  if (-1 < (char)(bVar5 & 0xf | (byte)(((uint)(fVar7 < 1.0) << 0x1f) >> 0x18) |
                  (byte)(((uint)(fVar7 == 1.0) << 0x1e) >> 0x18) |
                 (byte)(((uint)(1.0 <= fVar7) << 0x1d) >> 0x18))) {
    uVar3 = FUN_0ca9d35c(fVar9 * -10.0);
    uVar6 = FUN_0caa67f8(0,param_2,uVar3);
    uVar12 = FUN_0ca9d35c(fVar9 - fVar10);
    uVar12 = FUN_0ca9d40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x54442d18,0x401921fb);
    uVar13 = FUN_0ca9d35c(fVar8);
    uVar3 = norflash_calib_magic_word_valid_4
                      ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                       (int)((ulonglong)uVar13 >> 0x20));
    uVar12 = FUN_0caa69c0(uVar3);
    uVar11 = FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar11,uVar4);
    uVar11 = FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                          (int)((ulonglong)uVar12 >> 0x20));
    uVar11 = FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe00000);
    FUN_0ca9d0a0((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3ff00000);
    uVar4 = FUN_0ca9d9fc();
    return uVar4;
  }
  uVar3 = FUN_0ca9d35c(fVar9 * 10.0);
  uVar6 = FUN_0caa67f8(0,param_2,uVar3);
  uVar12 = FUN_0ca9d35c(fVar9 - fVar10);
  uVar12 = FUN_0ca9d40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x54442d18,0x401921fb);
  uVar13 = FUN_0ca9d35c(fVar8);
  uVar3 = norflash_calib_magic_word_valid_4
                    ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                     (int)((ulonglong)uVar13 >> 0x20));
  uVar12 = FUN_0caa69c0(uVar3);
  uVar11 = FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar11,uVar4);
  uVar11 = FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                        (int)((ulonglong)uVar12 >> 0x20));
  FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0xbfe00000);
  uVar4 = FUN_0ca9d9fc();
  return uVar4;
}


