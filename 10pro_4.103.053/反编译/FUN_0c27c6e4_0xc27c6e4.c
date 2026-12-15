// FUN_0c27c6e4 @ 0xc27c6e4  (thumb)

int * FUN_0c27c6e4(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 extraout_r1;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int unaff_r4;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  int in_r12;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined1 auStack_170 [4];
  undefined1 auStack_16c [8];
  int *piStack_164;
  int *piStack_160;
  int *piStack_15c;
  int *piStack_158;
  int *piStack_154;
  uint uStack_14c;
  int iStack_148;
  int *piStack_144;
  undefined1 *puStack_140;
  uint uStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  undefined1 auStack_130 [8];
  undefined1 auStack_128 [8];
  int aiStack_120 [64];
  
  piVar12 = (int *)0x0;
  uVar13 = 0;
  while (iVar2 = FUN_0ca4650c(auStack_128), iVar2 == 0) {
    FUN_0ca464f4(auStack_130);
    unaff_r4 = FUN_0ca66264(3,auStack_128,auStack_130);
    if (unaff_r4 != 0) {
      FUN_0ca3dfe4(0x2cbe5ce4,0x87,0);
      break;
    }
    param_4 = aiStack_120;
    iVar2 = FUN_0ca28e80(*(undefined4 *)(param_1 + 0x160),(int)param_4 + uVar13,0x100 - uVar13);
    iVar3 = FUN_0ca66264(3,auStack_130,0);
    if (iVar3 != 0) goto LAB_0c27c806;
    piVar4 = (int *)0x0;
    if (iVar2 == -1) {
      piVar5 = (int *)FUN_0ca40254();
      param_4 = (int *)*piVar5;
      if (param_4 != (int *)0x4) {
        piVar5 = (int *)FUN_0ca40254();
        param_4 = (int *)*piVar5;
        if (param_4 != (int *)0xb) {
LAB_0c27c7c8:
          piVar5 = (int *)FUN_0ca40254();
          param_4 = (int *)*piVar5;
          if (param_4 != (int *)0xb) {
            FUN_0ca3dfe4(0x2cbe5ce4,0x1be,piVar4);
            goto LAB_0c27c7de;
          }
        }
        if (uVar13 == 0) {
          return piVar5;
        }
      }
    }
    else {
      uVar13 = uVar13 + iVar2;
      piVar12 = (int *)(uVar13 & 0xfffffff8);
      if (piVar12 == (int *)0x0) {
        return (int *)0x0;
      }
      piVar11 = aiStack_120;
      piVar5 = piVar4;
      do {
        unaff_r4 = *piVar11;
        iVar2 = *(int *)(unaff_r4 + 0x30);
        if (piVar11[1] == *(int *)(unaff_r4 + 0x38)) {
          if (iVar2 << 0x1f < 0) {
            FUN_0ca3dfe4(0x2cbe5ce4,0x1ca,0);
            piVar4 = piVar5;
            goto LAB_0c27c7c8;
          }
          piVar4 = (int *)(**(code **)(unaff_r4 + 0x34))(unaff_r4);
          iVar2 = *(int *)(unaff_r4 + 0x30);
        }
        *(int *)(unaff_r4 + 0x50) = *(int *)(unaff_r4 + 0x50) + 1;
        param_4 = (int *)(iVar2 << 6);
        if (((int)param_4 < 0) && (param_4 = *(int **)(unaff_r4 + 0x38), param_4 != (int *)0x0)) {
          piVar4 = (int *)FUN_0c27c2e4(unaff_r4);
        }
        piVar5 = piVar5 + 2;
        piVar11 = piVar11 + 2;
      } while (piVar5 < piVar12);
      uVar13 = uVar13 - (int)piVar12;
      piVar5 = piVar4;
      if (uVar13 != 0) {
LAB_0c27c7de:
        piVar5 = (int *)func_0x0c595c58(aiStack_120,(int)aiStack_120 + (int)piVar12,uVar13);
      }
    }
    if (piVar12 != (int *)0x100) {
      return piVar5;
    }
  }
  FUN_0ca3dfe4(0x2cbe5ce4,0x82,0);
LAB_0c27c806:
  uVar15 = 0xc27c811;
  iVar3 = unaff_r4;
  uVar18 = FUN_0ca3dfe4(0x2cbe5ce4,0x92);
  uVar10 = (uint)uVar18;
  uStack_14c = (uint)*(byte *)(unaff_r4 + (int)param_4);
  iVar8 = *(int *)(uVar10 + 0x30);
  uVar9 = iVar8 << 0x1e;
  iStack_148 = iVar2;
  piStack_144 = piVar12;
  uStack_13c = uVar13;
  iStack_138 = param_1;
  uStack_134 = uVar15;
  if (uVar9 != 0) {
    iVar3 = 0;
    puStack_140 = auStack_130;
    FUN_0ca3dfe4(0x2cbe5ce4,0x163);
    uVar18 = CONCAT44(uVar13,extraout_r1);
    goto LAB_0c27cb78;
  }
  if (iVar3 == 0) {
    return (int *)0xffffffea;
  }
  if (*(int *)(uVar10 + 0x38) == iVar3) {
    *(int *)(uVar10 + 0x34) = (int)((ulonglong)uVar18 >> 0x20);
    return (int *)0x0;
  }
  puStack_140 = auStack_130;
  if (*(int *)(uVar10 + 0x38) != 0) {
    puStack_140 = auStack_130;
    FUN_0c27c2e4();
  }
  iVar2 = FUN_0ca4650c(&piStack_164);
  if (iVar2 == 0) {
    FUN_0ca464f4(auStack_16c);
    iVar2 = FUN_0ca66264(3,&piStack_164,auStack_16c);
    if (iVar2 == 0) {
      do {
        iVar2 = FUN_0c27bb18();
        iVar2 = FUN_0ca28e80(*(undefined4 *)(iVar2 + 0x2d0),&piStack_164,1);
        if (-1 < iVar2) {
          piVar12 = (int *)FUN_0c27c030(iVar3);
          if (piVar12 == (int *)0x0) {
            piStack_164 = piVar12;
            piStack_160 = piVar12;
            piStack_15c = piVar12;
            piStack_158 = piVar12;
            piStack_154 = piVar12;
            iVar2 = FUN_0ca4650c(&piStack_160);
            if (iVar2 != 0) goto LAB_0c27cbc8;
            piStack_158 = (int *)0x50;
            if (param_4 == (int *)0x0) {
LAB_0c27c95e:
              piStack_158 = (int *)0x10;
            }
            piStack_164 = (int *)0xc27c1f1;
            iVar2 = FUN_0ca68c84(iVar3,&piStack_164,0);
            if (iVar2 != 0) {
              piVar12 = (int *)FUN_0ca40254();
              iVar2 = *piVar12;
              if (iVar2 != 0) {
                piStack_164 = (int *)CONCAT31(piStack_164._1_3_,0x2a);
                goto LAB_0c27cb9e;
              }
            }
            *(int *)(uVar10 + 0x38) = iVar3;
            if (param_4 != (int *)0x0) {
LAB_0c27c89a:
              *(uint *)(uVar10 + 0x30) = *(uint *)(uVar10 + 0x30) | 0x2000000;
            }
          }
          else {
            if (param_4 != (int *)0x0) {
              *(int *)(uVar10 + 0x38) = iVar3;
              goto LAB_0c27c89a;
            }
            if (piVar12[0xc] << 6 < 0) {
              piStack_164 = param_4;
              piStack_160 = param_4;
              piStack_15c = param_4;
              piStack_158 = param_4;
              piStack_154 = param_4;
              iVar2 = FUN_0ca4650c(&piStack_160);
              if (iVar2 == 0) goto LAB_0c27c95e;
              goto LAB_0c27cbc8;
            }
            *(int *)(uVar10 + 0x38) = iVar3;
          }
          param_1 = FUN_0c27bb18();
          uVar13 = *(uint *)(param_1 + 0x2cc);
          if (uVar13 != 0) {
            iVar2 = *(int *)(uVar13 + 0x38);
            goto joined_r0x0c27c8b8;
          }
          *(undefined4 *)(uVar10 + 0x3c) = 0;
          *(undefined4 *)(uVar10 + 0x40) = 0;
          *(undefined4 *)(uVar10 + 0x44) = 0;
          *(undefined4 *)(uVar10 + 0x48) = 1;
          *(uint *)(param_1 + 0x2cc) = uVar10;
          goto LAB_0c27c9ac;
        }
        piVar12 = (int *)FUN_0ca40254();
      } while (*piVar12 == 4);
LAB_0c27cbd2:
      FUN_0ca3dfe4(0x2cbe5ce4,0x8d,0);
      goto LAB_0c27cbdc;
    }
    FUN_0ca3dfe4(0x2cbe5ce4,0x87,0);
  }
  uVar18 = FUN_0ca3dfe4(0x2cbe5ce4,0x82,0);
  puVar6 = (undefined4 *)((ulonglong)uVar18 >> 0x20);
  *puVar6 = (int)uVar18;
  puVar6[1] = uVar10;
  puVar6[2] = iVar3;
  puVar6[3] = param_4;
  puVar6[4] = auStack_170;
  iVar2 = FUN_0c27bb18((int)uVar18,puVar6 + 5);
  if (*(int *)(iVar2 + 0x2d0) != -1) {
    iVar2 = FUN_0c27bb18();
    FUN_0c278c40(*(undefined4 *)(iVar2 + 0x2d0));
    iVar2 = FUN_0c27bb18();
    *(undefined4 *)(iVar2 + 0x2d0) = 0xffffffff;
  }
  piVar12 = (int *)FUN_0c27bb18();
  if (piVar12[0xb5] == -1) {
    return piVar12;
  }
  iVar2 = FUN_0c27bb18();
  FUN_0c278c40(*(undefined4 *)(iVar2 + 0x2d4));
  piVar12 = (int *)FUN_0c27bb18();
  piVar12[0xb5] = -1;
  return piVar12;
joined_r0x0c27c8b8:
  if (*(int *)(uVar10 + 0x38) < iVar2) {
LAB_0c27c990:
    uVar9 = *(uint *)(uVar13 + 0x3c);
    iVar2 = -1;
  }
  else {
    if (*(int *)(uVar10 + 0x38) <= iVar2) {
      uVar9 = *(uint *)(uVar10 + 0x30) & 0x2000000;
      uVar7 = *(uint *)(uVar13 + 0x30) & 0x2000000;
      if (uVar9 < uVar7) goto LAB_0c27c990;
      if (uVar9 <= uVar7) {
        if (*(uint *)(uVar10 + 4) < *(uint *)(uVar13 + 4)) goto LAB_0c27c990;
        if (*(uint *)(uVar10 + 4) <= *(uint *)(uVar13 + 4)) {
          if (uVar10 < uVar13) goto LAB_0c27c990;
          if (uVar10 <= uVar13) goto LAB_0c27c8de;
        }
      }
    }
    uVar9 = *(uint *)(uVar13 + 0x40);
    iVar2 = 1;
  }
  if (uVar9 == 0) goto LAB_0c27c99a;
  iVar2 = *(int *)(uVar9 + 0x38);
  uVar13 = uVar9;
  goto joined_r0x0c27c8b8;
LAB_0c27c99a:
  *(undefined4 *)(uVar10 + 0x3c) = 0;
  *(undefined4 *)(uVar10 + 0x40) = 0;
  *(uint *)(uVar10 + 0x44) = uVar13;
  *(undefined4 *)(uVar10 + 0x48) = 1;
  if (iVar2 == -1) {
    *(uint *)(uVar13 + 0x3c) = uVar10;
  }
  else {
    *(uint *)(uVar13 + 0x40) = uVar10;
  }
LAB_0c27c9ac:
  iVar3 = *(int *)(uVar10 + 0x44);
  uVar1 = uVar18;
  if (iVar3 != 0) {
    param_4 = (int *)0x0;
    iVar2 = 1;
    do {
      while( true ) {
        uVar15 = (undefined4)((ulonglong)uVar18 >> 0x20);
        iVar14 = (int)uVar18;
        uVar1 = CONCAT44(uVar15,uVar10);
        if (*(int *)(iVar3 + 0x48) != 1) goto LAB_0c27ca6a;
        iVar8 = *(int *)(iVar3 + 0x44);
        in_r12 = *(int *)(iVar8 + 0x3c);
        if (iVar3 == in_r12) break;
        if ((in_r12 == 0) || (*(int *)(in_r12 + 0x48) != 1)) {
          iVar16 = iVar14;
          if (*(int *)(iVar3 + 0x3c) == iVar14) {
            iVar16 = *(int *)(iVar14 + 0x40);
            *(int *)(iVar3 + 0x3c) = iVar16;
            if (iVar16 == 0) {
              *(int *)(iVar14 + 0x44) = iVar8;
              iVar16 = iVar8;
LAB_0c27ca94:
              bVar17 = iVar3 == *(int *)(iVar16 + 0x3c);
              if (bVar17) {
                *(int *)(iVar16 + 0x3c) = iVar14;
              }
              if (!bVar17) {
                *(int *)(iVar16 + 0x40) = iVar14;
              }
            }
            else {
              *(int *)(iVar16 + 0x44) = iVar3;
              iVar16 = *(int *)(iVar3 + 0x44);
              *(int *)(iVar14 + 0x44) = iVar16;
              if (iVar16 != 0) goto LAB_0c27ca94;
              *(int *)(param_1 + 0x2cc) = iVar14;
            }
            *(int *)(iVar14 + 0x40) = iVar3;
            *(int *)(iVar3 + 0x44) = iVar14;
            iVar16 = iVar3;
            iVar3 = iVar14;
          }
          *(int **)(iVar3 + 0x48) = param_4;
          iVar14 = *(int *)(iVar8 + 0x40);
          *(int *)(iVar8 + 0x48) = iVar2;
          iVar3 = *(int *)(iVar14 + 0x3c);
          *(int *)(iVar8 + 0x40) = iVar3;
          if (iVar3 != 0) {
            *(int *)(iVar3 + 0x44) = iVar8;
          }
          iVar3 = *(int *)(iVar8 + 0x44);
          *(int *)(iVar14 + 0x44) = iVar3;
          if (iVar3 == 0) {
            *(int *)(param_1 + 0x2cc) = iVar14;
          }
          else {
            bVar17 = iVar8 == *(int *)(iVar3 + 0x3c);
            if (bVar17) {
              *(int *)(iVar3 + 0x3c) = iVar14;
            }
            if (!bVar17) {
              *(int *)(iVar3 + 0x40) = iVar14;
            }
          }
          *(int *)(iVar14 + 0x3c) = iVar8;
          *(int *)(iVar8 + 0x44) = iVar14;
        }
        else {
          *(undefined4 *)(in_r12 + 0x48) = 0;
LAB_0c27cabc:
          *(undefined4 *)(iVar3 + 0x48) = 0;
          *(undefined4 *)(iVar8 + 0x48) = 1;
          iVar16 = iVar8;
        }
        uVar18 = CONCAT44(uVar15,iVar16);
        iVar3 = *(int *)(iVar16 + 0x44);
        uVar1 = CONCAT44(uVar15,uVar10);
        if (iVar3 == 0) goto LAB_0c27ca6a;
      }
      iVar16 = *(int *)(iVar8 + 0x40);
      if ((iVar16 != 0) && (*(int *)(iVar16 + 0x48) == 1)) {
        *(undefined4 *)(iVar16 + 0x48) = 0;
        goto LAB_0c27cabc;
      }
      iVar16 = in_r12;
      if (*(int *)(iVar3 + 0x40) == iVar14) {
        iVar16 = *(int *)(iVar14 + 0x3c);
        *(int *)(iVar3 + 0x40) = iVar16;
        uVar9 = uVar10;
        if (iVar16 == 0) {
          *(int *)(iVar14 + 0x44) = iVar8;
          iVar16 = iVar8;
LAB_0c27cae8:
          bVar17 = iVar3 == *(int *)(iVar16 + 0x3c);
          if (bVar17) {
            *(int *)(iVar16 + 0x3c) = iVar14;
          }
          if (!bVar17) {
            *(int *)(iVar16 + 0x40) = iVar14;
          }
        }
        else {
          *(int *)(iVar16 + 0x44) = iVar3;
          iVar16 = *(int *)(iVar3 + 0x44);
          *(int *)(iVar14 + 0x44) = iVar16;
          if (iVar16 != 0) goto LAB_0c27cae8;
LAB_0c27cb78:
          *(int *)(param_1 + 0x2cc) = (int)uVar18;
        }
        iVar16 = (int)uVar18;
        uVar18 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),in_r12);
        *(int *)(iVar16 + 0x3c) = iVar3;
        *(int *)(iVar3 + 0x44) = iVar16;
        uVar10 = uVar9;
      }
      *(int **)(iVar16 + 0x48) = param_4;
      iVar14 = *(int *)(iVar8 + 0x3c);
      *(int *)(iVar8 + 0x48) = iVar2;
      iVar3 = *(int *)(iVar14 + 0x40);
      *(int *)(iVar8 + 0x3c) = iVar3;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 0x44) = iVar8;
      }
      iVar3 = *(int *)(iVar8 + 0x44);
      *(int *)(iVar14 + 0x44) = iVar3;
      if (iVar3 == 0) {
        *(int *)(param_1 + 0x2cc) = iVar14;
      }
      else {
        bVar17 = iVar8 == *(int *)(iVar3 + 0x3c);
        if (bVar17) {
          *(int *)(iVar3 + 0x3c) = iVar14;
        }
        if (!bVar17) {
          *(int *)(iVar3 + 0x40) = iVar14;
        }
      }
      *(int *)(iVar14 + 0x40) = iVar8;
      *(int *)(iVar8 + 0x44) = iVar14;
      iVar3 = *(int *)((int)uVar18 + 0x44);
      uVar1 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),uVar10);
    } while (iVar3 != 0);
  }
