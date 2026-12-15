// FUN_0ca55104 @ 0xca55104  (thumb)

int * FUN_0ca55104(undefined4 *param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  if (*(char *)(param_1 + 0x16) == '\0') {
    FUN_0ca54fa4();
  }
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (((param_2 == 0) || (param_1[5] == 0)) ||
     ((uint)param_1[5] < (uint)(param_1[0x10] - param_1[0x11]))) {
    piVar5 = (int *)param_1[0xc];
    if (piVar5 != (int *)0x0) {
      iVar4 = *piVar5;
      if (iVar4 == 0) {
        param_1[0xd] = 0;
        iVar4 = *piVar5;
      }
      else if (((code *)param_1[0xb] != (code *)0x0) &&
              (((piVar2 = (int *)*param_1, piVar2 == (int *)0x0 || (piVar5 < piVar2)) ||
               ((int *)((int)piVar2 + param_1[1]) <= piVar5)))) {
        (*(code *)param_1[0xb])(param_1,piVar5);
        iVar4 = *piVar5;
      }
      param_1[0xc] = iVar4;
      *piVar5 = 0;
      param_1[0x11] = param_1[0x11] + 1;
      bVar1 = (bool)isCurrentModePrivileged();
      if (!bVar1) {
        return piVar5;
      }
      setBasePriority(uVar3 & 0xff);
      return piVar5;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar3 & 0xff);
    }
  }
  else {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar3 & 0xff);
    }
  }
  return (int *)0x0;
}


