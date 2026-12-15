// FUN_0ca5f1cc @ 0xca5f1cc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca6c382) */

undefined4 FUN_0ca5f1cc(int param_1,byte param_2)

{
  bool bVar1;
  longlong lVar2;
  longlong lVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined8 uVar14;
  
  uVar10 = (uint)param_2;
  *(byte *)(param_1 + 0x69) = param_2;
  piVar4 = piRam200ee9c8;
  if (uVar10 != 0) {
    if ((*(int *)(param_1 + 0x60) != 0) &&
       (uVar11 = *(uint *)(param_1 + 0x58), iVar9 = *(int *)(param_1 + 0x5c),
       uVar14 = FUN_0ca61c6c(), uVar12 = uVar11 - (uint)uVar14, uVar13 = uVar12 + 0x9c4,
       uVar11 = ((iVar9 - (int)((ulonglong)uVar14 >> 0x20)) - (uint)(uVar11 < (uint)uVar14)) +
                (uint)(0xfffff63b < uVar12),
       lVar2 = (ulonglong)uVar11 * 0x3886594b + (ulonglong)uVar13 * 0x346dc5d6,
       lVar2 = (ulonglong)uVar11 * 0x346dc5d6 +
               (ulonglong)
               ((int)((ulonglong)lVar2 >> 0x20) +
               (uint)CARRY4((uint)lVar2,(uint)((ulonglong)uVar13 * 0x3886594b >> 0x20))),
       uVar11 = (uint)((ulonglong)lVar2 >> 0x20),
       uVar11 >> 10 == 0 && ((uint)lVar2 >> 10 | uVar11 * 0x400000) == uVar10)) {
      return 0x346dc5d6;
    }
    uVar11 = uVar10 * 500000 + 99;
    lVar2 = (ulonglong)uVar11 * 0x70a3d70a;
    iVar9 = (((uint)(uVar10 * 0x20 < uVar10) * -0x7f - (uint)(uVar10 * 0xf80 < uVar10 * 0x1f)) *
             0x7f - (uint)(uVar10 * 0x7b080 < uVar10 * 0xf61)) +
            (uint)CARRY4(uVar10 * 499999,uVar10) + (uint)(0xffffff9c < uVar10 * 500000);
    lVar3 = (ulonglong)uVar11 * 0xa3d70a3d;
    uVar5 = FUN_0ca6c144(1,param_1 + 0x50,0xca5f05d,param_1,
                         iVar9 * -0x5c28f5c3 + (int)((ulonglong)lVar3 >> 0x20) +
                         (uint)CARRY4((uint)lVar3,
                                      iVar9 * 0x70a3d70a + (int)((ulonglong)lVar2 >> 0x20) +
                                      (0x8f5c28f5 < (uint)lVar2) + 0xa3d70a3d) >> 6,0);
    return uVar5;
  }
  piVar6 = (int *)(param_1 + 0x50);
  if (piVar6 == (int *)0x0) {
    return 0xffffffea;
  }
  bVar8 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getBasePriority();
    bVar8 = (byte)uVar5;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (*(int *)(param_1 + 0x60) == 0) {
    uVar5 = 0xfffffffe;
  }
  else {
    piVar7 = *(int **)(param_1 + 0x54);
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(int **)(*piVar6 + 4) = piVar7;
    *piVar7 = *piVar6;
    *piVar6 = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    if (piVar6 == piVar4) {
      if (piRam200ee9c8 != (int *)0x200ee9c8) {
        FUN_0ca6bed0(0x200ee9e0,&UNK_0ca6c785,piRam200ee9c8[2],piRam200ee9c8[3],&UNK_0ca6c785,
                     0x200ee9c0);
        uVar5 = 0;
        goto LAB_0ca6c3b4;
      }
      FUN_0ca6c034(0x200ee9e0);
    }
    uVar5 = 0;
  }
LAB_0ca6c3b4:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar8);
  }
  return uVar5;
}


