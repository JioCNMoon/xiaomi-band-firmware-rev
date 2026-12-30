// FUN_0c008294 @ 0xc008294  (thumb)

uint FUN_0c008294(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uStack_4;
  
  uStack_4 = param_4;
  uVar1 = func_0x0c00b73c(param_1,param_2,param_3,&uStack_4,param_1,&uStack_4);
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  else if (param_2 <= uVar1) {
    if (param_2 == 0) {
      param_2 = 1;
    }
    uVar1 = param_2 - 1;
  }
  return uVar1;
}


