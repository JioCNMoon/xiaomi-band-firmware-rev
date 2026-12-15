// FUN_0c3df008 @ 0xc3df008  (thumb)

undefined4 FUN_0c3df008(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if ((param_2 != 0) && (*(int *)(param_2 + 0x10) == *(int *)(param_3 + 0x10))) {
    return 0;
  }
  uVar2 = FUN_0ca9d338();
  uVar2 = norflash_calib_magic_word_valid_4((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x40590000)
  ;
  uVar1 = FUN_0c3a09f4(param_1);
  FUN_0c3a0130((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),&uStack_20,uVar1);
  *param_4 = uStack_20;
  param_4[1] = uStack_1c;
  return 1;
}


