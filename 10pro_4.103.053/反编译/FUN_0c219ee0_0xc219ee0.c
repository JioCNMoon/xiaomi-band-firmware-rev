// FUN_0c219ee0 @ 0xc219ee0  (thumb)

void FUN_0c219ee0(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  uint uVar11;
  undefined4 uVar12;
  
  uVar1 = (int)param_2[2] >> 0x1f;
  FUN_0ca47ba0(param_1,0x2cbe19f8,0x20,uVar1,param_2[2],uVar1);
  uVar11 = 0x2cbe5334;
  FUN_0ca47ba0(param_1,0x2cbe1a4c,0x2cbf91cc,0x2cbe1a44,0x2cbe5334);
  uVar4 = param_2[6];
  uVar2 = param_2[7];
  if (uVar4 == 0 && uVar2 == 0) {
    uVar2 = param_2[10];
    uVar4 = param_2[0xb];
    if (uVar2 != 0 || uVar4 != 0) goto LAB_0c21a014;
LAB_0c219f20:
    uVar4 = uVar1;
    uVar2 = uVar11;
    uVar1 = param_2[0xe];
    uVar11 = param_2[0xf];
    if (uVar1 != 0 || uVar11 != 0) goto LAB_0c21a05c;
LAB_0c219f2c:
    uVar11 = uVar4;
    uVar1 = uVar2;
    uVar4 = param_2[0x12];
    uVar2 = param_2[0x13];
    if (uVar4 != 0 || uVar2 != 0) goto LAB_0c21a0a4;
LAB_0c219f38:
    uVar11 = param_2[0x1e];
    uVar1 = param_2[0x1f];
    if (uVar11 != 0 || uVar1 != 0) goto LAB_0c21a16c;
LAB_0c219f44:
    uVar11 = param_2[0x28];
    uVar1 = param_2[0x29];
    if (uVar11 != 0 || uVar1 != 0) goto LAB_0c21a214;
LAB_0c219f50:
    uVar11 = param_2[0x2a];
    uVar1 = param_2[0x2b];
    if (uVar11 != 0 || uVar1 != 0) goto LAB_0c21a22e;
  }
  else {
    uVar7 = *param_2;
    uVar3 = param_2[1];
    uVar9 = FUN_0ca9d3b0(uVar7,uVar3);
    uVar10 = FUN_0ca9d3b0(uVar4,uVar2);
    uVar9 = norflash_calib_magic_word_valid_4
                      ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                       (int)((ulonglong)uVar10 >> 0x20));
    FUN_0ca47ba0(param_1,0x2cbe1a70,0x2cbe1a5c);
    uVar11 = param_2[8];
    uVar1 = param_2[9];
    uVar6 = param_2[4];
    uVar5 = param_2[5];
    uVar10 = FUN_0ca9d3b0(*param_2 - uVar6,(param_2[1] - uVar5) - (uint)(*param_2 < uVar6));
    uVar8 = FUN_0ca9d3b0(uVar11,uVar1);
    uVar12 = (undefined4)((ulonglong)uVar9 >> 0x20);
    uVar9 = norflash_calib_magic_word_valid_4
                      ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar8,
                       (int)((ulonglong)uVar8 >> 0x20),uVar4,uVar2,uVar7,uVar3,uVar9);
    FUN_0ca47ba0(param_1,0x2cbe1aa4,0x2cbe1a98,0,uVar11,uVar1,uVar6,uVar5,0,uVar12,uVar9);
    uVar2 = param_2[10];
    uVar4 = param_2[0xb];
    if (uVar2 == 0 && uVar4 == 0) goto LAB_0c219f20;
LAB_0c21a014:
    uVar9 = FUN_0ca9d3b0(param_2[0xc],param_2[0xd]);
    uVar10 = FUN_0ca9d3b0(uVar2,uVar4);
    norflash_calib_magic_word_valid_4
              ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
               (int)((ulonglong)uVar10 >> 0x20));
    FUN_0ca47ba0(param_1,0x2cbe1ae4,0x2cbe1adc);
    uVar1 = param_2[0xe];
    uVar11 = param_2[0xf];
    if (uVar1 == 0 && uVar11 == 0) goto LAB_0c219f2c;
LAB_0c21a05c:
    uVar9 = FUN_0ca9d3b0(param_2[0x10],param_2[0x11]);
    uVar10 = FUN_0ca9d3b0(uVar1,uVar11);
    norflash_calib_magic_word_valid_4
              ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
               (int)((ulonglong)uVar10 >> 0x20),uVar2,uVar4);
    FUN_0ca47ba0(param_1,0x2cbe1b14,0x2cbe1b0c);
    uVar4 = param_2[0x12];
    uVar2 = param_2[0x13];
    if (uVar4 == 0 && uVar2 == 0) goto LAB_0c219f38;
