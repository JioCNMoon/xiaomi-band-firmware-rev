// FUN_0c8bd7e2 @ 0xc8bd7e2  (thumb)

int FUN_0c8bd7e2(float param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char in_NG;
  int iVar1;
  undefined8 uVar2;
  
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
    uVar2 = FUN_0ca9d35c(param_1);
    iVar1 = FUN_0ca4ef40(3,0,0x2ccc9390,0x2cc66bd0,0x2cdfcf20,param_2,uVar2);
  }
  return iVar1;
}


