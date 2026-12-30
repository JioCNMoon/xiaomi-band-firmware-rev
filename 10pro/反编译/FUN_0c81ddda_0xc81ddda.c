// FUN_0c81ddda @ 0xc81ddda  (thumb)

uint * FUN_0c81ddda(uint *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = param_1[3];
  param_1[3] = param_4;
  if (uVar1 != 0) {
    FUN_0c81dbfc(uVar1);
    FUN_0c688864(uVar1,0x10);
  }
  if (-1 < (int)((uint)(byte)*param_1 << 0x1f)) {
    return param_1;
  }
  FUN_0c688864(param_1[2],*param_1 & 0xfffffffe);
  return param_1;
}


