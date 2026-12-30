// FUN_0c008296 @ 0xc008296  (thumb)

uint FUN_0c008296(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  uint uVar1;
  
  uVar1 = func_0x0c00b73c(param_1,param_2,param_5,&stack0x00000004,param_1,&stack0x00000004);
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


