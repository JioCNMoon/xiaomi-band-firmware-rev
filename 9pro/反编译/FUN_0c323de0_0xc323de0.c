// FUN_0c323de0 @ 0xc323de0  (thumb)

undefined4 FUN_0c323de0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (iRam200d5138 == 0) {
    FUN_0c070790(param_2,param_2,0x200d5138,param_2);
    uVar1 = 0x101;
  }
  else {
    pluginsInstalled(iRam200d5138,param_1,&UNK_0c38e351,param_2,1);
    uVar1 = 0;
  }
  return uVar1;
}


