// FUN_0c69066c @ 0xc69066c  (thumb)

uint FUN_0c69066c(void)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  
  if ((((piRam201085d4 == (int *)0x0) || ((int *)piRam201085d4[8] == (int *)0x0)) ||
      (*(int *)piRam201085d4[8] == 0)) ||
     ((piVar1 = (int *)func_0x0c595db0(), piVar1 == (int *)0x0 || (iVar4 = *piVar1, iVar4 == 0)))) {
    return 1;
  }
  piVar1 = piRam201085d4;
  if ((piRam201085d4 == (int *)0x0) || (piVar1 = (int *)piRam201085d4[8], piVar1 == (int *)0x0)) {
LAB_0c6906bc:
    cVar3 = *(char *)(iVar4 + 0x11);
  }
  else {
    if (*piVar1 == 0) {
      piVar1 = (int *)0x0;
      goto LAB_0c6906bc;
    }
    iVar2 = func_0x0c595db0();
    if (iVar2 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(uint)*(byte *)(iVar2 + 9);
    }
    cVar3 = *(char *)(iVar4 + 0x11);
    if ((((piRam201085d4 != (int *)0x0) && ((int *)piRam201085d4[8] != (int *)0x0)) &&
        (*(int *)piRam201085d4[8] != 0)) &&
       ((iVar4 = func_0x0c595db0(), iVar4 != 0 && (*(char *)(iVar4 + 8) != '\0')))) {
      if (cVar3 != '\0') {
        return 0;
      }
      goto LAB_0c6906c8;
    }
  }
  if (cVar3 != '\0') {
    return 3;
  }
LAB_0c6906c8:
  return (int)piVar1 + 1U & 0xff;
}


