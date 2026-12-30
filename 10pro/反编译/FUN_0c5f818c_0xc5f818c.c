// FUN_0c5f818c @ 0xc5f818c  (thumb)

void FUN_0c5f818c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((param_1 == 0) || (0xff < param_2)) {
    FUN_0c130d20(6,0x2cc00598,param_2);
  }
  else {
    iVar1 = FUN_0c5f804c(7,param_1,param_2 & 0xffff,param_4,param_4);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cc005b4,param_2);
      return;
    }
  }
  return;
}


