// FUN_0c9b0df4 @ 0xc9b0df4  (thumb)

undefined4 FUN_0c9b0df4(int param_1,uint param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  
  if (param_4 == 0) {
    return 1;
  }
  if (param_1 == 0) {
    uVar1 = 0x2ccf4114;
  }
  else if (param_3 == 0) {
    uVar1 = 0x2ccf4124;
  }
  else if (param_2 == 0) {
    uVar1 = 0x2ccf4130;
  }
  else {
    if (param_4 <= param_2) {
      FUN_0ca4ee20(param_1,param_3,param_4);
      return 1;
    }
    uVar1 = 0x2ccf413c;
  }
  FUN_0ca4ef40(3,0,0x2ccf40e4,0x2ce125a0,uVar1);
  return 0;
}


