// FUN_0c4175c8 @ 0xc4175c8  (thumb)

uint FUN_0c4175c8(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  while( true ) {
    if (param_4 <= param_3) {
      return param_4;
    }
    uVar1 = FUN_0c45f2c0(param_1,param_2 + param_3,param_4 - param_3);
    if ((int)uVar1 < 0) break;
    if (uVar1 == 0) {
      return 0xffffffc3;
    }
    param_3 = param_3 + uVar1;
  }
  return uVar1;
}


