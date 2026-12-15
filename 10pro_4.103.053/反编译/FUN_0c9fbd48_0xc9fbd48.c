// FUN_0c9fbd48 @ 0xc9fbd48  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9fc120) */

uint FUN_0c9fbd48(uint *param_1,undefined1 *param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint in_r12;
  
  uVar13 = param_1[5];
  iVar9 = **(int **)(param_1[4] + 0x20);
  if ((iVar9 != 0) || (*(int **)(param_1[4] + 0x20) != (int *)0x2012e078)) goto LAB_0c9fbd64;
  if (iRam2012e0c0 != 2) {
    uVar14 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar14 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (iRam3dfc6e00 == 0x52494e49) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar14 & 0xff);
      }
      do {
      } while( true );
    }
    in_r12 = 0;
    uRam2012e0c4 = 0x3dfc6e00;
    if ((iRam3dfc6e00 == 0x52494e47) && (iRam3dfc6e04 == 0x17f40)) {
      in_r12 = uRam3dfc6e44 & 0xffffff;
      uRam3dfc6e84 = uRam3dfc6e84 & 0xffffff;
      if (uRam3dfc6e08 == 0x1000000) {
        if (0x17f40 < (in_r12 - uRam3dfc6e84 & 0xffffff)) goto LAB_0c9fbf84;
      }
      else {
        uVar6 = (in_r12 + uRam3dfc6e08) - uRam3dfc6e84;
        if (0x17f40 < uVar6 - uRam3dfc6e08 * (uVar6 / uRam3dfc6e08)) goto LAB_0c9fbf84;
        uRam3dfc6e84 = (uRam3dfc6e84 + uRam3dfc6e08) -
                       uRam3dfc6e08 * ((uRam3dfc6e84 + uRam3dfc6e08) / uRam3dfc6e08);
      }
      uRam3dfc6e84 = uRam3dfc6e84 & 0xffffff;
      uRam3dfc6e44 = in_r12;
    }
    else {
      iRam3dfc6e04 = 0x17f40;
      uRam3dfc6e08 = 0xffffc0;
LAB_0c9fbf84:
      uRam3dfc6e44 = 0;
      uRam3dfc6e84 = 0;
    }
    iRam3dfc6e00 = 0x52494e47;
    iRam2012e0c0 = 2;
    bVar1 = (bool)isCurrentModePrivileged();
    uRam3dfc6e40 = uRam3dfc6e44;
    uRam3dfc6e80 = uRam3dfc6e84;
    if (bVar1) {
      setBasePriority(uVar14 & 0xff);
    }
  }
  iVar9 = 0x2012e0c0;
  uRam2012e078 = 0x2012e0c0;
LAB_0c9fbd64:
  puVar10 = param_1;
  if (param_2 == (undefined1 *)0x0) goto LAB_0c9fbfde;
LAB_0c9fbd6e:
  do {
    iVar8 = *(int *)(iVar9 + 4);
    puVar10 = (uint *)(iVar8 + 0x84);
LAB_0c9fbd7a:
    do {
      uVar6 = *(uint *)(uVar13 + 8);
      uVar14 = *puVar10 & 0xffffff;
      if (uVar6 != 0xffffffff) {
        uVar4 = *(uint *)(*(int *)(iVar9 + 4) + 8);
        if (uVar4 == 0x1000000) {
          if ((uVar6 - uVar14 & 0x800000) == 0) {
            uVar14 = uVar6;
          }
        }
        else {
          uVar2 = (uVar6 + uVar4) - uVar14;
          if (uVar2 - uVar4 * (uVar2 / uVar4) < uVar4 >> 1) {
            uVar14 = uVar6;
          }
        }
      }
      iVar7 = *(int *)(iVar9 + 4);
      uVar4 = *(uint *)(iVar8 + 0x44) & 0xffffff;
      uVar6 = *(uint *)(iVar7 + 8);
      if (uVar6 == 0x1000000) {
        uVar4 = uVar4 - uVar14 & 0xffffff;
        if (param_3 <= uVar4) {
          uVar4 = param_3;
        }
        if (uVar4 == 0) {
          *(uint *)(uVar13 + 8) = uVar14 & 0xffffff;
          goto LAB_0c9fbe42;
        }
        uVar2 = *(uint *)(iVar7 + 4);
        uVar11 = uVar2 - 1 & uVar14;
        uVar6 = uVar4;
      }
      else {
        uVar4 = (uVar4 - uVar14) + uVar6;
        uVar4 = uVar4 - uVar6 * (uVar4 / uVar6);
        if (param_3 <= uVar4) {
          uVar4 = param_3;
        }
        if (uVar4 == 0) {
          *(uint *)(uVar13 + 8) = uVar14 - uVar6 * (uVar14 / uVar6);
          uVar14 = 0;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            uVar14 = getCurrentExceptionNumber();
            uVar14 = uVar14 & 0x1f;
          }
          goto joined_r0x0c9fbf1c;
        }
        uVar2 = *(uint *)(iVar7 + 4);
        uVar11 = uVar14 - uVar2 * (uVar14 / uVar2);
        uVar6 = uVar4;
      }
      uVar4 = uVar2 - uVar11;
      if (uVar4 < uVar6) {
        puVar5 = (undefined1 *)(iVar7 + 0xc0 + uVar11);
        if (uVar6 == 1) goto LAB_0c9fbef4;
        iVar12 = (uVar11 + uVar6) - uVar2;
        func_0x0cbbb388(param_2,puVar5,uVar4);
        if (iVar12 != 0) {
          func_0x0cbbb388(param_2 + uVar4,iVar7 + 0xc0,iVar12);
        }
      }
      else {
        puVar5 = (undefined1 *)(iVar7 + 0xc0 + uVar11);
        if (uVar6 == 1) {
LAB_0c9fbef4:
          *param_2 = *puVar5;
        }
        else {
          func_0x0cbbb388(param_2,puVar5,uVar6);
        }
      }
      uVar2 = *(uint *)(*(int *)(iVar9 + 4) + 8);
      if (uVar2 == 0x1000000) {
        if (-1 < (int)((uVar14 - (*puVar10 & 0xffffff)) * 0x100)) {
          uVar14 = uVar14 + uVar6 & 0xffffff;
          uVar4 = uVar6;
          goto LAB_0c9fbe38;
        }
        goto LAB_0c9fbd7a;
      }
      uVar4 = (uVar14 + uVar2) - (*puVar10 & 0xffffff);
    } while (uVar2 >> 1 <= uVar4 - uVar2 * (uVar4 / uVar2));
    uVar4 = (uVar14 + uVar6) / uVar2;
    uVar14 = (uVar14 + uVar6) - uVar2 * uVar4;
