// FUN_0c64aac0 @ 0xc64aac0  (thumb)

char FUN_0c64aac0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int unaff_r5;
  int unaff_r6;
  int iVar4;
  int unaff_r7;
  
  cVar1 = *(char *)(unaff_r6 + 0x5b);
  iVar4 = 0;
  *(undefined1 *)(unaff_r7 + 6) = 0;
  FUN_0c2e9048();
  iVar3 = *(int *)(unaff_r5 + 4);
  if (iVar3 != unaff_r5) {
    do {
      iVar2 = FUN_0c2e8f5c(iVar3 + 8);
      if ((iVar2 == 0) && (*(char *)(iVar3 + 0x5a) == *(char *)(unaff_r7 + 6))) {
        iVar4 = iVar3;
      }
      iVar3 = *(int *)(iVar3 + 4);
    } while (iVar3 != unaff_r5);
    if ((iVar4 != 0) && (cVar1 == '\0')) {
      return *(char *)(iVar4 + 0x5b);
    }
  }
  return cVar1;
}


