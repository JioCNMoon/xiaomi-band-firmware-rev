// FUN_0c1f5b50 @ 0xc1f5b50  (thumb)

void FUN_0c1f5b50(int param_1,int param_2)

{
  undefined4 uVar1;
  float fVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  
  if (-1 < (int)((uint)(*(float *)(param_2 + 0x10) < 8.5) << 0x1f)) {
    return;
  }
  fVar5 = *(float *)(param_2 + 0xc);
  fVar4 = *(float *)(param_2 + 8);
  uVar1 = FUN_0ca9d35c(fVar5 * fVar5 + fVar4 * fVar4);
  uVar3 = FUN_0caa097c(uVar1);
  fVar2 = (float)FUN_0ca9d9fc((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  if (fVar2 != 0.0) {
    uVar1 = FUN_0ca9d35c(fVar4 / fVar2);
    uVar3 = FUN_0caa06e0(uVar1);
    uVar3 = FUN_0ca9d40c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x40668000);
    norflash_calib_magic_word_valid_4
              ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0x60000000,0x400921fb);
    fVar2 = (float)FUN_0ca9d9fc();
    if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
      if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
        *(float *)(param_1 + 0xe) = -fVar2;
      }
      else {
        *(float *)(param_1 + 0xe) = 360.0 - fVar2;
      }
    }
    else {
      *(float *)(param_1 + 0xe) = fVar2 + 180.0;
    }
  }
  return;
}


