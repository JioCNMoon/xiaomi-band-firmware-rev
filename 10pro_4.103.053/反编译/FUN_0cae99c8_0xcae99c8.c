// FUN_0cae99c8 @ 0xcae99c8  (thumb)

undefined4 FUN_0cae99c8(float *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  iVar7 = (int)*(char *)(param_1 + 0xf);
  if (iVar7 < 2) {
    uVar14 = 0;
    uVar13 = uVar14;
  }
  else {
    uVar17 = 0;
    iVar8 = 0;
    uVar14 = 0;
    uVar15 = 0;
    uVar13 = 0;
    pfVar10 = param_1;
    do {
      uStack_34 = (undefined4)((ulonglong)uVar15 >> 0x20);
      uStack_38 = (undefined4)uVar15;
      uStack_44 = (undefined4)((ulonglong)uVar13 >> 0x20);
      uStack_48 = (undefined4)uVar13;
      fVar11 = *pfVar10;
      uVar13 = FUN_0ca9d35c(fVar11);
      uVar14 = FUN_0ca9d0a0((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                            (int)((ulonglong)uVar13 >> 0x20));
      uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
      uVar9 = (undefined4)uVar14;
      fVar12 = pfVar10[5];
      uVar13 = FUN_0ca9d35c(fVar12);
      uVar13 = FUN_0ca9d0a0(uStack_48,uStack_44,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      uVar4 = (undefined4)((ulonglong)uVar13 >> 0x20);
      uVar1 = (undefined4)uVar13;
      uVar15 = FUN_0ca9d35c(fVar11 * fVar12);
      uVar15 = FUN_0ca9d0a0(uStack_38,uStack_34,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
      uVar16 = FUN_0ca9d35c(fVar11 * fVar11);
      uVar17 = FUN_0ca9d0a0((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar16,
                            (int)((ulonglong)uVar16 >> 0x20));
      iVar8 = iVar8 + 1;
      pfVar10 = pfVar10 + 1;
    } while (iVar8 < iVar7);
    uVar14 = FUN_0ca9d338(iVar7);
    uVar5 = (undefined4)((ulonglong)uVar14 >> 0x20);
    uVar2 = (undefined4)uVar14;
    uVar14 = FUN_0ca9d40c(uVar2,uVar5,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
    uVar13 = FUN_0ca9d40c(uVar9,uVar3,uVar9,uVar3);
    uVar14 = FUN_0ca9d09c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                          (int)((ulonglong)uVar13 >> 0x20));
    uVar6 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar7 = FUN_0ca9d8f0((int)uVar14,uVar6,0x80000000,0x3ee4f8b5);
    if (iVar7 == 0) {
      uVar13 = FUN_0ca9d40c(uVar2,uVar5,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
      uVar15 = FUN_0ca9d40c(uVar9,uVar3,uVar1,uVar4);
      uVar13 = FUN_0ca9d09c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar15,
                            (int)((ulonglong)uVar15 >> 0x20));
      uVar13 = norflash_calib_magic_word_valid_4
                         ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,uVar6);
      uVar14 = FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar9,uVar3);
      uVar14 = FUN_0ca9d09c(uVar1,uVar4,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
      uVar14 = norflash_calib_magic_word_valid_4
                         ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar2,uVar5);
    }
    else {
      uVar14 = norflash_calib_magic_word_valid_4(uVar1,uVar4,uVar2,uVar5);
      uVar13 = 0x40ebf9f900000000;
    }
  }
  uVar9 = (undefined4)((ulonglong)uVar13 >> 0x20);
  *(undefined8 *)(param_1 + 0x12) = uVar14;
  iVar7 = FUN_0ca9d92c((int)uVar13,uVar9,0,0x40ebf9f9);
  if (iVar7 == 0) {
    iVar7 = FUN_0ca9d8f0((int)uVar13,uVar9,0,0xc0ebf9f9);
    if (iVar7 != 0) {
      uVar13 = 0xc0ebf9f900000000;
    }
  }
  else {
    uVar13 = 0x40ebf9f900000000;
  }
  *(undefined8 *)(param_1 + 0x10) = uVar13;
  return 0;
}


