// FUN_0c9fca80 @ 0xc9fca80  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9fd0ec) */
/* WARNING: Removing unreachable block (ram,0x0c9fd0d4) */

uint FUN_0c9fca80(int *param_1,uint param_2,uint param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  int *piVar10;
  undefined1 *puVar11;
  uint unaff_r9;
  uint uVar12;
  uint unaff_r10;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  uint uVar16;
  bool bVar17;
  undefined8 uVar18;
  uint *puStack_40;
  uint *puStack_3c;
  uint *puStack_38;
  uint uStack_34;
  int *piStack_30;
  uint uStack_2c;
  
  puVar9 = (uint *)*param_1;
  if ((puVar9 != (uint *)0x0) || (param_1 != (int *)0x2012e078)) goto LAB_0c9fca96;
  if (iRam2012e0c0 != 2) {
    uVar14 = 0;
    bVar17 = (bool)isCurrentModePrivileged();
    if (bVar17) {
      uVar14 = getBasePriority();
    }
    bVar17 = (bool)isCurrentModePrivileged();
    if (bVar17) {
      setBasePriority(0x80);
    }
    if (iRam3dfc6e00 == 0x52494e49) {
      bVar17 = (bool)isCurrentModePrivileged();
      if (bVar17) {
        setBasePriority(uVar14 & 0xff);
      }
      do {
      } while( true );
    }
    uRam2012e0c4 = 0x3dfc6e00;
    if ((iRam3dfc6e00 == 0x52494e47) && (uStack_2c = uRam3dfc6e04, uRam3dfc6e04 == 0x17f40)) {
      uRam3dfc6e44 = uRam3dfc6e44 & 0xffffff;
      uRam3dfc6e84 = uRam3dfc6e84 & 0xffffff;
      if (uRam3dfc6e08 == 0x1000000) {
        unaff_r9 = uRam3dfc6e44 - uRam3dfc6e84 & 0xffffff;
        if (0x17f40 < unaff_r9) goto LAB_0c9fcde0;
      }
      else {
        uVar8 = (uRam3dfc6e44 + uRam3dfc6e08) - uRam3dfc6e84;
        unaff_r10 = uVar8 - uRam3dfc6e08 * (uVar8 / uRam3dfc6e08);
        unaff_r9 = uRam3dfc6e08;
        if (0x17f40 < unaff_r10) goto LAB_0c9fcde0;
        uRam3dfc6e84 = (uRam3dfc6e84 + uRam3dfc6e08) -
                       uRam3dfc6e08 * ((uRam3dfc6e84 + uRam3dfc6e08) / uRam3dfc6e08);
      }
      uRam3dfc6e84 = uRam3dfc6e84 & 0xffffff;
    }
    else {
      uRam3dfc6e04 = 0x17f40;
      uRam3dfc6e08 = 0xffffc0;
      unaff_r9 = 0;
LAB_0c9fcde0:
      uRam3dfc6e44 = 0;
      uRam3dfc6e84 = 0;
    }
    iRam3dfc6e00 = 0x52494e47;
    iRam2012e0c0 = 2;
    bVar17 = (bool)isCurrentModePrivileged();
    uRam3dfc6e40 = uRam3dfc6e44;
    uRam3dfc6e80 = uRam3dfc6e84;
    if (bVar17) {
      setBasePriority(uVar14 & 0xff);
    }
  }
  puVar9 = (uint *)0x2012e0c0;
  uRam2012e078 = 0x2012e0c0;
LAB_0c9fca96:
  iVar2 = FUN_0ca42440(param_1 + 4);
  if (iVar2 != 0) {
    return param_3;
  }
  uVar14 = puVar9[1];
  uVar8 = *(uint *)(uVar14 + 4);
  if (uVar8 < param_3) {
    if (uVar8 == 0) goto LAB_0c9fcab6;
    param_2 = param_2 + (param_3 - uVar8);
    uVar3 = uVar8;
  }
  else {
    if (param_3 <= uVar8) {
      uVar8 = param_3;
    }
    uVar3 = param_3;
    if (uVar8 == 0) goto joined_r0x0c9fcd60;
  }
  puStack_40 = (uint *)(uVar14 + 0x40);
  puStack_38 = (uint *)(uVar14 + 0x80);
  puStack_3c = (uint *)(uVar14 + 0x44);
  unaff_r10 = uVar14;
  uStack_34 = uVar3;
  piStack_30 = param_1;
  uVar14 = *puStack_40;
LAB_0c9fcbca:
  uStack_2c = uVar14;
  uVar16 = *puStack_38;
  param_1 = (int *)(*puStack_3c & 0xffffff);
  uVar14 = uVar16 & 0xffffff;
  uVar3 = *(uint *)(puVar9[1] + 8);
  uVar13 = uStack_2c & 0xffffff;
  if (uVar3 != 0x1000000) {
    uVar12 = (uVar13 + uVar3) - uVar14;
    uVar12 = uVar12 - uVar3 * (uVar12 / uVar3);
    uVar18 = CONCAT44(uVar12,uVar3);
    unaff_r9 = *(uint *)(unaff_r10 + 4);
    uVar7 = uVar8;
    if (unaff_r9 <= uVar12) goto LAB_0c9fcc0e;
    if (unaff_r9 - uVar12 < uVar8) goto LAB_0c9fcf8e;
    uVar16 = uVar13 + uVar8;
    uVar7 = (uStack_2c & 0xff000000) + 0x1000000;
    goto LAB_0c9fccb6;
  }
  uVar7 = *(uint *)(unaff_r10 + 4);
  uVar12 = uVar13 - uVar14 & 0xffffff;
  uVar3 = uVar8;
  if (uVar12 < uVar7) {
    unaff_r9 = uVar7 - uVar12;
    if (uVar8 <= unaff_r9) {
      uVar16 = uVar13 + uVar8;
      uVar7 = (uStack_2c & 0xff000000) + 0x1000000;
      goto LAB_0c9fccc2;
    }
    uVar3 = (uVar12 - uVar7) + uVar8;
  }
  uVar7 = (int)param_1 - uVar14;
  param_1 = piStack_30;
  if ((uVar7 & 0xffffff) < uVar3) goto joined_r0x0c9fcd60;
  uVar3 = uVar3 + uVar14;
  do {
    do {
      ExclusiveAccess(puStack_38);
      bVar17 = *puStack_38 == uVar16;
      if (!bVar17) goto LAB_0c9fcc4e;
      bVar17 = (bool)hasExclusiveAccess(puStack_38);
    } while (!bVar17);
    *puStack_38 = uVar3 & 0xffffff | (uVar16 & 0xff000000) + 0x1000000;
LAB_0c9fcc4e:
    if (!bVar17) {
      uVar14 = *puStack_40;
      goto LAB_0c9fcbca;
    }
    puVar15 = (uint *)(puVar9[1] + 0x84);
    uVar14 = *puVar15;
    do {
      uVar16 = (uVar14 >> 0x18) + 1 & 0xff;
      uVar7 = *(uint *)(puVar9[1] + 0x80);
      uVar3 = uVar14;
      if (uVar16 == uVar7 >> 0x18) {
        uVar3 = uVar7;
      }
      unaff_r9 = *puVar15;
      bVar17 = unaff_r9 != uVar14;
      uVar14 = unaff_r9;
    } while (bVar17);
    *puVar15 = uVar3 & 0xffffff | uVar16 << 0x18;
    uVar3 = *(uint *)(puVar9[1] + 8);
    uVar7 = (uStack_2c & 0xff000000) + 0x1000000;
    uVar16 = uVar13 + uVar8;
    if (uVar3 != 0x1000000) {
LAB_0c9fccb6:
      uVar16 = uVar16 - uVar3 * (uVar16 / uVar3);
    }
LAB_0c9fccc2:
    do {
      ExclusiveAccess(puStack_40);
      uVar14 = *puStack_40;
      bVar17 = uVar14 == uStack_2c;
      if (!bVar17) goto LAB_0c9fccdc;
      bVar17 = (bool)hasExclusiveAccess(puStack_40);
    } while (!bVar17);
    *puStack_40 = uVar7 | uVar16 & 0xffffff;
LAB_0c9fccdc:
    if (!bVar17) goto LAB_0c9fcbca;
    uVar3 = puVar9[1];
    uVar14 = *(uint *)(uVar3 + 4);
    if (*(int *)(uVar3 + 8) == 0x1000000) {
      uVar13 = uVar14 - 1 & uVar13;
    }
    else {
      uVar13 = uVar13 - uVar14 * (uVar13 / uVar14);
    }
    unaff_r10 = uVar14 - uVar13;
    if (unaff_r10 < uVar8) {
      unaff_r9 = uVar3 + 0xc0;
      iVar2 = (uVar8 - uVar14) + uVar13;
      puVar11 = (undefined1 *)(param_2 + (uStack_34 - uVar8));
      puVar5 = (undefined1 *)(uVar13 + unaff_r9);
      if (uVar8 == 1) goto LAB_0c9fcd1c;
      func_0x0cbbb388(puVar5,puVar11,unaff_r10);
      if (iVar2 != 0) {
        func_0x0cbbb388(unaff_r9,puVar11 + unaff_r10,iVar2);
      }
    }
    else {
      puVar5 = (undefined1 *)(uVar13 + uVar3 + 0xc0);
      puVar11 = (undefined1 *)(param_2 + (uStack_34 - uVar8));
      if (uVar8 == 1) {
LAB_0c9fcd1c:
        *puVar5 = *puVar11;
      }
      else {
        func_0x0cbbb388(puVar5,puVar11);
      }
    }
    puVar15 = puVar9 + 1;
    puVar9 = (uint *)(*puVar15 + 0x44);
    uVar14 = *puVar9;
    do {
      uVar13 = (uVar14 >> 0x18) + 1 & 0xff;
      uVar3 = *(uint *)(*puVar15 + 0x40);
      uVar8 = uVar14;
      if (uVar13 == uVar3 >> 0x18) {
        uVar8 = uVar3;
      }
      bVar17 = *puVar9 != uVar14;
      uVar14 = *puVar9;
    } while (bVar17);
    *puVar9 = uVar8 & 0xffffff | uVar13 << 0x18;
    uVar14 = 0;
    param_1 = piStack_30;
joined_r0x0c9fcd60:
    do {
      if (param_3 == 0) {
        return 0;
      }
LAB_0c9fcab6:
      param_2 = 0;
      bVar17 = (bool)isCurrentModePrivileged();
      if (bVar17) {
        param_2 = getBasePriority();
      }
      iVar2 = 0x80;
      bVar17 = (bool)isCurrentModePrivileged();
      if (bVar17) {
        setBasePriority(0x80);
      }
      uVar13 = 0x200b8060;
      if (iRam200b8060 != 0) {
        iVar2 = (int)*(short *)(iRam200b8060 + 0x50);
        if (iVar2 < 0x7f) {
          *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
          piVar10 = (int *)param_1[1];
          goto joined_r0x0c9fcae2;
        }
      }
      uVar7 = 0;
      uVar16 = 0xc9fcf8f;
      uVar18 = FUN_0ca3dfe4(0x2ccf6e50,0x21b,0,iVar2);
LAB_0c9fcf8e:
      uVar3 = (uint)uVar18;
      uVar8 = ((int)((ulonglong)uVar18 >> 0x20) - unaff_r9) + uVar7;
LAB_0c9fcc0e:
      uVar12 = (int)param_1 + (uVar3 - uVar14);
      unaff_r9 = uVar12 - uVar3 * (uVar12 / uVar3);
      param_1 = piStack_30;
    } while (unaff_r9 < uVar8);
    uVar3 = (uVar8 + uVar14) - uVar3 * ((uVar8 + uVar14) / uVar3);
    uVar8 = uVar7;
  } while( true );
joined_r0x0c9fcae2:
  if (piVar10 == (int *)0x0) {
    bVar17 = (bool)isCurrentModePrivileged();
    if (bVar17) {
      setBasePriority(param_2 & 0xff);
    }
    uVar14 = param_3;
    if ((iRam200b8060 == 0) || (sVar1 = *(short *)(iRam200b8060 + 0x50), sVar1 < 1)) {
LAB_0c9fcfaa:
      FUN_0ca3dfe4(0x2ccf7e90,0x196,0);
    }
    else if (sVar1 != 1) {
      *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
      return param_3;
    }
    FUN_0ca670d4();
    return uVar14;
  }
  iVar2 = *param_1;
  if ((iVar2 == 0) && (param_1 == (int *)0x2012e078)) {
    if (iRam2012e0c0 != 2) {
      uVar14 = 0;
      bVar17 = (bool)isCurrentModePrivileged();
      if (bVar17) {
        uVar14 = getBasePriority();
      }
      bVar17 = (bool)isCurrentModePrivileged();
      if (bVar17) {
        setBasePriority(0x80);
      }
      if (iRam3dfc6e00 == 0x52494e49) {
        bVar17 = (bool)isCurrentModePrivileged();
        if (bVar17) {
          setBasePriority(uVar14 & 0xff);
        }
        do {
        } while( true );
      }
      uRam2012e0c4 = 0x3dfc6e00;
      if ((iRam3dfc6e00 == 0x52494e47) && (uRam3dfc6e04 == 0x17f40)) {
        uRam3dfc6e44 = uRam3dfc6e44 & 0xffffff;
        uRam3dfc6e84 = uRam3dfc6e84 & 0xffffff;
        if (uRam3dfc6e08 == 0x1000000) {
          if (0x17f40 < (uRam3dfc6e44 - uRam3dfc6e84 & 0xffffff)) goto LAB_0c9fd102;
        }
        else {
          uVar8 = (uRam3dfc6e44 + uRam3dfc6e08) - uRam3dfc6e84;
          if (uVar8 - uRam3dfc6e08 * (uVar8 / uRam3dfc6e08) < 0x17f41) {
            uRam3dfc6e84 = (uRam3dfc6e84 + uRam3dfc6e08) -
                           uRam3dfc6e08 * ((uRam3dfc6e84 + uRam3dfc6e08) / uRam3dfc6e08) & 0xffffff;
          }
          else {
LAB_0c9fd102:
            uRam3dfc6e44 = 0;
            uRam3dfc6e84 = 0;
          }
        }
      }
      else {
        uRam3dfc6e04 = 0x17f40;
        uRam3dfc6e08 = 0xffffc0;
        uRam3dfc6e44 = 0;
        uRam3dfc6e84 = 0;
      }
      iRam3dfc6e00 = 0x52494e47;
      iRam2012e0c0 = 2;
      bVar17 = (bool)isCurrentModePrivileged();
      uRam3dfc6e40 = uRam3dfc6e44;
      uRam3dfc6e80 = uRam3dfc6e84;
      if (bVar17) {
        setBasePriority(uVar14 & 0xff);
      }
    }
    iVar2 = 0x2012e0c0;
    uRam2012e078 = 0x2012e0c0;
  }
  uVar14 = piVar10[2];
  uVar8 = *(uint *)(*(int *)(iVar2 + 4) + 0x84) & 0xffffff;
  if (uVar14 != 0xffffffff) {
    uVar3 = *(uint *)(*(int *)(iVar2 + 4) + 8);
    if (uVar3 == 0x1000000) {
      uVar3 = ~((uVar14 - uVar8) * 0x100) >> 0x1f;
    }
    else {
      uVar13 = (uVar3 - uVar8) + uVar14;
      if (uVar13 - uVar3 * (uVar13 / uVar3) < uVar3 >> 1) {
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
      }
    }
    if (uVar3 != 0) {
      uVar8 = uVar14;
    }
  }
  uVar3 = *(uint *)(*(int *)(iVar2 + 4) + 8);
  uVar13 = (*(uint *)(*(int *)(iVar2 + 4) + 0x44) & 0xffffff) - uVar8;
  if (uVar3 != 0x1000000) {
    uVar13 = (uVar13 + uVar3) - uVar3 * ((uVar13 + uVar3) / uVar3);
  }
  piVar10[2] = uVar8;
  if (uVar3 == 0x1000000) {
    uVar13 = uVar13 & 0xffffff;
  }
  if (uVar13 < (uint)piVar10[3]) goto LAB_0c9fcaf2;
  FUN_0ca28594(piVar10 + 8,1);
  piVar4 = piVar10 + 4;
  iVar2 = *piVar4;
  if (piVar10[5] << 0x1d < 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
    goto LAB_0c9fcfaa;
  }
  if (iVar2 < 0) {
LAB_0c9fcba2:
    FUN_0ca67ffc();
  }
  else if (iVar2 != 0x7fffffff) {
    ExclusiveAccess(piVar4);
    iVar6 = *piVar4;
    if (iVar6 == iVar2) {
      *piVar4 = iVar2 + 1;
      uVar14 = 0;
    }
    if (iVar6 != iVar2 || uVar14 != 0) goto LAB_0c9fcba2;
  }
LAB_0c9fcaf2:
  piVar10 = (int *)*piVar10;
  goto joined_r0x0c9fcae2;
}


