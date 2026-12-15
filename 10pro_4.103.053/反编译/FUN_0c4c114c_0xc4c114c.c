// FUN_0c4c114c @ 0xc4c114c  (thumb)

void FUN_0c4c114c(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  uint uStack_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  int iStack_c8;
  int iStack_c4;
  uint uStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  int iStack_b4;
  uint uStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int iStack_88;
  undefined4 uStack_84;
  uint uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  int iStack_74;
  undefined4 uStack_70;
  uint uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  int iStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  uint uStack_28;
  
  FUN_0c218d38(param_1,&uStack_f0);
  FUN_0ca4ef40(6,0,0x2cc1e614,0x2cc1e5fc,0xb6,0x2cc0e218);
  FUN_0ca4ef40(6,0,0x2cc1e658,0x2cc1e5fc,0xb9,0x2cc1e680,0x20);
  FUN_0ca4ef40(6,0,0x2cc1e68c,0x2cc1e5fc,0xba,uStack_e8);
  FUN_0ca4ef40(6,0,0x2cc1e6b4,0x2cc1e5fc,0xbc);
  iVar6 = 0x2cbe1a44;
  uVar7 = 0x2cbe5334;
  uVar5 = 0x2cbf91cc;
  FUN_0ca4ef40(6,0,0x2cc1e6f4,0x2cc1e5fc,0xbd,0x2cbf91cc,0x2cbe1a44,0x2cbe5334);
  FUN_0ca4ef40(6,0,0x2cc1e6b4,0x2cc1e5fc,0xbe);
  uVar2 = uStack_f0;
  if (iStack_d8 == 0 && iStack_d4 == 0) {
    iStack_d0 = iVar6;
    uStack_e0 = uVar7;
    if (iStack_c8 != 0 || iStack_c4 != 0) goto LAB_0c4c1318;
LAB_0c4c11ee:
    if (iStack_b8 != 0 || iStack_b4 != 0) goto LAB_0c4c1362;
LAB_0c4c11fa:
    uStack_b0 = uStack_e0;
    iStack_b8 = iStack_d0;
    if (iStack_a8 != 0 || iStack_a4 != 0) goto LAB_0c4c13ac;
LAB_0c4c1206:
    if (iStack_74 != 0 || iStack_78 != 0) goto LAB_0c4c147a;
LAB_0c4c1210:
    uStack_58 = uStack_b0;
    iStack_60 = iStack_b8;
    uVar2 = uStack_58;
    if (iStack_4c != 0 || iStack_50 != 0) goto LAB_0c4c152c;
LAB_0c4c121a:
    uVar2 = uStack_58;
    if (iStack_44 != 0 || iStack_48 != 0) goto LAB_0c4c154c;
LAB_0c4c1224:
    iStack_38 = iStack_60;
    if (iStack_2c == 0 && iStack_30 == 0) goto LAB_0c4c122e;
  }
  else {
    uVar3 = FUN_0ca9d3b0(uStack_f0,iStack_ec);
    uVar4 = FUN_0ca9d3b0(iStack_d8,iStack_d4);
    uVar3 = norflash_calib_magic_word_valid_4
                      ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,
                       (int)((ulonglong)uVar4 >> 0x20));
    FUN_0ca4ef40(6,0,0x2cc1e714,0x2cc1e5fc,0xc1,0x2cbe1a5c,iStack_d8,uVar2,uVar3);
    uVar3 = FUN_0ca9d3b0(uStack_f0 - uStack_e0,
                         (iStack_ec - iStack_dc) - (uint)(uStack_f0 < uStack_e0));
    uVar4 = FUN_0ca9d3b0(iStack_d0,uStack_cc);
    uVar3 = norflash_calib_magic_word_valid_4
                      ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,
                       (int)((ulonglong)uVar4 >> 0x20));
    uVar5 = 0x2cbe1a98;
    FUN_0ca4ef40(6,0,0x2cc1e74c,0x2cc1e5fc,0xc3,0x2cbe1a98,iStack_d0,uStack_e0,uVar3);
    if (iStack_c8 == 0 && iStack_c4 == 0) goto LAB_0c4c11ee;
LAB_0c4c1318:
    uVar3 = FUN_0ca9d3b0(uStack_c0,uStack_bc);
    uVar4 = FUN_0ca9d3b0(iStack_c8,iStack_c4);
    uVar3 = norflash_calib_magic_word_valid_4
                      ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,
                       (int)((ulonglong)uVar4 >> 0x20));
    uVar5 = 0x2cbe1adc;
    FUN_0ca4ef40(6,0,0x2cc1e788,0x2cc1e5fc,0xc9,0x2cbe1adc,iStack_c8,uStack_c0,uVar3);
    iStack_d0 = iStack_c8;
    uStack_e0 = uStack_c0;
    if (iStack_b8 == 0 && iStack_b4 == 0) goto LAB_0c4c11fa;
LAB_0c4c1362:
    uVar3 = FUN_0ca9d3b0(uStack_b0,uStack_ac);
    uVar4 = FUN_0ca9d3b0(iStack_b8,iStack_b4);
    uVar3 = norflash_calib_magic_word_valid_4
                      ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,
                       (int)((ulonglong)uVar4 >> 0x20));
    uVar5 = 0x2cbe1b0c;
    FUN_0ca4ef40(6,0,0x2cc1e7bc,0x2cc1e5fc,0xce,0x2cbe1b0c,iStack_b8,uStack_b0,uVar3);
    if (iStack_a8 == 0 && iStack_a4 == 0) goto LAB_0c4c1206;
