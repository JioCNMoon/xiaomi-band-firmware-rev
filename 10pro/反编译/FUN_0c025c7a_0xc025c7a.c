// FUN_0c025c7a @ 0xc025c7a  (FUN_0c3a2658)

uint FUN_0c025c7a(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  
  uVar1 = func_0x0c0294a4(param_1,param_2,param_5,&stack0x00000004,param_1,&stack0x00000004);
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


