// FUN_0cac770c @ 0xcac770c  (thumb)

float FUN_0cac770c(float param_1,float *param_2,int param_3)

{
  float *pfVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float *pfVar8;
  float fVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  pfVar1 = (float *)FUN_0cac51c8(param_3 * 4);
  func_0x0cbbb388(pfVar1,param_2,param_3 * 4);
  FUN_0cac76d2(pfVar1,param_3);
  uVar10 = FUN_0ca9d35c();
  uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar11 = FUN_0ca9d338(param_3);
  uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar2 = (undefined4)uVar11;
  uVar11 = norflash_calib_magic_word_valid_4(0,0x3fe00000,uVar2,uVar7);
  iVar3 = FUN_0ca9d904((int)uVar10,uVar6,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
  if (iVar3 == 0) {
    uVar11 = FUN_0ca9d338(param_3 + -1);
    uVar11 = FUN_0ca9d0a0((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe00000);
    uVar11 = norflash_calib_magic_word_valid_4
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar2,uVar7);
    iVar3 = FUN_0ca9d92c((int)uVar10,uVar6,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    if (iVar3 == 0) {
      fVar9 = 0.0;
      iVar3 = 0;
      pfVar8 = pfVar1;
      while (iVar3 < param_3 + -1) {
        uVar10 = FUN_0ca9d338(iVar3);
        uVar10 = FUN_0ca9d0a0((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x3fe00000);
        norflash_calib_magic_word_valid_4((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uVar2,uVar7);
        fVar4 = (float)FUN_0ca9d9fc();
        iVar3 = iVar3 + 1;
        if (param_1 != fVar4 && param_1 < fVar4 == (NAN(param_1) || NAN(fVar4))) {
          uVar10 = FUN_0ca9d338(iVar3);
          uVar10 = FUN_0ca9d0a0((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x3fe00000);
          norflash_calib_magic_word_valid_4
                    ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uVar2,uVar7);
          fVar5 = (float)FUN_0ca9d9fc();
          if (param_1 <= fVar5) {
            fVar9 = *pfVar8 + ((param_1 - fVar4) / (fVar5 - fVar4)) * (pfVar8[1] - *pfVar8);
          }
        }
        pfVar8 = pfVar8 + 1;
      }
    }
    else {
      fVar9 = param_2[param_3 + -1];
    }
  }
  else {
    fVar9 = *param_2;
  }
  FUN_0cac5278(pfVar1);
  return fVar9;
}


