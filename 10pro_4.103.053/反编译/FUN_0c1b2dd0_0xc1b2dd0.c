// FUN_0c1b2dd0 @ 0xc1b2dd0  (thumb)

uint FUN_0c1b2dd0(int **param_1,int *param_2,int *param_3,int param_4,int *param_5,byte param_6)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *extraout_r1;
  int *extraout_r1_00;
  undefined4 *puVar8;
  int *piVar9;
  int *extraout_r1_01;
  int *extraout_r1_02;
  int iVar10;
  int extraout_r1_03;
  int *piVar11;
  int *piVar12;
  uint *puVar13;
  uint uVar14;
  uint unaff_r4;
  int *piVar15;
  int **ppiVar16;
  int **ppiVar17;
  int *unaff_r10;
  int **ppiVar18;
  undefined4 uVar19;
  int *piVar20;
  bool bVar21;
  bool bVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined1 auStack_50 [8];
  int *piStack_48;
  uint uStack_44;
  undefined1 auStack_40 [8];
  uint uStack_38;
  int **ppiStack_34;
  int *piStack_30;
  int **ppiStack_2c;
  int **ppiStack_28;
  undefined4 uStack_24;
  
  ppiVar16 = (int **)&stack0xffffffe0;
  ppiVar17 = (int **)(uint)param_6;
  if (param_4 == 0) {
    uVar14 = *(byte *)(param_2 + 2) & 0xf;
    piVar9 = param_1[4];
    if (uVar14 == 5) goto LAB_0c1b2c84;
    if (uVar14 == 7) {
      iVar4 = *(int *)(*param_2 + 0xc);
      if (iVar4 != 0) goto LAB_0c1b2bec;
      goto LAB_0c1b2c1c;
    }
    iVar4 = piVar9[uVar14 + 0x43];
LAB_0c1b2bea:
    if (iVar4 == 0) {
LAB_0c1b2c1c:
      bVar1 = *(byte *)(piVar9 + 0x10);
      piVar9 = piVar9 + 0xe;
    }
    else {
LAB_0c1b2bec:
      piVar9 = (int *)FUN_0c1b1eec(iVar4,piVar9[(int)((int)ppiVar17 + 0x2a)]);
      bVar1 = *(byte *)(piVar9 + 2);
    }
    piVar11 = param_2;
    piVar12 = param_3;
    if ((bVar1 & 0xf) == 0) {
      piVar9 = param_1[4];
      uVar14 = *(byte *)(param_3 + 2) & 0xf;
      if (uVar14 == 5) goto LAB_0c1b2caa;
      if (uVar14 == 7) {
        iVar4 = *(int *)(*param_3 + 0xc);
        if (iVar4 != 0) goto LAB_0c1b2c42;
        goto LAB_0c1b2c94;
      }
      iVar4 = piVar9[uVar14 + 0x43];
      do {
        if (iVar4 == 0) {
LAB_0c1b2c94:
          piVar9 = piVar9 + 0xe;
        }
        else {
LAB_0c1b2c42:
          piVar9 = (int *)FUN_0c1b1eec(iVar4,piVar9[(int)((int)ppiVar17 + 0x2a)]);
        }
        if ((*(byte *)(piVar9 + 2) & 0xf) != 0) break;
        if (ppiVar17 < (int **)0x12) {
          if ((int **)0xc < ppiVar17) goto LAB_0c1b2c62;
        }
        else if (ppiVar17 == (int **)0x13) goto LAB_0c1b2c62;
        FUN_0c1a61d8(param_1,param_2,param_3,0x2cbbd828);
        piVar9 = extraout_r1_00;
LAB_0c1b2caa:
        iVar4 = *(int *)(*param_3 + 0x18);
      } while( true );
    }
    goto code_r0x0c1b2b4c;
  }
  uVar14 = *(byte *)(param_3 + 2) & 0xf;
  piVar9 = param_1[4];
  piVar11 = param_3;
  if (uVar14 == 5) goto LAB_0c1b2ea4;
  if (uVar14 == 7) {
    iVar4 = *(int *)(*param_3 + 0xc);
    if (iVar4 != 0) goto LAB_0c1b2e00;
    goto LAB_0c1b2e40;
  }
  iVar4 = piVar9[uVar14 + 0x43];
