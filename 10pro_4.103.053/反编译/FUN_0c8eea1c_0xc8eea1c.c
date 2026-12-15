// FUN_0c8eea1c @ 0xc8eea1c  (thumb)

undefined4 FUN_0c8eea1c(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1 != (int *)0x0) {
    piVar2 = (int *)param_1[5];
    if (*(char *)((int)piVar2 + 0x11d) == '\0') {
      piVar1 = (int *)param_1[1];
      *(int **)(*param_1 + 4) = piVar1;
      *piVar1 = *param_1;
      FUN_0ca57f88();
      if ((int *)piVar2[0x49] == piVar2 + 0x49) {
        piVar1 = (int *)piVar2[1];
        *(int **)(*piVar2 + 4) = piVar1;
        *piVar1 = *piVar2;
        *piVar2 = 0;
        piVar2[1] = 0;
        FUN_0c8eed90(piVar2 + 2,piVar2[0x48]);
      }
    }
    else {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    return 0;
  }
  return 0xffffffea;
}


