// FUN_0c0dd234 @ 0xc0dd234  (thumb)

undefined4 FUN_0c0dd234(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  int unaff_r4;
  int iVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  undefined8 uVar11;
  
  if ((param_1 != 0) && (param_2 != (undefined4 *)0x0)) {
    *param_2 = 0x847fffc2;
    param_2[1] = 0x1e;
    return 0;
  }
  puVar5 = (undefined8 *)0x0;
  uVar11 = FUN_0c124180(0x2cb23470,0xaa);
  iVar8 = (int)uVar11;
  SIMDExpandImmediate(1,4,0xaf);
  iVar7 = unaff_r4 + 0x70;
  uVar9 = 0;
  bVar10 = (bool)isCurrentModePrivileged();
  if (bVar10) {
    uVar9 = getBasePriority();
  }
  bVar10 = (bool)isCurrentModePrivileged();
  if (bVar10) {
    setBasePriority(0x80);
  }
  if (*(char *)(iVar8 + 1) == '\0') {
    if (puVar5 != (undefined8 *)0x0) {
      *(undefined4 *)puVar5 = 0;
      *(undefined4 *)((int)puVar5 + 4) = 0;
      *(undefined4 *)(puVar5 + 1) = 0;
    }
    bVar10 = (bool)isCurrentModePrivileged();
    if (bVar10) {
      setBasePriority(uVar9 & 0xff);
    }
  }
  else {
    iVar2 = FUN_0c15f268(*(undefined4 *)(iVar8 + 4));
    uVar3 = FUN_0c15f27c(*(undefined4 *)(iVar8 + 4));
    uVar1 = -iVar2;
    if ((uVar1 != 0) && ((int)((ulonglong)uVar11 >> 0x20) != 0)) {
      iVar4 = FUN_0c15f28c();
      iVar6 = *(int *)(iVar8 + 0x18);
      bVar10 = iVar4 == iVar6;
      if (bVar10) {
        iVar6 = 0;
      }
      if (bVar10) {
        *(int *)(iVar8 + 0x18) = iVar6;
      }
    }
    background(*(undefined4 *)(iVar8 + 4));
    *(undefined1 *)(iVar8 + 1) = 0;
    *(undefined4 *)(iVar8 + 0xc) = 0;
    *(undefined4 *)(iVar8 + 8) = 0;
    bVar10 = (bool)isCurrentModePrivileged();
    if (bVar10) {
      setBasePriority(uVar9 & 0xff);
    }
    if (puVar5 != (undefined8 *)0x0) {
      if (uVar3 <= uVar1 && -uVar3 != iVar2) {
        *(undefined4 *)puVar5 = 0;
        *(undefined4 *)((int)puVar5 + 4) = 0;
        *(undefined4 *)(puVar5 + 1) = 0;
        return 0;
      }
      uVar9 = (uint)((ulonglong)uVar1 * 1000000);
      iVar8 = (int)((ulonglong)uVar1 * 1000000 >> 0x20);
      uVar11 = FUN_0c67e7f8(uVar9,iVar8,0xd0900000,3,iVar7);
      *puVar5 = uVar11;
      *(uint *)(puVar5 + 1) = ((uVar9 >> 0xe | iVar8 << 0x12) + (int)uVar11 * -1000000) * 1000;
      return 0;
    }
  }
  return 0;
}


