// FUN_0c11b024 @ 0xc11b024  (thumb)

uint FUN_0c11b024(byte *param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  
  if (((int)((uint)*param_1 << 0x19) < 0) && (FUN_0c114b2c(param_1,param_4), param_3 == 0)) {
    if (param_2 != 0) {
      FUN_0c1215e4(param_1,0,0);
    }
    uVar1 = FUN_0c11a9dc(param_1,0,0,0,0,0);
    return ~uVar1 >> 0x1f;
  }
  return 1;
}