LAB_0c1b2dfe:
  if (iVar4 == 0) {
LAB_0c1b2e40:
    bVar1 = *(byte *)(piVar9 + 0x10);
    piVar9 = piVar9 + 0xe;
  }
  else {
LAB_0c1b2e00:
    piVar9 = (int *)FUN_0c1b1eec(iVar4,piVar9[(int)((int)ppiVar17 + 0x2a)]);
    bVar1 = *(byte *)(piVar9 + 2);
  }
  piVar11 = param_3;
  piVar12 = param_2;
  if ((bVar1 & 0xf) == 0) {
    piVar9 = param_1[4];
    uVar14 = *(byte *)(param_2 + 2) & 0xf;
    if (uVar14 == 5) {
      iVar4 = *(int *)(*param_2 + 0x18);
    }
    else if (uVar14 == 7) {
      iVar4 = *(int *)(*param_2 + 0xc);
    }
    else {
      iVar4 = piVar9[uVar14 + 0x43];
    }
    if (iVar4 == 0) goto LAB_0c1b2ebc;
    piVar9 = (int *)FUN_0c1b1eec(iVar4,piVar9[(int)((int)ppiVar17 + 0x2a)]);
    do {
      if ((*(byte *)(piVar9 + 2) & 0xf) != 0) break;
      if (ppiVar17 < (int **)0x12) {
        if ((int **)0xc < ppiVar17) goto LAB_0c1b2e84;
      }
      else if (ppiVar17 == (int **)0x13) goto LAB_0c1b2e84;
      FUN_0c1a61d8(param_1,param_3,param_2,0x2cbbd828);
      piVar9 = extraout_r1_02;
LAB_0c1b2ebc:
      piVar9 = piVar9 + 0xe;
    } while( true );
  }
code_r0x0c1b2b4c:
  piVar6 = param_1[3];
  piVar15 = param_1[8];
  *(undefined8 *)piVar6 = *(undefined8 *)piVar9;
  *(char *)(piVar6 + 2) = (char)piVar9[2];
  *(undefined8 *)(piVar6 + 4) = *(undefined8 *)piVar11;
  *(char *)(piVar6 + 6) = (char)piVar11[2];
  *(undefined8 *)(piVar6 + 8) = *(undefined8 *)piVar12;
  *(char *)(piVar6 + 10) = (char)piVar12[2];
  param_1[3] = param_1[3] + 0xc;
  if ((*(ushort *)((int)param_1[5] + 0x22) & 6) == 0) {
    FUN_0c1a6e7c();
  }
  else {
    FUN_0c1a7178(param_1,piVar6,1);
  }
  piVar9 = param_1[3];
  param_1[3] = piVar9 + -4;
  puVar13 = (uint *)((int)param_1[8] + ((int)param_5 - (int)piVar15));
  uVar14 = piVar9[-4];
  uVar7 = piVar9[-3];
  *puVar13 = uVar14;
  puVar13[1] = uVar7;
  *(char *)(puVar13 + 2) = (char)piVar9[-2];
  return uVar14;
LAB_0c1b2c62:
  if ((*(byte *)(param_2 + 2) & 0xf) == 3) {
    uVar14 = *(byte *)(param_3 + 2) & 0xf;
    bVar22 = 2 < uVar14;
    bVar21 = uVar14 == 3;
    if (bVar21) goto LAB_0c1b2cb2;
  }
  FUN_0c1a61d8();
  piVar9 = extraout_r1;
LAB_0c1b2c84:
  iVar4 = *(int *)(*param_2 + 0x18);
  goto LAB_0c1b2bea;
LAB_0c1b2e84:
  if ((*(byte *)(param_3 + 2) & 0xf) == 3) {
    uVar14 = *(byte *)(param_2 + 2) & 0xf;
    bVar22 = 2 < uVar14;
    bVar21 = uVar14 == 3;
    if (bVar21) goto LAB_0c1b2ecc;
  }
  piVar11 = param_2;
  FUN_0c1a61d8();
  piVar9 = extraout_r1_01;
LAB_0c1b2ea4:
  iVar4 = *(int *)(*piVar11 + 0x18);
  goto LAB_0c1b2dfe;
