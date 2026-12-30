// FUN_0c03abe0 @ 0xc03abe0  (thumb)

void FUN_0c03abe0(undefined4 *param_1)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  undefined4 uVar4;
  int *piVar5;
  
  cVar1 = *(char *)(param_1 + 6);
  if (cVar1 == '\0') {
    bVar3 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar4 = getBasePriority();
      bVar3 = (byte)uVar4;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    *param_1 = 0;
    piVar5 = (int *)0x200b1250;
  }
  else {
    if (cVar1 != '\x02') {
      if (cVar1 != '\x01') {
        return;
      }
      FUN_0c0707a4();
      return;
    }
    bVar3 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar4 = getBasePriority();
      bVar3 = (byte)uVar4;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    *param_1 = 0;
    piVar5 = (int *)0x200b1248;
  }
  if (*piVar5 == 0) {
    *piVar5 = (int)param_1;
  }
  else {
    *(undefined4 **)piVar5[1] = param_1;
  }
  piVar5[1] = (int)param_1;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority((uint)bVar3);
  }
  return;
}


