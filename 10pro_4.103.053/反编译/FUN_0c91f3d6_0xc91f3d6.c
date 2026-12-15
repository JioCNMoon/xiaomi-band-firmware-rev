// FUN_0c91f3d6 @ 0xc91f3d6  (thumb)

void FUN_0c91f3d6(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uStack_20;
  uint auStack_1c [2];
  
  uStack_20 = param_4;
  auStack_1c[0] = FUN_0c922f34(param_1,&uStack_20);
  if (-1 < (int)auStack_1c[0]) {
    uVar2 = param_3 - 10U & 0xff;
    if (uVar2 < 4) {
      uVar1 = *(uint *)(uVar2 * 4 + 0x2ce08eb0);
      if (auStack_1c[0] < uVar1) {
        FUN_0ca4ef40(3,0,0x2ccdcb08,0x2cbe45d0,0x2ce08f14,auStack_1c[0],uVar1,param_3);
        auStack_1c[0] = 0xffffffff;
        FUN_0c92304c(uStack_20);
        goto joined_r0x0c91f44a;
      }
      (**(code **)(uVar2 * 4 + 0x2ce08ec0))(uStack_20,auStack_1c,param_2);
    }
    else {
      FUN_0ca4ef40(6,0,0x2ccdcad4,0x2cbe45d0,0x2ce08f14,param_3);
      auStack_1c[0] = 0xffffffff;
    }
  }
  FUN_0c92304c(uStack_20);
joined_r0x0c91f44a:
  if (-1 < (int)auStack_1c[0]) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccdcb78,0x2cbe45d0,0x2ce08eec);
  return;
}


