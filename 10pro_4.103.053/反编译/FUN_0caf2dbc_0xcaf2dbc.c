// FUN_0caf2dbc @ 0xcaf2dbc  (thumb)

undefined4 FUN_0caf2dbc(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = 0;
  for (iVar2 = 0; uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20), iVar2 < param_2; iVar2 = iVar2 + 1
      ) {
    uVar3 = FUN_0ca9d35c(*param_1);
    uVar4 = FUN_0ca9d0a0((int)uVar4,uVar1,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
    param_1 = param_1 + 1;
  }
  uVar3 = FUN_0ca9d338(param_2);
  norflash_calib_magic_word_valid_4((int)uVar4,uVar1,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  uVar1 = FUN_0ca9d9fc();
  return uVar1;
}


