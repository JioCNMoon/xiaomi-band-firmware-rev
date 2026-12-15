// FUN_0c9ef678 @ 0xc9ef678  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9efd06) */

uint * FUN_0c9ef678(uint *param_1,undefined1 *param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  undefined1 *puVar11;
  uint *puVar12;
  byte bVar13;
  uint uVar15;
  bool bVar16;
  undefined8 uVar17;
  uint uStack_40;
  uint *puStack_3c;
  uint *puStack_38;
  uint *puStack_34;
  uint *puStack_30;
  uint *puStack_2c;
  undefined4 uVar14;
  
  piVar9 = piRam200ee24c;
  puVar11 = param_2;
  if ((param_1 != (uint *)0x200ee208) || (*piRam200ee24c == 2)) goto LAB_0c9ef690;
  uVar10 = 0;
  bVar16 = (bool)isCurrentModePrivileged();
  if (bVar16) {
    uVar10 = getBasePriority();
  }
  bVar16 = (bool)isCurrentModePrivileged();
  if (bVar16) {
    setBasePriority(0x80);
  }
  if (iRam3dfbee00 == 0x52494e49) {
    bVar16 = (bool)isCurrentModePrivileged();
    if (bVar16) {
      setBasePriority(uVar10 & 0xff);
    }
    do {
    } while( true );
  }
  piRam200ee24c[1] = 0x3dfbee00;
  if ((iRam3dfbee00 == 0x52494e47) && (iRam3dfbee04 == 0x7f40)) {
    uRam3dfbee40 = uRam3dfbee44 & 0xffffff;
    puStack_2c = (uint *)((uint)puRam3dfbee84 & 0xffffff);
    if (uRam3dfbee08 == 0x1000000) {
      if (0x7f40 < (uRam3dfbee40 - (int)puStack_2c & 0xffffff)) goto LAB_0c9efd1a;
    }
    else {
      uVar15 = (uRam3dfbee40 + uRam3dfbee08) - (int)puStack_2c;
      if (0x7f40 < uVar15 - uRam3dfbee08 * (uVar15 / uRam3dfbee08)) {
LAB_0c9efd1a:
        uRam3dfbee40 = 0;
        uRam3dfbee44 = 0;
        puRam3dfbee80 = (uint *)0x0;
        puRam3dfbee84 = (uint *)0x0;
        goto LAB_0c9efb70;
      }
      puStack_2c = (uint *)((int)((int)puStack_2c + uRam3dfbee08) -
                            uRam3dfbee08 * (((int)puStack_2c + uRam3dfbee08) / uRam3dfbee08) &
                           0xffffff);
    }
    puRam3dfbee80 = puStack_2c;
    uRam3dfbee44 = uRam3dfbee40;
    puRam3dfbee84 = puRam3dfbee80;
  }
  else {
    iRam3dfbee04 = 0x7f40;
    uRam3dfbee08 = 0xfffdc0;
    iVar1 = piVar9[1];
    *(undefined4 *)(iVar1 + 0x40) = 0;
    *(undefined4 *)(iVar1 + 0x44) = 0;
    *(undefined4 *)(iVar1 + 0x80) = 0;
    *(undefined4 *)(iVar1 + 0x84) = 0;
  }
LAB_0c9efb70:
  iRam3dfbee00 = 0x52494e47;
  *piVar9 = 2;
  puVar11 = (undefined1 *)(uVar10 & 0xff);
  bVar16 = (bool)isCurrentModePrivileged();
  if (bVar16) {
    setBasePriority(puVar11);
  }
LAB_0c9ef690:
  iVar1 = FUN_0ca42440(param_1 + 0x14,puVar11);
  if (iVar1 == 0) {
    if (param_1[0x10] == 0) {
      uVar15 = param_1[0x11];
      iVar1 = *(int *)(uVar15 + 4);
      puVar3 = (uint *)(iVar1 + 0x40);
      uVar10 = *puVar3;
      do {
        uVar8 = *(uint *)(iVar1 + 0x84) & 0xffffff;
        puVar2 = *(uint **)(*(int *)(uVar15 + 4) + 8);
        puStack_2c = *(uint **)(iVar1 + 4);
        uVar5 = uVar10 & 0xffffff;
        if (puVar2 == (uint *)0x1000000) {
          puVar12 = (uint *)((int)puStack_2c - (uVar5 - uVar8 & 0xffffff));
          if (param_3 <= puVar12) {
            puVar12 = param_3;
          }
          puVar2 = puStack_2c;
          if (puVar12 == (uint *)0x0) goto LAB_0c9ef8ea;
          puVar11 = (undefined1 *)(uVar5 + (int)puVar12);
        }
        else {
          puVar11 = (undefined1 *)((int)puVar2 + (uVar5 - uVar8));
          puVar12 = (uint *)((int)puStack_2c -
                            ((int)puVar11 - (int)puVar2 * ((uint)puVar11 / (uint)puVar2)));
          if (param_3 <= puVar12) {
            puVar12 = param_3;
          }
          if (puVar12 == (uint *)0x0) goto LAB_0c9ef8ea;
          puVar11 = (undefined1 *)(uVar5 + (int)puVar12) +
                    -((int)puVar2 * ((uVar5 + (int)puVar12) / (uint)puVar2));
        }
        do {
          ExclusiveAccess(puVar3);
          uVar8 = *puVar3;
          bVar16 = uVar8 == uVar10;
          if (!bVar16) goto LAB_0c9ef86a;
          bVar16 = (bool)hasExclusiveAccess(puVar3);
        } while (!bVar16);
        *puVar3 = (uint)puVar11 & 0xffffff | (uVar10 & 0xff000000) + 0x1000000;
LAB_0c9ef86a:
        uVar10 = uVar8;
        if (bVar16) {
          uVar8 = uVar8 & 0xffffff;
          iVar1 = *(int *)(uVar15 + 4);
          uVar10 = *(uint *)(iVar1 + 4);
          uVar17 = CONCAT44(iVar1,uVar10);
          if (*(int *)(iVar1 + 8) == 0x1000000) goto LAB_0c9efbc0;
          uVar8 = uVar8 - uVar10 * (uVar8 / uVar10);
          goto LAB_0c9ef88a;
        }
      } while( true );
    }
    if (param_1[0x10] != 2) {
      uVar15 = param_1[0x11];
      iVar1 = *(int *)(uVar15 + 4);
      puVar12 = *(uint **)(iVar1 + 4);
      if (param_3 <= *(uint **)(iVar1 + 4)) {
        puVar12 = param_3;
      }
      puVar2 = (uint *)0x0;
      if (puVar12 != (uint *)0x0) {
        puStack_3c = (uint *)(iVar1 + 0x40);
        puStack_34 = (uint *)(iVar1 + 0x80);
        puStack_38 = (uint *)(iVar1 + 0x44);
        puStack_30 = param_1;
        puVar3 = (uint *)*puStack_3c;
        goto LAB_0c9ef91a;
      }
      do {
        while( true ) {
          if ((param_4 != (uint *)0x0) || (param_1[0x22] == 0)) {
            return puVar12;
          }
          bVar13 = 0;
          bVar16 = (bool)isCurrentModePrivileged();
          if (bVar16) {
            uVar14 = getBasePriority();
            bVar13 = (byte)uVar14;
          }
          uVar15 = 0x80;
          param_4 = (uint *)(uint)bVar13;
          bVar16 = (bool)isCurrentModePrivileged();
          if (bVar16) {
            setBasePriority(0x80);
          }
          puVar6 = param_1 + 0x25;
          uVar8 = param_1[0x24] + 1;
          param_1[0x24] = uVar8;
          if (uVar8 == 0) break;
          *puVar6 = *puVar6 + 1;
          for (piVar9 = (int *)param_1[0x22];
              (piVar9 != (int *)0x0 && (param_3 = (uint *)(piVar9 + -0x50), piVar9 != (int *)0x140))
              ; piVar9 = (int *)*piVar9) {
            if ((piVar9[-1] != 0) &&
               (puVar2 = (uint *)FUN_0c9ef464(param_1,piVar9[-0x4b]), (uint *)piVar9[-2] <= puVar2))
            {
              if (param_1[0x24] == 0) goto LAB_0c9efbc6;
              param_1[0x24] = param_1[0x24] - 1;
              bVar16 = (bool)isCurrentModePrivileged();
              if (bVar16) {
                setBasePriority(param_4);
              }
              puVar2 = (uint *)FUN_0ca28594(piVar9 + -1,1);
              bVar13 = 0;
              bVar16 = (bool)isCurrentModePrivileged();
              if (bVar16) {
                uVar14 = getBasePriority();
                bVar13 = (byte)uVar14;
              }
              param_4 = (uint *)(uint)bVar13;
              bVar16 = (bool)isCurrentModePrivileged();
              if (bVar16) {
                setBasePriority(0x80);
              }
              uVar8 = param_1[0x24] + 1;
              param_1[0x24] = uVar8;
              if (uVar8 == 0) goto LAB_0c9efbb4;
            }
          }
          *puVar6 = *puVar6 - 1;
          if (param_1[0x24] == 0) {
LAB_0c9efbc6:
            iVar1 = 0xc9efbd3;
            puVar2 = (uint *)FUN_0ca3dfe4(0x2ccf6e50,0x493,0);
            goto LAB_0c9efbd2;
          }
          param_1[0x24] = param_1[0x24] - 1;
          bVar16 = (bool)isCurrentModePrivileged();
          if (bVar16) {
            setBasePriority(param_4);
          }
          param_3 = (uint *)param_1[0x26];
          if ((int)param_3 < 1) {
            return puVar12;
          }
          uVar15 = 0x7fffffff;
          param_4 = param_1 + 0x27;
          while( true ) {
            param_3 = (uint *)((int)param_3 + -1);
            uVar10 = *param_4;
            if ((int)(param_1[0x28] << 0x1d) < 0) break;
            if ((int)uVar10 < 0) {
LAB_0c9ef7e2:
              puVar2 = (uint *)FUN_0ca67ffc(param_4);
            }
            else if (uVar10 != 0x7fffffff) {
              ExclusiveAccess(param_4);
              uVar8 = *param_4;
              if (uVar8 == uVar10) {
                *param_4 = uVar10 + 1;
                puVar2 = (uint *)0x0;
              }
              if (uVar8 != uVar10 || puVar2 != (uint *)0x0) goto LAB_0c9ef7e2;
            }
            if (param_3 == (uint *)0x0) {
              return puVar12;
            }
          }
          uVar8 = 0;
          iVar1 = 0xc9efc25;
          puVar2 = (uint *)FUN_0ca3dfe4(0x2ccdfc00,0x2a5);
          puVar3 = puVar12;
LAB_0c9efc24:
          if (puVar3 <= (uint *)(uVar8 - uVar10)) {
            puVar11 = (undefined1 *)((int)puVar6 + (int)puVar3);
            uVar10 = ((uint)puStack_2c & 0xff000000) + 0x1000000;
            puVar12 = puVar3;
            goto LAB_0c9efa12;
          }
          puVar12 = (uint *)((uVar10 - uVar8) + (int)puVar3);
          puVar4 = param_1;
LAB_0c9efbe4:
          param_1 = puStack_30;
          if (puVar12 <= (uint *)(uStack_40 - (int)puVar2 & 0xffffff)) {
            puVar11 = (undefined1 *)((int)puVar12 + (int)puVar2);
            puVar12 = puVar3;
            do {
              do {
                ExclusiveAccess(puStack_34);
                bVar16 = (uint *)*puStack_34 == puVar4;
                if (!bVar16) goto LAB_0c9ef9a0;
                bVar16 = (bool)hasExclusiveAccess(puStack_34);
              } while (!bVar16);
              *puStack_34 = ((uint)puVar4 & 0xff000000) + 0x1000000 | (uint)puVar11 & 0xffffff;
LAB_0c9ef9a0:
              if (!bVar16) {
                puVar3 = (uint *)*puStack_3c;
                goto LAB_0c9ef91a;
              }
              puVar3 = (uint *)(*(int *)(uVar15 + 4) + 0x84);
              uVar10 = *puVar3;
              do {
                uVar7 = (uVar10 >> 0x18) + 1 & 0xff;
                uVar5 = *(uint *)(*(int *)(uVar15 + 4) + 0x80);
                uVar8 = uVar10;
                if (uVar7 == uVar5 >> 0x18) {
                  uVar8 = uVar5;
                }
                bVar16 = *puVar3 != uVar10;
                uVar10 = *puVar3;
              } while (bVar16);
              *puVar3 = uVar8 & 0xffffff | uVar7 << 0x18;
              uVar8 = *(uint *)(*(int *)(uVar15 + 4) + 8);
              uVar10 = ((uint)puStack_2c & 0xff000000) + 0x1000000;
              puVar11 = (undefined1 *)((int)puVar6 + (int)puVar12);
              if (uVar8 != 0x1000000) goto LAB_0c9efa06;
LAB_0c9efa12:
              param_1 = puStack_30;
              do {
                ExclusiveAccess(puStack_3c);
                puVar3 = (uint *)*puStack_3c;
                bVar16 = puVar3 == puStack_2c;
                if (!bVar16) goto LAB_0c9efa2a;
                bVar16 = (bool)hasExclusiveAccess(puStack_3c);
              } while (!bVar16);
              *puStack_3c = (uint)puVar11 & 0xffffff | uVar10;
LAB_0c9efa2a:
              if (bVar16) {
                iVar1 = *(int *)(uVar15 + 4);
                uVar10 = *(uint *)(iVar1 + 4);
                if (*(int *)(iVar1 + 8) == 0x1000000) {
                  uVar8 = uVar10 - 1 & (uint)puVar6;
                }
                else {
                  uVar8 = (int)puVar6 - uVar10 * ((uint)puVar6 / uVar10);
                }
                puVar3 = (uint *)(uVar10 - uVar8);
                puVar2 = (uint *)(iVar1 + 0xc0);
                if (puVar3 < puVar12) {
                  puVar11 = (undefined1 *)((int)puVar12 + (uVar8 - uVar10));
                  puVar6 = (uint *)(param_2 + ((int)param_3 - (int)puVar12));
                  if (puVar12 == (uint *)0x1) goto LAB_0c9efa66;
                  func_0x0cbbb388();
                  puStack_34 = puVar2;
                  puStack_30 = puVar3;
                  puStack_2c = puVar6;
                  if (puVar11 != (undefined1 *)0x0) {
                    func_0x0cbbb388(puVar2,(undefined1 *)((int)puVar6 + (int)puVar3),puVar11);
                  }
                }
                else {
                  puVar6 = (uint *)(param_2 + ((int)param_3 - (int)puVar12));
                  if (puVar12 == (uint *)0x1) {
LAB_0c9efa66:
                    *(char *)(uVar8 + (int)puVar2) = (char)*puVar6;
                  }
                  else {
                    func_0x0cbbb388(uVar8 + (int)puVar2,puVar6,puVar12);
                  }
                }
                puVar12 = (uint *)(*(int *)(uVar15 + 4) + 0x44);
                puVar3 = (uint *)*puVar12;
                do {
                  uVar10 = ((uint)puVar3 >> 0x18) + 1 & 0xff;
                  puVar2 = *(uint **)(*(int *)(uVar15 + 4) + 0x40);
                  puVar6 = puVar3;
                  if (uVar10 == (uint)puVar2 >> 0x18) {
                    puVar6 = puVar2;
                  }
                  puVar2 = (uint *)*puVar12;
                  bVar16 = puVar2 != puVar3;
                  puVar3 = puVar2;
                } while (bVar16);
                *puVar12 = (uint)puVar6 & 0xffffff | uVar10 << 0x18;
                break;
              }
LAB_0c9ef91a:
              puStack_2c = puVar3;
              puVar4 = (uint *)*puStack_34;
              uStack_40 = *puStack_38 & 0xffffff;
              puVar2 = (uint *)((uint)puVar4 & 0xffffff);
              uVar8 = *(uint *)(*(int *)(uVar15 + 4) + 8);
              puVar6 = (uint *)((uint)puStack_2c & 0xffffff);
              param_1 = puVar4;
              if (uVar8 == 0x1000000) goto LAB_0c9efbd2;
              puVar11 = (undefined1 *)((int)puVar6 + (uVar8 - (int)puVar2));
              uVar10 = (int)puVar11 - uVar8 * ((uint)puVar11 / uVar8);
              uVar5 = *(uint *)(iVar1 + 4);
              puVar3 = puVar12;
              if (uVar10 < uVar5) {
                if (puVar12 <= (uint *)(uVar5 - uVar10)) goto code_r0x0c9efc08;
                puVar3 = (uint *)((uVar10 - uVar5) + (int)puVar12);
              }
              uVar10 = (uStack_40 + uVar8) - (int)puVar2;
              param_1 = puStack_30;
              if ((uint *)(uVar10 - uVar8 * (uVar10 / uVar8)) < puVar3) break;
              puVar11 = (undefined1 *)((int)puVar3 + (int)puVar2) +
                        -(uVar8 * ((uint)((int)puVar3 + (int)puVar2) / uVar8));
            } while( true );
          }
          puVar3 = *(uint **)(*(int *)(param_1[0x11] + 4) + 4);
          puVar12 = param_3;
          if (puVar3 <= param_3) {
            puVar12 = puVar3;
          }
        }
LAB_0c9efbb4:
        uVar17 = FUN_0ca3dfe4(0x2ccf6e50,0x304,0);
LAB_0c9efbc0:
        uVar8 = uVar8 & (int)uVar17 - 1U;
LAB_0c9ef88a:
        iVar1 = (int)((ulonglong)uVar17 >> 0x20);
        puVar3 = (uint *)((int)uVar17 - uVar8);
        if (puVar3 < puVar12) {
          iVar1 = iVar1 + 0xc0;
          puVar11 = (undefined1 *)(iVar1 + uVar8);
          if (puVar12 == (uint *)0x1) goto LAB_0c9efb82;
          puStack_30 = (uint *)((int)puVar12 + (uVar8 - (int)uVar17));
          func_0x0cbbb388(puVar11,param_2);
          puStack_2c = puVar3;
          if (puStack_30 != (uint *)0x0) {
            func_0x0cbbb388(iVar1,param_2 + (int)puVar3,puStack_30);
          }
        }
        else {
          puVar11 = (undefined1 *)(iVar1 + 0xc0 + uVar8);
          if (puVar12 == (uint *)0x1) {
LAB_0c9efb82:
            *puVar11 = *param_2;
          }
          else {
            func_0x0cbbb388(puVar11,param_2,puVar12);
          }
        }
        puVar2 = (uint *)(*(int *)(uVar15 + 4) + 0x44);
        uVar10 = *puVar2;
        do {
          uVar7 = (uVar10 >> 0x18) + 1 & 0xff;
          uVar5 = *(uint *)(*(int *)(uVar15 + 4) + 0x40);
          uVar8 = uVar10;
          if (uVar7 == uVar5 >> 0x18) {
            uVar8 = uVar5;
          }
          bVar16 = *puVar2 != uVar10;
          uVar10 = *puVar2;
        } while (bVar16);
        *puVar2 = uVar8 & 0xffffff | uVar7 << 0x18;
LAB_0c9ef8ea:
        if (puVar12 < param_3) {
          param_1[0x10] = 2;
        }
      } while( true );
    }
  }
  return (uint *)0xffffffe4;
LAB_0c9efbd2:
  uVar8 = *(uint *)(iVar1 + 4);
  uVar10 = (int)puVar6 - (int)puVar2 & 0xffffff;
  puVar4 = param_1;
  puVar3 = puVar12;
  if (uVar10 < uVar8) goto LAB_0c9efc24;
  goto LAB_0c9efbe4;
code_r0x0c9efc08:
  puVar11 = (undefined1 *)((int)puVar6 + (int)puVar12);
  uVar10 = ((uint)puStack_2c & 0xff000000) + 0x1000000;
LAB_0c9efa06:
  puVar11 = puVar11 + -(uVar8 * ((uint)puVar11 / uVar8));
  goto LAB_0c9efa12;
}


