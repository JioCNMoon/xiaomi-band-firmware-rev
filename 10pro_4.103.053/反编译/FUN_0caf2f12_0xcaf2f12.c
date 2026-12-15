// FUN_0caf2f12 @ 0xcaf2f12  (thumb)

undefined4 FUN_0caf2f12(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (in_ZR || in_NG != in_OV) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0caf2dbc();
    uVar4 = FUN_0ca9d35c(uVar3);
    uVar6 = 0;
    iVar2 = 0;
    do {
      iVar1 = iVar2;
      uVar5 = FUN_0ca9d35c(*param_1);
      uVar5 = FUN_0ca9d09c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar4,
                           (int)((ulonglong)uVar4 >> 0x20));
      uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
      uVar5 = FUN_0ca9d40c((int)uVar5,uVar3,(int)uVar5,uVar3);
      uVar6 = FUN_0ca9d0a0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,
                           (int)((ulonglong)uVar5 >> 0x20));
      iVar2 = iVar1 + 1;
      param_1 = param_1 + 1;
    } while (param_2 != iVar2);
    uVar4 = FUN_0ca9d338(iVar1);
    uVar3 = norflash_calib_magic_word_valid_4
                      ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar4,
                       (int)((ulonglong)uVar4 >> 0x20));
    uVar6 = FUN_0caa097c(uVar3);
    uVar3 = FUN_0ca9d9fc((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  }
  return uVar3;
}


