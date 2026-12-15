// FUN_0c86efc8 @ 0xc86efc8  (thumb)

void FUN_0c86efc8(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  
  cVar1 = cRam20116a81;
  if (cRam20116a81 == '\0') {
    piRam20116a88 = (int *)0x20116a88;
    uRam20116a8c = 0x20116a88;
    cRam20116a81 = '\x01';
  }
  else {
    uRam20116a80 = 1;
    if (piRam20116a88 != (int *)0x20116a88) {
      cVar5 = '\0';
      piVar4 = piRam20116a88;
      do {
        if (((char)piVar4[3] != '\0') ||
           ((*(code *)piVar4[2])(param_1,param_2), (char)piVar4[3] != '\0')) {
          cVar5 = cVar1;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x20116a88);
      uRam20116a80 = 0;
      if (cVar5 == '\0') {
        uRam20116a80 = 0;
        return;
      }
      if (piRam20116a88 == (int *)0x20116a88) {
        uRam20116a80 = 0;
        return;
      }
      cVar1 = (char)piRam20116a88[3];
      piVar3 = (int *)*piRam20116a88;
      piVar4 = piRam20116a88;
      do {
        piVar2 = piVar3;
        if (cVar1 == '\0') {
          piVar3 = (int *)*piVar2;
          if (piVar2 == (int *)0x20116a88) {
            return;
          }
        }
        else {
          piVar3 = (int *)piVar4[1];
          piVar2[1] = (int)piVar3;
          *piVar3 = *piVar4;
          FUN_0ca57f88();
          piVar3 = (int *)*piVar2;
          if (piVar2 == (int *)0x20116a88) {
            return;
          }
        }
        cVar1 = *(char *)(piVar2 + 3);
        piVar4 = piVar2;
      } while( true );
    }
  }
  uRam20116a80 = 0;
  return;
}


