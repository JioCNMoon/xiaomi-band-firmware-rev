// updateStatusBar_2 @ 0xc668ec0  (thumb)

void updateStatusBar_2(int param_1)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  iVar4 = iRam2010701c;
  if ((iRam2010701c != 0) && (param_1 != 0)) {
    iVar3 = *(int *)(iRam2010701c + 0x14);
    bVar5 = iVar3 == param_1;
    if (bVar5) {
      iVar3 = 0;
    }
    piVar1 = (int *)(iRam2010701c + 8);
    if (bVar5) {
      *(int *)(iRam2010701c + 0x14) = iVar3;
    }
    if (*piVar1 != 0) {
      func_0x0c596cf0(*piVar1,0x10);
      iVar4 = iRam2010701c;
    }
    iVar3 = *(int *)(*(int *)(iVar4 + 4) + 0x18);
    if (iVar3 != 0) {
      if (*(char *)(iVar4 + 0x18) == '\0') {
        uVar2 = *(undefined1 *)(iVar4 + 0x10);
      }
      else {
        uVar2 = *(undefined1 *)(iVar4 + 0x11);
      }
      FUN_0c5f7a48(iVar3,uVar2);
    }
    (*(code *)0x1c02f83d)(param_1);
    return;
  }
  return;
}


