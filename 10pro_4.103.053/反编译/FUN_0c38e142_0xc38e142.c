// FUN_0c38e142 @ 0xc38e142  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c38e1b0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c38e142(float param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 in_fpscr;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  bVar1 = (byte)((uint)in_fpscr >> 0x18);
  if (((bVar1 >> 6 & 1) == 0) && (param_1 != 1.0)) {
    fVar4 = *(float *)(param_3 + 0x18);
    fVar5 = *(float *)(param_3 + 0x14);
    if (fVar4 == 0.0) {
      fVar4 = 0.3;
    }
    if ((char)(bVar1 & 0xf | (byte)(((uint)(fVar5 < 1.0) << 0x1f) >> 0x18) |
               (byte)(((uint)(fVar5 == 1.0) << 0x1e) >> 0x18) |
              (byte)(((uint)(1.0 <= fVar5) << 0x1d) >> 0x18)) < '\0') {
      fVar6 = fVar4 * 0.25;
      uVar9 = 0x3ff0000000000000;
    }
    else {
      FUN_0caa39ec(1.0 / fVar5);
      uVar9 = FUN_0ca9d35c(fVar4);
      uVar9 = norflash_calib_magic_word_valid_4
                        ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x54442d18,0x401921fb);
      uVar3 = FUN_0ca9d35c(param_1);
      FUN_0ca9d40c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar3,
                   (int)((ulonglong)uVar3 >> 0x20));
      fVar6 = (float)FUN_0ca9d9fc();
      uVar9 = FUN_0ca9d35c(fVar5);
    }
    uVar2 = FUN_0ca9d35c(param_1 * -10.0);
    uVar3 = FUN_0caa67f8(0,param_2,uVar2);
    uVar7 = FUN_0ca9d35c(param_1 - fVar6);
    uVar7 = FUN_0ca9d40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x54442d18,0x401921fb);
    uVar8 = FUN_0ca9d35c(fVar4);
    uVar2 = norflash_calib_magic_word_valid_4
                      ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,
                       (int)((ulonglong)uVar8 >> 0x20));
    uVar7 = FUN_0caa69c0(uVar2);
    uVar9 = FUN_0ca9d40c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar9,
                         (int)((ulonglong)uVar9 >> 0x20));
    uVar9 = FUN_0ca9d40c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar7,
                         (int)((ulonglong)uVar7 >> 0x20));
    FUN_0ca9d0a0((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3ff00000);
    FUN_0ca9d9fc();
  }
  return;
}


