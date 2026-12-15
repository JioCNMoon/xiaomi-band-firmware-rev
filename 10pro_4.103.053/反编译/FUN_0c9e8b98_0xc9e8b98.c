// FUN_0c9e8b98 @ 0xc9e8b98  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9e8b00) */

undefined4 *
FUN_0c9e8b98(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int extraout_r1;
  byte bVar4;
  undefined4 uVar6;
  undefined4 unaff_r4;
  int iVar7;
  int unaff_r7;
  char in_OV;
  undefined4 uVar5;
  
  uVar6 = uRam2012d698;
  if ((param_1 != (undefined4 *)0x0) && (param_2 != (undefined4 *)0x0)) {
    bVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getBasePriority();
      bVar4 = (byte)uVar5;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    *param_1 = uRam2012d69c;
    *param_2 = uVar6;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar4);
    }
    return param_1;
  }
  uVar5 = 0;
  uVar6 = param_4;
  FUN_0ca3dfe4(0x2ccf6a74,0x65);
  if (in_OV != '\0') {
    iVar7 = FUN_0ca58054(0xc4);
    if (iVar7 == 0) {
      puVar3 = (undefined4 *)0xfffffff4;
    }
    else {
      puVar3 = (undefined4 *)FUN_0c9e883c(iVar7,0xb,uVar6,param_4);
      if (-1 < (int)puVar3) {
        if (unaff_r7 != 0) {
          if (0 < *(int *)(unaff_r7 + 4)) {
            *(int *)(iVar7 + 0xb4) = *(int *)(unaff_r7 + 4);
          }
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            *(int *)(iVar7 + 0xb8) = *(int *)(unaff_r7 + 0x14);
          }
          if (*(int *)(unaff_r7 + 0x18) != 0) {
            *(int *)(iVar7 + 0xbc) = *(int *)(unaff_r7 + 0x18);
          }
        }
        puVar3 = (undefined4 *)FUN_0c9e88d0(iVar7,0xb,extraout_r1,uVar5,unaff_r4,unaff_r7,1);
        if ((int)puVar3 < 0) {
          FUN_0c9e88a8(iVar7);
        }
      }
      FUN_0ca57f88(iVar7);
    }
    return puVar3;
  }
  iVar2 = FUN_0ca4eed4(extraout_r1,0x2f);
  iVar7 = extraout_r1;
  if (iVar2 != 0) {
    iVar7 = iVar2 + 1;
  }
  puVar3 = (undefined4 *)FUN_0ca3e040(iVar7);
  if (-1 < (int)puVar3) {
    iVar7 = FUN_0ca3e068();
    if (iVar7 == 0) {
      puVar3 = (undefined4 *)0xfffffffe;
    }
    else {
      puVar3 = (undefined4 *)0x0;
      uRam00000012 = *(undefined4 *)(iVar7 + 0xc);
      uRam000000ca = *(undefined4 *)(iVar7 + 8);
      uRam000000c6 = *(undefined4 *)(iVar7 + 4);
    }
  }
  return puVar3;
}


