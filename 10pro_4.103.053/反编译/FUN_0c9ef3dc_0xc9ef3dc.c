// FUN_0c9ef3dc @ 0xc9ef3dc  (thumb)

uint * FUN_0c9ef3dc(uint *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint *puVar10;
  byte bVar11;
  uint *unaff_r4;
  uint *puVar13;
  uint *unaff_r6;
  uint *unaff_r8;
  int unaff_r9;
  uint *unaff_r10;
  undefined1 *unaff_r11;
  int in_r12;
  uint *puVar14;
  bool bVar15;
  undefined8 uVar16;
  uint uStack_30;
  uint *puStack_2c;
  uint *puStack_28;
  uint *puStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  undefined4 uVar12;
  
  if (param_1 != (uint *)0x0) {
    bVar11 = 0;
    bVar15 = (bool)isCurrentModePrivileged();
    if (bVar15) {
      uVar12 = getBasePriority();
      bVar11 = (byte)uVar12;
    }
    bVar15 = (bool)isCurrentModePrivileged();
    if (bVar15) {
      setBasePriority(0x80);
    }
    if (param_1 == puRam200ee200) {
      FUN_0ca46938(&uStack_30,0x20,0x2ccf7618,*param_1);
      FUN_0c9ffc50(&uStack_30);
      puRam200ee200 = (uint *)0x0;
      param_1 = (uint *)FUN_0c9eece8();
    }
    bVar15 = (bool)isCurrentModePrivileged();
    if (bVar15) {
      setBasePriority((uint)bVar11);
    }
    return param_1;
  }
  puVar14 = (uint *)0xc9ef429;
  uVar16 = FUN_0ca3dfe4(0x2ccf75f0,0x9dc);
LAB_0c9ef82c:
  uVar1 = (uint)((ulonglong)uVar16 >> 0x20);
  puVar2 = (uint *)uVar16;
  puVar13 = (uint *)((int)puStack_1c - (uVar1 - (int)puVar2 * (uVar1 / (uint)puVar2)));
  if (unaff_r6 <= puVar13) {
    puVar13 = unaff_r6;
  }
  if (puVar13 == (uint *)0x0) {
LAB_0c9ef8ea:
    do {
      if (puVar13 < unaff_r6) {
        unaff_r4[0x10] = 2;
      }
      while( true ) {
        if ((unaff_r8 != (uint *)0x0) || (unaff_r4[0x22] == 0)) {
          return puVar13;
        }
        bVar11 = 0;
        bVar15 = (bool)isCurrentModePrivileged();
        if (bVar15) {
          uVar12 = getBasePriority();
          bVar11 = (byte)uVar12;
        }
        unaff_r9 = 0x80;
        unaff_r8 = (uint *)(uint)bVar11;
        bVar15 = (bool)isCurrentModePrivileged();
        if (bVar15) {
          setBasePriority(0x80);
        }
        puVar14 = unaff_r4 + 0x25;
        param_4 = unaff_r4[0x24] + 1;
        unaff_r4[0x24] = param_4;
        if (param_4 == 0) break;
        *puVar14 = *puVar14 + 1;
        for (piVar8 = (int *)unaff_r4[0x22];
            (piVar8 != (int *)0x0 && (unaff_r6 = (uint *)(piVar8 + -0x50), piVar8 != (int *)0x140));
            piVar8 = (int *)*piVar8) {
          if ((piVar8[-1] != 0) &&
             (puVar2 = (uint *)FUN_0c9ef464(unaff_r4,piVar8[-0x4b]), (uint *)piVar8[-2] <= puVar2))
          {
            if (unaff_r4[0x24] == 0) goto LAB_0c9efbc6;
            unaff_r4[0x24] = unaff_r4[0x24] - 1;
            bVar15 = (bool)isCurrentModePrivileged();
            if (bVar15) {
              setBasePriority(unaff_r8);
            }
            puVar2 = (uint *)FUN_0ca28594(piVar8 + -1,1);
            bVar11 = 0;
            bVar15 = (bool)isCurrentModePrivileged();
            if (bVar15) {
              uVar12 = getBasePriority();
              bVar11 = (byte)uVar12;
            }
            unaff_r8 = (uint *)(uint)bVar11;
            bVar15 = (bool)isCurrentModePrivileged();
            if (bVar15) {
              setBasePriority(0x80);
            }
            param_4 = unaff_r4[0x24] + 1;
            unaff_r4[0x24] = param_4;
            if (param_4 == 0) goto LAB_0c9efbb4;
          }
        }
        *puVar14 = *puVar14 - 1;
        if (unaff_r4[0x24] == 0) {
LAB_0c9efbc6:
          iVar4 = 0xc9efbd3;
          puVar2 = (uint *)FUN_0ca3dfe4(0x2ccf6e50,0x493,0);
          goto LAB_0c9efbd2;
        }
        unaff_r4[0x24] = unaff_r4[0x24] - 1;
        bVar15 = (bool)isCurrentModePrivileged();
        if (bVar15) {
          setBasePriority(unaff_r8);
        }
        unaff_r6 = (uint *)unaff_r4[0x26];
        if ((int)unaff_r6 < 1) {
          return puVar13;
        }
        unaff_r9 = 0x7fffffff;
        unaff_r8 = unaff_r4 + 0x27;
        while( true ) {
          unaff_r6 = (uint *)((int)unaff_r6 + -1);
          uVar1 = *unaff_r8;
          if ((int)(unaff_r4[0x28] << 0x1d) < 0) break;
          if ((int)uVar1 < 0) {
LAB_0c9ef7e2:
            puVar2 = (uint *)FUN_0ca67ffc(unaff_r8);
          }
          else if (uVar1 != 0x7fffffff) {
            ExclusiveAccess(unaff_r8);
            uVar3 = *unaff_r8;
            if (uVar3 == uVar1) {
              *unaff_r8 = uVar1 + 1;
              puVar2 = (uint *)0x0;
            }
            if (uVar3 != uVar1 || puVar2 != (uint *)0x0) goto LAB_0c9ef7e2;
          }
          if (unaff_r6 == (uint *)0x0) {
            return puVar13;
          }
        }
        uVar3 = 0;
        iVar4 = 0xc9efc25;
        puVar2 = (uint *)FUN_0ca3dfe4(0x2ccdfc00,0x2a5);
LAB_0c9efc24:
        if (puVar13 <= (uint *)(uVar3 - uVar1)) {
          puVar6 = (undefined1 *)((int)puVar14 + (int)puVar13);
          uVar1 = ((uint)puStack_1c & 0xff000000) + 0x1000000;
          goto LAB_0c9efa12;
        }
        puVar10 = (uint *)((uVar1 - uVar3) + (int)puVar13);
        puVar5 = unaff_r4;
LAB_0c9efbe4:
        unaff_r4 = puStack_20;
        if (puVar10 <= (uint *)(uStack_30 - (int)puVar2 & 0xffffff)) {
          puVar6 = (undefined1 *)((int)puVar10 + (int)puVar2);
          do {
            do {
              ExclusiveAccess(puStack_24);
              bVar15 = (uint *)*puStack_24 == puVar5;
              if (!bVar15) goto LAB_0c9ef9a0;
              bVar15 = (bool)hasExclusiveAccess(puStack_24);
            } while (!bVar15);
            *puStack_24 = ((uint)puVar5 & 0xff000000) + 0x1000000 | (uint)puVar6 & 0xffffff;
LAB_0c9ef9a0:
            if (!bVar15) {
              puVar2 = (uint *)*puStack_2c;
              goto LAB_0c9ef91a;
            }
            puVar2 = (uint *)(*(int *)(unaff_r9 + 4) + 0x84);
            uVar1 = *puVar2;
            do {
              uVar9 = (uVar1 >> 0x18) + 1 & 0xff;
              uVar7 = *(uint *)(*(int *)(unaff_r9 + 4) + 0x80);
              uVar3 = uVar1;
              if (uVar9 == uVar7 >> 0x18) {
                uVar3 = uVar7;
              }
              bVar15 = *puVar2 != uVar1;
              uVar1 = *puVar2;
            } while (bVar15);
            *puVar2 = uVar3 & 0xffffff | uVar9 << 0x18;
            uVar3 = *(uint *)(*(int *)(unaff_r9 + 4) + 8);
            uVar1 = ((uint)puStack_1c & 0xff000000) + 0x1000000;
            puVar6 = (undefined1 *)((int)puVar14 + (int)puVar13);
            if (uVar3 != 0x1000000) goto LAB_0c9efa06;
LAB_0c9efa12:
            unaff_r4 = puStack_20;
            do {
              ExclusiveAccess(puStack_2c);
              puVar2 = (uint *)*puStack_2c;
              bVar15 = puVar2 == puStack_1c;
              if (!bVar15) goto LAB_0c9efa2a;
              bVar15 = (bool)hasExclusiveAccess(puStack_2c);
            } while (!bVar15);
            *puStack_2c = (uint)puVar6 & 0xffffff | uVar1;
LAB_0c9efa2a:
            if (bVar15) {
              iVar4 = *(int *)(unaff_r9 + 4);
              uVar1 = *(uint *)(iVar4 + 4);
              if (*(int *)(iVar4 + 8) == 0x1000000) {
                uVar3 = uVar1 - 1 & (uint)puVar14;
              }
              else {
                uVar3 = (int)puVar14 - uVar1 * ((uint)puVar14 / uVar1);
              }
              puVar14 = (uint *)(iVar4 + 0xc0);
              if ((uint *)(uVar1 - uVar3) < puVar13) {
                puVar6 = (undefined1 *)((int)puVar13 + (uVar3 - uVar1));
                puVar2 = (uint *)(unaff_r11 + ((int)unaff_r6 - (int)puVar13));
                if (puVar13 == (uint *)0x1) goto LAB_0c9efa66;
                puStack_24 = puVar14;
                puStack_20 = (uint *)(uVar1 - uVar3);
                puStack_1c = puVar2;
                func_0x0cbbb388();
                if (puVar6 != (undefined1 *)0x0) {
                  func_0x0cbbb388(puStack_24,(undefined1 *)((int)puStack_1c + (int)puStack_20),
                                  puVar6);
                }
              }
              else {
                puVar2 = (uint *)(unaff_r11 + ((int)unaff_r6 - (int)puVar13));
                if (puVar13 == (uint *)0x1) {
LAB_0c9efa66:
                  *(char *)(uVar3 + (int)puVar14) = (char)*puVar2;
                }
                else {
                  func_0x0cbbb388(uVar3 + (int)puVar14,puVar2,puVar13);
                }
              }
              puVar13 = (uint *)(*(int *)(unaff_r9 + 4) + 0x44);
              puVar14 = (uint *)*puVar13;
              do {
                uVar1 = ((uint)puVar14 >> 0x18) + 1 & 0xff;
                puVar2 = *(uint **)(*(int *)(unaff_r9 + 4) + 0x40);
                puVar10 = puVar14;
                if (uVar1 == (uint)puVar2 >> 0x18) {
                  puVar10 = puVar2;
                }
                puVar2 = (uint *)*puVar13;
                bVar15 = puVar2 != puVar14;
                puVar14 = puVar2;
              } while (bVar15);
              *puVar13 = (uint)puVar10 & 0xffffff | uVar1 << 0x18;
              break;
            }
LAB_0c9ef91a:
            puStack_1c = puVar2;
            puVar5 = (uint *)*puStack_24;
            uStack_30 = *puStack_28 & 0xffffff;
            puVar2 = (uint *)((uint)puVar5 & 0xffffff);
            uVar3 = *(uint *)(*(int *)(unaff_r9 + 4) + 8);
            puVar14 = (uint *)((uint)puStack_1c & 0xffffff);
            unaff_r4 = puVar5;
            if (uVar3 == 0x1000000) goto LAB_0c9efbd2;
            puVar6 = (undefined1 *)((int)puVar14 + (uVar3 - (int)puVar2));
            uVar1 = (int)puVar6 - uVar3 * ((uint)puVar6 / uVar3);
            uVar7 = *(uint *)(iVar4 + 4);
            puVar10 = puVar13;
            if (uVar1 < uVar7) {
              if (puVar13 <= (uint *)(uVar7 - uVar1)) goto code_r0x0c9efc08;
              puVar10 = (uint *)((uVar1 - uVar7) + (int)puVar13);
            }
            uVar1 = (uStack_30 + uVar3) - (int)puVar2;
            unaff_r4 = puStack_20;
            if ((uint *)(uVar1 - uVar3 * (uVar1 / uVar3)) < puVar10) break;
            puVar6 = (undefined1 *)((int)puVar10 + (int)puVar2) +
                     -(uVar3 * ((uint)((int)puVar10 + (int)puVar2) / uVar3));
          } while( true );
        }
        puVar14 = *(uint **)(*(int *)(unaff_r4[0x11] + 4) + 4);
        puVar13 = unaff_r6;
        if (puVar14 <= unaff_r6) {
          puVar13 = puVar14;
        }
      }
LAB_0c9efbb4:
      uVar16 = FUN_0ca3dfe4(0x2ccf6e50,0x304,0);
LAB_0c9efbc0:
      param_4 = param_4 & (int)uVar16 - 1U;
LAB_0c9ef88a:
      iVar4 = (int)((ulonglong)uVar16 >> 0x20);
      puVar14 = (uint *)((int)uVar16 - param_4);
      if (puVar14 < puVar13) {
        iVar4 = iVar4 + 0xc0;
        puVar6 = (undefined1 *)(iVar4 + param_4);
        if (puVar13 == (uint *)0x1) goto LAB_0c9efb82;
        puStack_20 = (uint *)((int)puVar13 + (param_4 - (int)uVar16));
        puStack_1c = puVar14;
        func_0x0cbbb388(puVar6);
        if (puStack_20 != (uint *)0x0) {
          func_0x0cbbb388(iVar4,unaff_r11 + (int)puStack_1c,puStack_20);
        }
      }
      else {
        puVar6 = (undefined1 *)(iVar4 + 0xc0 + param_4);
        if (puVar13 == (uint *)0x1) {
LAB_0c9efb82:
          *puVar6 = *unaff_r11;
        }
        else {
          func_0x0cbbb388(puVar6);
        }
      }
      puVar2 = (uint *)(*(int *)(unaff_r9 + 4) + 0x44);
      uVar1 = *puVar2;
      do {
        uVar9 = (uVar1 >> 0x18) + 1 & 0xff;
        uVar7 = *(uint *)(*(int *)(unaff_r9 + 4) + 0x40);
        uVar3 = uVar1;
        if (uVar9 == uVar7 >> 0x18) {
          uVar3 = uVar7;
        }
        bVar15 = *puVar2 != uVar1;
        uVar1 = *puVar2;
      } while (bVar15);
      *puVar2 = uVar3 & 0xffffff | uVar9 << 0x18;
    } while( true );
  }
  puVar6 = (undefined1 *)((int)param_1 + (int)puVar13) +
           -((int)puVar2 * ((uint)((int)param_1 + (int)puVar13) / (uint)puVar2));
  uVar1 = param_4;
  do {
    do {
      ExclusiveAccess(puVar14);
      param_4 = *puVar14;
      bVar15 = param_4 == uVar1;
      if (!bVar15) goto LAB_0c9ef86a;
      bVar15 = (bool)hasExclusiveAccess(puVar14);
    } while (!bVar15);
    *puVar14 = (uint)puVar6 & 0xffffff | (uVar1 & 0xff000000) + 0x1000000;
LAB_0c9ef86a:
    if (bVar15) {
      param_4 = param_4 & 0xffffff;
      iVar4 = *(int *)(unaff_r9 + 4);
      uVar1 = *(uint *)(iVar4 + 4);
      uVar16 = CONCAT44(iVar4,uVar1);
      if (*(int *)(iVar4 + 8) == 0x1000000) goto LAB_0c9efbc0;
      param_4 = param_4 - uVar1 * (param_4 / uVar1);
      goto LAB_0c9ef88a;
    }
    iVar4 = *(int *)(*(int *)(unaff_r9 + 4) + 8);
    puVar2 = *(uint **)(in_r12 + 4);
    param_1 = (uint *)(param_4 & 0xffffff);
    puStack_1c = puVar2;
    if (iVar4 != 0x1000000) break;
    puVar13 = (uint *)((int)puVar2 - ((int)param_1 - (*unaff_r10 & 0xffffff) & 0xffffff));
    if (unaff_r6 <= puVar13) {
      puVar13 = unaff_r6;
    }
    if (puVar13 == (uint *)0x0) goto LAB_0c9ef8ea;
    puVar6 = (undefined1 *)((int)param_1 + (int)puVar13);
    uVar1 = param_4;
  } while( true );
  uVar16 = CONCAT44((int)param_1 + (iVar4 - (*unaff_r10 & 0xffffff)),iVar4);
  goto LAB_0c9ef82c;
LAB_0c9efbd2:
  uVar3 = *(uint *)(iVar4 + 4);
  uVar1 = (int)puVar14 - (int)puVar2 & 0xffffff;
  puVar10 = puVar13;
  puVar5 = unaff_r4;
  if (uVar1 < uVar3) goto LAB_0c9efc24;
  goto LAB_0c9efbe4;
code_r0x0c9efc08:
  puVar6 = (undefined1 *)((int)puVar14 + (int)puVar13);
  uVar1 = ((uint)puStack_1c & 0xff000000) + 0x1000000;
LAB_0c9efa06:
  puVar6 = puVar6 + -(uVar3 * ((uint)puVar6 / uVar3));
  goto LAB_0c9efa12;
}


