// FUN_0c006780 @ 0xc006780  (thumb)

void FUN_0c006780(int param_1)

{
  char cVar1;
  int iVar2;
  
  LD2OS_writeFile();
  cVar1 = *(char *)(param_1 + 0x20082d3c);
  *(undefined1 *)(param_1 + 0x20082d3c) = 0xff;
  iVar2 = *(int *)(param_1 * 4 + 0x20082d1c);
  BreamHelper_EnableBlindGalSearch();
  if (cVar1 != -1) {
    func_0x0c00b71c(cVar1);
    func_0x0c00b75c(cVar1);
    if (iVar2 != 0) {
      *(undefined1 *)(param_1 + 0x20082d18) = 0;
      DataMemoryBarrier(0x1f);
      return;
    }
  }
  return;
}


