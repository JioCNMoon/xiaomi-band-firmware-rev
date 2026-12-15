// FUN_0c9eebf8 @ 0xc9eebf8  (thumb)

undefined4 FUN_0c9eebf8(void)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  
  piVar3 = (int *)0x200ee200;
  iVar1 = iRam200ee200;
  if (iRam200ee200 != 0) {
    do {
      while (pcVar2 = *(code **)(*(int *)(iVar1 + 0x38) + 0x18), pcVar2 == (code *)0x0) {
        piVar3 = piVar3 + 1;
        iVar1 = *piVar3;
        if (iVar1 == 0) {
          return 0;
        }
      }
      (*pcVar2)();
      piVar3 = piVar3 + 1;
      iVar1 = *piVar3;
    } while (iVar1 != 0);
  }
  return 0;
}


