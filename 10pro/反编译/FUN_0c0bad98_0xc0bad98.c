// FUN_0c0bad98 @ 0xc0bad98  (thumb)

uint FUN_0c0bad98(int param_1,uint param_2)

{
  if (*(int *)(param_1 + param_2 * 0x10 + 0x34) != 0) {
    return param_2;
  }
  switch(param_2) {
  case 1:
    param_2 = (uint)(*(int *)(param_1 + 0x34) == 0);
    break;
  case 2:
    param_2 = (uint)(*(int *)(param_1 + 0x34) == 0) << 1;
    break;
  case 4:
    if (*(int *)(param_1 + 100) == 0) {
      if (*(int *)(param_1 + 0x44) != 0) {
        return 1;
      }
      return (uint)(*(int *)(param_1 + 0x34) == 0) << 2;
    }
code_r0x0c0bade8:
    param_2 = 3;
    break;
  case 5:
    if (*(int *)(param_1 + 100) != 0) goto code_r0x0c0bade8;
  case 3:
    if (*(int *)(param_1 + 0x34) != 0) {
      param_2 = 0;
    }
  }
  return param_2;
}


