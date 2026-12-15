// FUN_0c9ef354 @ 0xc9ef354  (thumb)

int * FUN_0c9ef354(undefined4 *param_1)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  undefined1 *puVar10;
  int *unaff_r5;
  uint uVar11;
  uint *puVar12;
  int *unaff_r6;
  byte bVar13;
  uint *unaff_r8;
  uint unaff_r9;
  int *unaff_r10;
  int iVar15;
  undefined1 *unaff_r11;
  int iVar16;
  bool bVar17;
  undefined8 uVar18;
  uint uStack_30;
  uint *puStack_2c;
  uint *puStack_28;
  uint *puStack_24;
  int *piStack_20;
  int *piStack_1c;
  undefined4 uVar14;
  
  if (param_1 != (undefined4 *)0x0) {
    uVar11 = 0;
    bVar17 = (bool)isCurrentModePrivileged();
    if (bVar17) {
      uVar11 = getBasePriority();
    }
    bVar17 = (bool)isCurrentModePrivileged();
    if (bVar17) {
      setBasePriority(0x80);
    }
    if (puRam200ee200 != (undefined4 *)0x0) {
      bVar17 = (bool)isCurrentModePrivileged();
      if (bVar17) {
        setBasePriority(uVar11 & 0xff);
      }
      return (int *)0xffffffe4;
    }
    puRam200ee200 = param_1;
    FUN_0c9eece8();
    bVar17 = (bool)isCurrentModePrivileged();
    if (bVar17) {
      setBasePriority(uVar11 & 0xff);
    }
    if ((char *)*param_1 != (char *)0x0) {
      if (*(char *)*param_1 == '\0') {
        return (int *)0x0;
      }
      FUN_0ca46938(&uStack_30,0x20,0x2ccf7618);
      piVar2 = (int *)FUN_0c9ffbfc(&uStack_30,0x2ce25750,0x1b6,param_1);
      return piVar2;
    }
    return (int *)0x0;
  }
  puVar3 = (uint *)FUN_0ca3dfe4(0x2ccf75f0,0x9b7,0);
  piVar2 = (int *)0x0;
