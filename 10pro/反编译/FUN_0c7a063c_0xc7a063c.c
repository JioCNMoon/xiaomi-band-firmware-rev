// FUN_0c7a063c @ 0xc7a063c  (thumb)

undefined4 FUN_0c7a063c(int param_1,int param_2)

{
  int *piVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (*pcRam20103174 != '\0') {
    pcVar2 = pcRam20103174 + 0x10;
    for (piVar1 = (int *)func_0x0c4c9050(pcVar2); piVar1 != (int *)0x0;
        piVar1 = (int *)func_0x0c4c8810(pcVar2,piVar1)) {
      if ((param_1 == *piVar1) && (param_2 == piVar1[1])) {
        uVar3 = 1;
        *(undefined1 *)(piVar1 + 2) = 1;
      }
    }
  }
  return uVar3;
}


