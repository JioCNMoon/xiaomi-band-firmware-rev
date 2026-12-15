// FUN_0c8567ec @ 0xc8567ec  (thumb)

undefined4 FUN_0c8567ec(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = piRam20116614;
  if (piRam20116614 == (int *)0x0) {
    return 0;
  }
  if (piRam20116614 != (int *)0x0) {
    piVar3 = (int *)piRam20116614[5];
    if (*(char *)((int)piVar3 + 0x11d) == '\0') {
      piVar1 = (int *)piRam20116614[1];
      *(int **)(*piRam20116614 + 4) = piVar1;
      *piVar1 = *piVar2;
      FUN_0ca57f88();
      if ((int *)piVar3[0x49] == piVar3 + 0x49) {
        piVar2 = (int *)piVar3[1];
        *(int **)(*piVar3 + 4) = piVar2;
        *piVar2 = *piVar3;
        *piVar3 = 0;
        piVar3[1] = 0;
        FUN_0c8eed90(piVar3 + 2,piVar3[0x48]);
      }
    }
    else {
      *(undefined1 *)(piRam20116614 + 4) = 1;
    }
    return 0;
  }
  return 0xffffffea;
}


