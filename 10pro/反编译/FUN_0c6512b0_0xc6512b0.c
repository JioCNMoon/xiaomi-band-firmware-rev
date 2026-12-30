// FUN_0c6512b0 @ 0xc6512b0  (thumb)

void FUN_0c6512b0(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  
  if (param_2 != 0) {
    FUN_0c130d20(3,0x2cc15e9c,0x2cb9da58,0x2cd4b6bc,param_3,param_2);
    return;
  }
  if (param_3 << 0x1f < 0) {
    uVar1 = FUN_0c11129c(uRam200dfb1c,uRam200dfb28,uRam200dfb20);
    if ((int)uVar1 < 1) {
      return;
    }
    FUN_0c719c7c(uRam200dfb18,uRam200dfb28,uVar1 & 0xffff,0,0);
  }
  if (-1 < param_3 << 0x1d) {
    return;
  }
  FUN_0c130d20(3,0x2cc15ec0,0x2cb9da58,0x2cd4b6bc);
  FUN_0c6511e8();
  return;
}


