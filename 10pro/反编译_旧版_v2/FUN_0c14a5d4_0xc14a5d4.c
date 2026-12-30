// FUN_0c14a5d4 @ 0xc14a5d4  (FUN_0c3a2658)

undefined4 FUN_0c14a5d4(int param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  int *piVar8;
  undefined4 uVar7;
  
  if (param_1 == 0) {
    piVar8 = (int *)0x200c8a34;
  }
  else {
    if (param_1 != 1) {
      return 0xffffffea;
    }
    piVar8 = (int *)0x200c89f4;
  }
  if (param_2 == (int *)0x0) {
    return 0xffffffea;
  }
  bVar6 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar7 = getBasePriority();
    bVar6 = (byte)uVar7;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (param_2[6] == 0) {
    uVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getCurrentExceptionNumber();
      uVar5 = uVar5 & 0x1f;
    }
    if (uVar5 == 0) {
      func_0x0c145f60();
    }
    uVar7 = 0xfffffffe;
    goto LAB_0c14a610;
  }
  param_2[6] = 0;
  FUN_0c14a3b4(param_2);
  iVar4 = *param_2;
  if (iVar4 == 0) {
    if (param_2 == (int *)piVar8[1]) {
      puVar3 = (undefined4 *)param_2[1];
      if (puVar3 == (undefined4 *)0x0) {
        *piVar8 = 0;
      }
      else {
        *puVar3 = 0;
      }
      piVar8[1] = (int)puVar3;
      goto LAB_0c14a608;
    }
  }
  else {
    piVar2 = (int *)param_2[1];
    if (piVar2 == (int *)0x0) {
      *piVar8 = iVar4;
    }
    else {
      *piVar2 = iVar4;
    }
    *(int **)(iVar4 + 4) = piVar2;
LAB_0c14a608:
    *param_2 = 0;
    param_2[1] = 0;
  }
  uVar7 = 0;
LAB_0c14a610:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar6);
  }
  return uVar7;
}


