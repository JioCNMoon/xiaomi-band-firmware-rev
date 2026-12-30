// FUN_0c0ef91c @ 0xc0ef91c  (thumb)

void FUN_0c0ef91c(int param_1)

{
  bool bVar1;
  int *piVar2;
  byte bVar3;
  undefined4 uVar4;
  
  if (*(int *)(param_1 + 0x58) == 0) {
    return;
  }
  bVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
    bVar3 = (byte)uVar4;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  for (piVar2 = *(int **)(*(int *)(param_1 + 0x58) + 0x10); piVar2 != (int *)0x0;
      piVar2 = (int *)*piVar2) {
    FUN_0c110b44(piVar2 + 2,2);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  return;
}


