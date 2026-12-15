// FUN_0caed440 @ 0xcaed440  (thumb)

undefined4 FUN_0caed440(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  if (param_1 == 0) {
    uVar2 = 0x74;
  }
  else if (param_2 == (undefined8 *)0x0) {
    uVar2 = 0x75;
  }
  else {
    if (param_3 != (undefined8 *)0x0) {
      uVar3 = norflash_calib_magic_word_valid_4
                        (*(undefined4 *)**(undefined4 **)(param_1 + 0x98),
                         ((undefined4 *)**(undefined4 **)(param_1 + 0x98))[1],0,0x408f4000);
      *param_2 = uVar3;
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x98) + 4);
      uVar3 = norflash_calib_magic_word_valid_4(*puVar1,puVar1[1],0,0x408f4000);
      *param_3 = uVar3;
      return 0;
    }
    uVar2 = 0x76;
  }
  FUN_0caed17c(2,0xffffffff,uVar2);
  return 0xffffffff;
}


