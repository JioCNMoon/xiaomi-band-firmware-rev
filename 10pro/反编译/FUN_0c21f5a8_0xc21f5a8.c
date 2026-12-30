// FUN_0c21f5a8 @ 0xc21f5a8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 * FUN_0c21f5a8(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 extraout_r1;
  uint uVar7;
  int iVar8;
  int unaff_r4;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  int in_r12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  bool bVar16;
  undefined8 uVar17;
  undefined1 auStack_16c [8];
  int *piStack_164;
  int *piStack_160;
  int *piStack_15c;
  int *piStack_158;
  int *piStack_154;
  int *piStack_14c;
  int iStack_148;
  undefined4 *puStack_144;
  undefined1 *puStack_140;
  uint uStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  undefined1 auStack_130 [8];
  undefined1 auStack_128 [8];
  int aiStack_120 [64];
  
  puVar11 = (undefined4 *)0x0;
  uVar12 = 0;
  while (iVar2 = FUN_0c12a4c8(auStack_128), iVar2 == 0) {
    FUN_0c12a4b0(auStack_130);
    unaff_r4 = FUN_0c145078(3,auStack_128,auStack_130);
    if (unaff_r4 != 0) {
      FUN_0c124180(0x2cb3e9e4,0x87,0);
      break;
    }
    param_4 = aiStack_120;
    iVar2 = FUN_0c11129c(*(undefined4 *)(param_1 + 0x188),(undefined *)((int)param_4 + uVar12),
                         0x100 - uVar12);
    iVar3 = FUN_0c145078(3,auStack_130,0);
    if (iVar3 != 0) goto LAB_0c21f6ca;
    puVar4 = (undefined4 *)0x0;
    if (iVar2 == -1) {
      puVar5 = (undefined4 *)FUN_0c1245bc();
      param_4 = (int *)*puVar5;
      if (param_4 != (int *)0x4) {
        puVar5 = (undefined4 *)FUN_0c1245bc();
        param_4 = (int *)*puVar5;
        if (param_4 != (int *)0xb) {
LAB_0c21f68c:
          puVar5 = (undefined4 *)FUN_0c1245bc();
          param_4 = (int *)*puVar5;
          if (param_4 != (int *)0xb) {
            FUN_0c124180(0x2cb3e9e4,0x1be,puVar4);
            goto LAB_0c21f6a2;
          }
        }
        if (uVar12 == 0) {
          return puVar5;
        }
      }
    }
    else {
      uVar12 = uVar12 + iVar2;
      puVar11 = (undefined4 *)(uVar12 & 0xfffffff8);
      if (puVar11 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      piVar6 = aiStack_120;
      puVar5 = puVar4;
      do {
        unaff_r4 = *piVar6;
        iVar2 = *(int *)(unaff_r4 + 0x5c);
        if (piVar6[1] == *(int *)(unaff_r4 + 100)) {
          if (iVar2 << 0x1f < 0) {
            FUN_0c124180(0x2cb3e9e4,0x1ca,0);
            puVar4 = puVar5;
            goto LAB_0c21f68c;
          }
          puVar4 = (undefined4 *)(**(code **)(unaff_r4 + 0x60))(unaff_r4);
          iVar2 = *(int *)(unaff_r4 + 0x5c);
        }
        *(int *)(unaff_r4 + 0x7c) = *(int *)(unaff_r4 + 0x7c) + 1;
        param_4 = (int *)(iVar2 << 6);
        if (((int)param_4 < 0) && (param_4 = *(int **)(unaff_r4 + 100), param_4 != (int *)0x0)) {
          puVar4 = (undefined4 *)FUN_0c21f1a8(unaff_r4);
        }
        puVar5 = puVar5 + 2;
        piVar6 = piVar6 + 2;
      } while (puVar5 < puVar11);
      uVar12 = uVar12 - (int)puVar11;
      puVar5 = puVar4;
      if (uVar12 != 0) {
LAB_0c21f6a2:
        puVar5 = (undefined4 *)func_0x0c4c7d80(aiStack_120,(int)aiStack_120 + (int)puVar11,uVar12);
      }
    }
    if (puVar11 != (undefined4 *)0x100) {
      return puVar5;
    }
  }
  FUN_0c124180(0x2cb3e9e4,0x82,0);
LAB_0c21f6ca:
  uVar14 = 0xc21f6d5;
  iVar3 = unaff_r4;
  uVar17 = FUN_0c124180(0x2cb3e9e4,0x92);
  uVar10 = (uint)uVar17;
  piStack_14c = (int *)(unaff_r4 + 0x2cc);
  *piStack_14c = iVar3;
  *(int *)(unaff_r4 + 0x2d0) = in_r12;
  iVar8 = *(int *)(uVar10 + 0x5c);
  uVar9 = iVar8 << 0x1e;
  iStack_148 = iVar2;
  puStack_144 = puVar11;
  uStack_13c = uVar12;
  iStack_138 = param_1;
  uStack_134 = uVar14;
  if (uVar9 != 0) {
    iVar3 = 0;
    puStack_140 = auStack_130;
    FUN_0c124180(0x2cb3e9e4,0x163);
    uVar17 = CONCAT44(uVar12,extraout_r1);
    goto LAB_0c21fa3c;
  }
  if (iVar3 == 0) {
    return (undefined4 *)0xffffffea;
  }
  if (*(int *)(uVar10 + 100) == iVar3) {
    *(int *)(uVar10 + 0x60) = (int)((ulonglong)uVar17 >> 0x20);
    return (undefined4 *)0x0;
  }
  puStack_140 = auStack_130;
  if (*(int *)(uVar10 + 100) != 0) {
    puStack_140 = auStack_130;
    FUN_0c21f1a8();
  }
  iVar2 = FUN_0c12a4c8(&piStack_164);
  if (iVar2 == 0) {
    FUN_0c12a4b0(auStack_16c);
    iVar2 = FUN_0c145078(3,&piStack_164,auStack_16c);
    if (iVar2 == 0) {
      do {
        iVar2 = FUN_0c21ea38();
        iVar2 = FUN_0c11129c(*(undefined4 *)(iVar2 + 800),&piStack_164,1);
        if (-1 < iVar2) {
          piVar6 = (int *)FUN_0c21eef4(iVar3);
          if (piVar6 == (int *)0x0) {
            piStack_164 = piVar6;
            piStack_160 = piVar6;
            piStack_15c = piVar6;
            piStack_158 = piVar6;
            piStack_154 = piVar6;
            iVar2 = FUN_0c12a4c8(&piStack_160);
            if (iVar2 != 0) goto LAB_0c21fa8c;
            piStack_158 = (int *)0x50;
            if (param_4 == (int *)0x0) {
LAB_0c21f822:
              piStack_158 = (int *)0x10;
            }
            piStack_164 = (int *)&UNK_0c2df0b5;
            iVar2 = FUN_0c1478b4(iVar3,&piStack_164,0);
            if (iVar2 != 0) {
              piVar6 = (int *)FUN_0c1245bc();
              iVar2 = *piVar6;
              if (iVar2 != 0) {
                piStack_164 = (int *)CONCAT31(piStack_164._1_3_,0x2a);
                goto LAB_0c21fa62;
              }
            }
            *(int *)(uVar10 + 100) = iVar3;
            if (param_4 != (int *)0x0) {
LAB_0c21f75e:
              *(uint *)(uVar10 + 0x5c) = *(uint *)(uVar10 + 0x5c) | 0x2000000;
            }
          }
          else {
            if (param_4 != (int *)0x0) {
              *(int *)(uVar10 + 100) = iVar3;
              goto LAB_0c21f75e;
            }
            if (piVar6[0x17] << 6 < 0) {
              piStack_164 = param_4;
              piStack_160 = param_4;
              piStack_15c = param_4;
              piStack_158 = param_4;
              piStack_154 = param_4;
              iVar2 = FUN_0c12a4c8(&piStack_160);
              if (iVar2 == 0) goto LAB_0c21f822;
              goto LAB_0c21fa8c;
            }
            *(int *)(uVar10 + 100) = iVar3;
          }
          param_1 = FUN_0c21ea38();
          uVar12 = *(uint *)(param_1 + 0x31c);
          if (uVar12 != 0) {
            iVar2 = *(int *)(uVar12 + 100);
            goto joined_r0x0c21f77c;
          }
          *(undefined4 *)(uVar10 + 0x68) = 0;
          *(undefined4 *)(uVar10 + 0x6c) = 0;
          *(undefined4 *)(uVar10 + 0x70) = 0;
          *(undefined4 *)(uVar10 + 0x74) = 1;
          *(uint *)(param_1 + 0x31c) = uVar10;
          goto LAB_0c21f870;
        }
        piVar6 = (int *)FUN_0c1245bc();
      } while (*piVar6 == 4);
LAB_0c21fa96:
      FUN_0c124180(0x2cb3e9e4,0x8d,0);
      goto LAB_0c21faa0;
    }
    FUN_0c124180(0x2cb3e9e4,0x87,0);
  }
  FUN_0c124180(0x2cb3e9e4,0x82,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
joined_r0x0c21f77c:
  if (*(int *)(uVar10 + 100) < iVar2) {
LAB_0c21f854:
    uVar9 = *(uint *)(uVar12 + 0x68);
    iVar2 = -1;
  }
  else {
    if (*(int *)(uVar10 + 100) <= iVar2) {
      uVar9 = *(uint *)(uVar10 + 0x5c) & 0x2000000;
      uVar7 = *(uint *)(uVar12 + 0x5c) & 0x2000000;
      if (uVar9 < uVar7) goto LAB_0c21f854;
      if (uVar9 <= uVar7) {
        if (*(uint *)(uVar10 + 4) < *(uint *)(uVar12 + 4)) goto LAB_0c21f854;
        if (*(uint *)(uVar10 + 4) <= *(uint *)(uVar12 + 4)) {
          if (uVar10 < uVar12) goto LAB_0c21f854;
          if (uVar10 <= uVar12) goto LAB_0c21f7a2;
        }
      }
    }
    uVar9 = *(uint *)(uVar12 + 0x6c);
    iVar2 = 1;
  }
  if (uVar9 == 0) goto LAB_0c21f85e;
  iVar2 = *(int *)(uVar9 + 100);
  uVar12 = uVar9;
  goto joined_r0x0c21f77c;
LAB_0c21f85e:
  *(undefined4 *)(uVar10 + 0x68) = 0;
  *(undefined4 *)(uVar10 + 0x6c) = 0;
  *(uint *)(uVar10 + 0x70) = uVar12;
  *(undefined4 *)(uVar10 + 0x74) = 1;
  if (iVar2 == -1) {
    *(uint *)(uVar12 + 0x68) = uVar10;
  }
  else {
    *(uint *)(uVar12 + 0x6c) = uVar10;
  }
LAB_0c21f870:
  iVar3 = *(int *)(uVar10 + 0x70);
  uVar1 = uVar17;
  if (iVar3 != 0) {
    param_4 = (int *)0x0;
    iVar2 = 1;
    do {
      while( true ) {
        uVar14 = (undefined4)((ulonglong)uVar17 >> 0x20);
        iVar13 = (int)uVar17;
        uVar1 = CONCAT44(uVar14,uVar10);
        if (*(int *)(iVar3 + 0x74) != 1) goto LAB_0c21f92e;
        iVar8 = *(int *)(iVar3 + 0x70);
        in_r12 = *(int *)(iVar8 + 0x68);
        if (iVar3 == in_r12) break;
        if ((in_r12 == 0) || (*(int *)(in_r12 + 0x74) != 1)) {
          iVar15 = iVar13;
          if (*(int *)(iVar3 + 0x68) == iVar13) {
            iVar15 = *(int *)(iVar13 + 0x6c);
            *(int *)(iVar3 + 0x68) = iVar15;
            if (iVar15 == 0) {
              *(int *)(iVar13 + 0x70) = iVar8;
              iVar15 = iVar8;
LAB_0c21f958:
              bVar16 = iVar3 == *(int *)(iVar15 + 0x68);
              if (bVar16) {
                *(int *)(iVar15 + 0x68) = iVar13;
              }
              if (!bVar16) {
                *(int *)(iVar15 + 0x6c) = iVar13;
              }
            }
            else {
              *(int *)(iVar15 + 0x70) = iVar3;
              iVar15 = *(int *)(iVar3 + 0x70);
              *(int *)(iVar13 + 0x70) = iVar15;
              if (iVar15 != 0) goto LAB_0c21f958;
              *(int *)(param_1 + 0x31c) = iVar13;
            }
            *(int *)(iVar13 + 0x6c) = iVar3;
            *(int *)(iVar3 + 0x70) = iVar13;
            iVar15 = iVar3;
            iVar3 = iVar13;
          }
          *(int **)(iVar3 + 0x74) = param_4;
          iVar13 = *(int *)(iVar8 + 0x6c);
          *(int *)(iVar8 + 0x74) = iVar2;
          iVar3 = *(int *)(iVar13 + 0x68);
          *(int *)(iVar8 + 0x6c) = iVar3;
          if (iVar3 != 0) {
            *(int *)(iVar3 + 0x70) = iVar8;
          }
          iVar3 = *(int *)(iVar8 + 0x70);
          *(int *)(iVar13 + 0x70) = iVar3;
          if (iVar3 == 0) {
            *(int *)(param_1 + 0x31c) = iVar13;
          }
          else {
            bVar16 = iVar8 == *(int *)(iVar3 + 0x68);
            if (bVar16) {
              *(int *)(iVar3 + 0x68) = iVar13;
            }
            if (!bVar16) {
              *(int *)(iVar3 + 0x6c) = iVar13;
            }
          }
          *(int *)(iVar13 + 0x68) = iVar8;
          *(int *)(iVar8 + 0x70) = iVar13;
        }
        else {
          *(undefined4 *)(in_r12 + 0x74) = 0;
LAB_0c21f980:
          *(undefined4 *)(iVar3 + 0x74) = 0;
          *(undefined4 *)(iVar8 + 0x74) = 1;
          iVar15 = iVar8;
        }
        uVar17 = CONCAT44(uVar14,iVar15);
        iVar3 = *(int *)(iVar15 + 0x70);
        uVar1 = CONCAT44(uVar14,uVar10);
        if (iVar3 == 0) goto LAB_0c21f92e;
      }
      iVar15 = *(int *)(iVar8 + 0x6c);
      if ((iVar15 != 0) && (*(int *)(iVar15 + 0x74) == 1)) {
        *(undefined4 *)(iVar15 + 0x74) = 0;
        goto LAB_0c21f980;
      }
      iVar15 = in_r12;
      if (*(int *)(iVar3 + 0x6c) == iVar13) {
        iVar15 = *(int *)(iVar13 + 0x68);
        *(int *)(iVar3 + 0x6c) = iVar15;
        uVar9 = uVar10;
        if (iVar15 == 0) {
          *(int *)(iVar13 + 0x70) = iVar8;
          iVar15 = iVar8;
LAB_0c21f9ac:
          bVar16 = iVar3 == *(int *)(iVar15 + 0x68);
          if (bVar16) {
            *(int *)(iVar15 + 0x68) = iVar13;
          }
          if (!bVar16) {
            *(int *)(iVar15 + 0x6c) = iVar13;
          }
        }
        else {
          *(int *)(iVar15 + 0x70) = iVar3;
          iVar15 = *(int *)(iVar3 + 0x70);
          *(int *)(iVar13 + 0x70) = iVar15;
          if (iVar15 != 0) goto LAB_0c21f9ac;
LAB_0c21fa3c:
          *(int *)(param_1 + 0x31c) = (int)uVar17;
        }
        iVar15 = (int)uVar17;
        uVar17 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),in_r12);
        *(int *)(iVar15 + 0x68) = iVar3;
        *(int *)(iVar3 + 0x70) = iVar15;
        uVar10 = uVar9;
      }
      *(int **)(iVar15 + 0x74) = param_4;
      iVar13 = *(int *)(iVar8 + 0x68);
      *(int *)(iVar8 + 0x74) = iVar2;
      iVar3 = *(int *)(iVar13 + 0x6c);
      *(int *)(iVar8 + 0x68) = iVar3;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 0x70) = iVar8;
      }
      iVar3 = *(int *)(iVar8 + 0x70);
      *(int *)(iVar13 + 0x70) = iVar3;
      if (iVar3 == 0) {
        *(int *)(param_1 + 0x31c) = iVar13;
      }
      else {
        bVar16 = iVar8 == *(int *)(iVar3 + 0x68);
        if (bVar16) {
          *(int *)(iVar3 + 0x68) = iVar13;
        }
        if (!bVar16) {
          *(int *)(iVar3 + 0x6c) = iVar13;
        }
      }
      *(int *)(iVar13 + 0x6c) = iVar8;
      *(int *)(iVar8 + 0x70) = iVar13;
      iVar3 = *(int *)((int)uVar17 + 0x70);
      uVar1 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),uVar10);
    } while (iVar3 != 0);
  }
