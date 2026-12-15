// FUN_0c918378 @ 0xc918378  (thumb)

void FUN_0c918378(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uStack_20;
  uint auStack_1c [2];
  
  uStack_20 = 0;
  auStack_1c[0] = FUN_0c922f34(param_1,&uStack_20);
  if ((int)auStack_1c[0] < 0) {
    FUN_0ca4ef40(3,0,0x2ccdb9c4,0x2cbe45d0,0x2ce080c4);
  }
  else {
    if (param_3 != 7) {
      FUN_0ca4ef40(3,0,0x2ccdb9e0,0x2cbe45d0,0x2ce080c4,param_3);
      auStack_1c[0] = 0xffffffff;
      FUN_0c92304c(uStack_20);
      goto joined_r0x0c9183d8;
    }
    if (auStack_1c[0] < 0x67) {
      FUN_0ca4ef40(3,0,0x2ccdba18,0x2cbe45d0,0x2ce080c4,auStack_1c[0],0x67,7);
      auStack_1c[0] = 0xffffffff;
    }
    else {
      FUN_0c9186ac(uStack_20,auStack_1c,param_2);
    }
  }
  FUN_0c92304c(uStack_20);
joined_r0x0c9183d8:
  if (-1 < (int)auStack_1c[0]) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccdba84,0x2cbe45d0,0x2ce08094);
  return;
}