LAB_0c9ef7d0:
  do {
    uVar11 = *unaff_r8;
    if (piVar2[0x28] << 0x1d < 0) {
      uVar5 = 0;
      iVar16 = 0xc9efc25;
      puVar3 = (uint *)FUN_0ca3dfe4(0x2ccdfc00,0x2a5);
      piVar8 = piVar2;
      piVar9 = unaff_r5;
      do {
        if (piVar9 <= (int *)(uVar5 - uVar11)) {
          puVar10 = (undefined1 *)((int)unaff_r10 + (int)piVar9);
          uVar11 = ((uint)piStack_1c & 0xff000000) + 0x1000000;
          unaff_r5 = piVar9;
          goto LAB_0c9efa12;
        }
        unaff_r5 = (int *)((uVar11 - uVar5) + (int)piVar9);
        do {
          piVar2 = piStack_20;
          if (unaff_r5 <= (int *)(uStack_30 - (int)puVar3 & 0xffffff)) {
            puVar10 = (undefined1 *)((int)unaff_r5 + (int)puVar3);
            unaff_r5 = piVar9;
            do {
              do {
                ExclusiveAccess(puStack_24);
                bVar17 = (int *)*puStack_24 == piVar8;
                if (!bVar17) goto LAB_0c9ef9a0;
                bVar17 = (bool)hasExclusiveAccess(puStack_24);
              } while (!bVar17);
              *puStack_24 = ((uint)piVar8 & 0xff000000) + 0x1000000 | (uint)puVar10 & 0xffffff;
LAB_0c9ef9a0:
              if (!bVar17) {
                piVar8 = (int *)*puStack_2c;
                goto LAB_0c9ef91a;
              }
              puVar3 = (uint *)(*(int *)(unaff_r9 + 4) + 0x84);
              uVar11 = *puVar3;
              do {
                uVar7 = (uVar11 >> 0x18) + 1 & 0xff;
                uVar6 = *(uint *)(*(int *)(unaff_r9 + 4) + 0x80);
                uVar5 = uVar11;
                if (uVar7 == uVar6 >> 0x18) {
                  uVar5 = uVar6;
                }
                bVar17 = *puVar3 != uVar11;
                uVar11 = *puVar3;
              } while (bVar17);
              *puVar3 = uVar5 & 0xffffff | uVar7 << 0x18;
              uVar5 = *(uint *)(*(int *)(unaff_r9 + 4) + 8);
              uVar11 = ((uint)piStack_1c & 0xff000000) + 0x1000000;
              puVar10 = (undefined1 *)((int)unaff_r10 + (int)unaff_r5);
              if (uVar5 != 0x1000000) goto LAB_0c9efa06;
LAB_0c9efa12:
              piVar2 = piStack_20;
              do {
                ExclusiveAccess(puStack_2c);
                piVar8 = (int *)*puStack_2c;
                bVar17 = piVar8 == piStack_1c;
                if (!bVar17) goto LAB_0c9efa2a;
                bVar17 = (bool)hasExclusiveAccess(puStack_2c);
              } while (!bVar17);
              *puStack_2c = (uint)puVar10 & 0xffffff | uVar11;
LAB_0c9efa2a:
              if (bVar17) {
                iVar16 = *(int *)(unaff_r9 + 4);
                uVar11 = *(uint *)(iVar16 + 4);
                if (*(int *)(iVar16 + 8) == 0x1000000) {
                  uVar5 = uVar11 - 1 & (uint)unaff_r10;
                }
                else {
                  uVar5 = (int)unaff_r10 - uVar11 * ((uint)unaff_r10 / uVar11);
                }
                puVar3 = (uint *)(iVar16 + 0xc0);
                if ((int *)(uVar11 - uVar5) < unaff_r5) {
                  puVar10 = (undefined1 *)((int)unaff_r5 + (uVar5 - uVar11));
                  piVar8 = (int *)(unaff_r11 + ((int)unaff_r6 - (int)unaff_r5));
                  if (unaff_r5 == (int *)0x1) goto LAB_0c9efa66;
                  puStack_24 = puVar3;
                  piStack_20 = (int *)(uVar11 - uVar5);
                  piStack_1c = piVar8;
                  func_0x0cbbb388();
                  if (puVar10 != (undefined1 *)0x0) {
                    func_0x0cbbb388(puStack_24,(undefined1 *)((int)piStack_1c + (int)piStack_20),
                                    puVar10);
                  }
                }
                else {
                  piVar8 = (int *)(unaff_r11 + ((int)unaff_r6 - (int)unaff_r5));
                  if (unaff_r5 == (int *)0x1) {
LAB_0c9efa66:
                    *(char *)(uVar5 + (int)puVar3) = (char)*piVar8;
                  }
                  else {
                    func_0x0cbbb388(uVar5 + (int)puVar3,piVar8,unaff_r5);
                  }
                }
                puVar12 = (uint *)(*(int *)(unaff_r9 + 4) + 0x44);
                puVar4 = (uint *)*puVar12;
                do {
                  uVar11 = ((uint)puVar4 >> 0x18) + 1 & 0xff;
                  puVar3 = *(uint **)(*(int *)(unaff_r9 + 4) + 0x40);
                  puVar1 = puVar4;
                  if (uVar11 == (uint)puVar3 >> 0x18) {
                    puVar1 = puVar3;
                  }
                  puVar3 = (uint *)*puVar12;
                  bVar17 = puVar3 != puVar4;
                  puVar4 = puVar3;
                } while (bVar17);
                *puVar12 = (uint)puVar1 & 0xffffff | uVar11 << 0x18;
                break;
              }
LAB_0c9ef91a:
              piStack_1c = piVar8;
              piVar8 = (int *)*puStack_24;
              uStack_30 = *puStack_28 & 0xffffff;
              puVar3 = (uint *)((uint)piVar8 & 0xffffff);
              uVar5 = *(uint *)(*(int *)(unaff_r9 + 4) + 8);
              unaff_r10 = (int *)((uint)piStack_1c & 0xffffff);
              if (uVar5 == 0x1000000) goto LAB_0c9efbd2;
              puVar10 = (undefined1 *)((int)unaff_r10 + (uVar5 - (int)puVar3));
              uVar11 = (int)puVar10 - uVar5 * ((uint)puVar10 / uVar5);
              uVar6 = *(uint *)(iVar16 + 4);
              piVar9 = unaff_r5;
              if (uVar11 < uVar6) {
                if (unaff_r5 <= (int *)(uVar6 - uVar11)) goto code_r0x0c9efc08;
                piVar9 = (int *)((uVar11 - uVar6) + (int)unaff_r5);
              }
              uVar11 = (uStack_30 + uVar5) - (int)puVar3;
              piVar2 = piStack_20;
              if ((int *)(uVar11 - uVar5 * (uVar11 / uVar5)) < piVar9) break;
              puVar10 = (undefined1 *)((int)piVar9 + (int)puVar3) +
                        -(uVar5 * ((uint)((int)piVar9 + (int)puVar3) / uVar5));
            } while( true );
          }
          piVar8 = *(int **)(*(int *)(piVar2[0x11] + 4) + 4);
          unaff_r5 = unaff_r6;
          if (piVar8 <= unaff_r6) {
            unaff_r5 = piVar8;
          }
          while( true ) {
            if (unaff_r8 != (uint *)0x0) {
              return unaff_r5;
            }
            if (piVar2[0x22] == 0) {
              return unaff_r5;
            }
            bVar13 = 0;
            bVar17 = (bool)isCurrentModePrivileged();
            if (bVar17) {
              uVar14 = getBasePriority();
              bVar13 = (byte)uVar14;
            }
            unaff_r9 = 0x80;
            unaff_r8 = (uint *)(uint)bVar13;
            bVar17 = (bool)isCurrentModePrivileged();
            if (bVar17) {
              setBasePriority(0x80);
            }
            unaff_r10 = piVar2 + 0x25;
            uVar11 = piVar2[0x24] + 1;
            piVar2[0x24] = uVar11;
            if (uVar11 != 0) break;
LAB_0c9ef88a:
            uVar18 = FUN_0ca3dfe4(0x2ccf6e50,0x304,0);
            iVar15 = (int)((ulonglong)uVar18 >> 0x20);
            iVar16 = (int)uVar18;
            uVar11 = uVar11 & iVar16 - 1U;
            if ((int *)(iVar16 - uVar11) < unaff_r5) {
              iVar15 = iVar15 + 0xc0;
              puVar10 = (undefined1 *)(iVar15 + uVar11);
              if (unaff_r5 == (int *)0x1) goto LAB_0c9efb82;
              piStack_20 = (int *)((int)unaff_r5 + (uVar11 - iVar16));
              piStack_1c = (int *)(iVar16 - uVar11);
              func_0x0cbbb388(puVar10);
              if (piStack_20 != (int *)0x0) {
                func_0x0cbbb388(iVar15,unaff_r11 + (int)piStack_1c,piStack_20);
              }
            }
            else {
              puVar10 = (undefined1 *)(iVar15 + 0xc0 + uVar11);
              if (unaff_r5 == (int *)0x1) {
LAB_0c9efb82:
                *puVar10 = *unaff_r11;
              }
              else {
                func_0x0cbbb388(puVar10);
              }
            }
            puVar3 = (uint *)(iRam00000084 + 0x44);
            uVar11 = *puVar3;
            do {
              uVar6 = (uVar11 >> 0x18) + 1 & 0xff;
              uVar5 = uVar11;
              if (uVar6 == *(uint *)(iRam00000084 + 0x40) >> 0x18) {
                uVar5 = *(uint *)(iRam00000084 + 0x40);
              }
              bVar17 = *puVar3 != uVar11;
              uVar11 = *puVar3;
            } while (bVar17);
            *puVar3 = uVar5 & 0xffffff | uVar6 << 0x18;
            if (unaff_r5 < unaff_r6) {
              piVar2[0x10] = 2;
            }
          }
          *unaff_r10 = *unaff_r10 + 1;
          piVar8 = (int *)piVar2[0x22];
          if (piVar8 != (int *)0x0) {
            do {
              unaff_r6 = piVar8 + -0x50;
              if (piVar8 == (int *)0x140) break;
              if ((piVar8[-1] != 0) &&
                 (puVar3 = (uint *)FUN_0c9ef464(piVar2,piVar8[-0x4b]), (uint *)piVar8[-2] <= puVar3)
                 ) {
                if (piVar2[0x24] == 0) goto LAB_0c9efbc6;
                piVar2[0x24] = piVar2[0x24] + -1;
                bVar17 = (bool)isCurrentModePrivileged();
                if (bVar17) {
                  setBasePriority(unaff_r8);
                }
                puVar3 = (uint *)FUN_0ca28594(piVar8 + -1,1);
                bVar13 = 0;
                bVar17 = (bool)isCurrentModePrivileged();
                if (bVar17) {
                  uVar14 = getBasePriority();
                  bVar13 = (byte)uVar14;
                }
                unaff_r8 = (uint *)(uint)bVar13;
                bVar17 = (bool)isCurrentModePrivileged();
                if (bVar17) {
                  setBasePriority(0x80);
                }
                uVar11 = piVar2[0x24] + 1;
                piVar2[0x24] = uVar11;
                if (uVar11 == 0) goto LAB_0c9ef88a;
              }
              piVar8 = (int *)*piVar8;
              if (piVar8 == (int *)0x0) break;
            } while( true );
          }
          *unaff_r10 = *unaff_r10 + -1;
          if (piVar2[0x24] != 0) {
            piVar2[0x24] = piVar2[0x24] + -1;
            bVar17 = (bool)isCurrentModePrivileged();
            if (bVar17) {
              setBasePriority(unaff_r8);
            }
            unaff_r6 = (int *)(piVar2[0x26] + -1);
            if (piVar2[0x26] < 1) {
              return unaff_r5;
            }
            unaff_r9 = 0x7fffffff;
            unaff_r8 = (uint *)(piVar2 + 0x27);
            goto LAB_0c9ef7d0;
          }
LAB_0c9efbc6:
          iVar16 = 0xc9efbd3;
          puVar3 = (uint *)FUN_0ca3dfe4(0x2ccf6e50,0x493,0);
          piVar8 = piVar2;
LAB_0c9efbd2:
          uVar5 = *(uint *)(iVar16 + 4);
          uVar11 = (int)unaff_r10 - (int)puVar3 & 0xffffff;
          piVar9 = unaff_r5;
        } while (uVar5 <= uVar11);
      } while( true );
    }
    if ((int)uVar11 < 0) {
LAB_0c9ef7e2:
      puVar3 = (uint *)FUN_0ca67ffc(unaff_r8);
    }
    else if (uVar11 != unaff_r9) {
      ExclusiveAccess(unaff_r8);
      uVar5 = *unaff_r8;
      if (uVar5 == uVar11) {
        *unaff_r8 = uVar11 + 1;
        puVar3 = (uint *)0x0;
      }
      if (uVar5 != uVar11 || puVar3 != (uint *)0x0) goto LAB_0c9ef7e2;
    }
    bVar17 = unaff_r6 == (int *)0x0;
    unaff_r6 = (int *)((int)unaff_r6 + -1);
    if (bVar17) {
      return unaff_r5;
    }
  } while( true );
code_r0x0c9efc08:
  puVar10 = (undefined1 *)((int)unaff_r10 + (int)unaff_r5);
  uVar11 = ((uint)piStack_1c & 0xff000000) + 0x1000000;
LAB_0c9efa06:
  puVar10 = puVar10 + -(uVar5 * ((uint)puVar10 / uVar5));
  goto LAB_0c9efa12;
}


