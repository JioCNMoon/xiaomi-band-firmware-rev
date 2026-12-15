// FUN_0c65109c @ 0xc65109c  (thumb)

uint FUN_0c65109c(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5,
                 undefined4 param_6,char param_7)

{
  uint uVar1;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc548f4,0x2cdca8bc);
  }
  else {
    if (param_7 != '\0') {
      uVar1 = (**(code **)(param_1 + 0x18))();
      return uVar1;
    }
    if (param_5 <= param_3) {
      func_0x0c595e30(param_2,param_4,param_5);
      return param_5;
    }
    FUN_0ca4ef40(3,0,0x2cc555fc,0x2cdca8bc,param_3,param_5);
  }
  return 0xffffffff;
}


