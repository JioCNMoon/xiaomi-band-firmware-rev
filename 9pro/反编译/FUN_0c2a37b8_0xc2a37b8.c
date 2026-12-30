// FUN_0c2a37b8 @ 0xc2a37b8  (thumb)

void FUN_0c2a37b8(void)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = piRam200c8b70;
  if (iRam200cf26c != 0) {
    FUN_0c1d8698();
    iRam200cf26c = 0;
    piVar1 = piRam200c8b70;
  }
  while (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_0c1c0ad4(*piVar1,uRam200c8b68,0);
    }
    piVar2 = *(int **)((int)piVar1 + iRam200c8b6c + 4);
    FUN_0c1d7ece(0x200c8b6c,piVar1);
    FUN_0c1d8498(piVar1);
    piVar1 = piVar2;
  }
  return;
}


