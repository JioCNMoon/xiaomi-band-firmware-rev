// FUN_0c9e0364 @ 0xc9e0364  (thumb)

char FUN_0c9e0364(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  if (cRam2014053d == '\x01') {
    return '\x01';
  }
  iVar2 = *(int *)(iRam201404b4 + 4) + -0xe4;
  if (iRam201404b4 != 0x201404b0) {
    iVar1 = iRam201404b4 + -0xe4;
    if (cRam201404a0 == '\0') {
      do {
        if (*(char *)(iVar1 + 0x84) != '\0') {
          return *(char *)(iVar1 + 0x84);
        }
        bVar4 = iVar2 != 0x201403cc;
        iVar1 = iVar2;
        iVar2 = *(int *)(iVar2 + 0xe8) + -0xe4;
      } while (bVar4);
    }
    else {
      do {
        if ((*(char *)(iVar1 + 0x106) == '\0') && (*(char *)(iVar1 + 0x84) != '\0')) {
          return *(char *)(iVar1 + 0x84);
        }
        bVar4 = iVar2 != 0x201403cc;
        iVar1 = iVar2;
        iVar2 = *(int *)(iVar2 + 0xe8) + -0xe4;
      } while (bVar4);
    }
  }
  iVar2 = *(int *)(iRam201404ac + 4);
  iVar1 = iRam201404ac + -0xe4;
  if (iRam201404ac != 0x201404a8) {
    do {
      iVar3 = iVar2 + -0xe4;
      if (*(char *)(iVar1 + 0x84) != '\0') {
        return *(char *)(iVar1 + 0x84);
      }
      iVar2 = *(int *)(iVar2 + 4);
      iVar1 = iVar3;
    } while (iVar3 != 0x201403c4);
  }
  return '\0';
}


