// FUN_0c9fd158 @ 0xc9fd158  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9fd0ec) */
/* WARNING: Removing unreachable block (ram,0x0c9fd0d4) */

uint FUN_0c9fd158(int param_1,uint param_2,uint param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined1 *puVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  int *piVar11;
  undefined1 *puVar12;
  uint uVar13;
  uint unaff_r9;
  uint unaff_r10;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  uint uVar17;
  bool bVar18;
  undefined8 uVar19;
  uint *puStack_40;
  uint *puStack_3c;
  uint *puStack_38;
  uint uStack_34;
  int *piStack_30;
  uint uStack_2c;
  
  piVar6 = *(int **)(*(int *)(param_1 + 0x10) + 0x20);
  puVar10 = (uint *)*piVar6;
  if ((puVar10 != (uint *)0x0) || (piVar6 != (int *)0x2012e078)) goto LAB_0c9fca96;
  if (iRam2012e0c0 != 2) {
    uVar15 = 0;
    bVar18 = (bool)isCurrentModePrivileged();
    if (bVar18) {
      uVar15 = getBasePriority();
    }
    bVar18 = (bool)isCurrentModePrivileged();
    if (bVar18) {
      setBasePriority(0x80);
    }
    if (iRam3dfc6e00 == 0x52494e49) {
      bVar18 = (bool)isCurrentModePrivileged();
      if (bVar18) {
        setBasePriority(uVar15 & 0xff);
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
        uVar9 = (uRam3dfc6e44 + uRam3dfc6e08) - uRam3dfc6e84;
        unaff_r10 = uVar9 - uRam3dfc6e08 * (uVar9 / uRam3dfc6e08);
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
    bVar18 = (bool)isCurrentModePrivileged();
    uRam3dfc6e40 = uRam3dfc6e44;
    uRam3dfc6e80 = uRam3dfc6e84;
    if (bVar18) {
      setBasePriority(uVar15 & 0xff);
    }
  }
  puVar10 = (uint *)0x2012e0c0;
  uRam2012e078 = 0x2012e0c0;
LAB_0c9fca96:
  iVar2 = FUN_0ca42440(piVar6 + 4);
  if (iVar2 != 0) {
    return param_3;
  }
  uVar15 = puVar10[1];
  uVar9 = *(uint *)(uVar15 + 4);
  if (uVar9 < param_3) {
    if (uVar9 == 0) goto LAB_0c9fcab6;
    param_2 = param_2 + (param_3 - uVar9);
    uVar3 = uVar9;
  }
  else {
    if (param_3 <= uVar9) {
      uVar9 = param_3;
    }
    uVar3 = param_3;
    if (uVar9 == 0) goto joined_r0x0c9fcd60;
  }
  puStack_40 = (uint *)(uVar15 + 0x40);
  puStack_38 = (uint *)(uVar15 + 0x80);
  puStack_3c = (uint *)(uVar15 + 0x44);
  unaff_r10 = uVar15;
  uStack_34 = uVar3;
  piStack_30 = piVar6;
  uVar15 = *puStack_40;
LAB_0c9fcbca:
  uStack_2c = uVar15;
  uVar17 = *puStack_38;
  piVar6 = (int *)(*puStack_3c & 0xffffff);
  uVar15 = uVar17 & 0xffffff;
  uVar3 = *(uint *)(puVar10[1] + 8);
  uVar14 = uStack_2c & 0xffffff;
  if (uVar3 != 0x1000000) {
    uVar13 = (uVar14 + uVar3) - uVar15;
    uVar13 = uVar13 - uVar3 * (uVar13 / uVar3);
    uVar19 = CONCAT44(uVar13,uVar3);
    unaff_r9 = *(uint *)(unaff_r10 + 4);
    uVar8 = uVar9;
    if (unaff_r9 <= uVar13) goto LAB_0c9fcc0e;
    if (unaff_r9 - uVar13 < uVar9) goto LAB_0c9fcf8e;
    uVar17 = uVar14 + uVar9;
    uVar8 = (uStack_2c & 0xff000000) + 0x1000000;
    goto LAB_0c9fccb6;
  }
  uVar8 = *(uint *)(unaff_r10 + 4);
  uVar13 = uVar14 - uVar15 & 0xffffff;
  uVar3 = uVar9;
  if (uVar13 < uVar8) {
    unaff_r9 = uVar8 - uVar13;
    if (uVar9 <= unaff_r9) {
      uVar17 = uVar14 + uVar9;
      uVar8 = (uStack_2c & 0xff000000) + 0x1000000;
      goto LAB_0c9fccc2;
    }
    uVar3 = (uVar13 - uVar8) + uVar9;
  }
  uVar8 = (int)piVar6 - uVar15;
  piVar6 = piStack_30;
  if ((uVar8 & 0xffffff) < uVar3) goto joined_r0x0c9fcd60;
  uVar3 = uVar3 + uVar15;
  do {
    do {
      ExclusiveAccess(puStack_38);
      bVar18 = *puStack_38 == uVar17;
      if (!bVar18) goto LAB_0c9fcc4e;
      bVar18 = (bool)hasExclusiveAccess(puStack_38);
    } while (!bVar18);
    *puStack_38 = uVar3 & 0xffffff | (uVar17 & 0xff000000) + 0x1000000;
LAB_0c9fcc4e:
    if (!bVar18) {
      uVar15 = *puStack_40;
      goto LAB_0c9fcbca;
    }
    puVar16 = (uint *)(puVar10[1] + 0x84);
    uVar15 = *puVar16;
    do {
      uVar17 = (uVar15 >> 0x18) + 1 & 0xff;
      uVar8 = *(uint *)(puVar10[1] + 0x80);
      uVar3 = uVar15;
      if (uVar17 == uVar8 >> 0x18) {
        uVar3 = uVar8;
      }
      unaff_r9 = *puVar16;
      bVar18 = unaff_r9 != uVar15;
      uVar15 = unaff_r9;
    } while (bVar18);
    *puVar16 = uVar3 & 0xffffff | uVar17 << 0x18;
    uVar3 = *(uint *)(puVar10[1] + 8);
    uVar8 = (uStack_2c & 0xff000000) + 0x1000000;
    uVar17 = uVar14 + uVar9;
    if (uVar3 != 0x1000000) {
LAB_0c9fccb6:
      uVar17 = uVar17 - uVar3 * (uVar17 / uVar3);
    }
LAB_0c9fccc2:
    do {
      ExclusiveAccess(puStack_40);
      uVar15 = *puStack_40;
      bVar18 = uVar15 == uStack_2c;
      if (!bVar18) goto LAB_0c9fccdc;
      bVar18 = (bool)hasExclusiveAccess(puStack_40);
    } while (!bVar18);
    *puStack_40 = uVar8 | uVar17 & 0xffffff;
LAB_0c9fccdc:
    if (!bVar18) goto LAB_0c9fcbca;
    uVar3 = puVar10[1];
    uVar15 = *(uint *)(uVar3 + 4);
    if (*(int *)(uVar3 + 8) == 0x1000000) {
      uVar14 = uVar15 - 1 & uVar14;
    }
    else {
      uVar14 = uVar14 - uVar15 * (uVar14 / uVar15);
    }
    unaff_r10 = uVar15 - uVar14;
    if (unaff_r10 < uVar9) {
      unaff_r9 = uVar3 + 0xc0;
      iVar2 = (uVar9 - uVar15) + uVar14;
      puVar12 = (undefined1 *)(param_2 + (uStack_34 - uVar9));
      puVar5 = (undefined1 *)(uVar14 + unaff_r9);
      if (uVar9 == 1) goto LAB_0c9fcd1c;
      func_0x0cbbb388(puVar5,puVar12,unaff_r10);
      if (iVar2 != 0) {
        func_0x0cbbb388(unaff_r9,puVar12 + unaff_r10,iVar2);
      }
    }
    else {
      puVar5 = (undefined1 *)(uVar14 + uVar3 + 0xc0);
      puVar12 = (undefined1 *)(param_2 + (uStack_34 - uVar9));
      if (uVar9 == 1) {
LAB_0c9fcd1c:
        *puVar5 = *puVar12;
      }
      else {
        func_0x0cbbb388(puVar5,puVar12);
      }
    }
    puVar16 = puVar10 + 1;
    puVar10 = (uint *)(*puVar16 + 0x44);
    uVar15 = *puVar10;
    do {
      uVar14 = (uVar15 >> 0x18) + 1 & 0xff;
      uVar3 = *(uint *)(*puVar16 + 0x40);
      uVar9 = uVar15;
      if (uVar14 == uVar3 >> 0x18) {
        uVar9 = uVar3;
      }
      bVar18 = *puVar10 != uVar15;
      uVar15 = *puVar10;
    } while (bVar18);
    *puVar10 = uVar9 & 0xffffff | uVar14 << 0x18;
    uVar15 = 0;
    piVar6 = piStack_30;
joined_r0x0c9fcd60:
    do {
      if (param_3 == 0) {
        return 0;
      }
LAB_0c9fcab6:
      param_2 = 0;
      bVar18 = (bool)isCurrentModePrivileged();
      if (bVar18) {
        param_2 = getBasePriority();
      }
      iVar2 = 0x80;
      bVar18 = (bool)isCurrentModePrivileged();
      if (bVar18) {
        setBasePriority(0x80);
      }
      uVar14 = 0x200b8060;
      if (iRam200b8060 != 0) {
        iVar2 = (int)*(short *)(iRam200b8060 + 0x50);
        if (iVar2 < 0x7f) {
          *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
          piVar11 = (int *)piVar6[1];
          goto joined_r0x0c9fcae2;
        }
      }
      uVar8 = 0;
      uVar17 = 0xc9fcf8f;
      uVar19 = FUN_0ca3dfe4(0x2ccf6e50,0x21b,0,iVar2);
LAB_0c9fcf8e:
      uVar3 = (uint)uVar19;
      uVar9 = ((int)((ulonglong)uVar19 >> 0x20) - unaff_r9) + uVar8;
LAB_0c9fcc0e:
      uVar13 = (int)piVar6 + (uVar3 - uVar15);
      unaff_r9 = uVar13 - uVar3 * (uVar13 / uVar3);
      piVar6 = piStack_30;
    } while (unaff_r9 < uVar9);
    uVar3 = (uVar9 + uVar15) - uVar3 * ((uVar9 + uVar15) / uVar3);
    uVar9 = uVar8;
  } while( true );
joined_r0x0c9fcae2:
  if (piVar11 == (int *)0x0) {
    bVar18 = (bool)isCurrentModePrivileged();
    if (bVar18) {
      setBasePriority(param_2 & 0xff);
    }
    uVar15 = param_3;
    if ((iRam200b8060 == 0) || (sVar1 = *(short *)(iRam200b8060 + 0x50), sVar1 < 1)) {
LAB_0c9fcfaa:
      FUN_0ca3dfe4(0x2ccf7e90,0x196,0);
    }
    else if (sVar1 != 1) {
      *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
      return param_3;
    }
    FUN_0ca670d4();
    return uVar15;
  }
  iVar2 = *piVar6;
  if ((iVar2 == 0) && (piVar6 == (int *)0x2012e078)) {
    if (iRam2012e0c0 != 2) {
      uVar15 = 0;
      bVar18 = (bool)isCurrentModePrivileged();
      if (bVar18) {
        uVar15 = getBasePriority();
      }
      bVar18 = (bool)isCurrentModePrivileged();
      if (bVar18) {
        setBasePriority(0x80);
      }
      if (iRam3dfc6e00 == 0x52494e49) {
        bVar18 = (bool)isCurrentModePrivileged();
        if (bVar18) {
          setBasePriority(uVar15 & 0xff);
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
          uVar9 = (uRam3dfc6e44 + uRam3dfc6e08) - uRam3dfc6e84;
          if (uVar9 - uRam3dfc6e08 * (uVar9 / uRam3dfc6e08) < 0x17f41) {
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
      bVar18 = (bool)isCurrentModePrivileged();
      uRam3dfc6e40 = uRam3dfc6e44;
      uRam3dfc6e80 = uRam3dfc6e84;
      if (bVar18) {
        setBasePriority(uVar15 & 0xff);
      }
    }
    iVar2 = 0x2012e0c0;
    uRam2012e078 = 0x2012e0c0;
  }
  uVar15 = piVar11[2];
  uVar9 = *(uint *)(*(int *)(iVar2 + 4) + 0x84) & 0xffffff;
  if (uVar15 != 0xffffffff) {
    uVar3 = *(uint *)(*(int *)(iVar2 + 4) + 8);
    if (uVar3 == 0x1000000) {
      uVar3 = ~((uVar15 - uVar9) * 0x100) >> 0x1f;
    }
    else {
      uVar14 = (uVar3 - uVar9) + uVar15;
      if (uVar14 - uVar3 * (uVar14 / uVar3) < uVar3 >> 1) {
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
      }
    }
    if (uVar3 != 0) {
      uVar9 = uVar15;
    }
  }
  uVar3 = *(uint *)(*(int *)(iVar2 + 4) + 8);
  uVar14 = (*(uint *)(*(int *)(iVar2 + 4) + 0x44) & 0xffffff) - uVar9;
  if (uVar3 != 0x1000000) {
    uVar14 = (uVar14 + uVar3) - uVar3 * ((uVar14 + uVar3) / uVar3);
  }
  piVar11[2] = uVar9;
  if (uVar3 == 0x1000000) {
    uVar14 = uVar14 & 0xffffff;
  }
  if (uVar14 < (uint)piVar11[3]) goto LAB_0c9fcaf2;
  FUN_0ca28594(piVar11 + 8,1);
  piVar4 = piVar11 + 4;
  iVar2 = *piVar4;
  if (piVar11[5] << 0x1d < 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
    goto LAB_0c9fcfaa;
  }
  if (iVar2 < 0) {
LAB_0c9fcba2:
    FUN_0ca67ffc();
  }
  else if (iVar2 != 0x7fffffff) {
    ExclusiveAccess(piVar4);
    iVar7 = *piVar4;
    if (iVar7 == iVar2) {
      *piVar4 = iVar2 + 1;
      uVar15 = 0;
    }
    if (iVar7 != iVar2 || uVar15 != 0) goto LAB_0c9fcba2;
  }
LAB_0c9fcaf2:
  piVar11 = (int *)*piVar11;
  goto joined_r0x0c9fcae2;
}


