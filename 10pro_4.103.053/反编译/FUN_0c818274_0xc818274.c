// FUN_0c818274 @ 0xc818274  (thumb)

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

undefined4 FUN_0c818274(uint param_1,byte *param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined8 uVar9;
  int aiStack_40 [4];
  uint uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  uVar2 = (**(code **)(*(int *)(param_3 + 0xa0) + 0x54))();
  func_0x0c596508(param_3 + 0x13c,uVar2);
  uVar2 = (**(code **)(*(int *)(param_3 + 0xa0) + 0x78))();
  func_0x0c596508(param_3 + 0x19c,uVar2);
  uVar2 = (**(code **)(*(int *)(param_3 + 0xa0) + 0x38))();
  func_0x0c596508(param_3 + 0x1bc,uVar2);
  uVar2 = (**(code **)(*(int *)(param_3 + 0xa0) + 0x7c))();
  uVar2 = func_0x0c596508(param_3 + 0x17c,uVar2);
  if (param_1 == 9) {
    if (param_2 != (byte *)0x0) {
      bVar1 = param_2[1];
      uVar5 = (uint)*param_2;
      FUN_0ca4ef40(6,0,0x2ccae67c,0x2ccc1534,0x2cdebbd8,uVar5,(uint)bVar1);
      if (uVar5 == 0) {
        uVar9 = FUN_0ca4fa14(0);
        puVar4 = (uint *)(param_3 + 0x480);
        *(undefined8 *)(param_3 + 0x478) = uVar9;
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
          uVar5 = uRam201348d8 + *puVar4;
          iVar6 = iRam201348e0 + *(int *)(param_3 + 0x488);
          iVar7 = iRam201348dc + *(int *)(param_3 + 0x484) + (uint)CARRY4(uRam201348d8,*puVar4);
          if (999999999 < iVar6) {
            bVar8 = 0xfffffffe < uVar5;
            uVar5 = uVar5 + 1;
            iVar6 = iVar6 + -1000000000;
            iVar7 = iVar7 + (uint)bVar8;
          }
          *puVar4 = uVar5;
          *(int *)(param_3 + 0x484) = iVar7;
          *(int *)(param_3 + 0x488) = iVar6;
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
      uStack_30 = uVar5;
      uStack_2c = (uint)bVar1;
      uVar2 = FUN_0c8fa7bc(0xd,0,*(undefined4 *)(param_3 + 0x478),*(undefined4 *)(param_3 + 0x47c),
                           aiStack_40[0] - *(int *)(param_3 + 0x480),&uStack_30,6);
      return uVar2;
    }
  }
  else {
    if ((int)param_1 < 10) {
      if (8 < param_1) {
        return uVar2;
      }
    }
    else if (1 < param_1 - 10) {
      return uVar2;
    }
    iVar7 = param_3 + *(int *)(param_3 + 0xd8) * 8;
    *(char *)(iVar7 + 200) = (char)param_1;
    *(byte **)(iVar7 + 0xcc) = param_2;
    uVar2 = func_0x0c596140(param_3 + 0xa8,iVar7 + 200);
    *(uint *)(param_3 + 0xd8) = *(uint *)(param_3 + 0xd8) ^ 1;
  }
  return uVar2;
}


