// FUN_0c543e28 @ 0xc543e28  (thumb)

undefined4 FUN_0c543e28(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 <= *(uint *)(param_1 + 0x9d4)) {
    return 0;
  }
  iVar1 = norflash_calib_magic_word_valid_3(*(undefined4 *)(param_1 + 0x9d0));
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc2b3f8,0x2cdbb6e8,0xff,param_2);
    uVar2 = 0xfffffff4;
  }
  else {
    *(int *)(param_1 + 0x9d0) = iVar1;
    *(uint *)(param_1 + 0x9d4) = param_2;
    FUN_0ca4ef40(6,0,0x2cc2b424,0x2cdbb6e8,0x105,param_2);
    uVar2 = 0;
  }
  return uVar2;
}


