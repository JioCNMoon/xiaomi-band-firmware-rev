// FUN_0c6cf0b4 @ 0xc6cf0b4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c6cf0b4(float param_1)

{
  undefined4 uVar1;
  
  if ((int)((uint)(param_1 < _FUN_0c6cf0e8) << 0x1f) < 0) {
    return -0x8000;
  }
  if (param_1 < 31.99 != NAN(param_1)) {
    uVar1 = FPToFixed(param_1,0x20,0x20,10,0,3);
    return (int)(short)uVar1;
  }
  return 0x7fff;
}


