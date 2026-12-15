// FUN_0c348164 @ 0xc348164  (thumb)

undefined4 FUN_0c348164(undefined4 param_1,uint param_2,int param_3)

{
  uint uVar1;
  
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


