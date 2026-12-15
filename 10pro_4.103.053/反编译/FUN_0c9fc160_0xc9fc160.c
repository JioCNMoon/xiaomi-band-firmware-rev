// FUN_0c9fc160 @ 0xc9fc160  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9fc36a) */

undefined4 FUN_0c9fc160(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int aiStack_2c [2];
  
  iVar6 = *(int *)(param_1 + 0x14);
  piVar2 = *(int **)(*(int *)(param_1 + 0x10) + 0x20);
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (param_3 == 0) {
    if (*(undefined4 **)(param_2 + 0x14) == (undefined4 *)0x0) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar4 & 0xff);
      }
      return 0;
    }
    **(undefined4 **)(param_2 + 0x14) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar4 & 0xff);
    }
    return 0;
  }
  if (*(int *)(iVar6 + 0x20) == 0) {
    *(int *)(iVar6 + 0x20) = param_2;
    *(int **)(param_2 + 0x14) = (int *)(iVar6 + 0x20);
    iVar5 = *piVar2;
  }
  else {
    iVar5 = *piVar2;
  }
  if ((iVar5 != 0) || (piVar2 != (int *)0x2012e078)) goto LAB_0c9fc18c;
  if (iRam2012e0c0 != 2) {
    uVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (iRam3dfc6e00 == 0x52494e49) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar3 & 0xff);
      }
      do {
      } while( true );
    }
    uRam2012e0c4 = 0x3dfc6e00;
    if ((iRam3dfc6e00 == 0x52494e47) && (iRam3dfc6e04 == 0x17f40)) {
      uRam3dfc6e44 = uRam3dfc6e44 & 0xffffff;
      uRam3dfc6e84 = uRam3dfc6e84 & 0xffffff;
      if (uRam3dfc6e08 == 0x1000000) {
        if (0x17f40 < (uRam3dfc6e44 - uRam3dfc6e84 & 0xffffff)) goto LAB_0c9fc28a;
      }
      else {
        uVar7 = (uRam3dfc6e44 + uRam3dfc6e08) - uRam3dfc6e84;
        if (0x17f40 < uVar7 - uRam3dfc6e08 * (uVar7 / uRam3dfc6e08)) goto LAB_0c9fc28a;
        uRam3dfc6e84 = (uRam3dfc6e84 + uRam3dfc6e08) -
                       uRam3dfc6e08 * ((uRam3dfc6e84 + uRam3dfc6e08) / uRam3dfc6e08);
      }
      uRam3dfc6e84 = uRam3dfc6e84 & 0xffffff;
    }
    else {
      iRam3dfc6e04 = 0x17f40;
      uRam3dfc6e08 = 0xffffc0;
LAB_0c9fc28a:
      uRam3dfc6e44 = 0;
      uRam3dfc6e84 = 0;
    }
    iRam3dfc6e00 = 0x52494e47;
    iRam2012e0c0 = 2;
    bVar1 = (bool)isCurrentModePrivileged();
    uRam3dfc6e40 = uRam3dfc6e44;
    uRam3dfc6e80 = uRam3dfc6e84;
    if (bVar1) {
      setBasePriority(uVar3 & 0xff);
    }
  }
  iVar5 = 0x2012e0c0;
  uRam2012e078 = 0x2012e0c0;
LAB_0c9fc18c:
  uVar7 = *(uint *)(iVar6 + 8);
  uVar3 = *(uint *)(*(int *)(iVar5 + 4) + 0x84) & 0xffffff;
  if (uVar7 != 0xffffffff) {
    uVar8 = *(uint *)(*(int *)(iVar5 + 4) + 8);
    if (uVar8 == 0x1000000) {
      if ((uVar7 - uVar3 & 0x800000) == 0) {
        uVar3 = uVar7;
      }
    }
    else {
      uVar9 = (uVar8 - uVar3) + uVar7;
      if (uVar9 - uVar8 * (uVar9 / uVar8) < uVar8 >> 1) {
        uVar3 = uVar7;
      }
    }
  }
  uVar7 = *(uint *)(*(int *)(iVar5 + 4) + 8);
  uVar8 = (*(uint *)(*(int *)(iVar5 + 4) + 0x44) & 0xffffff) - uVar3;
  if (uVar7 != 0x1000000) {
    uVar8 = (uVar8 + uVar7) - uVar7 * ((uVar8 + uVar7) / uVar7);
  }
  if (uVar7 == 0x1000000) {
    uVar8 = uVar8 & 0xffffff;
  }
  *(uint *)(iVar6 + 8) = uVar3;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar4 & 0xff);
  }
  aiStack_2c[0] = param_2;
  FUN_0ca28594(aiStack_2c,1,*(uint *)(iVar6 + 0xc) <= uVar8 | 4);
  return 0;
}


