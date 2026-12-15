// FUN_0caedcf8 @ 0xcaedcf8  (thumb)

undefined4 FUN_0caedcf8(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 == (undefined8 *)0x0) {
    FUN_0caed17c(2,0xffffffff,0x10e);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_0ca9d09c();
    uVar2 = FUN_0c561550(uVar1);
    uVar2 = norflash_calib_magic_word_valid_4
                      ((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0x20000000,0x404ca5dc);
    uVar2 = FUN_0ca9d40c((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0xc0000000,0x415854a5);
    *param_1 = uVar2;
    uVar1 = 0;
  }
  return uVar1;
}


