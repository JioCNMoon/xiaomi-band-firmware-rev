/* MIWEAR_LOCAL_BIND_MS_FSM_WAIT_DEVICE_CONFIRM @ 0xc0df3a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 MIWEAR_LOCAL_BIND_MS_FSM_WAIT_DEVICE_CONFIRM(void)

{
  bool bVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint *unaff_r4;
  uint uVar7;
  byte bVar8;
  undefined4 uVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  undefined4 uVar9;
  
  uVar12 = func_0x0c1241d4();
  iVar3 = (int)uVar12;
  if (iVar3 != 0) {
    bVar8 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar9 = getBasePriority();
      bVar8 = (byte)uVar9;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    lVar2 = (ulonglong)_DAT_0c0df3f0 * (uVar12 >> 0x20);
    uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar7 = uVar4 >> 6;
    *(short *)(iVar3 + 4) = (short)uVar7;
    func_0x0c173958(0,uVar4,iVar3,(int)lVar2);
    func_0x0c173a00(0,uVar7);
    func_0x0c17391c(0);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar8);
    }
    return 0;
  }
  uVar13 = func_0x0c1241d4(uRam0c0df3f4,0x1bb);
  uVar9 = uRam0c0df740;
  puVar5 = (uint *)((ulonglong)uVar13 >> 0x20);
  iVar3 = (int)uVar13;
  if ((iVar3 != 0) && (unaff_r4 = puVar5, puVar5 != (uint *)0x0)) {
    *puVar5 = 0;
    bVar8 = *(byte *)(iVar3 + 0x18);
    *puVar5 = (uint)bVar8;
    if (*(int *)(iVar3 + 8) == 0) {
      uVar4 = 2;
    }
    else {
      uVar4 = 4;
    }
    *puVar5 = bVar8 | uVar4;
    puVar5[1] = (uint)*(ushort *)(iVar3 + 4) * 1000;
    uVar4 = func_0x0c1739e8(0);
    puVar5[2] = uVar4;
    return 0;
  }
  iVar6 = 0;
  uVar11 = 0xc0df447;
  uVar13 = func_0x0c1241d4(uRam0c0df448,0x191,0);
  iVar3 = (int)uVar13;
  if (iVar3 == 0) {
    func_0x0c1241d4(uRam0c0df498,0xf3,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  bVar8 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar10 = getBasePriority();
    bVar8 = (byte)uVar10;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  func_0x0c173958(0,(int)((ulonglong)uVar13 >> 0x20),iVar6 + -0xbc,0x80,unaff_r4,uVar9,
                  &stack0xffffffe0,uVar11);
  func_0x0c1603b4(0,uRam0c0df494,iVar3);
  func_0x0c173a00(0,*(undefined2 *)(iVar3 + 4));
  func_0x0c17391c(0);
  *(undefined2 *)(iVar3 + 0x18) = 1;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar8);
  }
  return 0;
}

