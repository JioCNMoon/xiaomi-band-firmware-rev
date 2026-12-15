// FUN_0c91ed6c @ 0xc91ed6c  (thumb)

void FUN_0c91ed6c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uStack_20;
  uint auStack_1c [2];
  
  uStack_20 = 0;
  auStack_1c[0] = FUN_0c922f34(param_1,&uStack_20);
  if (-1 < (int)auStack_1c[0]) {
    if (param_3 != 8) {
      FUN_0ca4ef40(6,0,0x2ccdc9b0,0x2cbe45d0,0x2ce08e10,param_3);
      auStack_1c[0] = 0xffffffff;
      FUN_0c92304c(uStack_20);
      goto joined_r0x0c91edcc;
    }
    if (auStack_1c[0] < 0x73) {
      FUN_0ca4ef40(3,0,0x2ccdc9e4,0x2cbe45d0,0x2ce08e10,auStack_1c[0],0x73,8);
      auStack_1c[0] = 0xffffffff;
    }
    else {
      FUN_0c91f100(uStack_20,auStack_1c,param_2);
    }
  }
  FUN_0c92304c(uStack_20);
joined_r0x0c91edcc:
  if (-1 < (int)auStack_1c[0]) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccdca4c,0x2cbe45d0,0x2ce08de8);
  return;
}


