// FUN_0c390d98 @ 0xc390d98  (thumb)

undefined4 FUN_0c390d98(int param_1,int param_2)

{
  int *piVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (*pcRam20101308 != '\0') {
    pcVar2 = pcRam20101308 + 0x10;
    for (piVar1 = (int *)func_0x0c597308(pcVar2); piVar1 != (int *)0x0;
        piVar1 = (int *)func_0x0c597628(pcVar2,piVar1)) {
      if ((param_1 == *piVar1) && (param_2 == piVar1[1])) {
        uVar3 = 1;
        *(undefined1 *)(piVar1 + 2) = 1;
      }
    }
  }
  return uVar3;
}


