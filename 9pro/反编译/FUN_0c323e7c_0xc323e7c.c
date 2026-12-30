// FUN_0c323e7c @ 0xc323e7c  (thumb)

undefined4 FUN_0c323e7c(undefined4 param_1,code *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (iRam200d5138 == 0) {
    (*param_2)(0,param_1,param_3,param_3);
    uVar1 = 0x101;
  }
  else {
    pluginsInstalled(iRam200d5138,param_2,param_2,param_3,param_1);
    uVar1 = 0;
  }
  return uVar1;
}


