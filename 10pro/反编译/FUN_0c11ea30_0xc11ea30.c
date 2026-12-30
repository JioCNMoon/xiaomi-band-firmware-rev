// FUN_0c11ea30 @ 0xc11ea30  (thumb)

uint * FUN_0c11ea30(uint *param_1)

{
  code *pcVar1;
  byte bVar2;
  uint *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  uint *puVar13;
  undefined4 *puVar14;
  int *piVar15;
  uint *puVar16;
  int iVar17;
  int iVar18;
  undefined4 *puVar19;
  int iVar20;
  undefined8 uVar21;
  undefined1 auStack_70 [32];
  uint uStack_50;
  
  if (param_1 == (uint *)0x0) {
    if (0xfffffff < uRam200c8568) {
      FUN_0c130d20(6,0x2cb28e34);
    }
    puVar3 = (uint *)FUN_0c114418(0x2cb28cb8,0x1b0);
    return puVar3;
  }
  if ((uRam200c8568 & 0x50000) != 0) {
    uVar9 = param_1[7];
    if (uVar9 == 0) {
      if (0xfffffff < uRam200c8568) {
        FUN_0c130d20(6,0x2cb28e50);
      }
      param_1 = (uint *)FUN_0c114418(0x2cb28cb8,0x1b9);
    }
    else {
      puVar3 = param_1;
      if (*(int *)(uVar9 + 0x78) != 3) {
        if (0xfffffff < uRam200c8568) {
          FUN_0c130d20(6,0x2cb28e74);
        }
        puVar3 = (uint *)FUN_0c114418(0x2cb28cb8,0x1bf);
        uVar9 = param_1[7];
      }
      piVar12 = (int *)(uVar9 + 0x80);
      piVar15 = (int *)*piVar12;
      iVar17 = 0;
      if (piVar15 != piVar12) {
        do {
          puVar16 = (uint *)(piVar15 + -8);
          if (((int)((uint)*(byte *)((int)piVar15 + -0x1f) << 0x1d) < 0) ||
             ((uRam200c8568 & 0x50000) == 0)) goto LAB_0c11eae0;
          iVar18 = piVar15[-6];
          uVar7 = *(uint *)(iVar18 + 0xc);
          uVar9 = *(int *)(iVar18 + 0xf4) * uVar7;
          uVar10 = piVar15[2];
          if (uVar9 < uVar10 || uVar9 - uVar10 == 0) {
            if ((*(int *)(iVar18 + 0xf8) * uVar7 + uVar7) - 1 < uVar10) {
              puVar3 = (uint *)((uint)*(byte *)(piVar15 + -8) << 0x1c);
              if (-1 < (int)puVar3) goto LAB_0c11eb12;
              goto LAB_0c11eaba;
            }
            puVar3 = (uint *)FUN_0c114924(iVar18,uVar10 / uVar7,uVar10 - uVar7 * (uVar10 / uVar7));
            if (puVar3 != (uint *)0x0) {
              if ((int)((uint)*(byte *)(piVar15 + -8) << 0x1c) < 0) {
                if ((uRam200c8568 & 0x20000) == 0) goto LAB_0c11eaba;
              }
              else if ((uRam200c8568 & 0x20000) == 0) goto LAB_0c11eb90;
              uVar4 = FUN_0c116230(iVar18);
              FUN_0c11c8d0(iVar18,piVar15[2],uVar4,auStack_70);
              FUN_0c11e540(puVar16,uVar4,auStack_70,1);
              puVar3 = (uint *)FUN_0c1162c0(iVar18,uVar4);
              bVar2 = *(byte *)(piVar15 + -8);
              goto joined_r0x0c11ec26;
            }
            if ((int)((uint)*(byte *)(piVar15 + -8) << 0x1c) < 0) goto LAB_0c11eaba;
            if ((int)(uRam200c8568 << 0xf) < 0) {
              iVar11 = piVar15[4];
              uVar10 = piVar15[2];
              uVar6 = 0x2cb31d9c;
              uVar4 = 0x2cb28d44;
              goto LAB_0c11eb20;
            }
LAB_0c11eb90:
            iVar11 = piVar15[-1];
            if (iVar11 != 0) goto LAB_0c11eb98;
LAB_0c11eb3e:
            if ((int)(uRam200c8568 << 0xf) < 0) goto LAB_0c11eba6;
LAB_0c11eb46:
            uVar4 = uRam200c8578;
            puVar13 = (uint *)piVar15[0x16];
            iVar11 = (int)puVar13 - 1;
            switch(iVar11) {
            case 1:
            case 3:
            case 4:
              iRam0c11ec28 = (int)puVar13 + 1;
                    /* WARNING: Read-only address (ram,0x0c11ec28) is written */
              iVar11 = *(int *)param_1[4] + -1;
              *(int *)param_1[4] = iVar11;
              if (iVar11 < 1) {
                FUN_0c1b9394(uVar4);
              }
              param_1[4] = (uint)puVar16;
              if (*puVar16 != 1) {
                uVar4 = FUN_0c124180(0x2cb3a3ec,0x201f,0);
                FUN_0c1b9394(uVar4,puVar16);
                return (uint *)(param_1[5] + (piVar15[8] + 0x1fffffff) * 8);
              }
              iVar17 = FUN_0c1de818(0x200c8568,param_1 + 4,param_1,iVar18,iVar17);
              if (iVar17 != 0) {
                return (uint *)0x0;
              }
              return (uint *)(param_1[5] + (*(int *)(param_1[4] + 0x20) + 0x1fffffff) * 8);
            case 2:
              puVar3 = (uint *)FUN_0c1de954();
              if (puVar3 == (uint *)0x0) {
                return (uint *)0xffffffff;
              }
              iVar11 = *piVar15 + 1;
              puVar13 = puVar3;
            case 0:
              *piVar15 = iVar11;
              *puVar3 = (uint)piVar15;
              if (((uint)piVar15 & 3) == 0) {
                *puVar13 = (uint)param_1 | (uint)piVar15;
                puVar13[1] = uStack_50;
                return (uint *)0x1;
              }
              uVar21 = FUN_0c124180(0x2cb3a3ec,0x2531,0);
              iVar11 = (int)((ulonglong)uVar21 >> 0x20);
              iVar17 = (int)uVar21;
              iVar18 = FUN_0c1da9e8(iVar17,iVar11,0,&UNK_0c1def54);
              if (iVar18 != 0) {
                    /* WARNING: Read-only address (ram,0x0c11ec28) is written */
                return (uint *)0xffffffff;
              }
              uVar7 = *(uint *)(iVar11 + 0x28);
              puVar3 = (uint *)0x0;
              puVar16 = puVar3;
              uVar9 = uVar7;
              if (*(uint *)(*(int *)(iVar11 + 0x10) + 0x1c) <
                  *(int *)(*(int *)(iVar11 + 0x10) + 0x20) + uVar7) goto code_r0x0c1dedc6;
              goto code_r0x0c1debd0;
            default:
              puVar3 = (uint *)(uRam200c8568 << 0xf);
              if ((int)puVar3 < 0) {
                puVar3 = (uint *)FUN_0c130d20(6,0x2cb28e10,piVar15[4]);
              }
LAB_0c11eadc:
              piVar12 = (int *)(param_1[7] + 0x80);
            }
          }
          else {
            puVar3 = (uint *)((uint)*(byte *)(piVar15 + -8) << 0x1c);
            if ((int)puVar3 < 0) {
LAB_0c11eaba:
              iVar11 = piVar15[-1];
              if (iVar11 == 0) goto LAB_0c11eb46;
            }
            else {
              if (uVar10 == 0) goto LAB_0c11eb90;
LAB_0c11eb12:
              if ((uRam200c8568 & 0x10000) == 0) {
                iVar11 = piVar15[-1];
                if (iVar11 == 0) goto LAB_0c11eb46;
              }
              else {
                iVar11 = piVar15[4];
                uVar6 = 0x2cb28d58;
                uVar4 = 0x2cb31d9c;
LAB_0c11eb20:
                puVar3 = (uint *)FUN_0c130d20(6,0x2cb28d68,iVar11,uVar10,uVar6,uVar4);
                bVar2 = *(byte *)(piVar15 + -8);
joined_r0x0c11ec26:
                if ((bVar2 & 8) != 0) goto LAB_0c11eaba;
                iVar11 = piVar15[-1];
                if (iVar11 == 0) goto LAB_0c11eb3e;
              }
LAB_0c11eb98:
              if ((iVar18 != *(int *)(iVar11 + 8)) && ((int)(uRam200c8568 << 0xf) < 0)) {
LAB_0c11eba6:
                puVar3 = (uint *)FUN_0c130d20(6,0x2cb28d90,piVar15[4]);
                goto LAB_0c11eaba;
              }
            }
            if (*(int *)(iVar11 + 0x78) == 3) goto LAB_0c11eb46;
            if ((int)(uRam200c8568 << 0xf) < 0) {
              puVar3 = (uint *)FUN_0c130d20(6,0x2cb28dd8,piVar15[4]);
              goto LAB_0c11eb46;
            }
            if (piVar15[0x16] != 1) {
              if (piVar15[0x16] == 3) {
                puVar3 = (uint *)FUN_0c11e764(puVar16);
                piVar12 = (int *)(param_1[7] + 0x80);
                goto LAB_0c11eae0;
              }
              goto LAB_0c11eadc;
            }
            puVar3 = (uint *)FUN_0c11e6a8(puVar16);
            piVar12 = (int *)(param_1[7] + 0x80);
          }
LAB_0c11eae0:
          piVar15 = (int *)*piVar15;
          if (param_1 == puVar16) {
            iVar17 = iVar17 + 1;
          }
        } while (piVar15 != piVar12);
        if (iVar17 == 1) {
          return puVar3;
        }
      }
      if (0xfffffff < uRam200c8568) {
        FUN_0c130d20(6,0x2cb28e94,iVar17);
      }
      param_1 = (uint *)FUN_0c114418(0x2cb28cb8,0x1cf);
    }
  }
                    /* WARNING: Read-only address (ram,0x0c11ec28) is written */
  return param_1;
code_r0x0c1debd0:
  puVar19 = *(undefined4 **)(iVar11 + 0x24);
  if (uVar9 == 0) {
code_r0x0c1dec3a:
    (**(code **)(*(int *)(iVar17 + 0x10) + 4))(*(int *)(iVar17 + 0x10) + 0x10,puVar19);
    *(undefined4 *)(iVar11 + 0x20) = 0;
    *(undefined4 *)(iVar11 + 0x24) = 0;
    *(undefined4 *)(iVar11 + 0x28) = 0;
    *(byte *)(iVar11 + 5) = *(byte *)(iVar11 + 5) & 0xf7;
    return puVar16;
  }
  uVar10 = 0;
  puVar3 = puVar16;
  do {
    piVar12 = *(int **)(iVar11 + 0x10);
    uVar7 = uVar10 | 0x80000000;
    if ((char)piVar12[4] == '\0') {
      iVar18 = *piVar12;
joined_r0x0c1dedb6:
      if (iVar18 != 1) break;
    }
    else {
      iVar18 = *(int *)(iVar17 + 0x10);
      uVar8 = (piVar12[5] + uVar7) * 0x3c6e0001 + 0x53810007;
      for (puVar3 = *(uint **)(*(int *)(iVar18 + 0xd4) +
                              (uVar8 >> (0x20U - *(int *)(iVar18 + 200) & 0xff)) * 4);
          puVar3 != (uint *)0x0; puVar3 = (uint *)puVar3[10]) {
        if (((uVar8 == puVar3[5]) && (puVar3[0xb] == piVar12[0xb])) &&
           (iVar20 = piVar12[8], puVar3[8] == iVar20 + 1U)) {
          if (iVar20 != 0) {
            iVar5 = 0;
            do {
              if ((puVar3[iVar5 * 2 + 0xd] != piVar12[iVar5 * 2 + 0xd]) ||
                 (*(byte *)((int)piVar12 + (iVar5 + 6) * 8 + 3) >> 2 !=
                  *(byte *)((int)puVar3 + (iVar5 + 6) * 8 + 3) >> 2)) goto code_r0x0c1deca0;
              iVar5 = iVar5 + 1;
            } while (iVar20 != iVar5);
          }
          if ((uVar7 == puVar3[(iVar20 + 6) * 2 + 1]) &&
             (*(byte *)((int)puVar3 + (iVar20 + 6) * 8 + 3) >> 2 == 7)) {
            if (puVar3[7] != piVar12[7]) {
              iVar20 = puVar3[7] << 3;
              iVar18 = (**(code **)(iVar18 + 8))
                                 (iVar18 + 0x10,*(undefined4 *)(iVar11 + 0x14),iVar20);
              if (iVar18 == 0) {
                if (iVar20 != 0) {
                  FUN_0c1cfe3c(iVar17);
                }
                goto code_r0x0c1dedf6;
              }
              *(int *)(iVar11 + 0x14) = iVar18;
            }
            *puVar3 = *puVar3 + 1;
            *(uint **)(iVar11 + 0x10) = puVar3;
            iVar18 = *piVar12;
            uVar4 = *(undefined4 *)(iVar17 + 0x10);
            *piVar12 = iVar18 + -1;
            if (iVar18 + -1 < 1) {
              FUN_0c1b9394(uVar4,piVar12);
            }
            puVar14 = (undefined4 *)(*(int *)(iVar11 + 0x14) + (puVar3[8] + 0x1fffffff) * 8);
            goto code_r0x0c1dec22;
          }
        }
code_r0x0c1deca0:
      }
      if (*piVar12 != 1) {
        piVar12 = (int *)FUN_0c1da914(iVar17,piVar12);
        if (piVar12 == (int *)0x0) goto code_r0x0c1dedf6;
        *(undefined1 *)(piVar12 + 4) = 1;
        iVar18 = *(int *)(iVar17 + 0x10);
        uVar8 = (uint)piVar12[5] >> (0x20U - *(int *)(iVar18 + 200) & 0xff);
        piVar12[10] = *(int *)(*(int *)(iVar18 + 0xd4) + uVar8 * 4);
        *(int **)(*(int *)(iVar18 + 0xd4) + uVar8 * 4) = piVar12;
        *(int *)(iVar18 + 0xd0) = *(int *)(iVar18 + 0xd0) + 1;
        uVar4 = *(undefined4 *)(iVar17 + 0x10);
        iVar18 = **(int **)(iVar11 + 0x10) + -1;
        **(int **)(iVar11 + 0x10) = iVar18;
        if (iVar18 < 1) {
          FUN_0c1b9394(uVar4);
        }
        *(int **)(iVar11 + 0x10) = piVar12;
        iVar18 = *piVar12;
        goto joined_r0x0c1dedb6;
      }
    }
    iVar18 = FUN_0c1de818(iVar17,iVar11 + 0x10,iVar11,uVar7,7);
    if (iVar18 != 0) {
code_r0x0c1dedf6:
      uRam00000000 = 0;
      uRam00000004 = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc1dee00);
      (*pcVar1)();
    }
    puVar14 = (undefined4 *)
              (*(int *)(iVar11 + 0x14) + (*(int *)(*(int *)(iVar11 + 0x10) + 0x20) + 0x1fffffff) * 8
              );
code_r0x0c1dec22:
    uVar4 = puVar19[1];
    *puVar14 = *puVar19;
    puVar14[1] = uVar4;
    uVar10 = uVar10 + 1;
    puVar19 = puVar19 + 2;
    if (uVar9 == uVar10) {
      puVar19 = *(undefined4 **)(iVar11 + 0x24);
      goto code_r0x0c1dec3a;
    }
  } while( true );
                    /* WARNING: Read-only address (ram,0x0c11ec28) is written */
  FUN_0c124180(0x2cb3a3ec,0x201f,0);
code_r0x0c1dedc6:
  iVar18 = FUN_0c1de640(iVar17,iVar11 + 0x10,iVar11);
  puVar16 = puVar3;
  uVar9 = uVar7;
  if (iVar18 != 0) {
    return (uint *)0xffffffff;
  }
  goto code_r0x0c1debd0;
}


