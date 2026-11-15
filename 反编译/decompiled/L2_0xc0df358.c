/* L2 @ 0xc0df358 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 L2(int param_1)

{
  bool bVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  byte bVar9;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  int iStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uVar10;
  
  uVar13 = func_0x0c1241d4(_DAT_0c0df364,0x154,param_1);
  uVar11 = (undefined4)((ulonglong)uVar13 >> 0x20);
  iVar3 = (int)uVar13;
  if (iVar3 != 0) {
    bVar9 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar10 = getBasePriority();
      bVar9 = (byte)uVar10;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    uVar10 = *(undefined4 *)(iVar3 + 8);
    *(undefined4 *)(iVar3 + 8) = uVar11;
    func_0x0c173958(0,uVar11,param_1 + -0xbc,0x80);
    func_0x0c173a00(0,*(undefined2 *)(iVar3 + 4));
    func_0x0c17391c(0);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar9);
    }
    return uVar10;
  }
  uVar14 = func_0x0c1241d4(uRam0c0df3a8,0x1dd,0);
  iVar6 = (int)uVar14;
  iStack_28 = iVar3;
  if (iVar6 == 0) {
    uVar10 = 0xc0df3f1;
    uVar13 = func_0x0c1241d4(uRam0c0df3f4,0x1bb);
    uVar11 = uRam0c0df740;
    puVar5 = (uint *)((ulonglong)uVar13 >> 0x20);
    iVar6 = (int)uVar13;
    uStack_34 = uRam0c0df740;
    puVar8 = (uint *)0x0;
    iStack_38 = iVar3;
    piStack_30 = &iStack_28;
    uStack_2c = uVar10;
    if ((iVar6 != 0) && (puVar8 = puVar5, puVar5 != (uint *)0x0)) {
      *puVar5 = 0;
      bVar9 = *(byte *)(iVar6 + 0x18);
      *puVar5 = (uint)bVar9;
      if (*(int *)(iVar6 + 8) == 0) {
        uVar4 = 2;
      }
      else {
        uVar4 = 4;
      }
      *puVar5 = bVar9 | uVar4;
      puVar5[1] = (uint)*(ushort *)(iVar6 + 4) * 1000;
      uVar4 = func_0x0c1739e8(0);
      puVar5[2] = uVar4;
      return 0;
    }
    iVar6 = 0;
    uVar10 = 0xc0df447;
    uVar13 = func_0x0c1241d4(uRam0c0df448,0x191,0);
    iVar3 = (int)uVar13;
    if (iVar3 == 0) {
      func_0x0c1241d4(uRam0c0df498,0xf3,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    bVar9 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar12 = getBasePriority();
      bVar9 = (byte)uVar12;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    func_0x0c173958(0,(int)((ulonglong)uVar13 >> 0x20),iVar6 + -0xbc,0x80,puVar8,uVar11,&iStack_38,
                    uVar10);
    func_0x0c1603b4(0,uRam0c0df494,iVar3);
    func_0x0c173a00(0,*(undefined2 *)(iVar3 + 4));
    func_0x0c17391c(0);
    *(undefined2 *)(iVar3 + 0x18) = 1;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar9);
    }
    return 0;
  }
  bVar9 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar11 = getBasePriority();
    bVar9 = (byte)uVar11;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  lVar2 = (ulonglong)uRam0c0df3f0 * (uVar14 >> 0x20);
  uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar7 = uVar4 >> 6;
  *(short *)(iVar6 + 4) = (short)uVar7;
  func_0x0c173958(0,uVar4,iVar6,(int)lVar2);
  func_0x0c173a00(0,uVar7);
  func_0x0c17391c(0);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar9);
  }
  return 0;
}

