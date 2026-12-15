// FUN_0c9c21a0 @ 0xc9c21a0  (thumb)

uint * FUN_0c9c21a0(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (uint)(byte)*param_1 << 0x1f;
  if (-1 < iVar1) {
    return param_1;
  }
  FUN_0c9c1eac(param_1[2],*param_1 & 0xfffffffe,param_3,iVar1,param_4);
  return param_1;
}


