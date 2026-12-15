// FUN_0c423824 @ 0xc423824  (thumb)

void FUN_0c423824(int param_1,uint *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  if (*(int *)(*(int *)(param_1 + 0xf4) + 0x20) == 0) {
    return;
  }
  func_0x0c596750();
  uVar2 = FUN_0ca9d338();
  norflash_calib_magic_word_valid_4((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x40240000);
  uVar1 = FUN_0ca9d9fc();
  FUN_0c4acda4(uVar1,&uStack_1c,0xffffffff);
  if (-1 < (int)((uint)(byte)*param_2 << 0x1f)) {
    *param_2 = uStack_1c;
    param_2[1] = uStack_18;
    param_2[2] = uStack_14;
    return;
  }
  FUN_0c9c1eac(param_2[2],*param_2 & 0xfffffffe);
  *param_2 = uStack_1c;
  param_2[1] = uStack_18;
  param_2[2] = uStack_14;
  return;
}


