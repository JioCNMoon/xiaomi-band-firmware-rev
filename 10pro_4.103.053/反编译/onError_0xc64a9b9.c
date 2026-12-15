// onError @ 0xc64a9b9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void onError(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 in_r3;
  int iVar5;
  int iVar6;
  
  iVar1 = _DAT_0c64aa58;
  iVar6 = *(int *)(_DAT_0c64aa58 + 0x50);
  if ((4 < *(uint *)(_DAT_0c64aa58 + 0x104)) && (iVar6 < 10)) {
    *(undefined1 *)(_DAT_0c64aa58 + 0xfc) = 1;
    *(undefined4 *)(iVar1 + 0x104) = 0;
  }
  iVar2 = func_0x0c596590(0);
  iVar5 = *(int *)(iVar1 + 0x50);
  iVar3 = func_0x0c5964c8(0);
  if (*(char *)(iVar1 + 0xfc) != '\0') {
    iVar4 = func_0x0ca9d96c(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x14));
    if ((iVar4 < iVar5 * -5 + iVar2) && (iVar6 = iVar6 * 5, iVar6 < iVar4)) {
      iVar2 = func_0x0ca9d96c(*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x1c));
      iVar3 = *(int *)(iVar1 + 0x50) * -5 + iVar3;
      if ((iVar2 < iVar3) && (iVar6 < iVar2)) {
        func_0x0c5963e8(*(undefined4 *)(iVar1 + 0x30),_DAT_0c64aa5c,
                        *(int *)(iVar1 + 0x50) * 0x3fffffff,iVar3,in_r3);
        func_0x0c597708(*(undefined4 *)(iVar1 + 0x30),0x100);
        *(undefined1 *)(iVar1 + 0xfc) = 0;
        *(int *)(iVar1 + 0x50) = (*(int *)(iVar1 + 0x50) + 1) * 4;
      }
    }
  }
  return;
}