LAB_0c27ca6a:
  uVar18 = uVar1;
  *(undefined4 *)(*(int *)(param_1 + 0x2cc) + 0x48) = 0;
LAB_0c27c8de:
  iVar2 = (int)uVar18;
  piStack_164 = (int *)CONCAT31(piStack_164._1_3_,0x2a);
LAB_0c27c8f0:
  iVar3 = FUN_0c27bb18();
  iVar3 = FUN_0ca2a76c(*(undefined4 *)(iVar3 + 0x2d4),&piStack_164,1);
  if (iVar3 < 0) goto LAB_0c27c8e4;
  iVar3 = FUN_0ca66264(3,auStack_16c,0);
  if (iVar3 == 0) {
    uVar13 = *(uint *)(iVar2 + 0x30);
    *(int *)(iVar2 + 0x34) = (int)((ulonglong)uVar18 >> 0x20);
    if ((int)(uVar13 << 0x1d) < 0) {
      return (int *)0x0;
    }
    *(uint *)(iVar2 + 0x30) = uVar13 | 4;
    if (-1 < (int)(uVar13 << 0x1c)) {
      return (int *)0x0;
    }
    *(int *)(*(int *)(iVar2 + 4) + 4) = *(int *)(*(int *)(iVar2 + 4) + 4) + 1;
    return (int *)0x0;
  }
LAB_0c27cbc4:
  FUN_0c27c008();
LAB_0c27cbc8:
  FUN_0ca3dfe4(0x2cbe5ce4,0xdf,0);
  goto LAB_0c27cbd2;
LAB_0c27c8e4:
  piVar12 = (int *)FUN_0ca40254();
  if (*piVar12 != 4) goto LAB_0c27cbdc;
  goto LAB_0c27c8f0;
  while (piVar12 = (int *)FUN_0ca40254(), *piVar12 == 4) {
LAB_0c27cb9e:
    iVar3 = FUN_0c27bb18();
    iVar3 = FUN_0ca2a76c(*(undefined4 *)(iVar3 + 0x2d4),&piStack_164,1);
    if (-1 < iVar3) {
      iVar3 = FUN_0ca66264(3,auStack_16c,0);
      if (iVar3 == 0) {
        return (int *)-iVar2;
      }
      goto LAB_0c27cbc4;
    }
  }
LAB_0c27cbdc:
  FUN_0c27c01c();
  return (int *)0xffffffea;
}


