// FUN_0c025c78 @ 0xc025c78  (thumb)

uint FUN_0c025c78(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uStack_4;
  
  uStack_4 = param_4;
  uVar1 = func_0x0c0294a4(param_1,param_2,param_3,&uStack_4,param_1,&uStack_4);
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


