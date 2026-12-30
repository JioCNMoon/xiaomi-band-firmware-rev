// FUN_0c4bf498 @ 0xc4bf498  (thumb)

uint FUN_0c4bf498(uint param_1)

{
  uint uVar1;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  uVar1 = iRam200aee08 - 1U & param_1;
  if (uVar1 != 0) {
    param_1 = (param_1 + iRam200aee08) - uVar1;
  }
  return param_1;
}


