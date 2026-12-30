// FUN_0c28a674 @ 0xc28a674  (thumb)

uint FUN_0c28a674(uint param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x28) == 0) {
      param_1 = 0;
    }
    else {
      if (*(uint *)(param_1 + 0x10) < 2) {
        param_1 = (uint)*(byte *)(param_1 + 0x14);
      }
      else {
        param_1 = 1;
      }
      param_1 = param_1 & 1;
    }
  }
  return param_1;
}


