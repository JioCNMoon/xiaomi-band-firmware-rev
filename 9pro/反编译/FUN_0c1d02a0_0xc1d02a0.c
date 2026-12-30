// FUN_0c1d02a0 @ 0xc1d02a0  (thumb)

void FUN_0c1d02a0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 4);
  }
  FUN_0c1baf58(param_2,0x2064);
  FUN_0c1bc880(param_2);
  watch_sleep(uVar1);
  FUN_0c1bb024(uVar1);
  FUN_0c1baf42(param_2,0);
  *(undefined1 *)(param_2 + 0x24) = 0;
  FUN_0c1bea14(uVar1);
  return;
}