LAB_0c9fbe38:
    *(uint *)(uVar13 + 8) = uVar14;
    if (0 < (int)uVar6) {
      return uVar6;
    }
LAB_0c9fbe42:
    uVar14 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar14 = getCurrentExceptionNumber();
      uVar14 = uVar14 & 0x1f;
    }
joined_r0x0c9fbf1c:
    if ((uVar14 != 0) || ((int)(*param_1 << 0x19) < 0)) {
      return 0;
    }
    piVar3 = (int *)(uVar13 + 0x10);
    iVar8 = *piVar3;
    if (*(int *)(uVar13 + 0x14) << 0x1d < 0) {
      do {
        FUN_0ca3dfe4(0x2ccdfc00,0x274,0);
LAB_0c9fbfde:
        uVar4 = *(uint *)(uVar13 + 8);
        uVar6 = *(uint *)(*(int *)(iVar9 + 4) + 0x84) & 0xffffff;
        uVar14 = uVar6;
        if (uVar4 != 0xffffffff) {
          uVar14 = *(uint *)(*(int *)(iVar9 + 4) + 8);
          if (uVar14 == 0x1000000) {
            uVar2 = ~((uVar4 - uVar6) * 0x100) >> 0x1f;
          }
          else {
            uVar2 = (uVar4 + uVar14) - uVar6;
            in_r12 = uVar2 - uVar14 * (uVar2 / uVar14);
            if (in_r12 < uVar14 >> 1) {
              uVar2 = 1;
            }
            else {
              uVar2 = 0;
            }
          }
          uVar14 = uVar4;
          if (uVar2 == 0) {
            uVar14 = uVar6;
          }
        }
        uVar4 = *(uint *)(*(int *)(iVar9 + 4) + 0x44) & 0xffffff;
        uVar6 = *(uint *)(*(int *)(iVar9 + 4) + 8);
        if (uVar6 == 0x1000000) {
          uVar6 = uVar4 - uVar14 & 0xffffff;
          if (param_3 <= uVar6) {
            uVar6 = param_3;
          }
          if (uVar6 != 0) {
            *(uint *)(uVar13 + 8) = uVar14;
            return uVar6;
          }
          *(uint *)(uVar13 + 8) = uVar14;
        }
        else {
          uVar4 = (uVar4 - uVar14) + uVar6;
          uVar4 = uVar4 - uVar6 * (uVar4 / uVar6);
          if (param_3 <= uVar4) {
            uVar4 = param_3;
          }
          *(uint *)(uVar13 + 8) = uVar14;
          if ((uVar4 != 0) && (0 < (int)uVar4)) {
            return uVar4;
          }
        }
        uVar14 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar14 = getCurrentExceptionNumber();
          uVar14 = uVar14 & 0x1f;
        }
        if (uVar14 != 0) {
          return 0;
        }
        if ((int)(*puVar10 << 0x19) < 0) {
          return 0;
        }
        piVar3 = (int *)(uVar13 + 0x10);
        iVar8 = *piVar3;
        if (-1 < *(int *)(uVar13 + 0x14) << 0x1d) {
          if (0 < iVar8) goto code_r0x0c9fc072;
          goto LAB_0c9fc086;
        }
      } while( true );
    }
    if (0 < iVar8) {
      iVar7 = *piVar3;
      if (iVar7 == iVar8) {
        bVar1 = (bool)hasExclusiveAccess(piVar3);
        uVar4 = 1;
        if (bVar1) {
          uVar4 = 0;
          *piVar3 = iVar8 + -1;
        }
      }
      if (iVar7 == iVar8 && uVar4 == 0) goto LAB_0c9fbd6e;
    }
    uVar14 = FUN_0ca67ca8();
    if ((int)uVar14 < 0) {
      return uVar14;
    }
  } while( true );
code_r0x0c9fc072:
  iVar7 = *piVar3;
  if (iVar7 == iVar8) {
    bVar1 = (bool)hasExclusiveAccess(piVar3);
    in_r12 = 1;
    if (bVar1) {
      in_r12 = 0;
      *piVar3 = iVar8 + -1;
    }
  }
  if (iVar7 != iVar8 || in_r12 != 0) {
LAB_0c9fc086:
    uVar14 = FUN_0ca67ca8();
    if ((int)uVar14 < 0) {
      return uVar14;
    }
  }
  goto LAB_0c9fbfde;
}


