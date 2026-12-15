// FUN_0c9fc878 @ 0xc9fc878  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9fca44) */

undefined4 FUN_0c9fc878(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  byte bVar6;
  uint uVar7;
  int *piVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar8;
  
  piVar9 = *(int **)(*(int *)(param_1 + 0x10) + 0x20);
  iVar10 = *piVar9;
  if ((iVar10 != 0) || (piVar9 != (int *)0x2012e078)) goto LAB_0c9fc88e;
  if (iRam2012e0c0 != 2) {
    uVar7 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar7 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (iRam3dfc6e00 == 0x52494e49) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar7 & 0xff);
      }
      do {
      } while( true );
    }
    uRam2012e0c4 = 0x3dfc6e00;
    if ((iRam3dfc6e00 == 0x52494e47) && (iRam3dfc6e04 == 0x17f40)) {
      uRam3dfc6e44 = uRam3dfc6e44 & 0xffffff;
      uRam3dfc6e84 = uRam3dfc6e84 & 0xffffff;
      if (uRam3dfc6e08 == 0x1000000) {
        if (0x17f40 < (uRam3dfc6e44 - uRam3dfc6e84 & 0xffffff)) goto LAB_0c9fc986;
      }
      else {
        uVar4 = (uRam3dfc6e44 + uRam3dfc6e08) - uRam3dfc6e84;
        if (0x17f40 < uVar4 - uRam3dfc6e08 * (uVar4 / uRam3dfc6e08)) goto LAB_0c9fc986;
        uRam3dfc6e84 = (uRam3dfc6e84 + uRam3dfc6e08) -
                       uRam3dfc6e08 * ((uRam3dfc6e84 + uRam3dfc6e08) / uRam3dfc6e08);
      }
      uRam3dfc6e84 = uRam3dfc6e84 & 0xffffff;
    }
    else {
      iRam3dfc6e04 = 0x17f40;
      uRam3dfc6e08 = 0xffffc0;
LAB_0c9fc986:
      uRam3dfc6e44 = 0;
      uRam3dfc6e84 = 0;
    }
    iRam3dfc6e00 = 0x52494e47;
    iRam2012e0c0 = 2;
    bVar1 = (bool)isCurrentModePrivileged();
    uRam3dfc6e40 = uRam3dfc6e44;
    uRam3dfc6e80 = uRam3dfc6e84;
    if (bVar1) {
      setBasePriority(uVar7 & 0xff);
    }
  }
  iVar10 = 0x2012e0c0;
  uRam2012e078 = 0x2012e0c0;
LAB_0c9fc88e:
  puVar2 = (undefined4 *)FUN_0ca58054(0x24);
  if (puVar2 == (undefined4 *)0x0) {
    uVar8 = 0xfffffff4;
  }
  else {
    puVar2[2] = 0xffffffff;
    puVar2[3] = 0x1000;
    uVar4 = puVar2[2];
    uVar7 = *(uint *)(*(int *)(iVar10 + 4) + 0x84) & 0xffffff;
    if (uVar4 != 0xffffffff) {
      uVar3 = *(uint *)(*(int *)(iVar10 + 4) + 8);
      if (uVar3 == 0x1000000) {
        if ((uVar4 - uVar7 & 0x800000) == 0) {
          uVar7 = uVar4;
        }
      }
      else {
        uVar11 = (uVar4 + uVar3) - uVar7;
        if (uVar11 - uVar3 * (uVar11 / uVar3) < uVar3 >> 1) {
          uVar7 = uVar4;
        }
      }
    }
    puVar2[2] = uVar7;
    FUN_0ca46190(puVar2 + 4,0,0,uVar7,param_4);
    bVar6 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar8 = getBasePriority();
      bVar6 = (byte)uVar8;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    *puVar2 = 0;
    puVar5 = (undefined4 *)piVar9[2];
    puVar2[1] = puVar5;
    if (piVar9[1] == 0) {
      piVar9[1] = (int)puVar2;
    }
    else {
      *puVar5 = puVar2;
    }
    piVar9[2] = (int)puVar2;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar6);
    }
    uVar8 = 0;
    *(undefined4 **)(param_1 + 0x14) = puVar2;
  }
  return uVar8;
}


