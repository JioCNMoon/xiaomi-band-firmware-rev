// FUN_0c91e6c8 @ 0xc91e6c8  (thumb)

void FUN_0c91e6c8(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uStack_20;
  uint auStack_1c [2];
  
  uStack_20 = 0;
  auStack_1c[0] = FUN_0c922f34(param_1,&uStack_20);
  if (-1 < (int)auStack_1c[0]) {
    if (param_3 != 7) {
      FUN_0ca4ef40(6,0,0x2ccdc890,0x2cbe45d0,0x2ce08d38,param_3);
      auStack_1c[0] = 0xffffffff;
      FUN_0c92304c(uStack_20);
      goto joined_r0x0c91e728;
    }
    if (auStack_1c[0] < 0x81) {
      FUN_0ca4ef40(3,0,0x2ccdc8c4,0x2cbe45d0,0x2ce08d38,auStack_1c[0],0x81,7);
      auStack_1c[0] = 0xffffffff;
    }
    else {
      FUN_0c91eab8(uStack_20,auStack_1c,param_2);
    }
  }
  FUN_0c92304c(uStack_20);
joined_r0x0c91e728:
  if (-1 < (int)auStack_1c[0]) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccdc92c,0x2cbe45d0,0x2ce08d10);
  return;
}


