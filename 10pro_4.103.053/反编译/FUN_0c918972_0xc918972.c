// FUN_0c918972 @ 0xc918972  (thumb)

void FUN_0c918972(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uStack_20;
  uint auStack_1c [2];
  
  uStack_20 = param_4;
  auStack_1c[0] = FUN_0c922f34(param_1,&uStack_20);
  if ((int)auStack_1c[0] < 0) {
    FUN_0ca4ef40(3,0,0x2ccdbb44,0x2cbe45d0,0x2ce081cc);
  }
  else {
    uVar2 = param_3 - 0xbU & 0xff;
    if (3 < uVar2) {
      FUN_0ca4ef40(6,0,0x2ccdbb60,0x2cbe45d0,0x2ce081cc,param_3);
      auStack_1c[0] = 0xffffffff;
      FUN_0c92304c(uStack_20);
      goto joined_r0x0c9189e2;
    }
    uVar1 = *(uint *)(uVar2 * 4 + 0x2ce08168);
    if (auStack_1c[0] < uVar1) {
      FUN_0ca4ef40(3,0,0x2ccdbb98,0x2cbe45d0,0x2ce081cc,auStack_1c[0],uVar1,param_3);
      auStack_1c[0] = 0xffffffff;
    }
    else {
      (**(code **)(uVar2 * 4 + 0x2ce08178))(uStack_20,auStack_1c,param_2);
    }
  }
  FUN_0c92304c(uStack_20);
joined_r0x0c9189e2:
  if (-1 < (int)auStack_1c[0]) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccdbc04,0x2cbe45d0,0x2ce08194);
  return;
}


