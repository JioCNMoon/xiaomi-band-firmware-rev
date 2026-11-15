// fas_for @ 0xc02416c  (FUN_0c3a2658)

void fas_for(int param_1)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  
  func_0x0c028ce8();
  cVar2 = *(char *)(param_1 + 0x200b27cc);
  *(undefined1 *)(param_1 + 0x200b27cc) = 0xff;
  cVar3 = *(char *)(param_1 + 0x200b27d0);
  *(undefined1 *)(param_1 + 0x200b27d0) = 0xff;
  iVar5 = *(int *)(param_1 * 4 + 0x200b27d4);
  func_0x0c028cf6();
  if (cVar2 == -1) {
    if (cVar3 == -1) {
      return;
    }
LAB_0c024194:
    func_0x0c02959c(cVar3);
    func_0x0c0294bc(cVar3);
  }
  else {
    func_0x0c02959c(cVar2);
    func_0x0c0294bc(cVar2);
    if (cVar3 != -1) goto LAB_0c024194;
  }
  if (param_1 == 1) {
    iVar4 = 0x200b254c;
    bVar1 = bRam200b2548;
  }
  else {
    if (param_1 != 2) goto LAB_0c0241b8;
    iVar4 = 0x200b24f8;
    bVar1 = bRam200b24f4;
  }
  FUN_unresolved(param_1,(uint)bVar1 * 0x14 + iVar4,0);
LAB_0c0241b8:
  if (iVar5 == 0) {
    return;
  }
  *(undefined1 *)(param_1 + 0x200b27f4) = 0;
  DataMemoryBarrier(0x1f);
  return;
}


