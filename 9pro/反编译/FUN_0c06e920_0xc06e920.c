// FUN_0c06e920 @ 0xc06e920  (thumb)

int * FUN_0c06e920(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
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
  piVar2 = (int *)*param_1;
  if (piVar2 != (int *)0x0) {
    iVar3 = *piVar2;
    *param_1 = iVar3;
    if (iVar3 == 0) {
      param_1[1] = 0;
    }
    piVar2 = (int *)piVar2[1];
    FUN_0c481b20();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
  return piVar2;
}


