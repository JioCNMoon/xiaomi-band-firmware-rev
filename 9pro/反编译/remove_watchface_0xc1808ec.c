// remove_watchface @ 0xc1808ec  (thumb)

int remove_watchface(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c180694(param_1,0x2c661100,0x2c66109d,0x21,param_4);
  if (iVar1 == 0) {
    iVar1 = FUN_0c180694(param_1,0x2c6701bd,0x2c670181,0x14,param_4);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}


