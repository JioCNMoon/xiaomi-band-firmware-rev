// FUN_0c0e80c8 @ 0xc0e80c8  (thumb)

undefined4 FUN_0c0e80c8(uint param_1,undefined4 *param_2)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  byte bVar4;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined8 uVar9;
  undefined4 uVar5;
  
  if (param_1 < 2) {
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
    *param_2 = 0;
    iVar6 = param_1 * 0x100;
    puVar7 = *(undefined4 **)(iVar6 + 0x200ee958);
    param_2[1] = puVar7;
    if (*(int *)(iVar6 + 0x200ee954) == 0) {
      *(undefined4 **)(iVar6 + 0x200ee954) = param_2;
    }
    else {
      *puVar7 = param_2;
    }
    *(undefined4 **)(param_1 * 0x100 + 0x200ee958) = param_2;
    *(undefined1 *)(param_2 + 4) = 0xff;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar4);
    }
    return 0;
  }
  uVar9 = FUN_0c124180(0x2cb24c9c,0x41,0);
  piVar3 = (int *)((ulonglong)uVar9 >> 0x20);
  uVar2 = *(uint *)((int)uVar9 + -0x34);
  if (uVar2 < 2) {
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
    iVar6 = *piVar3;
    piVar8 = (int *)piVar3[1];
    if (piVar8 == (int *)0x0) {
      *(int *)(uVar2 * 0x100 + 0x200ee954) = iVar6;
    }
    else {
      *piVar8 = iVar6;
    }
    if (iVar6 == 0) {
      *(int **)(uVar2 * 0x100 + 0x200ee958) = piVar8;
    }
    else {
      *(int **)(iVar6 + 4) = piVar8;
    }
    *piVar3 = 0;
    piVar3[1] = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar4);
    }
    return 0;
  }
  uVar9 = FUN_0c124180(0x2cb24cc8,0x40,0);
  uVar5 = FUN_0c0e7f04(*(undefined4 *)((int)uVar9 + -0x34),(int)((ulonglong)uVar9 >> 0x20),
                       *(undefined4 *)((int)uVar9 + -0x38));
  return uVar5;
}


