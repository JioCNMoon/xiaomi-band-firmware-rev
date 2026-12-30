// FUN_0c03a618 @ 0xc03a618  (thumb)

int * FUN_0c03a618(int param_1)

{
  bool bVar1;
  byte bVar2;
  int *piVar4;
  undefined4 uVar3;
  
  piVar4 = (int *)param_1;
  if (param_1 != 0) {
    bVar2 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = getBasePriority();
      bVar2 = (byte)uVar3;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    piVar4 = (int *)0x200af810;
    do {
      piVar4 = (int *)*piVar4;
      if (piVar4 == (int *)0x0) break;
    } while (piVar4 != (int *)param_1);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar2);
    }
  }
  return piVar4;
}


