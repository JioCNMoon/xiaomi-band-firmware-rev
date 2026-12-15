// FUN_0c8bb15c @ 0xc8bb15c  (thumb)

void FUN_0c8bb15c(int param_1)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc76558,0x2cc66bd0,0x2cdfcd24);
  }
  else {
    iVar1 = *(int *)(param_1 + 8);
    if ((*(int *)(param_1 + 0xc) == 0) || (iVar1 == 0)) {
      FUN_0ca4ef40(3,0,0x2ccc8f18,0x2cc66bd0,0x2cdfcd24);
      return;
    }
    uRam20117138 = *(undefined4 *)(iVar1 + 4);
    uStack_1c = 0;
    uStack_14 = 1;
    uStack_18 = *(undefined4 *)(iVar1 + 4);
    FUN_0c8bb0d0(*(int *)(param_1 + 0xc),&uStack_1c);
    iVar1 = norflash_calib_seq_pattern_valid_4();
    if (iVar1 == 1) {
      FUN_0c8da120(0x2ccc92c0);
      return;
    }
  }
  return;
}


