// FUN_0c9e786c @ 0xc9e786c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca67366) */
/* WARNING: Removing unreachable block (ram,0x0ca67374) */
/* WARNING: Removing unreachable block (ram,0x0ca67378) */
/* WARNING: Removing unreachable block (ram,0x0ca6737a) */

int FUN_0c9e786c(void)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar10;
  int *piVar11;
  undefined4 uVar6;
  undefined4 *puVar9;
  
  iVar3 = iRam200b8060;
  if (*(int *)(iRam200b8060 + 0x90) == 0) {
    uVar2 = FUN_0ca3dfe4(0x2ccf6a18,0x44);
    *(undefined2 *)(iVar3 + 2) = uVar2;
    iVar3 = FUN_0c9e762c(0);
    puVar7 = (undefined4 *)(iVar3 + 7U & 0xfffffff8);
    iVar4 = (iVar3 + 0x1000U & 0xfffffff8) - (int)puVar7;
    if (iVar4 != 0) {
      iVar3 = -0x21524111;
      puVar8 = puVar7;
      do {
        puVar9 = puVar8 + 2;
        *puVar8 = 0xdeadbeef;
        puVar8[1] = 0xdeadbeef;
        puVar8 = puVar9;
      } while ((undefined4 *)(iVar4 + (int)puVar7) != puVar9);
    }
    return iVar3;
  }
  piVar11 = (int *)(iRam200b8060 + 0x4c);
  while( true ) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0);
    }
    enableIRQinterrupts();
    (**(code **)(iVar3 + 0x90))(iVar3);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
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
    if ((*(int *)(iVar3 + 0x94) == 0) || (*piVar11 << 0x19 < 0)) break;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar5);
    }
  }
  *(undefined4 *)(iVar3 + 0xcc) = *(undefined4 *)(iVar3 + 200);
  *(undefined4 *)(iVar3 + 0x90) = 0;
  *(undefined4 *)(iVar3 + 200) = 0;
  uRam200b9284 = 0;
  iVar3 = FUN_0ca67af4(iVar3);
  uVar10 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar10 = getCurrentExceptionNumber();
    uVar10 = uVar10 & 0x1f;
  }
  if (uVar10 != 0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      getCurrentExceptionNumber();
    }
    return iVar3;
  }
  software_interrupt(0);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    getCurrentExceptionNumber();
  }
  return 1;
}