LAB_0c21a0a4:
    uVar6 = param_2[0x14];
    uVar7 = param_2[0x15];
    uVar9 = FUN_0ca9d3b0(uVar6,uVar7);
    uVar10 = FUN_0ca9d3b0(uVar4,uVar2);
    uVar9 = norflash_calib_magic_word_valid_4
                      ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                       (int)((ulonglong)uVar10 >> 0x20),uVar1,uVar11);
    FUN_0ca47ba0(param_1,0x2cbe1b44,0x2cbe1b3c);
    uVar11 = param_2[0x16];
    uVar3 = param_2[0x17];
    uVar10 = FUN_0ca9d3b0(uVar11,uVar3);
    uVar8 = FUN_0ca9d3b0(param_2[0x12],param_2[0x13]);
    uVar9 = norflash_calib_magic_word_valid_4
                      ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar8,
                       (int)((ulonglong)uVar8 >> 0x20),uVar4,uVar2,uVar6,uVar7,uVar9);
    uVar1 = param_2[0x18];
    uVar4 = param_2[0x19];
    FUN_0ca47ba0(param_1,0x2cbe1b44,0x2cbe1b6c);
    uVar2 = param_2[0x1a];
    uVar6 = param_2[0x1b];
    uVar10 = FUN_0ca9d3b0(param_2[0x1c],param_2[0x1d]);
    uVar8 = FUN_0ca9d3b0(uVar2,uVar6);
    norflash_calib_magic_word_valid_4
              ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar8,
               (int)((ulonglong)uVar8 >> 0x20),uVar11,uVar3,uVar1,uVar4,uVar9);
    FUN_0ca47ba0(param_1,0x2cbe1b88,0x2cbe1b7c);
    uVar11 = param_2[0x1e];
    uVar1 = param_2[0x1f];
    if (uVar11 == 0 && uVar1 == 0) goto LAB_0c219f44;
LAB_0c21a16c:
    FUN_0ca47ba0(param_1,0x2cbe1bc4,0x2cbe1bb0,uVar1,uVar11,uVar1,param_2[0x20],param_2[0x21]);
    uVar1 = param_2[0x22];
    uVar2 = param_2[0x23];
    uVar4 = param_2[0x1e];
    uVar7 = param_2[0x1f];
    uVar9 = FUN_0ca9d3b0(uVar1,uVar2);
    uVar10 = FUN_0ca9d3b0(uVar4,uVar7);
    uVar9 = norflash_calib_magic_word_valid_4
                      ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                       (int)((ulonglong)uVar10 >> 0x20));
    FUN_0ca47ba0(param_1,0x2cbe1be4,0x2cbe1bd8);
    uVar6 = param_2[0x24];
    uVar11 = param_2[0x25];
    if (uVar6 == 0 && uVar11 == 0) goto LAB_0c219f44;
    uVar10 = FUN_0ca9d3b0(param_2[0x26],param_2[0x27]);
    uVar8 = FUN_0ca9d3b0(uVar6,uVar11);
    norflash_calib_magic_word_valid_4
              ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar8,
               (int)((ulonglong)uVar8 >> 0x20),uVar4,uVar7,uVar1,uVar2,uVar9);
    FUN_0ca47ba0(param_1,0x2cbe1be4,0x2cbe1c10);
    uVar11 = param_2[0x28];
    uVar1 = param_2[0x29];
    if (uVar11 == 0 && uVar1 == 0) goto LAB_0c219f50;
LAB_0c21a214:
    FUN_0ca47ba0(param_1,0x2cbe1c28,0x2cbe1c1c,uVar1,uVar11,uVar1);
    uVar11 = param_2[0x2a];
    uVar1 = param_2[0x2b];
    if (uVar11 != 0 || uVar1 != 0) {
LAB_0c21a22e:
      FUN_0ca47ba0(param_1,0x2cbe1c28,0x2cbe1c38,uVar1,uVar11,uVar1);
      uVar11 = param_2[0x2d];
      if (param_2[0x2c] != 0 || uVar11 != 0) {
        FUN_0ca47ba0(param_1,0x2cbe1c28,0x2cbe1c40,uVar11,param_2[0x2c],uVar11);
        uVar1 = param_2[0x2e];
        uVar11 = param_2[0x2f];
        uVar9 = FUN_0ca9d3b0(uVar1,uVar11);
        uVar10 = FUN_0ca9d3b0(param_2[0x2c],param_2[0x2d]);
        uVar9 = norflash_calib_magic_word_valid_4
                          ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                           (int)((ulonglong)uVar10 >> 0x20));
        FUN_0ca47ba0(param_1,0x2cbe1c5c,0x2cbe1c50,uVar1 << 3,uVar1,uVar11,uVar1 << 3,
                     uVar11 << 3 | uVar1 >> 0x1d,uVar9);
        uVar1 = param_2[0x30];
        uVar11 = param_2[0x31];
        if (uVar1 == 0 && uVar11 == 0) {
          return;
        }
        goto LAB_0c21a2ac;
      }
    }
  }
  uVar1 = param_2[0x30];
  uVar11 = param_2[0x31];
  if (uVar1 == 0 && uVar11 == 0) {
    return;
  }
LAB_0c21a2ac:
  FUN_0ca47ba0(param_1,0x2cbe1bc4,0x2cbe1c88,uVar11,uVar1,uVar11,param_2[0x32],param_2[0x33]);
  return;
}