LAB_0c1b2cb2:
  uVar19 = 0xc1b2cb7;
  uVar23 = FUN_0c1a6210(param_1,param_2);
  uVar2 = (uint)uVar23;
  uVar7 = uVar14;
  piVar9 = param_2;
  if (!bVar22 || bVar21) {
    if (0xbb < unaff_r4) goto LAB_0c1b2d10;
    piVar9 = *(int **)(uVar2 + 0xc);
    uVar7 = *(uint *)(uVar2 + 0x10);
    param_3 = (int *)(uint)*(byte *)(piVar9 + -6);
    unaff_r4 = uVar2;
    uStack_38 = uVar14;
    piStack_30 = param_2;
    ppiStack_2c = param_1;
    ppiStack_28 = ppiVar16;
    uStack_24 = uVar19;
  }
  uVar14 = (uint)param_3 & 0xf;
  if (uVar14 == 5) goto LAB_0c1b2da8;
  if (uVar14 == 7) {
    iVar4 = *(int *)(piVar9[-8] + 0xc);
    if (iVar4 != 0) goto LAB_0c1b2cea;
    goto LAB_0c1b2d68;
  }
  iVar4 = *(int *)(uVar7 + uVar14 * 4 + 0x10c);
  while( true ) {
    if (iVar4 == 0) {
LAB_0c1b2d68:
      puVar3 = (undefined4 *)(uVar7 + 0x38);
      bVar1 = *(byte *)(uVar7 + 0x40);
    }
    else {
LAB_0c1b2cea:
      puVar3 = (undefined4 *)FUN_0c1b1eec(iVar4,*(undefined4 *)(uVar7 + 0x100));
      bVar1 = *(byte *)(puVar3 + 2);
    }
    if ((bVar1 & 0xf) != 0) break;
    iVar4 = *(int *)(unaff_r4 + 0x10);
    uVar14 = *(byte *)(piVar9 + -2) & 0xf;
    if (uVar14 == 5) {
      iVar10 = *(int *)(piVar9[-4] + 0x18);
LAB_0c1b2d8c:
      if (iVar10 != 0) goto LAB_0c1b2d8e;
LAB_0c1b2dc0:
      puVar3 = (undefined4 *)(iVar4 + 0x38);
    }
    else {
      if (uVar14 != 7) {
        iVar10 = *(int *)(iVar4 + uVar14 * 4 + 0x10c);
        goto LAB_0c1b2d8c;
      }
      iVar10 = *(int *)(piVar9[-4] + 0xc);
      if (iVar10 == 0) goto LAB_0c1b2dc0;
LAB_0c1b2d8e:
      puVar3 = (undefined4 *)FUN_0c1b1eec(iVar10,*(undefined4 *)(iVar4 + 0x100));
    }
    uVar7 = (uint)*(byte *)(puVar3 + 2) << 0x1c;
    if (uVar7 != 0) break;
    FUN_0c1a61bc(unaff_r4,piVar9 + -8,piVar9 + -4);
LAB_0c1b2da8:
    iVar4 = *(int *)(piVar9[-8] + 0x18);
  }
  puVar8 = *(undefined4 **)(unaff_r4 + 0xc);
  uVar23 = CONCAT44(puVar8,unaff_r4);
  param_1 = (int **)((int)(piVar9 + -8) - *(int *)(unaff_r4 + 0x20));
  uVar19 = puVar3[1];
  *puVar8 = *puVar3;
  puVar8[1] = uVar19;
  *(undefined1 *)(puVar8 + 2) = *(undefined1 *)(puVar3 + 2);
  param_3 = (int *)piVar9[-8];
  uVar14 = piVar9[-7];
