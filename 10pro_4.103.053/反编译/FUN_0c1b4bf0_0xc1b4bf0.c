// FUN_0c1b4bf0 @ 0xc1b4bf0  (thumb)

/* WARNING: Instruction at (ram,0x0c1b4ce4) overlaps instruction at (ram,0x0c1b4ce2)
    */

int * FUN_0c1b4bf0(int *param_1,uint *param_2,int *param_3)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  int unaff_r9;
  uint unaff_r10;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  char cVar16;
  bool bVar17;
  char cVar18;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined8 uVar19;
  uint **ppuVar20;
  uint *puStack_48;
  uint uStack_44;
  uint *puStack_40;
  int *piStack_3c;
  int **ppiStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  uint *puStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  uint *puStack_20;
  uint uStack_1c;
  
  uVar7 = *(byte *)(param_3 + 2) & 0x3f;
  if (uVar7 != 5) {
    if (uVar7 == 0x14) {
      uVar7 = *(uint *)(*param_3 + 0xc);
      *(undefined1 *)(param_2 + 2) = 3;
      *param_2 = uVar7;
      param_2[1] = 0;
      return param_1;
    }
    cVar18 = SBORROW4(uVar7,4);
    if (uVar7 == 4) {
      bVar1 = *(byte *)(*param_3 + 7);
      *(undefined1 *)(param_2 + 2) = 3;
      *param_2 = (uint)bVar1;
      param_2[1] = 0;
      return param_1;
    }
    iVar3 = FUN_0c1b2a2c(param_1,param_3,4);
    puVar8 = (uint *)((uint)*(byte *)(iVar3 + 8) << 0x1c);
    cVar16 = (int)puVar8 < 0;
    if (puVar8 == (uint *)0x0) {
      iVar3 = 0x2cbbdaa0;
      uVar14 = 0xc1b4c9d;
      uVar5 = FUN_0c1a618c(param_1,param_3,0x2cbbdaa0);
      if (cVar16 == cVar18) {
code_r0x0c1b4be2:
        puVar12 = (uint *)0x1;
LAB_0c1b4ae8:
        if (unaff_r10 < 0x29) {
          iVar13 = 0;
          iVar3 = 0;
          do {
            while (iVar6 = param_3[(int)puVar12 * -4 + iVar13], *(char *)(iVar6 + 4) == '\x04') {
              bVar1 = *(byte *)(iVar6 + 7);
              func_0x0c595e30(&stack0xffffffe8 + iVar3 + 0x10,iVar6 + 0x10,(uint)bVar1);
              iVar13 = iVar13 + 4;
              iVar3 = iVar3 + (uint)bVar1;
              if ((int)puVar12 << 2 == iVar13) goto LAB_0c1b4b2e;
            }
            iVar10 = *(int *)(iVar6 + 0xc);
            func_0x0c595e30(&stack0xffffffe8 + iVar3 + 0x10,iVar6 + 0x10,iVar10);
            iVar13 = iVar13 + 4;
            iVar3 = iVar3 + iVar10;
          } while (iVar13 != (int)puVar12 << 2);
LAB_0c1b4b2e:
          piVar2 = (int *)FUN_0c1b1860(param_1,&stack0xfffffff8,unaff_r10);
          piVar4 = piVar2;
        }
        else {
          piVar4 = (int *)FUN_0c1b1804(param_1,unaff_r10);
          iVar3 = 0;
          do {
            iVar13 = param_3[(int)puVar12 * -4];
            if (*(char *)(iVar13 + 4) == '\x04') {
              uVar7 = (uint)*(byte *)(iVar13 + 7);
            }
            else {
              uVar7 = *(uint *)(iVar13 + 0xc);
            }
            piVar2 = (int *)func_0x0c595e30((int)piVar4 + iVar3 + 0x10,iVar13 + 0x10,uVar7);
            puVar12 = (uint *)((int)puVar12 + -1);
            iVar3 = iVar3 + uVar7;
          } while (puVar12 != (uint *)0x0);
        }
        *(int **)((int)param_3 + (int)puVar8) = piVar4;
        *(byte *)((int)param_3 + (int)puVar8 + 8) = *(byte *)(piVar4 + 1) | 0x40;
LAB_0c1b49e0:
        do {
          param_3 = (int *)(param_1[3] + unaff_r9);
          param_1[3] = (int)param_3;
          while( true ) {
            if ((int)param_2 < 2) {
              return piVar2;
            }
            uVar7 = (uint)*(byte *)(param_3 + -6);
            if (1 < (uVar7 & 0xf) - 3) break;
            uVar15 = (uint)*(byte *)(param_3 + -2);
            if ((uVar15 & 0xf) != 4) {
              if ((uVar15 & 0xf) != 3) break;
              piVar2 = (int *)FUN_0c1ad308(param_1,param_3 + -4);
              uVar15 = (uint)*(byte *)(param_3 + -2);
              uVar7 = (uint)*(byte *)(param_3 + -6);
            }
            if (uVar15 == 0x44) goto LAB_0c1b4a9e;
            while ((uVar7 != 0x44 || (*(char *)(param_3[-8] + 7) != '\0'))) {
              iVar3 = param_3[-4];
              if (*(char *)(iVar3 + 4) == '\x04') {
                unaff_r10 = (uint)*(byte *)(iVar3 + 7);
              }
              else {
                unaff_r10 = *(uint *)(iVar3 + 0xc);
              }
              if ((int)param_2 < 2) {
                puVar8 = (uint *)0xfffffff0;
                unaff_r9 = 0;
                goto code_r0x0c1b4be2;
              }
              piVar4 = param_3 + -8;
              puVar11 = (uint *)0x1;
              while( true ) {
                puVar12 = puVar11;
                if ((*(byte *)(piVar4 + 2) & 0xf) != 4) {
                  if ((*(byte *)(piVar4 + 2) & 0xf) != 3) {
                    puVar8 = (uint *)((int)puVar12 * -0x10);
                    param_2 = (uint *)((int)param_2 - ((int)puVar12 + -1));
                    unaff_r9 = (1 - (int)puVar12) * 0x10;
                    goto LAB_0c1b4ae8;
                  }
                  FUN_0c1ad308(param_1,piVar4);
                }
                iVar3 = *piVar4;
                uVar7 = ~unaff_r10;
                if (*(char *)(iVar3 + 4) == '\x04') {
                  uVar15 = (uint)*(byte *)(iVar3 + 7);
                }
                else {
                  uVar15 = *(uint *)(iVar3 + 0xc);
                }
                if (uVar7 <= uVar15) break;
                puVar11 = (uint *)((int)puVar12 + 1);
                unaff_r10 = unaff_r10 + uVar15;
                piVar4 = piVar4 + -4;
                if (param_2 == puVar11) {
                  puVar8 = (uint *)((int)param_2 * -0x10);
                  param_2 = (uint *)((int)param_2 - (int)puVar12);
                  unaff_r9 = (int)puVar12 * -0x10;
                  puVar12 = puVar11;
                  goto LAB_0c1b4ae8;
                }
              }
              piVar2 = (int *)FUN_0c1a6134(param_1,0x2cbbda88);
LAB_0c1b4a9e:
              if (*(char *)(param_3[-4] + 7) == '\0') {
                param_2 = (uint *)((int)param_2 + -1);
                if ((uVar7 & 0xf) == 3) {
                  piVar2 = (int *)FUN_0c1ad308(param_1,param_3 + -8);
                  unaff_r9 = -0x10;
                }
                else {
                  unaff_r9 = -0x10;
                }
                goto LAB_0c1b49e0;
              }
            }
            piVar2 = (int *)param_3[-4];
            param_3[-8] = (int)piVar2;
            param_3[-7] = param_3[-3];
            *(char *)(param_3 + -6) = (char)uVar15;
            param_2 = (uint *)((int)param_2 + -1);
            param_3 = (int *)(param_1[3] + -0x10);
            param_1[3] = (int)param_3;
          }
          piVar2 = (int *)FUN_0c1b2cc0(param_1);
          unaff_r9 = -0x10;
          param_2 = (uint *)((int)param_2 + -1);
        } while( true );
      }
      uVar7 = uStack_1c + (0xfffffffe < puStack_20);
      bVar17 = 1 < (int)puStack_20 + 1U;
      cVar18 = SBORROW4(uVar7,(uint)!bVar17);
      piStack_30 = param_3;
      puStack_2c = param_2;
      puStack_28 = &stack0xffffffe8;
      uStack_24 = uVar14;
      if (uVar7 != 0 || uVar7 < bVar17) {
        uVar7 = uStack_1c;
        piVar4 = (int *)FUN_0ca9dcb8(iVar3,puVar8);
        if (((int)(uStack_1c ^ (uint)puVar8) < 0) && (puStack_20 != (uint *)0x0 || uVar7 != 0)) {
          return (int *)((int)piVar4 + -1);
        }
        return piVar4;
      }
      uVar7 = (uint)puStack_20 | uStack_1c;
      cVar16 = (int)uVar7 < 0;
      if (uVar7 == 0) {
        uVar14 = 0xc1b4cf3;
        puVar9 = puVar8;
        uVar19 = FUN_0c1a6134(uVar5,0x2cbbdab0);
        puVar11 = puStack_2c;
        piVar4 = piStack_30;
        iVar13 = (int)uVar19;
        puVar12 = (uint *)((ulonglong)uVar19 >> 0x20);
        param_2 = puVar8;
        if (cVar16 == cVar18) goto LAB_0c1b4c58;
        uStack_44 = uStack_1c;
        ppuVar20 = &puStack_48;
        uVar15 = (int)puStack_2c + (uint)((int *)0xfffffffe < piStack_30);
        bVar17 = 1 < (int)piStack_30 + 1U;
        cVar18 = SBORROW4(uVar15,(uint)!bVar17);
        puStack_48 = puVar9;
        puStack_40 = puVar8;
        piStack_3c = param_1;
        ppiStack_38 = &piStack_30;
        uStack_34 = uVar14;
        if (uVar15 != 0 || uVar15 < bVar17) {
          FUN_0ca9dcb8(uVar7,puVar9);
          if ((puStack_2c != (uint *)0x0 || piStack_30 != (int *)0x0) &&
             ((int)((uint)puVar11 ^ (uint)puStack_2c) < 0)) {
            return (int *)((int)piVar4 + (int)piStack_30);
          }
          return piStack_30;
        }
        uVar7 = (uint)piStack_30 | (uint)puStack_2c;
        cVar16 = (int)uVar7 < 0;
        if (uVar7 != 0) {
          return (int *)0x0;
        }
        FUN_0c1a6134(iVar13,0x2cbbdacc);
        if (cVar16 != cVar18) {
          uVar19 = FUN_0caa0910();
          uVar5 = (undefined4)((ulonglong)uVar19 >> 0x20);
          uVar14 = (undefined4)uVar19;
          iVar3 = FUN_0ca9d92c(uVar14,uVar5,0,0,uVar7,puVar11,ppuVar20);
          if (iVar3 == 0) {
            iVar3 = FUN_0ca9d8f0(uVar14,uVar5,0,0);
            if (iVar3 == 0) {
              return (int *)0x0;
            }
            iVar3 = FUN_0ca9d92c(extraout_s2,extraout_s3,0,0,uVar7,puVar11,ppuVar20);
          }
          else {
            iVar3 = FUN_0ca9d8f0(extraout_s2,extraout_s3,0,0);
          }
          if (iVar3 == 0) {
            return (int *)0x0;
          }
          piVar4 = (int *)FUN_0ca9d0a0(uVar14,uVar5,extraout_s2,extraout_s3);
          return piVar4;
        }
      }
      return (int *)-iVar3;
    }
LAB_0c1b4c20:
    puStack_20 = param_2;
    piVar4 = (int *)FUN_0c1b2b4c(param_1,iVar3,param_3,param_3);
    return piVar4;
  }
  iVar13 = *param_3;
  iVar3 = *(int *)(iVar13 + 0x18);
  puVar12 = param_2;
  if ((iVar3 != 0) && (-1 < (int)((uint)*(byte *)(iVar3 + 6) << 0x1b))) {
    iVar3 = FUN_0c1b2a04(iVar3,4,*(undefined4 *)(param_1[4] + 0xb8));
    if (iVar3 != 0) goto LAB_0c1b4c20;
    puVar12 = (uint *)0x0;
  }
LAB_0c1b4c58:
  uVar19 = FUN_0c1b2790(iVar13,puVar12);
  *(undefined8 *)param_2 = uVar19;
  *(undefined1 *)(param_2 + 2) = 3;
  return (int *)uVar19;
}


