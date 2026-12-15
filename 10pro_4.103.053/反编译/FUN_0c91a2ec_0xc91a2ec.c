// FUN_0c91a2ec @ 0xc91a2ec  (thumb)

void FUN_0c91a2ec(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uStack_20;
  uint auStack_1c [2];
  
  uStack_20 = 0;
  auStack_1c[0] = FUN_0c922f34(param_1,&uStack_20);
  if ((int)auStack_1c[0] < 0) {
    FUN_0ca4ef40(3,0,0x2ccdc14c,0x2cbe45d0,0x2ce08574);
  }
  else {
    if (param_3 != 7) {
      FUN_0ca4ef40(6,0,0x2ccdc168,0x2cbe45d0,0x2ce08574,param_3);
      auStack_1c[0] = 0xffffffff;
      FUN_0c92304c(uStack_20);
      goto joined_r0x0c91a34c;
    }
    if (auStack_1c[0] < 0x60) {
      FUN_0ca4ef40(3,0,0x2ccdc198,0x2cbe45d0,0x2ce08574,auStack_1c[0],0x60,7);
      auStack_1c[0] = 0xffffffff;
    }
    else {
      FUN_0c91a660(uStack_20,auStack_1c,param_2);
    }
  }
  FUN_0c92304c(uStack_20);
joined_r0x0c91a34c:
  if (-1 < (int)auStack_1c[0]) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccdc1fc,0x2cbe45d0,0x2ce0854c);
  return;
}


