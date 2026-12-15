// FUN_0ca62580 @ 0xca62580  (thumb)

void FUN_0ca62580(int param_1)

{
  bool bVar1;
  int *piVar2;
  byte bVar3;
  int *piVar4;
  byte bVar5;
  undefined4 uVar6;
  
  bVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar6 = getBasePriority();
    bVar5 = (byte)uVar6;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  piVar4 = *(int **)(param_1 + 0x14);
  while (piVar2 = piVar4, piVar2 != (int *)0x0) {
    piVar4 = (int *)*piVar2;
    bVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar6 = getBasePriority();
      bVar3 = (byte)uVar6;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    *piVar2 = (int)piRam20134acc;
    bVar1 = (bool)isCurrentModePrivileged();
    piRam20134acc = piVar2;
    if (bVar1) {
      setBasePriority((uint)bVar3);
    }
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar5);
  }
  return;
}


