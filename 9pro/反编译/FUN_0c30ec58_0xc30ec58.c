// FUN_0c30ec58 @ 0xc30ec58  (thumb)

void FUN_0c30ec58(int param_1)

{
  int *piVar1;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x14) != 0)) {
    for (piVar1 = *(int **)(*piRam200d4e84 + 0x10); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[-2]
        ) {
      if ((((param_1 == *piVar1) && ((char)piVar1[3] == '\x01')) &&
          ((int)((uint)*(byte *)((int)piVar1 + 0x29) << 0x1e) < 0)) &&
         (((char)piVar1[0xb] == '\0' && (piVar1[0xc] != 0)))) {
        return;
      }
    }
    FUN_0c30ec40(param_1 + 0x14);
  }
  return;
}


