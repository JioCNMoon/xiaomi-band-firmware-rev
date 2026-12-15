// FUN_0c7a1344 @ 0xc7a1344  (thumb)

void FUN_0c7a1344(uint param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  if (param_2 == 0) {
    return;
  }
  if (param_3 != 0) {
    if (param_1 < 1000) {
      uVar1 = FUN_0ca41974(0x2cc8ff60);
      FUN_0ca46938(param_2,param_3,0x2cc98d34,param_1,uVar1);
      return;
    }
    uVar2 = param_1 / 1000;
    if (param_1 != uVar2 * 1000) {
      uVar3 = FUN_0ca9d318();
      uVar3 = norflash_calib_magic_word_valid_4
                        ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x408f4000);
      uVar1 = FUN_0ca41990(0x2cc8ff8c,0x2cc8ff74,uVar2);
      FUN_0ca46938(param_2,param_3,0x2cc98d3c,uVar1,uVar3,uVar1);
      return;
    }
    uVar1 = FUN_0ca41990(0x2cc8ff8c,0x2cc8ff74,uVar2);
    FUN_0ca46938(param_2,param_3,0x2cc98d34,uVar2,uVar1);
  }
  return;
}


