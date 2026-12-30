// FUN_0c3eb5a0 @ 0xc3eb5a0  (thumb)

undefined4 FUN_0c3eb5a0(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (0xfd < (param_2 - 1U & 0xff)) {
    return 0;
  }
  if (*param_1 == 0) {
    FUN_0c130d20(3,0x2cb81304,0x2cb81130,0x2cb812f4);
  }
  else {
    iVar1 = FUN_0c69757c(*param_1,param_3,0x400,param_2);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cb81330,0x2cb81130,0x2cb812f4,iVar1);
      return 0xffffffff;
    }
  }
  return 0;
}


