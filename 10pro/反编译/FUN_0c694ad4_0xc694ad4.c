// FUN_0c694ad4 @ 0xc694ad4  (thumb)

undefined4 FUN_0c694ad4(undefined4 param_1,uint param_2)

{
  uint uVar1;
  
  if (param_2 != 0) {
    uVar1 = 0;
    do {
      uVar1 = uVar1 + 4 & 0xffff;
    } while (uVar1 < param_2);
  }
  return 0;
}


