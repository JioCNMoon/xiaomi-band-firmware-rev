/* hIF @ 0xc15f4d8 */

bool hIF(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = func_0x0c551ae0();
  if ((param_3 & 0xfffff) == 0) {
    return uVar1 % 400 == 0;
  }
  return true;
}

