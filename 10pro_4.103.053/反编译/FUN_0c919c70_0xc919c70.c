// FUN_0c919c70 @ 0xc919c70  (thumb)

void FUN_0c919c70(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uStack_20;
  int aiStack_1c [2];
  
  uStack_20 = 0;
  aiStack_1c[0] = FUN_0c922f34(param_1,&uStack_20);
  if (-1 < aiStack_1c[0]) {
    if (param_3 == 1) {
      FUN_0c91a000(uStack_20,aiStack_1c,param_2);
      FUN_0c92304c(uStack_20);
      goto joined_r0x0c919ccc;
    }
    FUN_0ca4ef40(6,0,0x2ccdbe8c,0x2cbe45d0,0x2ce0847c,param_3);
    aiStack_1c[0] = -1;
  }
  FUN_0c92304c(uStack_20);
joined_r0x0c919ccc:
  if (-1 < aiStack_1c[0]) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccdbec4,0x2cbe45d0,0x2ce08498);
  return;
}


