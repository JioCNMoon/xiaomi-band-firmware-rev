/* transitionProperty @ 0xc9d5f82 */

int transitionProperty(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint unaff_r4;
  
  iVar1 = func_0x0c9b89cc();
  iVar3 = *(int *)(iVar1 + 4);
  if (iVar3 != iVar1) {
    iVar2 = 0;
    do {
      if ((*(char *)(iVar3 + 0x91) == '\0') && (*(byte *)(iVar3 + 0x88) == unaff_r4)) {
        iVar2 = iVar2 + 1;
      }
      iVar3 = *(int *)(iVar3 + 4);
    } while (iVar1 != iVar3);
    return iVar2;
  }
  return 0;
}

