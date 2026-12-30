// FUN_0c178cb8 @ 0xc178cb8  (thumb)

uint FUN_0c178cb8(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  param_3 = param_2 + param_3;
  while( true ) {
    if (param_2 == param_3) {
      return uVar2;
    }
    param_2 = param_2 + 1;
    FUN_0c14b04c(param_1);
    uVar1 = FUN_0c14ac02();
    if ((int)uVar1 < 0) break;
    uVar2 = uVar1 | uVar2 << 4;
  }
  return 0xffffffff;
}


