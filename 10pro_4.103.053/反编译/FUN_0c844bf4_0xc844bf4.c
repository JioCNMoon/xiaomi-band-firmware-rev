// FUN_0c844bf4 @ 0xc844bf4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c844bf4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  if ((param_1 != 0) && (iRam20116108 != 0)) {
    uVar2 = (uint)*(byte *)(iRam20116104 + 0x14c0);
    if (uVar2 < 10) {
      uVar1 = func_0x0c596e18(iRam20116104 + uVar2 * 0x210 + 4,0,0x210);
      FUN_0c8441c0(param_1,uVar1,param_2);
      *(char *)(iRam20116104 + 0x14c0) = *(char *)(iRam20116104 + 0x14c0) + '\x01';
      return;
    }
    FUN_0ca4ef40(3,0,_FUN_0c844c90,0x2ccbb310,0x2cdef7d0,uVar2);
    return;
  }
  FUN_0ca4ef40(3,0,_FUN_0c844c94,0x2ccbb310,0x2cdef7d0);
  return;
}


