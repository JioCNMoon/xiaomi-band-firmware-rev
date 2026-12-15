// FUN_0ca3488c @ 0xca3488c  (thumb)

uint FUN_0ca3488c(byte *param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  
  if (((int)((uint)*param_1 << 0x19) < 0) && (FUN_0ca2e26c(param_1,param_4), param_3 == 0)) {
    if (param_2 != 0) {
      FUN_0ca3ae50(param_1,0,0);
    }
    uVar1 = FUN_0ca34258(param_1,0,0,0,0,0);
    return ~uVar1 >> 0x1f;
  }
  return 1;
}


