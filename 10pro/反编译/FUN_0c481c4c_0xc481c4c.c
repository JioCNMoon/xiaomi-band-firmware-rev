// FUN_0c481c4c @ 0xc481c4c  (thumb)

void FUN_0c481c4c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  
  FUN_0c4810d8(1);
  FUN_0c480fb0(0);
  puVar1 = (undefined1 *)FUN_0c480e88();
  uRam20111635 = *puVar1;
  *puVar1 = 0;
  FUN_0c45b1e0(0,param_2,param_3,puVar1,param_4);
  uRam20111634 = 1;
  FUN_0c480de8();
  FUN_0c48100c();
  FUN_0c480fb0(1);
  if (iRam20111630 != 0) {
    return;
  }
  iRam20111630 = FUN_0c981450(0x310003,&UNK_0c543575,param_2,4);
  return;
}