LAB_0c1b2d10:
  iVar4 = (int)((ulonglong)uVar23 >> 0x20);
  *(int **)(iVar4 + 0x10) = param_3;
  *(uint *)(iVar4 + 0x14) = uVar14;
  *(char *)(iVar4 + 0x18) = (char)piVar9[-6];
  iVar10 = piVar9[-3];
  *(int *)(iVar4 + 0x20) = piVar9[-4];
  *(int *)(iVar4 + 0x24) = iVar10;
  *(char *)(iVar4 + 0x28) = (char)piVar9[-2];
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 0x30;
  if ((*(ushort *)(*(int *)(unaff_r4 + 0x14) + 0x22) & 6) == 0) {
    FUN_0c1a6e7c();
  }
  else {
    FUN_0c1a7178((int)uVar23,iVar4,1);
  }
  iVar4 = *(int *)(unaff_r4 + 0xc);
  *(int *)(unaff_r4 + 0xc) = iVar4 + -0x10;
  puVar13 = (uint *)(*(int *)(unaff_r4 + 0x20) + (int)param_1);
  uVar14 = *(uint *)(iVar4 + -0x10);
  uVar7 = *(uint *)(iVar4 + -0xc);
  *puVar13 = uVar14;
  puVar13[1] = uVar7;
  *(undefined1 *)(puVar13 + 2) = *(undefined1 *)(iVar4 + -8);
  return uVar14;
