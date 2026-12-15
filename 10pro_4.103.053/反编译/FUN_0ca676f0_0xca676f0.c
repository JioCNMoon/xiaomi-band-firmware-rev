// FUN_0ca676f0 @ 0xca676f0  (thumb)

void FUN_0ca676f0(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  bool bVar7;
  undefined8 uVar8;
  
  uVar8 = uRam200ee978;
  if (uRam200ee978._4_4_ == -1 && (uint)uRam200ee978 == -1) {
    iVar3 = param_4;
    uVar4 = FUN_0ca45de0();
    uVar8 = FUN_0ca9dd58((int)((ulonglong)uVar4 * 20000),(int)((ulonglong)uVar4 * 20000 >> 0x20),
                         10000,0,iVar3);
  }
  uRam200ee978._4_4_ = (uint)((ulonglong)uVar8 >> 0x20);
  uVar6 = uRam200ee978._4_4_;
  uRam200ee978._0_4_ = (uint)uVar8;
  uVar4 = (uint)uRam200ee978;
  uVar2 = *(uint *)(param_1 + 0xa8);
  uRam200ee978 = uVar8;
  *(uint *)(param_1 + 0xa8) = uVar2 + param_3;
  *(uint *)(param_1 + 0xac) = param_4 + *(int *)(param_1 + 0xac) + (uint)CARRY4(uVar2,param_3);
  bVar7 = CARRY4(uRam201350f0,param_3);
  uRam201350f0 = uRam201350f0 + param_3;
  uRam201350f4 = param_4 + uRam201350f4 + bVar7;
  uVar8 = uRam200ee978;
  if (uRam201350f4 < uVar6 || uVar6 - uRam201350f4 < (uint)(uRam201350f0 <= uVar4))
  goto LAB_0ca677dc;
  if (uVar6 == 0) {
    iVar3 = LZCOUNT(uVar4) + 0x20;
    if (uRam201350f4 == 0) goto LAB_0ca677ee;
LAB_0ca67758:
    iVar1 = LZCOUNT(uRam201350f4);
  }
  else {
    iVar3 = LZCOUNT(uVar6);
    if (uRam201350f4 != 0) goto LAB_0ca67758;
LAB_0ca677ee:
    iVar1 = LZCOUNT(uRam201350f0) + 0x20;
  }
  uVar4 = iVar3 - iVar1;
  if ((int)uVar4 < 1) {
    uVar4 = 1;
  }
  uVar6 = 0;
  bVar7 = (bool)isCurrentModePrivileged();
  if (bVar7) {
    uVar6 = getBasePriority();
  }
  bVar7 = (bool)isCurrentModePrivileged();
  if (bVar7) {
    setBasePriority(0x80);
  }
  if (iRam200b9260 < 1) {
    uRam201350f0 = 0;
    uRam201350f4 = 0;
LAB_0ca677d0:
    bVar7 = (bool)isCurrentModePrivileged();
    if (bVar7) {
      setBasePriority(uVar6 & 0xff);
    }
  }
  else {
    iVar3 = 0;
    uRam201350f0 = 0;
    uRam201350f4 = 0;
    piVar5 = (int *)(iRam200b9264 + -4);
    do {
      while( true ) {
        piVar5 = piVar5 + 1;
        iVar1 = *piVar5;
        if (iVar1 == 0) break;
        uVar2 = *(uint *)(iVar1 + 0xac);
        uRam200ee978 = uVar8;
        *(uint *)(iVar1 + 0xa8) =
             *(uint *)(iVar1 + 0xa8) >> (uVar4 & 0xff) | uVar2 << (0x20 - uVar4 & 0xff) |
             uVar2 >> (uVar4 - 0x20 & 0xff);
        *(uint *)(iVar1 + 0xac) = uVar2 >> (uVar4 & 0xff);
        uVar2 = *(uint *)(*piVar5 + 0xa8);
        iVar3 = iVar3 + 1;
        bVar7 = CARRY4(uRam201350f0,uVar2);
        uRam201350f0 = uRam201350f0 + uVar2;
        uRam201350f4 = *(int *)(*piVar5 + 0xac) + uRam201350f4 + bVar7;
        uVar8 = uRam200ee978;
        if (iRam200b9260 <= iVar3) goto LAB_0ca677d0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iRam200b9260);
    bVar7 = (bool)isCurrentModePrivileged();
    if (bVar7) {
      setBasePriority(uVar6 & 0xff);
    }
  }
LAB_0ca677dc:
  uRam200ee978._4_4_ = (uint)((ulonglong)uVar8 >> 0x20);
  uRam200ee978._0_4_ = (uint)uVar8;
  return;
}


