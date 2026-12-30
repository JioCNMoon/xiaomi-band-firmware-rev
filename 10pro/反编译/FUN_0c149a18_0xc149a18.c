// FUN_0c149a18 @ 0xc149a18  (thumb)

void FUN_0c149a18(int *param_1)

{
  bool bVar1;
  int *piVar2;
  byte bVar3;
  undefined4 uVar4;
  
  if (param_1 != (int *)0x0) {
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
    piVar2 = piRam200f66e8;
    if (piRam200f66e8 != (int *)0x0) {
      do {
        if (param_1 == piVar2) break;
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar3);
    }
  }
  return;
}


