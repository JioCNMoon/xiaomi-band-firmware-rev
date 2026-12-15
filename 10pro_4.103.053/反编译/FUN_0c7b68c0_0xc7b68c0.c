// FUN_0c7b68c0 @ 0xc7b68c0  (thumb)

undefined4 FUN_0c7b68c0(undefined4 param_1,short *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (short *)0x0) {
    uVar1 = 0x2cde4fb0;
  }
  else {
    if ((**(uint **)(param_2 + 6) & 0xffff) - 1 < 3) {
      return 0xfffffffe;
    }
    if ((**(uint **)(param_2 + 6) & 0xffff) < 0x95) {
      if (*param_2 != 0x94) {
        return 0xffffffff;
      }
      FUN_0c7b64f8();
      return 0;
    }
    if (*(int *)(param_2 + 4) != 0) {
      return 0;
    }
    uVar1 = 0x2cde4f54;
  }
  FUN_0ca4ef40(3,0,0x2cc9bbc8,0x2cc93848,uVar1);
  return 0xffffffff;
}


