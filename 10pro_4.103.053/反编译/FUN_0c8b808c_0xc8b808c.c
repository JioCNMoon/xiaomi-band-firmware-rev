// FUN_0c8b808c @ 0xc8b808c  (thumb)

void FUN_0c8b808c(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 0xc);
  if ((piVar4 != (int *)0x0) && (piVar3 = piRam20116fc0, piRam20116fc0 != (int *)0x20116fc0)) {
    do {
      if (piVar3 == piVar4) {
        uVar2 = FUN_0c8fca34();
        if (*(byte *)((int)piVar4 + 0x19) != uVar2) {
          FUN_0c8bac70(piVar4,1);
        }
        uVar1 = FUN_0c8fca34();
        *(undefined1 *)((int)piVar4 + 0x19) = uVar1;
        return;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x20116fc0);
  }
  return;
}


