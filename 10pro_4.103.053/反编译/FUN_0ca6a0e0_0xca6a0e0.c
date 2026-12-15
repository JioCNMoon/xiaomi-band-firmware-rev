// FUN_0ca6a0e0 @ 0xca6a0e0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca6a21c) */

int FUN_0ca6a0e0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  byte unaff_r9;
  byte bVar8;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 *puStack_64;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 auStack_44 [8];
  undefined4 uVar9;
  
  iVar4 = iRam200b8060;
  if (param_1 == (undefined4 *)0x0) {
LAB_0ca6a1e6:
    FUN_0ca3dfe4(0x2ccff5a4,0x1a6,0);
LAB_0ca6a1f2:
    iVar3 = -4;
  }
  else {
    uVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getCurrentExceptionNumber();
      uVar5 = uVar5 & 0x1f;
    }
    if (uVar5 != 0) goto LAB_0ca6a1e6;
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
    FUN_0ca691d8(&uStack_58,iRam200b8060,param_3,0x80);
    uStack_4c = uStack_58;
    uStack_48 = uStack_54;
    FUN_0ca464a4(&uStack_4c,&uStack_4c,param_1);
    iVar3 = FUN_0ca46524(&uStack_4c);
    if (iVar3 == 0) {
      uVar9 = FUN_0ca699e8(&uStack_4c);
      iVar3 = FUN_0ca69358(iVar4,uVar9);
      if (iVar3 == 0) {
        FUN_0ca3dfe4(0x2ccff5a4,0x1c0,0);
LAB_0ca6a204:
        uVar9 = 0xca6a211;
        uVar2 = FUN_0ca3dfe4(0x2ccff5a4,0x216,0);
        *(undefined2 *)((int)param_1 + 2) = uVar2;
        uStack_74 = 0;
        uStack_70 = 11000;
        uStack_78 = 0;
        puStack_64 = param_1;
        puStack_60 = (undefined1 *)&uStack_58;
        uStack_5c = uVar9;
        iVar4 = FUN_0ca69a10(&uStack_78);
        return iVar4;
      }
      if (param_2 != (undefined4 *)0x0) {
        uVar9 = *(undefined4 *)(iVar3 + 8);
        uVar6 = *(undefined4 *)(iVar3 + 0xc);
        uVar7 = *(undefined4 *)(iVar3 + 0x10);
        *param_2 = *(undefined4 *)(iVar3 + 4);
        param_2[1] = uVar9;
        param_2[2] = uVar6;
        param_2[3] = uVar7;
        uVar9 = *(undefined4 *)(iVar3 + 0x18);
        uVar6 = *(undefined4 *)(iVar3 + 0x1c);
        param_2[4] = *(undefined4 *)(iVar3 + 0x14);
        param_2[5] = uVar9;
        param_2[6] = uVar6;
      }
      iVar3 = *(int *)(iVar3 + 4);
      FUN_0ca692dc();
      goto LAB_0ca6a15c;
    }
    if (param_2 == (undefined4 *)0x0) {
      param_2 = auStack_44;
    }
    *(undefined4 **)(iVar4 + 0xa4) = param_2;
    uVar9 = param_1[1];
    *(undefined4 *)(iVar4 + 0x88) = *param_1;
    *(undefined4 *)(iVar4 + 0x8c) = uVar9;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar8);
    }
    iVar3 = FUN_0ca69da0(1,0,param_3);
    if (iVar3 < 0) goto LAB_0ca6a15c;
    unaff_r9 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar9 = getBasePriority();
      unaff_r9 = (byte)uVar9;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    FUN_0ca464f4((undefined4 *)(iVar4 + 0x88));
    if (**(uint **)(iVar4 + 0xa4) < 0x40) {
      iVar3 = FUN_0ca46540(param_1);
      if (iVar3 != 0) {
        iVar3 = **(int **)(iVar4 + 0xa4);
        goto LAB_0ca6a190;
      }
      goto LAB_0ca6a1f2;
    }
    if (**(uint **)(iVar4 + 0xa4) != 0xff) goto LAB_0ca6a204;
    iVar3 = -0xb;
  }
LAB_0ca6a190:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)unaff_r9);
  }
LAB_0ca6a15c:
  *(undefined4 *)(iVar4 + 0xa4) = 0;
  return iVar3;
}


