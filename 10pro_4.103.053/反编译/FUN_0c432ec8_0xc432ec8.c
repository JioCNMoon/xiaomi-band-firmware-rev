// FUN_0c432ec8 @ 0xc432ec8  (thumb)

void FUN_0c432ec8(int param_1,uint *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  uStack_1c = func_0x0c596100(*(undefined4 *)(param_1 + 8),0,0x6e);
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


