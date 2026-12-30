// FUN_0c0066e4 @ 0xc0066e4  (thumb)

void FUN_0c0066e4(int param_1)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  
  LD2OS_writeFile();
  cVar2 = *(char *)(param_1 + 0x20082d40);
  *(undefined1 *)(param_1 + 0x20082d40) = 0xff;
  cVar3 = *(char *)(param_1 + 0x20082d3c);
  *(undefined1 *)(param_1 + 0x20082d3c) = 0xff;
  iVar5 = *(int *)(param_1 * 4 + 0x20082d2c);
  BreamHelper_EnableBlindGalSearch();
  if (cVar2 == -1) {
    if (cVar3 == -1) {
      return;
    }
LAB_0c00670c:
    func_0x0c00b71c(cVar3);
    func_0x0c00b75c(cVar3);
  }
  else {
    func_0x0c00b71c(cVar2);
    func_0x0c00b75c(cVar2);
    if (cVar3 != -1) goto LAB_0c00670c;
  }
  if (param_1 == 1) {
    iVar4 = 0x200829f4;
    bVar1 = bRam200829f0;
  }
  else {
    if (param_1 != 2) goto LAB_0c006730;
    iVar4 = 0x20082a5c;
    bVar1 = bRam20082a58;
  }
  FUN_0c0065b0(param_1,(uint)bVar1 * 0x14 + iVar4,0);
LAB_0c006730:
  if (iVar5 == 0) {
    return;
  }
  *(undefined1 *)(param_1 + 0x20082d18) = 0;
  DataMemoryBarrier(0x1f);
  return;
}


