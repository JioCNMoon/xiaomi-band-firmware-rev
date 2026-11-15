// FUN_0c1499dc @ 0xc1499dc  (FUN_0c3a2658)

void FUN_0c1499dc(int param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  byte bVar4;
  undefined4 uVar5;
  
  bVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getBasePriority();
    bVar4 = (byte)uVar5;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  piVar2 = piRam200f66e8;
  if (piRam200f66e8 != (int *)0x0) {
    do {
      while (piVar3 = (int *)*piVar2, piVar2[3] != param_1) {
        piVar2 = piVar3;
        if (piVar3 == (int *)0x0) goto LAB_0c149a00;
      }
      func_0x0c149b54();
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
LAB_0c149a00:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
  return;
}


