// FUN_0cb5eb8c @ 0xcb5eb8c  (thumb)

undefined4
FUN_0cb5eb8c(undefined2 param_1,int *param_2,undefined2 param_3,int *param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (((param_2 == (int *)0x0) || (param_4 == (int *)0x0)) || (param_5 == (undefined4 *)0x0)) {
    uVar1 = 4;
  }
  else {
    if ((*param_2 == 0) || (*param_4 == 0)) {
      *param_5 = 0;
    }
    else {
      uVar2 = FUN_0ca9d318(*param_2);
      uVar3 = FUN_0ca9d318(*param_4);
      uVar2 = norflash_calib_magic_word_valid_4
                        ((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),(int)uVar3,
                         (int)((ulonglong)uVar3 >> 0x20));
      uVar2 = FUN_0caa6698((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
      uVar3 = FUN_0ca9d318(param_1);
      uVar4 = FUN_0ca9d318(param_3);
      uVar3 = norflash_calib_magic_word_valid_4
                        ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,
                         (int)((ulonglong)uVar4 >> 0x20));
      uVar3 = FUN_0caa6698((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
      uVar2 = norflash_calib_magic_word_valid_4
                        ((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),(int)uVar3,
                         (int)((ulonglong)uVar3 >> 0x20));
      uVar1 = FUN_0ca9d9fc((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
      *param_5 = uVar1;
    }
    uVar1 = 0;
  }
  return uVar1;
}


