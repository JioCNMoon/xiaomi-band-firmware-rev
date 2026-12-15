// FUN_0c795b4c @ 0xc795b4c  (thumb)

undefined4 FUN_0c795b4c(float param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = (uint)(0.0 < param_1 * 100.0) * (int)(param_1 * 100.0);
  if (((uint)(iVar2 * -0x3d70a3d7) >> 2 | iVar2 * 0x40000000) < 0x28f5c29) {
    return 0;
  }
  if (((uint)(iVar2 * -0x33333333) >> 1 | iVar2 * -0x80000000) < 0x1999999a) {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}


