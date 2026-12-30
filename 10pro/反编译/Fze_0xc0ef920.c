// Fze @ 0xc0ef920  (thumb)

void Fze(void)

{
  bool bVar1;
  int in_r3;
  int *piVar2;
  byte bVar3;
  undefined4 uVar4;
  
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
  for (piVar2 = *(int **)(in_r3 + 0x10); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    FUN_0c110b44(piVar2 + 2,2);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  return;
}


