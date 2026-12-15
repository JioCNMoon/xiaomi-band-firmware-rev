// FUN_0cae999c @ 0xcae999c  (thumb)

undefined4 FUN_0cae999c(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (iRam2013f1e4 == 0) {
    FUN_0caed17c(1,0xffffffff,0x7d4,0,param_4);
    uVar1 = 0xffffffff;
  }
  else {
    *(undefined1 *)(iRam2013f1e4 + 0x654) = param_1;
    uVar1 = 0;
  }
  return uVar1;
}


