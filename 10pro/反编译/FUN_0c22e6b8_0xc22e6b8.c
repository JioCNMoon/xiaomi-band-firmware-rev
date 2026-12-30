// FUN_0c22e6b8 @ 0xc22e6b8  (thumb)

undefined4 FUN_0c22e6b8(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (((param_1 == 0) ||
      (((*(int *)(param_1 + 0x10) != 0x1c4f && (*(int *)(param_1 + 0x10) != 0x79b1)) ||
       (*(int *)(param_1 + 0x1c) != 0)))) || (param_2 * 2 < param_2)) {
    uVar1 = 0xffffffff;
  }
  else {
    if (param_2 < 2) {
      param_2 = 2;
    }
    *(uint *)(param_1 + 0x20) = param_2;
    uVar1 = 0;
  }
  return uVar1;
}


