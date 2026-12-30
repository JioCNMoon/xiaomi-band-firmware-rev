// FUN_0c1cf9c4 @ 0xc1cf9c4  (thumb)

uint FUN_0c1cf9c4(int param_1,uint param_2)

{
  if (*(int *)(param_1 + param_2 * 4 + 0x24) != 0) {
    return param_2;
  }
  switch(param_2) {
  case 1:
    param_2 = (uint)(*(int *)(param_1 + 0x24) == 0);
    break;
  case 2:
    param_2 = (uint)(*(int *)(param_1 + 0x24) == 0) << 1;
    break;
  case 4:
    if (*(int *)(param_1 + 0x30) == 0) {
      if (*(int *)(param_1 + 0x28) == 0) {
        return (uint)(*(int *)(param_1 + 0x24) == 0) << 2;
      }
      return 1;
    }
code_r0x0c1cfa1e:
    param_2 = 3;
    break;
  case 5:
    if (*(int *)(param_1 + 0x30) != 0) goto code_r0x0c1cfa1e;
  case 3:
    if (*(int *)(param_1 + 0x24) != 0) {
      param_2 = 0;
    }
  }
  return param_2;
}


