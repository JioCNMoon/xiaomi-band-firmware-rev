// FUN_0c1ddeb0 @ 0xc1ddeb0  (thumb)

int FUN_0c1ddeb0(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = piRam200cec68;
  if (piRam200cec68 != (int *)0x200cec68) {
    do {
      if ((*(char *)((int)piVar2 + 0x52) == '\0') && (*(char *)((int)piVar2 + 0x71) == '\0')) {
        iVar1 = iVar1 + 1;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x200cec68);
  }
  return iVar1;
}


