// FUN_0c099bd8 @ 0xc099bd8  (thumb)

uint FUN_0c099bd8(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if ((((*(int *)(param_1 + 0x20) != 0) && (*(int *)(param_1 + 0x24) != 0)) &&
      (piVar2 = *(int **)(param_1 + 0x1c), piVar2 != (int *)0x0)) && (param_1 == *piVar2)) {
    iVar1 = piVar2[1];
    if (iVar1 == 0x2a) {
      return 0;
    }
    if (0x71 < iVar1) {
      if (iVar1 == 0x29a) {
        return 0;
      }
      return 1;
    }
    if (0x5a < iVar1) {
      return 0x401001U >> (iVar1 - 0x5bU & 0xff) & 1 ^ 1;
    }
    if (iVar1 - 0x39U < 0x11) {
      return 0x11001U >> (iVar1 - 0x39U & 0xff) & 1 ^ 1;
    }
  }
  return 1;
}


