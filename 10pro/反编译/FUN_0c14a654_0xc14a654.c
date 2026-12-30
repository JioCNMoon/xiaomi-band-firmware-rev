// FUN_0c14a654 @ 0xc14a654  (thumb)

undefined4 FUN_0c14a654(int param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  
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
  uVar9 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar9 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (param_2[6] == 0) {
    uVar7 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar7 = getCurrentExceptionNumber();
      uVar7 = uVar7 & 0x1f;
    }
    if (((uVar7 == 0) && (iVar6 = FUN_0c145f60(), iVar6 == 0)) &&
       (uVar7 = (uint)*(byte *)((int)piVar8 + 0x21), uVar7 != 0)) {
      iVar6 = 0;
      piVar4 = piVar8;
      do {
        if (param_2 == (int *)piVar4[0xb]) {
          iVar10 = piVar4[10];
          iVar3 = FUN_0c1496bc();
          if (iVar10 != iVar3) {
            *(short *)(piVar8 + iVar6 * 6 + 0xf) = (short)piVar8[iVar6 * 6 + 0xf] + 1;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority(uVar9 & 0xff);
            }
            FUN_0c146a98(piVar8 + iVar6 * 6 + 0xc);
            return 1;
          }
          uVar7 = (uint)*(byte *)((int)piVar8 + 0x21);
        }
        iVar6 = iVar6 + 1;
        piVar4 = piVar4 + 6;
      } while (iVar6 < (int)uVar7);
    }
    uVar2 = 0xfffffffe;
    goto LAB_0c14a694;
  }
  param_2[6] = 0;
  J03n(param_2);
  iVar6 = *param_2;
  if (iVar6 == 0) {
    if (param_2 == (int *)piVar8[1]) {
      puVar5 = (undefined4 *)param_2[1];
      if (puVar5 == (undefined4 *)0x0) {
        *piVar8 = 0;
      }
      else {
        *puVar5 = 0;
      }
      piVar8[1] = (int)puVar5;
      goto LAB_0c14a68c;
    }
  }
  else {
    piVar4 = (int *)param_2[1];
    if (piVar4 == (int *)0x0) {
      *piVar8 = iVar6;
    }
    else {
      *piVar4 = iVar6;
    }
    *(int **)(iVar6 + 4) = piVar4;
LAB_0c14a68c:
    *param_2 = 0;
    param_2[1] = 0;
  }
  uVar2 = 0;
LAB_0c14a694:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar9 & 0xff);
  }
  return uVar2;
}