LAB_0c1b2ecc:
  uVar19 = 0xc1b2ed1;
  piVar9 = param_2;
  uVar23 = FUN_0c1a6210(param_1,param_3);
  piVar11 = (int *)((ulonglong)uVar23 >> 0x20);
  iVar4 = (int)uVar23;
  ppiVar18 = ppiVar16;
  if (!bVar22 || bVar21) {
    if ((int *)0xbb < param_3) goto LAB_0c1b2f28;
    uStack_24 = uVar19;
    ppiStack_28 = ppiVar17;
    ppiStack_2c = ppiVar16;
    piStack_30 = param_2;
    ppiStack_34 = param_1;
    ppiVar18 = (int **)auStack_50;
    ppiVar16 = &piStack_48;
    piStack_48 = piVar9;
    uStack_44 = uVar14;
  }
  ppiVar17 = (int **)(uint)*(byte *)(ppiVar16 + 0xc);
  *(undefined1 *)(ppiVar16 + 2) = 3;
  if (ppiVar16[10] != (int *)0x0) {
    iVar10 = *(int *)(iVar4 + 0x10);
    if (*(int *)(iVar10 + 0x118) == 0) {
      bVar1 = *(byte *)(iVar10 + 0x40);
      iVar10 = iVar10 + 0x38;
    }
    else {
      iVar10 = FUN_0c1b1eec(*(int *)(iVar10 + 0x118),
                            *(undefined4 *)(iVar10 + (int)((int)ppiVar17 + 0x2a) * 4));
      bVar1 = *(byte *)(iVar10 + 8);
    }
    if ((bVar1 & 0xf) == 0) {
      iVar10 = *(int *)(iVar4 + 0x10);
      uVar14 = *(byte *)(piVar11 + 2) & 0xf;
      if (uVar14 == 5) {
        iVar5 = *(int *)(*piVar11 + 0x18);
      }
      else if (uVar14 == 7) {
        iVar5 = *(int *)(*piVar11 + 0xc);
      }
      else {
        iVar5 = *(int *)(iVar10 + uVar14 * 4 + 0x10c);
      }
      if (iVar5 == 0) goto LAB_0c1b2fb0;
      for (iVar10 = FUN_0c1b1eec(iVar5,*(undefined4 *)(iVar10 + (int)((int)ppiVar17 + 0x2a) * 4));
          (*(byte *)(iVar10 + 8) & 0xf) == 0; iVar10 = iVar10 + 0x38) {
        if ((int **)0x11 < ppiVar17) goto LAB_0c1b2f9e;
        if ((int **)0xc < ppiVar17) {
          do {
            if (((uint)ppiVar16[2] & 0xf) == 3) {
              piVar9 = (int *)(*(byte *)(piVar11 + 2) & 0xf);
              bVar22 = (int *)0x2 < piVar9;
              bVar21 = piVar9 == (int *)0x3;
              if (bVar21) {
                piVar20 = (int *)0xc1b2fc7;
                piVar12 = piVar11;
                uVar24 = FUN_0c1a6210(iVar4,ppiVar16);
                piVar15 = (int *)((ulonglong)uVar24 >> 0x20);
                iVar10 = (int)uVar24;
                piVar6 = piVar9;
                if (!bVar22 || bVar21) {
                  if ((int *)0xbb < param_3) goto LAB_0c1b3020;
                  ppiVar18[-1] = piVar20;
                  ppiVar18[-2] = unaff_r10;
                  ppiVar18[-3] = param_5;
                  ppiVar18[-4] = (int *)ppiVar17;
                  ppiVar18[-5] = (int *)ppiVar16;
                  *(undefined8 *)(ppiVar18 + -7) = uVar23;
                  ppiVar18 = ppiVar18 + -10;
                  piVar6 = (int *)(uint)*(byte *)(piVar15 + 2);
                  piVar11 = piVar15;
                  unaff_r10 = piVar9;
                }
                uVar14 = (uint)piVar6 & 0xf;
                uVar19 = *(undefined4 *)(iVar10 + 0xc);
                iVar4 = *(int *)(iVar10 + 0x10);
                if (uVar14 == 5) {
                  iVar5 = *(int *)(*piVar11 + 0x18);
LAB_0c1b2ffc:
                  if (iVar5 != 0) goto LAB_0c1b2ffe;
LAB_0c1b3040:
                  bVar1 = *(byte *)(iVar4 + 0x40);
                  iVar4 = iVar4 + 0x38;
                }
                else {
                  if (uVar14 != 7) {
                    iVar5 = *(int *)(iVar4 + uVar14 * 4 + 0x10c);
                    goto LAB_0c1b2ffc;
                  }
                  iVar5 = *(int *)(*piVar11 + 0xc);
                  if (iVar5 == 0) goto LAB_0c1b3040;
LAB_0c1b2ffe:
                  iVar4 = FUN_0c1b1eec(iVar5,*(undefined4 *)(iVar4 + ((int)unaff_r10 + 0x2aU) * 4));
                  bVar1 = *(byte *)(iVar4 + 8);
                }
                if ((bVar1 & 0xf) == 0) {
                  iVar4 = *(int *)(iVar10 + 0x10);
                  uVar14 = *(byte *)(piVar12 + 2) & 0xf;
                  if (uVar14 == 5) {
                    iVar5 = *(int *)(*piVar12 + 0x18);
LAB_0c1b3064:
                    if (iVar5 != 0) goto LAB_0c1b3066;
LAB_0c1b309e:
                    iVar4 = iVar4 + 0x38;
                  }
                  else {
                    if (uVar14 != 7) {
                      iVar5 = *(int *)(iVar4 + uVar14 * 4 + 0x10c);
                      goto LAB_0c1b3064;
                    }
                    iVar5 = *(int *)(*piVar12 + 0xc);
                    if (iVar5 == 0) goto LAB_0c1b309e;
LAB_0c1b3066:
                    iVar4 = FUN_0c1b1eec(iVar5,*(undefined4 *)(iVar4 + ((int)unaff_r10 + 0x2aU) * 4)
                                        );
                  }
                  if ((*(byte *)(iVar4 + 8) & 0xf) == 0) {
                    FUN_0c1a6254(iVar10,piVar11,piVar12);
                    return 0;
                  }
                }
                *ppiVar18 = (int *)uVar19;
                FUN_0c1b2b4c(iVar10,iVar4,piVar11,piVar12);
                iVar4 = iVar10;
LAB_0c1b3020:
                bVar1 = *(byte *)(*(int *)(iVar4 + 0xc) + 8);
                if (bVar1 == 1) {
                  return 0;
                }
                uVar14 = bVar1 & 0xf;
                if ((bVar1 & 0xf) != 0) {
                  uVar14 = 1;
                }
                return uVar14;
              }
            }
            FUN_0c1a61d8(iVar4,ppiVar16,piVar11,0x2cbbd808);
LAB_0c1b2f9e:
          } while (ppiVar17 == (int **)0x13);
        }
        FUN_0c1a61d8(iVar4,ppiVar16,piVar11,0x2cbbd828);
        iVar10 = extraout_r1_03;
LAB_0c1b2fb0:
      }
    }
    *ppiVar18 = ppiVar16[0xb];
    uVar14 = FUN_0c1b2b4c(iVar4,iVar10,ppiVar16,piVar11);
    return uVar14;
  }
LAB_0c1b2f28:
  *ppiVar18 = (int *)ppiVar17;
  uVar14 = FUN_0c1b2bc0(iVar4,piVar11,ppiVar16);
  return uVar14;
}