LAB_0c21f92e:
  uVar17 = uVar1;
  *(undefined4 *)(*(int *)(param_1 + 0x31c) + 0x74) = 0;
LAB_0c21f7a2:
  iVar2 = (int)uVar17;
  piStack_164 = (int *)CONCAT31(piStack_164._1_3_,0x2a);
LAB_0c21f7b4:
  iVar3 = FUN_0c21ea38();
  iVar3 = FUN_0c112640(*(undefined4 *)(iVar3 + 0x324),&piStack_164,1);
  if (iVar3 < 0) goto LAB_0c21f7a8;
  iVar3 = FUN_0c145078(3,auStack_16c,0);
  if (iVar3 == 0) {
    uVar12 = *(uint *)(iVar2 + 0x5c);
    *(int *)(iVar2 + 0x60) = (int)((ulonglong)uVar17 >> 0x20);
    if ((int)(uVar12 << 0x1d) < 0) {
      return (undefined4 *)0x0;
    }
    *(uint *)(iVar2 + 0x5c) = uVar12 | 4;
    if (-1 < (int)(uVar12 << 0x1c)) {
      return (undefined4 *)0x0;
    }
    *(int *)(*(int *)(iVar2 + 4) + 4) = *(int *)(*(int *)(iVar2 + 4) + 4) + 1;
    return (undefined4 *)0x0;
  }
LAB_0c21fa88:
  FUN_0c21eecc();
LAB_0c21fa8c:
  FUN_0c124180(0x2cb3e9e4,0xdf,0);
  goto LAB_0c21fa96;
LAB_0c21f7a8:
  piVar6 = (int *)FUN_0c1245bc();
  if (*piVar6 != 4) goto LAB_0c21faa0;
  goto LAB_0c21f7b4;
  while (piVar6 = (int *)FUN_0c1245bc(), *piVar6 == 4) {
LAB_0c21fa62:
    iVar3 = FUN_0c21ea38();
    iVar3 = FUN_0c112640(*(undefined4 *)(iVar3 + 0x324),&piStack_164,1);
    if (-1 < iVar3) {
      iVar3 = FUN_0c145078(3,auStack_16c,0);
      if (iVar3 == 0) {
        return (undefined4 *)-iVar2;
      }
      goto LAB_0c21fa88;
    }
  }
LAB_0c21faa0:
  FUN_0c21eee0();
  return (undefined4 *)0xffffffea;
}


