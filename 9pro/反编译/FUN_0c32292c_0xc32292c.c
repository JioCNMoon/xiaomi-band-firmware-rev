// FUN_0c32292c @ 0xc32292c  (thumb)

undefined4 FUN_0c32292c(undefined4 param_1)

{
  undefined4 uVar1;
  
  if (iRam200d4eac == 0) {
    uVar1 = 0x100;
  }
  else {
    uVar1 = FUN_0c322858(0,0x10003000,param_1,8,0);
    pluginsInstalled(iRam200d4eac,&UNK_0c3a0d01,&UNK_0c3977b1,uVar1,1);
    uVar1 = 0;
  }
  return uVar1;
}


