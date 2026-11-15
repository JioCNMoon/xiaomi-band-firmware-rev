/* process @ 0xc0e811c */

undefined4 process(uint param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  byte bVar5;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined4 uVar6;
  
  iVar7 = iRam0c0e8168;
  if (param_1 < 2) {
    bVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar6 = getBasePriority();
      bVar5 = (byte)uVar6;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    *param_2 = 0;
    iVar2 = iVar7 + param_1 * 0x100;
    puVar8 = *(undefined4 **)(iVar2 + 8);
    param_2[1] = puVar8;
    if (*(int *)(iVar2 + 4) == 0) {
      *(undefined4 **)(iVar2 + 4) = param_2;
    }
    else {
      *puVar8 = param_2;
    }
    *(undefined4 **)(iVar7 + param_1 * 0x100 + 8) = param_2;
    *(undefined1 *)(param_2 + 4) = 0xff;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar5);
    }
    return 0;
  }
  uVar10 = func_0x0c1241d4(uRam0c0e816c,0x41,0);
  piVar4 = (int *)((ulonglong)uVar10 >> 0x20);
  uVar3 = *(uint *)((int)uVar10 + -0x34);
  if (uVar3 < 2) {
    bVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar6 = getBasePriority();
      bVar5 = (byte)uVar6;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    iVar7 = *piVar4;
    piVar9 = (int *)piVar4[1];
    if (piVar9 == (int *)0x0) {
      *(int *)(iRam0c0e81c0 + uVar3 * 0x100 + 4) = iVar7;
    }
    else {
      *piVar9 = iVar7;
    }
    if (iVar7 == 0) {
      *(int **)(iRam0c0e81c0 + uVar3 * 0x100 + 8) = piVar9;
    }
    else {
      *(int **)(iVar7 + 4) = piVar9;
    }
    *piVar4 = 0;
    piVar4[1] = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar5);
    }
    return 0;
  }
  uVar10 = func_0x0c1241d4(uRam0c0e81c4,0x40,0);
  uVar6 = func_0x0c0e7f58(*(undefined4 *)((int)uVar10 + -0x34),(int)((ulonglong)uVar10 >> 0x20),
                          *(undefined4 *)((int)uVar10 + -0x38));
  return uVar6;
}

