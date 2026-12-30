// FUN_0c076980 @ 0xc076980  (thumb)

uint * FUN_0c076980(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (uint)(byte)*param_1 << 0x1f;
  if (iVar1 < 0) {
    FUN_0c4908d4(param_1[2],(*param_1 & 0xfffffffe) << 2,param_3,iVar1,param_4);
  }
  return param_1;
}


