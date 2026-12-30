// FUN_0c9c4ca6 @ 0xc9c4ca6  (thumb)

int FUN_0c9c4ca6(float param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char in_NG;
  int iVar1;
  
  if (in_NG == '\0') {
    iVar1 = (int)param_1;
    while( true ) {
      param_4 = param_4 + -1;
      if (param_4 == 0) break;
      iVar1 = iVar1 / 10;
      if (iVar1 == 0) {
        return 0x66666667;
      }
    }
    iVar1 = iVar1 * 0x66666667;
  }
  else {
    FUN_0c67ddfc(param_1);
    iVar1 = FUN_0c130d20(3,0x2ccb1d48,0x2cb8991c,0x2cdbd178,param_2);
  }
  return iVar1;
}


