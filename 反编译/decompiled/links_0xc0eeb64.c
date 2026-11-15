/* links @ 0xc0eeb64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void links(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = _DAT_0c0eebb4 * (param_1 - *(int *)(param_3 + 0x14) >> 3);
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  piVar2 = *(int **)(*(int *)(param_1 + 0x30) + 0x10);
  do {
    if (piVar2 == (int *)0x0) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar4 & 0xff);
      }
      return;
    }
    while (piVar2[1] == iVar3 + -1) {
      func_0x0c110b98(piVar2 + 2,2,4);
      piVar2 = (int *)*piVar2;
      if (piVar2 == (int *)0x0) {
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar4 & 0xff);
        }
        return;
      }
    }
    piVar2 = (int *)*piVar2;
  } while( true );
}

