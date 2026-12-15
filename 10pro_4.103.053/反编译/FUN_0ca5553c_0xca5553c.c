// FUN_0ca5553c @ 0xca5553c  (thumb)

undefined4 FUN_0ca5553c(int param_1,undefined4 *param_2)

{
  bool bVar1;
  byte bVar2;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (param_2 != (undefined4 *)0x0) {
    if (*(char *)(param_1 + 0x58) == '\0') {
      FUN_0ca54fa4();
    }
    uVar4 = *(int *)(param_1 + 8) + 7U & 0xfffffff8;
    bVar2 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = getBasePriority();
      bVar2 = (byte)uVar3;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    uVar7 = *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x44);
    param_2[1] = uVar7;
    param_2[2] = *(undefined4 *)(param_1 + 0x44);
    param_2[6] = 0;
    uVar5 = *(uint *)(param_1 + 0x14);
    uVar8 = uVar7;
    if (uVar5 < uVar7) {
      uVar8 = uVar7 - uVar5;
    }
    if (uVar5 < uVar7) {
      param_2[6] = uVar8;
    }
    piVar9 = *(int **)(param_1 + 0x38);
    if (piVar9 != (int *)0x0) {
      iVar6 = 0;
      do {
        piVar9 = (int *)*piVar9;
        iVar6 = iVar6 + 1;
      } while (piVar9 != (int *)0x0);
      piVar9 = (int *)(iVar6 * 4);
    }
    *param_2 = (int *)(*(int *)(param_1 + 0x40) * uVar4 + (int)piVar9);
    param_2[5] = *(undefined4 *)(param_1 + 0x10);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar2);
    }
    param_2[3] = uVar4;
    uVar4 = (uint)*(byte *)(param_1 + 0x18);
    if (uVar4 != 0) {
      if (*(int *)(param_1 + 0xc) == 0) {
        uVar4 = 0;
        if (*(int *)(param_1 + 0x48) < 0) {
          uVar4 = -*(int *)(param_1 + 0x48);
        }
      }
      else {
        uVar4 = 0;
      }
    }
    param_2[4] = uVar4;
    return 0;
  }
  return 0xffffffea;
}


