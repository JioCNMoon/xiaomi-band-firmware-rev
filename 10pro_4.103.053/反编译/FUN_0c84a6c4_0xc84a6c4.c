// FUN_0c84a6c4 @ 0xc84a6c4  (thumb)

void FUN_0c84a6c4(void)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_88 [60];
  int iStack_4c;
  int iStack_48;
  
  piVar1 = piRam201164d0;
  if ((((piRam201164d0 != (int *)0x0) && (*piRam201164d0 != 0)) &&
      (iVar2 = *(int *)(*piRam201164d0 + 8), iVar2 != 0)) && (piRam201164d0[2] != 0)) {
    if (piRam201164d0[0xd] == 0) {
      func_0x0c596e18(auStack_88,0,0x70);
    }
    else {
      func_0x0c595e30();
      if (iStack_4c != 0) {
        func_0x0c596798(iVar2,iStack_4c,0);
        piVar1 = piRam201164d0;
      }
    }
    if ((piVar1[8] != 0) && (iStack_48 != 0)) {
      (*(code *)0x1c0737f9)();
      return;
    }
  }
  return;
}