LAB_0c4c13ac:
    iVar1 = iStack_a4;
    iVar6 = iStack_a8;
    uVar3 = FUN_0ca9d3b0(uStack_a0,uStack_9c);
    uVar4 = FUN_0ca9d3b0(iVar6,iVar1);
    uVar3 = norflash_calib_magic_word_valid_4
                      ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,
                       (int)((ulonglong)uVar4 >> 0x20));
    FUN_0ca4ef40(6,0,0x2cc1e7f4,0x2cc1e5fc,0xd3,0x2cbe1b3c,iVar6,uStack_a0,uVar3);
    uVar3 = FUN_0ca9d3b0(uStack_98,uStack_94);
    uVar4 = FUN_0ca9d3b0(iStack_a8,iStack_a4);
    uVar3 = norflash_calib_magic_word_valid_4
                      ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,
                       (int)((ulonglong)uVar4 >> 0x20));
    FUN_0ca4ef40(6,0,0x2cc1e7f4,0x2cc1e5fc,0xd5,0x2cbe1b6c,uStack_98,uStack_90,uVar3);
    uVar3 = FUN_0ca9d3b0(uStack_80,uStack_7c);
    uVar4 = FUN_0ca9d3b0(iStack_88,uStack_84);
    uVar3 = norflash_calib_magic_word_valid_4
                      ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,
                       (int)((ulonglong)uVar4 >> 0x20));
    uVar5 = 0x2cbe1b7c;
    FUN_0ca4ef40(6,0,0x2cc1e82c,0x2cc1e5fc,0xd7,0x2cbe1b7c,iStack_88,uStack_80,uVar3);
    iStack_b8 = iStack_88;
    uStack_b0 = uStack_80;
    if (iStack_74 == 0 && iStack_78 == 0) goto LAB_0c4c1210;
LAB_0c4c147a:
    FUN_0ca4ef40(6,0,0x2cc1e864,0x2cc1e5fc,0xdc,0x2cbe1bb0,iStack_78,uStack_70);
    uVar3 = FUN_0ca9d3b0(uStack_68,uStack_64);
    uVar4 = FUN_0ca9d3b0(iStack_78,iStack_74);
    uVar3 = norflash_calib_magic_word_valid_4
                      ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,
                       (int)((ulonglong)uVar4 >> 0x20));
    uVar5 = 0x2cbe1bd8;
    FUN_0ca4ef40(6,0,0x2cc1e888,0x2cc1e5fc,0xde,0x2cbe1bd8,iStack_78,uStack_68,uVar3);
    iStack_b8 = iStack_78;
    uStack_b0 = uStack_68;
    if (iStack_60 == 0 && iStack_5c == 0) goto LAB_0c4c1210;
    uVar3 = FUN_0ca9d3b0(uStack_58,uStack_54);
    uVar4 = FUN_0ca9d3b0(iStack_60,iStack_5c);
    uVar3 = norflash_calib_magic_word_valid_4
                      ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,
                       (int)((ulonglong)uVar4 >> 0x20));
    uVar5 = 0x2cbe1c10;
    FUN_0ca4ef40(6,0,0x2cc1e888,0x2cc1e5fc,0xe1,0x2cbe1c10,iStack_60,uStack_58,uVar3);
    uVar2 = uStack_58;
    if (iStack_4c == 0 && iStack_50 == 0) goto LAB_0c4c121a;
LAB_0c4c152c:
    uVar5 = 0x2cbe1c1c;
    FUN_0ca4ef40(6,0,0x2cc1e8c0,0x2cc1e5fc,0xe7,0x2cbe1c1c,iStack_50,uVar2);
    iStack_60 = iStack_50;
    if (iStack_44 == 0 && iStack_48 == 0) goto LAB_0c4c1224;
LAB_0c4c154c:
    uVar5 = 0x2cbe1c38;
    FUN_0ca4ef40(6,0,0x2cc1e8c0,0x2cc1e5fc,0xec,0x2cbe1c38,iStack_48,uVar2);
    iStack_60 = iStack_48;
    if (iStack_3c == 0 && iStack_40 == 0) goto LAB_0c4c1224;
    FUN_0ca4ef40(6,0,0x2cc1e8c0,0x2cc1e5fc,0xef,0x2cbe1c40,iStack_40,uVar2);
    uVar3 = FUN_0ca9d3b0(iStack_38,uStack_34);
    uVar4 = FUN_0ca9d3b0(iStack_40,iStack_3c);
    uVar3 = norflash_calib_magic_word_valid_4
                      ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,
                       (int)((ulonglong)uVar4 >> 0x20));
    uVar2 = iStack_38 << 3;
    uVar5 = 0x2cbe1c50;
    FUN_0ca4ef40(6,0,0x2cc1e8e0,0x2cc1e5fc,0xf1,0x2cbe1c50,iStack_38,uVar2,uVar3);
    if (iStack_2c == 0 && iStack_30 == 0) goto LAB_0c4c122e;
  }
  uVar5 = 0x2cbe1c88;
  FUN_0ca4ef40(6,0,0x2cc1e864,0x2cc1e5fc,0xf7,0x2cbe1c88,iStack_30,uStack_28);
  iStack_38 = iStack_30;
  uVar2 = uStack_28;
LAB_0c4c122e:
  FUN_0ca4ef40(6,0,0x2cc1e6b4,0x2cc1e5fc,0xfb,uVar5,iStack_38,uVar2);
  FUN_0ca4ef40(6,0,0x2cc1e614,0x2cc1e5fc,0xfc,0x2cc0e218);
  return;
}


