// FUN_0c322974 @ 0xc322974  (thumb)

undefined4 FUN_0c322974(undefined4 param_1)

{
  undefined4 uVar1;
  
  if (iRam200d4eac == 0) {
    uVar1 = 0x100;
  }
  else {
    uVar1 = FUN_0c322858(0,0x10004000,param_1,8,0);
    pluginsInstalled(iRam200d4eac,&UNK_0c3a0dd1,&UNK_0c3977b1,uVar1,1);
    uVar1 = 0;
  }
  return uVar1;
}


