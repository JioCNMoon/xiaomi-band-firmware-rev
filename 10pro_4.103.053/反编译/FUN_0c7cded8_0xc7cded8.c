// FUN_0c7cded8 @ 0xc7cded8  (thumb)

void FUN_0c7cded8(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  if ((param_2 != (float *)0x0) && (param_4 != (float *)0x0)) {
    fVar10 = param_2[1];
    fVar11 = *param_3;
    fVar9 = *param_2;
    uVar14 = *(undefined8 *)param_4;
    uVar12 = FUN_0ca9d35c(param_3[1] - fVar10);
    uVar13 = FUN_0ca9d35c(fVar11 - fVar9);
    uVar12 = norflash_calib_magic_word_valid_4
                       ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
    uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar1 = (undefined4)uVar12;
    fVar8 = (float)((ulonglong)uVar14 >> 0x20);
    uVar12 = FUN_0ca9d35c(param_5[1] - fVar8);
    fVar7 = (float)uVar14;
    uVar14 = FUN_0ca9d35c(*param_5 - fVar7);
    uVar14 = norflash_calib_magic_word_valid_4
                       ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
    uVar5 = (undefined4)((ulonglong)uVar14 >> 0x20);
    uVar2 = (undefined4)uVar14;
    iVar3 = FUN_0ca9d8dc(uVar1,uVar4,uVar2,uVar5);
    if (iVar3 == 0) {
      uVar14 = FUN_0ca9d35c(fVar10);
      uVar12 = FUN_0ca9d35c(fVar9);
      uVar12 = FUN_0ca9d40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar1,uVar4);
      uVar14 = FUN_0ca9d09c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar12,
                            (int)((ulonglong)uVar12 >> 0x20));
      uVar6 = (undefined4)((ulonglong)uVar14 >> 0x20);
      uVar12 = FUN_0ca9d35c(fVar8);
      uVar13 = FUN_0ca9d35c(fVar7);
      uVar13 = FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar2,uVar5);
      uVar12 = FUN_0ca9d09c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                            (int)((ulonglong)uVar13 >> 0x20));
      uVar12 = FUN_0ca9d09c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar14,uVar6);
      uVar13 = FUN_0ca9d09c(uVar1,uVar4,uVar2,uVar5);
      norflash_calib_magic_word_valid_4
                ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                 (int)((ulonglong)uVar13 >> 0x20));
      fVar7 = (float)FUN_0ca9d9fc();
      *param_1 = fVar7;
      uVar12 = FUN_0ca9d35c();
      uVar12 = FUN_0ca9d40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar1,uVar4);
      FUN_0ca9d0a0((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar14,uVar6);
      fVar7 = (float)FUN_0ca9d9fc();
      param_1[1] = fVar7;
    }
    else {
      *param_1 = fVar11;
      fVar7 = param_3[1];
      param_1[1] = fVar7;
      if ((*param_3 != *param_4) || (fVar7 != param_4[1])) {
        (*(code *)0x1c061a3d)(2,0x2cca0124,0x28f,0x2cde66e0);
        return;
      }
    }
  }
  return;
}


