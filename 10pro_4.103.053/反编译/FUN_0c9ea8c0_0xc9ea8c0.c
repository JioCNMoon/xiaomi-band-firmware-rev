// FUN_0c9ea8c0 @ 0xc9ea8c0  (thumb)

int * FUN_0c9ea8c0(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  if (param_1 != 0) {
    uVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    piVar3 = piRam200ee114;
    if (piRam200ee114 != (int *)0x200ee114) {
      do {
        iVar2 = func_0x0cbbb310(piVar3 + -0x18,param_1);
        if (iVar2 == 0) {
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority(uVar4 & 0xff);
          }
          return piVar3 + -0x18;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x200ee114);
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar4 & 0xff);
    }
  }
  return (int *)0x0;
}


