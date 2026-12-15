// FUN_0c954ecc @ 0xc954ecc  (thumb)

int FUN_0c954ecc(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (piRam2011b788 != (int *)0x0) {
    piVar2 = piRam2011b788;
    for (iVar3 = 0; iVar3 < *piRam2011b788; iVar3 = iVar3 + 1) {
      piVar2 = piVar2 + 1;
      if (*(int *)(*piVar2 + 4) == param_1) {
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar4 & 0xff);
        }
        return piRam2011b788[iVar3 + 1];
      }
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar4 & 0xff);
  }
  return 0;
}


