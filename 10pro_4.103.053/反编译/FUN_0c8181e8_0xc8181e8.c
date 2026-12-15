// FUN_0c8181e8 @ 0xc8181e8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca61a80) */
/* WARNING: Removing unreachable block (ram,0x0ca61b48) */
/* WARNING: Removing unreachable block (ram,0x0ca61a84) */
/* WARNING: Removing unreachable block (ram,0x0ca61a88) */
/* WARNING: Removing unreachable block (ram,0x0ca61a8c) */
/* WARNING: Removing unreachable block (ram,0x0ca61a92) */
/* WARNING: Removing unreachable block (ram,0x0ca61b40) */
/* WARNING: Removing unreachable block (ram,0x0ca61b06) */
/* WARNING: Removing unreachable block (ram,0x0ca61b08) */
/* WARNING: Removing unreachable block (ram,0x0ca61b0c) */
/* WARNING: Removing unreachable block (ram,0x0ca61b0e) */
/* WARNING: Removing unreachable block (ram,0x0ca61b12) */
/* WARNING: Removing unreachable block (ram,0x0ca61b62) */
/* WARNING: Removing unreachable block (ram,0x0ca61b16) */
/* WARNING: Removing unreachable block (ram,0x0ca61b1a) */
/* WARNING: Removing unreachable block (ram,0x0ca61b2e) */
/* WARNING: Removing unreachable block (ram,0x0ca61b32) */
/* WARNING: Removing unreachable block (ram,0x0ca61b36) */
/* WARNING: Removing unreachable block (ram,0x0ca61a70) */
/* WARNING: Removing unreachable block (ram,0x0ca61a74) */
/* WARNING: Removing unreachable block (ram,0x0ca61af2) */
/* WARNING: Removing unreachable block (ram,0x0ca61af8) */
/* WARNING: Removing unreachable block (ram,0x0ca61afc) */
/* WARNING: Removing unreachable block (ram,0x0ca61afe) */
/* WARNING: Removing unreachable block (ram,0x0ca61b02) */

undefined4 FUN_0c8181e8(int param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  undefined8 uVar9;
  int aiStack_40 [4];
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0ca4ef40(6,0,0x2ccae67c,0x2ccc1534,0x2cdebbd8,param_2,param_3);
  if (param_2 == 0) {
    uVar9 = FUN_0ca4fa14(0);
    puVar4 = (uint *)(param_1 + 0x480);
    *(undefined8 *)(param_1 + 0x478) = uVar9;
    if (puVar4 == (uint *)0x0) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      uVar2 = 0xffffffff;
      *puVar3 = 0x16;
    }
    else {
      FUN_0ca61c8c(puVar4);
      bVar1 = 0;
      bVar8 = (bool)isCurrentModePrivileged();
      if (bVar8) {
        uVar2 = getBasePriority();
        bVar1 = (byte)uVar2;
      }
      bVar8 = (bool)isCurrentModePrivileged();
      if (bVar8) {
        setBasePriority(0x80);
      }
      uVar7 = uRam201348d8 + *puVar4;
      iVar6 = iRam201348e0 + *(int *)(param_1 + 0x488);
      iVar5 = iRam201348dc + *(int *)(param_1 + 0x484) + (uint)CARRY4(uRam201348d8,*puVar4);
      if (999999999 < iVar6) {
        bVar8 = 0xfffffffe < uVar7;
        uVar7 = uVar7 + 1;
        iVar6 = iVar6 + -1000000000;
        iVar5 = iVar5 + (uint)bVar8;
      }
      *puVar4 = uVar7;
      *(int *)(param_1 + 0x484) = iVar5;
      *(int *)(param_1 + 0x488) = iVar6;
      bVar8 = (bool)isCurrentModePrivileged();
      if (bVar8) {
        setBasePriority((uint)bVar1);
      }
      uVar2 = 0;
    }
    return uVar2;
  }
  FUN_0ca61a5c(5,aiStack_40);
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  iStack_30 = param_2;
  uStack_2c = param_3;
  uVar2 = FUN_0c8fa7bc(0xd,0,*(undefined4 *)(param_1 + 0x478),*(undefined4 *)(param_1 + 0x47c),
                       aiStack_40[0] - *(int *)(param_1 + 0x480),&iStack_30,6);
  return uVar2;
}


