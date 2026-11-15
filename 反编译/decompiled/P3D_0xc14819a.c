/* P3D @ 0xc14819a */

void P3D(undefined4 *param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  byte bVar4;
  undefined4 uVar5;
  
  piVar3 = piRam0c148200;
  piVar2 = piRam0c1481fc;
  if (param_3 == 0) {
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
    *param_1 = 0;
    if (*piVar2 == 0) {
      *piVar2 = (int)param_1;
    }
    else {
      *(undefined4 **)piVar2[1] = param_1;
    }
    piVar2[1] = (int)param_1;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar4);
    }
    return;
  }
  if (param_3 != 2) {
    if (param_3 != 1) {
      return;
    }
    func_0x0c13904c();
    return;
  }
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
  *param_1 = 0;
  if (*piVar3 == 0) {
    *piVar3 = (int)param_1;
  }
  else {
    *(undefined4 **)piVar3[1] = param_1;
  }
  piVar3[1] = (int)param_1;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
  return;
}

