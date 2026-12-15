// FUN_0caf2e32 @ 0xcaf2e32  (thumb)

undefined4 FUN_0caf2e32(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 *puVar10;
  
  if (!in_ZR && in_NG == in_OV) {
    puVar10 = param_1;
    iVar3 = param_2;
    uVar4 = FUN_0caf2dbc();
    uVar9 = 0;
    uVar5 = FUN_0ca9d35c(uVar4);
    uVar7 = CONCAT44(iVar3,puVar10);
    iVar3 = 0;
    uVar8 = 0;
    do {
      uVar6 = FUN_0ca9d35c(*param_1);
      uVar7 = FUN_0ca9d09c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,
                           (int)((ulonglong)uVar5 >> 0x20),uVar7);
      uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
      uVar7 = FUN_0ca9d40c((int)uVar7,uVar4,(int)uVar7,uVar4);
      uVar8 = FUN_0ca9d0a0((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,
                           (int)((ulonglong)uVar7 >> 0x20));
      uVar6 = FUN_0ca9d40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
      uVar9 = FUN_0ca9d0a0((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar6,
                           (int)((ulonglong)uVar6 >> 0x20));
      iVar3 = iVar3 + 1;
      param_1 = param_1 + 1;
    } while (param_2 != iVar3);
    uVar7 = FUN_0ca9d338(param_2);
    uVar1 = (undefined4)((ulonglong)uVar7 >> 0x20);
    uVar8 = norflash_calib_magic_word_valid_4
                      ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,uVar1);
    uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
    uVar4 = (undefined4)uVar8;
    iVar3 = FUN_0ca9d92c(uVar4,uVar2,0,0);
    if (iVar3 != 0) {
      uVar8 = norflash_calib_magic_word_valid_4
                        ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar7,uVar1);
      uVar7 = FUN_0ca9d40c(uVar4,uVar2,uVar4,uVar2);
      norflash_calib_magic_word_valid_4
                ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,
                 (int)((ulonglong)uVar7 >> 0x20));
      uVar4 = FUN_0ca9d9fc();
      return uVar4;
    }
  }
  return 0;
}


