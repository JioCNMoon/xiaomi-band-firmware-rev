// FUN_0c06c5c8 @ 0xc06c5c8  (thumb)

undefined4 FUN_0c06c5c8(undefined4 param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  
  if (param_3 < 0x80) {
    if ((param_2 & *(uint *)(param_3 * 4 + 0x2c5e6a20)) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


