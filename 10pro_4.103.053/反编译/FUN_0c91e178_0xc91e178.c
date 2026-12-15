// FUN_0c91e178 @ 0xc91e178  (thumb)

void FUN_0c91e178(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uStack_20;
  uint auStack_1c [2];
  
  uStack_20 = 0;
  auStack_1c[0] = FUN_0c922f34(param_1,&uStack_20);
  if (-1 < (int)auStack_1c[0]) {
    if (param_3 != 10) {
      FUN_0ca4ef40(6,0,0x2ccdc770,0x2cbe45d0,0x2ce08c5c,param_3);
      auStack_1c[0] = 0xffffffff;
      FUN_0c92304c(uStack_20);
      goto joined_r0x0c91e1d8;
    }
    if (auStack_1c[0] < 0xb1) {
      FUN_0ca4ef40(3,0,0x2ccdc7a8,0x2cbe45d0,0x2ce08c5c,auStack_1c[0],0xb1,10);
      auStack_1c[0] = 0xffffffff;
    }
    else {
      FUN_0c91e454(uStack_20,auStack_1c,param_2);
    }
  }
  FUN_0c92304c(uStack_20);
joined_r0x0c91e1d8:
  if (-1 < (int)auStack_1c[0]) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccdc814,0x2cbe45d0,0x2ce08c34);
  return;
}


