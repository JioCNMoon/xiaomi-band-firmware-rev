// FUN_0cb087c8 @ 0xcb087c8  (thumb)

int FUN_0cb087c8(float param_1)

{
  undefined4 uVar1;
  
  if ((int)((uint)(param_1 < -32.0) << 0x1f) < 0) {
    return -0x8000;
  }
  if (param_1 < 31.99 != NAN(param_1)) {
    uVar1 = FPToFixed(param_1,0x20,0x20,10,0,3);
    return (int)(short)uVar1;
  }
  return 0x7fff;
}


