// FUN_0caed4a0 @ 0xcaed4a0  (thumb)

undefined4 FUN_0caed4a0(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  if (param_1 == 0) {
    uVar2 = 0x7e;
  }
  else if (param_2 == (undefined8 *)0x0) {
    uVar2 = 0x7f;
  }
  else {
    if (param_3 != (undefined8 *)0x0) {
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x98) + 8);
      uVar3 = norflash_calib_magic_word_valid_4(*puVar1,puVar1[1],0,0x412e8480);
      *param_2 = uVar3;
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x98) + 0xc);
      uVar3 = norflash_calib_magic_word_valid_4(*puVar1,puVar1[1],0,0x412e8480);
      *param_3 = uVar3;
      return 0;
    }
    uVar2 = 0x80;
  }
  FUN_0caed17c(2,0xffffffff,uVar2);
  return 0xffffffff;
}


