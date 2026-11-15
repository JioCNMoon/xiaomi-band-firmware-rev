// FUN_0c0eeb0c @ 0xc0eeb0c  (FUN_0c3a2658)

void FUN_0c0eeb0c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x30) + 0x14);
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
    while (piVar2[1] == (param_1 - iVar3 >> 3) * -0x49249249 + -1) {
      func_0x0c110b44(piVar2 + 2,2,4,piVar2[1],param_4);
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


