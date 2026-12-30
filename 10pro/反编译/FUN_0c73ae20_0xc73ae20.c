// FUN_0c73ae20 @ 0xc73ae20  (thumb)

void FUN_0c73ae20(int param_1)

{
  int *piVar1;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x14) != 0)) {
    piVar1 = *(int **)(*piRam2013bdb4 + 0x10);
    while( true ) {
      if (piVar1 == (int *)0x0) {
        FUN_0c72b33c(param_1 + 0x14);
        return;
      }
      if ((((param_1 == *piVar1) && ((char)piVar1[3] == '\x01')) &&
          ((int)((uint)*(byte *)((int)piVar1 + 0x29) << 0x1e) < 0)) &&
         (((char)piVar1[0xb] == '\0' && (piVar1[0xc] != 0)))) break;
      piVar1 = (int *)piVar1[-2];
    }
  }
  return;
}


