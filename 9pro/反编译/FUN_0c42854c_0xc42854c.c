// FUN_0c42854c @ 0xc42854c  (thumb)

int FUN_0c42854c(int *param_1,uint param_2)

{
  int *piVar1;
  
  piVar1 = (int *)0x200d2820;
  while( true ) {
    do {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        return 0;
      }
    } while ((*(char *)(piVar1 + 0xd) == '\0') || (*(ushort *)((int)piVar1 + 0x5e) != param_2));
    if (piVar1[8] == *param_1) break;
    if (piVar1[8] == 0) {
      return (int)piVar1;
    }
  }
  return (int)piVar1;
}


