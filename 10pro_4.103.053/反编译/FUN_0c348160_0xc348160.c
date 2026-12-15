// FUN_0c348160 @ 0xc348160  (thumb)

int FUN_0c348160(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  
  if (param_1 == 0) {
    return 0x2ccef414;
  }
  if (param_2 != 0) {
    uVar1 = param_3 * 0x271;
    if (uVar1 < 1000000) {
      uVar1 = FUN_0ca46938(param_1,param_2,0x2cbfa3b8,uVar1 / 1000,uVar1 % 1000);
    }
    else {
      uVar1 = FUN_0ca46938(param_1,param_2,0x2cbfa3ac,uVar1 / 1000000,uVar1 % 1000000);
    }
    if (param_2 <= uVar1) {
      param_1 = 0x2cbfa3a0;
    }
    return param_1;
  }
  return 0x2ccef414;
}


