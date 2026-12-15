// FUN_0cae3e38 @ 0xcae3e38  (thumb)

undefined4
FUN_0cae3e38(undefined4 *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (iRam2013ea58 == 0) {
    uVar1 = 0xab6;
  }
  else if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0xab7;
  }
  else {
    if (param_2 != (undefined1 *)0x0) {
      if (*(char *)(iRam2013ea58 + 0xd8) == '\0') {
        *param_1 = 0;
        *param_2 = 0;
      }
      else {
        puVar2 = *(undefined4 **)(iRam2013ea58 + 0xbc);
        uVar1 = FUN_0ca9d9fc(*puVar2,puVar2[1],*(char *)(iRam2013ea58 + 0xd8),puVar2,param_4);
        *param_1 = uVar1;
        *param_2 = 1;
      }
      return 0;
    }
    uVar1 = 0xab8;
  }
  FUN_0caed17c(2,0xffffffff,uVar1);
  return 0xffffffff;
}


