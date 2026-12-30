// FUN_0c3c7080 @ 0xc3c7080  (thumb)

void FUN_0c3c7080(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  if ((param_1 != (int *)0x0) &&
     ((piVar1 = param_1, (char)param_1[9] == '\b' || ((char)param_1[9] == '\x12')))) {
    do {
      piVar2 = param_1;
      if ((code *)piVar1[0xc] != (code *)0x0) {
        (*(code *)piVar1[0xc])(param_1,7,0);
        break;
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x0);
    do {
      if ((code *)piVar2[0x17] != (code *)0x0) {
        (*(code *)piVar2[0x17])(param_1);
        break;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
    *(undefined1 *)(param_1 + 9) = 9;
  }
  return;
}


