// FUN_0c77b0da @ 0xc77b0da  (thumb)

void FUN_0c77b0da(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *piRam2013c488;
  FUN_0c77bd48();
  if (iVar2 + 8U < iVar2 + 0x28U) {
    piVar1 = (int *)(iVar2 + 4);
    do {
      piVar1 = piVar1 + 1;
      if (*piVar1 != 0) {
        status_init(*piVar1 + -4);
      }
    } while ((int *)(iVar2 + 0x24) != piVar1);
  }
  status_init(*(undefined4 *)(*piRam2013c488 + 0x38));
  status_init(*(undefined4 *)(*piRam2013c488 + 0x3c));
  status_init(*piRam2013c488);
  FUN_0c72b5c8(param_1);
  piRam2013c488 = (int *)0x0;
  return;
}


