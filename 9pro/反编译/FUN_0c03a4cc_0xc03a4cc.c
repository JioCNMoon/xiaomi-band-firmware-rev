// FUN_0c03a4cc @ 0xc03a4cc  (thumb)

int FUN_0c03a4cc(int param_1)

{
  bool bVar1;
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
  piVar2 = (int *)0x200afb48;
  do {
    piVar2 = (int *)*piVar2;
    if (piVar2 == (int *)0x0) break;
  } while (piVar2[1] != param_1);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  return (int)piVar2;
}


