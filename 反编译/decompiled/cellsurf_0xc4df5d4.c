/* cellsurf @ 0xc4df5d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 cellsurf(undefined4 param_1)

{
  undefined4 uVar1;
  
  func_0x0c9a3a2c(param_1,_DAT_0c4df618);
  uVar1 = func_0x0c3ff8d0(uRam0c4df61c);
  func_0x0c4c8ecc(param_1,uVar1,0);
  func_0x0c4c867c(param_1,0x9a,0x32);
  func_0x0c4c8884(param_1,2,0);
  func_0x0c4c8444(param_1,uRam0c4df620,0x24,0);
  if (*piRam0c4df624 != 0) {
    *(undefined4 *)(*piRam0c4df624 + 0x20) = param_1;
  }
  return param_1;
}

