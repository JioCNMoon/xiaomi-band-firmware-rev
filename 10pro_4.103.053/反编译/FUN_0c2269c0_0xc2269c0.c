// FUN_0c2269c0 @ 0xc2269c0  (thumb)

undefined4 FUN_0c2269c0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  
  if (param_4 != -1) {
    return param_1;
  }
  do {
    switch(*(undefined2 *)(param_3 + 6)) {
    case 0xc:
      return *(undefined4 *)(param_3 + 0x20);
    case 0xd:
    case 0x10:
    case 0x2d:
    case 0x31:
      return *(undefined4 *)(*(int *)(param_3 + 0x20) + 0x30);
    case 0xe:
      piVar1 = *(int **)(param_3 + 0x20);
      break;
    default:
      goto LAB_0c226a06;
    case 0x29:
      piVar1 = *(int **)(param_3 + 0x20);
      if (piVar1 == (int *)0x0) {
        return param_1;
      }
      if (*(char *)((int)piVar1 + 0x11) != '\0') {
        FUN_0c22687c(param_1,0x2cbe20bc);
        return 0;
      }
    }
    param_3 = *piVar1;
  } while (piVar1[1] == -1);
LAB_0c226a06:
  return param_1;
}


