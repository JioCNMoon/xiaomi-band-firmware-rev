// FUN_0c0e805c @ 0xc0e805c  (thumb)

int FUN_0c0e805c(uint param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  byte bVar5;
  code *pcVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined8 uVar11;
  undefined4 uVar6;
  
  if (param_1 < 2) {
    return (int)*(char *)(param_1 * 0x100 + 0x200ee950);
  }
  iVar2 = FUN_0c124180(0x2cb24c3c,0x1e0,0);
  if (*(uint *)(iVar2 + -0x34) < 2) {
    uVar8 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar8 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    pcVar7 = *(code **)(*(int *)(*(uint *)(iVar2 + -0x34) * 0x100 + 0x200eea48) + 0xc);
    if (pcVar7 == (code *)0x0) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar8 & 0xff);
      }
      return 0;
    }
    iVar2 = (*pcVar7)();
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar8 & 0xff);
    }
    return iVar2;
  }
  uVar11 = FUN_0c124180(0x2cb24c6c,0x50,0);
  puVar3 = (undefined4 *)((ulonglong)uVar11 >> 0x20);
  uVar8 = *(uint *)((int)uVar11 + -0x34);
  if (uVar8 < 2) {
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
    *puVar3 = 0;
    iVar2 = uVar8 * 0x100;
    puVar9 = *(undefined4 **)(iVar2 + 0x200ee958);
    puVar3[1] = puVar9;
    if (*(int *)(iVar2 + 0x200ee954) == 0) {
      *(undefined4 **)(iVar2 + 0x200ee954) = puVar3;
    }
    else {
      *puVar9 = puVar3;
    }
    *(undefined4 **)(uVar8 * 0x100 + 0x200ee958) = puVar3;
    *(undefined1 *)(puVar3 + 4) = 0xff;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar5);
    }
    return 0;
  }
  uVar11 = FUN_0c124180(0x2cb24c9c,0x41,0);
  piVar4 = (int *)((ulonglong)uVar11 >> 0x20);
  uVar8 = *(uint *)((int)uVar11 + -0x34);
  if (uVar8 < 2) {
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
    iVar2 = *piVar4;
    piVar10 = (int *)piVar4[1];
    if (piVar10 == (int *)0x0) {
      *(int *)(uVar8 * 0x100 + 0x200ee954) = iVar2;
    }
    else {
      *piVar10 = iVar2;
    }
    if (iVar2 == 0) {
      *(int **)(uVar8 * 0x100 + 0x200ee958) = piVar10;
    }
    else {
      *(int **)(iVar2 + 4) = piVar10;
    }
    *piVar4 = 0;
    piVar4[1] = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar5);
    }
    return 0;
  }
  uVar11 = FUN_0c124180(0x2cb24cc8,0x40,0);
  iVar2 = FUN_0c0e7f04(*(undefined4 *)((int)uVar11 + -0x34),(int)((ulonglong)uVar11 >> 0x20),
                       *(undefined4 *)((int)uVar11 + -0x38));
  return iVar2;
}


