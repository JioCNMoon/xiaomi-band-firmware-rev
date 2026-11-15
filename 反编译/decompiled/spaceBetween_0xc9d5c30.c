/* spaceBetween @ 0xc9d5c30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 spaceBetween(undefined4 param_1)

{
  undefined4 uVar1;
  bool in_ZR;
  bool in_CY;
  undefined4 in_cr11;
  
  if (!in_CY || in_ZR) {
    return 0;
  }
  coprocessor_load(0xd,in_cr11,param_1);
  uVar1 = func_0x0c130d74(3,_seeked,uRam0c9d5b8c,uRam0c9d5b88);
  return uVar1;
}

