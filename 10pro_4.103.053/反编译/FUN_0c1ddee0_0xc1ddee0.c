// FUN_0c1ddee0 @ 0xc1ddee0  (thumb)

int FUN_0c1ddee0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  if (piRam200cec68 == (int *)0x200cec68) {
    return 0;
  }
  if (param_1 != 0) {
    iVar2 = 0;
    piVar1 = piRam200cec68;
    do {
      while (*(char *)((int)piVar1 + 0x71) != '\0') {
        piVar1 = (int *)*piVar1;
        if (piVar1 == (int *)0x200cec68) {
          return iVar2;
        }
      }
      func_0x0c595e30(iVar2 * 0x98 + param_1,piVar1,0x98,0,param_4);
      piVar1 = (int *)*piVar1;
      iVar2 = iVar2 + 1;
    } while (piVar1 != (int *)0x200cec68);
    return iVar2;
  }
  iVar2 = 0;
  piVar1 = piRam200cec68;
  do {
    if (*(char *)((int)piVar1 + 0x71) == '\0') {
      iVar2 = iVar2 + 1;
    }
    piVar1 = (int *)*piVar1;
  } while (piVar1 != (int *)0x200cec68);
  return iVar2;
}


