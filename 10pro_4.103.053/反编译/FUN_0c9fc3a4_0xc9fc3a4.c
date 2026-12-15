// FUN_0c9fc3a4 @ 0xc9fc3a4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9fc83e) */

undefined4 FUN_0c9fc3a4(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  uint uStack_2c;
  
  iVar1 = *(int *)(param_1 + 0x14);
  piVar4 = *(int **)(*(int *)(param_1 + 0x10) + 0x20);
  iVar8 = *piVar4;
  if ((iVar8 != 0) || (piVar4 != (int *)0x2012e078)) goto LAB_0c9fc3b8;
  if (iRam2012e0c0 != 2) {
    uVar6 = 0;
    bVar12 = (bool)isCurrentModePrivileged();
    if (bVar12) {
      uVar6 = getBasePriority();
    }
    bVar12 = (bool)isCurrentModePrivileged();
    if (bVar12) {
      setBasePriority(0x80);
    }
    if (iRam3dfc6e00 == 0x52494e49) {
      bVar12 = (bool)isCurrentModePrivileged();
      if (bVar12) {
        setBasePriority(uVar6 & 0xff);
      }
      do {
      } while( true );
    }
    uRam2012e0c4 = 0x3dfc6e00;
    if ((iRam3dfc6e00 == 0x52494e47) && (iRam3dfc6e04 == 0x17f40)) {
      uRam3dfc6e44 = uRam3dfc6e44 & 0xffffff;
      uStack_2c = uRam3dfc6e84 & 0xffffff;
      if (uRam3dfc6e08 == 0x1000000) {
        if (0x17f40 < (uRam3dfc6e44 - uStack_2c & 0xffffff)) goto LAB_0c9fc4d6;
      }
      else {
        uVar2 = (uRam3dfc6e44 + uRam3dfc6e08) - uStack_2c;
        if (0x17f40 < uVar2 - uRam3dfc6e08 * (uVar2 / uRam3dfc6e08)) goto LAB_0c9fc4d6;
        uStack_2c = (uStack_2c + uRam3dfc6e08) -
                    uRam3dfc6e08 * ((uStack_2c + uRam3dfc6e08) / uRam3dfc6e08);
      }
      uRam3dfc6e84 = uStack_2c & 0xffffff;
    }
    else {
      iRam3dfc6e04 = 0x17f40;
      uRam3dfc6e08 = 0xffffc0;
LAB_0c9fc4d6:
      uRam3dfc6e44 = 0;
      uRam3dfc6e84 = 0;
    }
    iRam3dfc6e00 = 0x52494e47;
    iRam2012e0c0 = 2;
    bVar12 = (bool)isCurrentModePrivileged();
    uRam3dfc6e40 = uRam3dfc6e44;
    uRam3dfc6e80 = uRam3dfc6e84;
    if (bVar12) {
      setBasePriority(uVar6 & 0xff);
    }
  }
  iVar8 = 0x2012e0c0;
  uRam2012e078 = 0x2012e0c0;
LAB_0c9fc3b8:
  if (0x3c06 < param_2) {
    return 0xffffffe7;
  }
  if (param_2 < 0x3c03) {
    if (param_2 == 0x1802) {
      *(uint **)(iVar1 + 0xc) = param_3;
    }
    else if (param_2 == 0x1806) {
      if (param_3 == (uint *)0x0) {
        return 0xffffffea;
      }
      *param_3 = *(uint *)(*(int *)(iVar8 + 4) + 4);
    }
    else {
      if (param_2 != 0x306) {
        return 0xffffffe7;
      }
      uVar5 = *(uint *)(iVar1 + 8);
      uVar2 = *(uint *)(*(int *)(iVar8 + 4) + 0x84) & 0xffffff;
      uVar6 = uVar2;
      if (uVar5 != 0xffffffff) {
        uVar6 = *(uint *)(*(int *)(iVar8 + 4) + 8);
        if (uVar6 == 0x1000000) {
          uVar11 = ~((uVar5 - uVar2) * 0x100) >> 0x1f;
        }
        else {
          uVar11 = (uVar6 - uVar2) + uVar5;
          if (uVar11 - uVar6 * (uVar11 / uVar6) < uVar6 >> 1) {
            uVar11 = 1;
          }
          else {
            uVar11 = 0;
          }
        }
        uVar6 = uVar5;
        if (uVar11 == 0) {
          uVar6 = uVar2;
        }
      }
      uVar5 = *(uint *)(*(int *)(iVar8 + 4) + 8);
      uVar2 = (*(uint *)(*(int *)(iVar8 + 4) + 0x44) & 0xffffff) - uVar6;
      if (uVar5 == 0x1000000) {
        uVar2 = uVar2 & 0xffffff;
      }
      else {
        uVar2 = uVar2 + uVar5;
        uVar2 = uVar2 - uVar5 * (uVar2 / uVar5);
      }
      *(uint *)(iVar1 + 8) = uVar6;
      *param_3 = uVar2;
    }
  }
  else {
    switch(param_2) {
    case 0x3c04:
      if (param_3 == (uint *)0x0) {
        return 0xffffffea;
      }
      *param_3 = piVar4[0xb];
      param_3[1] = piVar4[0xc];
      break;
    case 0x3c05:
      uVar2 = *(uint *)(*(int *)(iVar8 + 4) + 0x44) & 0xffffff;
      iVar1 = *(int *)(iVar8 + 4);
      uVar5 = *(uint *)(*(int *)(iVar8 + 4) + 0x84) & 0xffffff;
      uVar6 = *(uint *)(iVar1 + 8);
      if (uVar6 == 0x1000000) {
        uVar2 = uVar2 - uVar5 & 0xffffff;
      }
      else {
        uVar2 = uVar2 + (uVar6 - uVar5);
        uVar2 = uVar2 - uVar6 * (uVar2 / uVar6);
      }
      puVar7 = (uint *)(iVar1 + 0x80);
      uVar6 = *puVar7;
      do {
        uVar9 = *(uint *)(iVar1 + 0x44) & 0xffffff;
        uVar10 = *(uint *)(*(int *)(iVar8 + 4) + 8);
        uVar11 = uVar6 & 0xffffff;
        uVar5 = (uVar9 + uVar10) - uVar11;
        if (uVar10 == 0x1000000) {
          uVar5 = uVar9 - uVar11 & 0xffffff;
        }
        else {
          uVar5 = uVar5 - uVar10 * (uVar5 / uVar10);
        }
        if (*(uint *)(iVar1 + 4) < uVar5) {
          return 0;
        }
        if (uVar2 <= uVar5) {
          uVar5 = uVar2;
        }
        uVar9 = (uVar6 & 0xff000000) + 0x1000000;
        uVar11 = uVar11 + uVar5;
        if (uVar5 == 0) {
          return 0;
        }
        if (uVar10 == 0x1000000) {
          do {
            ExclusiveAccess(puVar7);
            uVar5 = *puVar7;
            bVar12 = uVar5 == uVar6;
            if (!bVar12) goto LAB_0c9fc6d2;
            bVar12 = (bool)hasExclusiveAccess(puVar7);
          } while (!bVar12);
          *puVar7 = uVar11 & 0xffffff | uVar9;
        }
        else {
          do {
            ExclusiveAccess(puVar7);
            uVar5 = *puVar7;
            bVar12 = uVar5 == uVar6;
            if (!bVar12) goto LAB_0c9fc6d2;
            bVar12 = (bool)hasExclusiveAccess(puVar7);
          } while (!bVar12);
          *puVar7 = uVar11 - uVar10 * (uVar11 / uVar10) & 0xffffff | uVar9;
        }
LAB_0c9fc6d2:
        uVar6 = uVar5;
      } while (!bVar12);
      puVar7 = (uint *)(*(int *)(iVar8 + 4) + 0x84);
      uVar6 = *puVar7;
      do {
        uVar11 = (uVar6 >> 0x18) + 1 & 0xff;
        uVar5 = *(uint *)(*(int *)(iVar8 + 4) + 0x80);
        uVar2 = uVar6;
        if (uVar11 == uVar5 >> 0x18) {
          uVar2 = uVar5;
        }
        bVar12 = *puVar7 != uVar6;
        uVar6 = *puVar7;
      } while (bVar12);
      *puVar7 = uVar2 & 0xffffff | uVar11 << 0x18;
      break;
    case 0x3c06:
      iVar3 = *(int *)(iVar8 + 4);
      uVar2 = *(uint *)(iVar3 + 8);
      uVar6 = *(uint *)(iVar3 + 0x84) & 0xffffff;
      if (uVar2 == 0x1000000) {
        uVar6 = *(int *)(iVar1 + 8) - uVar6;
        if ((int)(uVar6 * 0x100) < 0) {
          return 0;
        }
        uVar6 = uVar6 & 0xffffff;
      }
      else {
        uVar6 = (uVar2 - uVar6) + *(int *)(iVar1 + 8);
        uVar6 = uVar6 - uVar2 * (uVar6 / uVar2);
        if (uVar2 >> 1 <= uVar6) {
          return 0;
        }
      }
      if (uVar6 != 0) {
        puVar7 = (uint *)(iVar3 + 0x80);
        uVar2 = *puVar7;
        do {
          uVar9 = *(uint *)(iVar3 + 0x44) & 0xffffff;
          uVar10 = *(uint *)(*(int *)(iVar8 + 4) + 8);
          uVar11 = uVar2 & 0xffffff;
          uVar5 = (uVar9 + uVar10) - uVar11;
          if (uVar10 == 0x1000000) {
            uVar5 = uVar9 - uVar11 & 0xffffff;
          }
          else {
            uVar5 = uVar5 - uVar10 * (uVar5 / uVar10);
          }
          if (*(uint *)(iVar3 + 4) < uVar5) {
            return 0;
          }
          if (uVar6 <= uVar5) {
            uVar5 = uVar6;
          }
          uVar9 = (uVar2 & 0xff000000) + 0x1000000;
          uVar11 = uVar11 + uVar5;
          if (uVar5 == 0) {
            return 0;
          }
          if (uVar10 == 0x1000000) {
            do {
              ExclusiveAccess(puVar7);
              uVar5 = *puVar7;
              bVar12 = uVar5 == uVar2;
              if (!bVar12) goto LAB_0c9fc5e0;
              bVar12 = (bool)hasExclusiveAccess(puVar7);
            } while (!bVar12);
            *puVar7 = uVar11 & 0xffffff | uVar9;
          }
          else {
            do {
              ExclusiveAccess(puVar7);
              uVar5 = *puVar7;
              bVar12 = uVar5 == uVar2;
              if (!bVar12) goto LAB_0c9fc5e0;
              bVar12 = (bool)hasExclusiveAccess(puVar7);
            } while (!bVar12);
            *puVar7 = uVar11 - uVar10 * (uVar11 / uVar10) & 0xffffff | uVar9;
          }
LAB_0c9fc5e0:
          uVar2 = uVar5;
        } while (!bVar12);
        puVar7 = (uint *)(*(int *)(iVar8 + 4) + 0x84);
        uVar6 = *puVar7;
        do {
          uVar11 = (uVar6 >> 0x18) + 1 & 0xff;
          uVar5 = *(uint *)(*(int *)(iVar8 + 4) + 0x80);
          uVar2 = uVar6;
          if (uVar11 == uVar5 >> 0x18) {
            uVar2 = uVar5;
          }
          bVar12 = *puVar7 != uVar6;
          uVar6 = *puVar7;
        } while (bVar12);
        *puVar7 = uVar2 & 0xffffff | uVar11 << 0x18;
      }
      break;
    default:
      if (param_3 == (uint *)0x0) {
        return 0xffffffea;
      }
      piVar4[0xb] = *param_3;
      piVar4[0xc] = param_3[1];
    }
  }
  return 0;
}


