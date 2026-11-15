// FUN_0c456738 @ 0xc456738  (FUN_0c3a2658)

uint FUN_0c456738(void)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  iVar2 = func_0x0c4c8ee8();
  if (((iVar2 != 0) && (*(char *)(iVar2 + 1) == '\x10')) && (*(ushort *)(iVar2 + 6) != 0)) {
    uVar4 = (uint)*(ushort *)(iVar2 + 4);
    if (uVar4 == 0) {
      return 0;
    }
    uVar3 = 0;
    iVar5 = *(int *)(iVar2 + 0x10) + ((int)uVar4 >> 1) * 4;
    do {
      pcVar1 = (char *)(iVar5 + 3);
      iVar5 = iVar5 + uVar4 * 4;
      if (*pcVar1 != '\0') {
        return uVar3;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != *(ushort *)(iVar2 + 6));
  }
  return 0;
}


