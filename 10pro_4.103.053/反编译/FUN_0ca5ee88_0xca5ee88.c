// FUN_0ca5ee88 @ 0xca5ee88  (thumb)

void FUN_0ca5ee88(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = piRam20134174;
  if (piRam20134174 != (int *)0x0) {
    do {
      while (((piVar2 = (int *)*piVar1, *(char *)((int)piVar1 + 0x4d) == '\x02' &&
              ((short)piVar1[0x1b] == *(short *)(param_1 + 0x6c))) &&
             ((*(int *)(param_1 + 0x34) == 0 ||
              ((*(int *)(param_1 + 0x34) == piVar1[0xd] || (piVar1[0xd] == 0))))))) {
        *(undefined1 *)(piVar1 + 0x12) = 0;
        FUN_0ca5e968();
        piVar1 = piVar2;
        if (piVar2 == (int *)0x0) {
          return;
        }
      }
      piVar1 = piVar2;
    } while (piVar2 != (int *)0x0);
  }
  return;
}


