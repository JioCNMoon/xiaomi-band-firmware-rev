// FUN_0c9cea00 @ 0xc9cea00  (thumb)

uint FUN_0c9cea00(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1 & 0xfffffffc;
  if (uVar1 != 0) {
    uVar1 = (uVar1 - (int)param_1) - 4;
  }
  return uVar1;
}


