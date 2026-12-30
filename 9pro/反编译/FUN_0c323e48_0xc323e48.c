// FUN_0c323e48 @ 0xc323e48  (thumb)

undefined4 FUN_0c323e48(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (iRam200d5138 == 0) {
    FUN_0c070790(param_3);
    uVar1 = 0x101;
  }
  else {
    pluginsInstalled(iRam200d5138,param_2,&UNK_0c38e351,param_3,param_1);
    uVar1 = 0;
  }
  return uVar1;
}


