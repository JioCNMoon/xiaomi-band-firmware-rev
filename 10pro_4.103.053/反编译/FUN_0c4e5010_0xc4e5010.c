// FUN_0c4e5010 @ 0xc4e5010  (thumb)

uint * FUN_0c4e5010(uint *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  uint *puVar6;
  int *piVar7;
  undefined1 *puVar8;
  byte bVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  undefined1 *puVar16;
  uint *unaff_r5;
  uint *puVar17;
  int *piVar18;
  uint *puVar19;
  byte *pbVar20;
  uint uVar21;
  uint *puVar22;
  uint *puVar23;
  undefined4 uVar24;
  bool bVar25;
  undefined8 uVar26;
  undefined4 *puStack_dc;
  int *piStack_d8;
  uint *puStack_d4;
  uint *puStack_d0;
  int iStack_cc;
  undefined1 auStack_c8 [4];
  int *piStack_c4;
  int *piStack_c0;
  int *piStack_bc;
  int *piStack_b8;
  undefined1 *puStack_b4;
  undefined1 auStack_ac [4];
  int *piStack_a8;
  int *piStack_a4;
  int *piStack_a0;
  int *piStack_9c;
  int *piStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined1 uStack_8c;
  uint *puStack_88;
  uint *puStack_84;
  uint *puStack_80;
  undefined1 *puStack_7c;
  uint *puStack_78;
  uint *puStack_74;
  uint *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  uint *puStack_64;
  uint *puStack_60;
  undefined1 auStack_58 [4];
  byte *pbStack_54;
  uint *puStack_50;
  int *piStack_4c;
  uint *puStack_48;
  uint *puStack_44;
  int *piStack_40;
  int iStack_3c;
  uint *puStack_38;
  uint *puStack_34;
  uint *puStack_30;
  int *piStack_2c;
  
  piStack_40 = *(int **)(param_2 + 0x28);
  if (piStack_40 != (int *)0x0) {
    uVar10 = *(uint *)(param_2 + 0x2c);
    *param_1 = (uint)piStack_40;
    param_1[1] = uVar10;
    if (uVar10 == 0) {
      return param_1;
    }
    piVar11 = (int *)(uVar10 + 4);
    do {
      ExclusiveAccess(piVar11);
      bVar25 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar25);
    *piVar11 = *piVar11 + 1;
    return param_1;
  }
  iStack_3c = param_2;
  puVar1 = (undefined4 *)FUN_0c4e1fb4(param_2);
  pbStack_54 = (byte *)puVar1[1];
  if ((byte *)*puVar1 == pbStack_54) {
    *param_1 = (uint)piStack_40;
    param_1[1] = (uint)piStack_40;
    return param_1;
  }
  puVar22 = (uint *)((byte *)*puVar1 + 1);
  puStack_44 = (uint *)(param_2 + 8);
  puStack_50 = param_1;
LAB_0c4e5064:
  puVar19 = *(uint **)(iStack_3c + 8);
  puStack_34 = (uint *)((int)puVar22 + -1);
  if (puVar19 != (uint *)0x0) {
    uVar10 = *puVar22;
    unaff_r5 = puVar19;
    puStack_38 = puVar19;
    do {
      while( true ) {
        param_1 = unaff_r5 + 4;
        if ((int)((uint)(byte)unaff_r5[4] << 0x1f) < 0) {
          puVar19 = (uint *)unaff_r5[5];
          pbVar3 = (byte *)unaff_r5[6];
        }
        else {
          puVar19 = (uint *)(uint)(byte)((byte)unaff_r5[4] >> 1);
          pbVar3 = (byte *)((int)unaff_r5 + 0x11);
        }
        if ((uVar10 & 0x100000000000000) == 0) {
          puVar23 = (uint *)(uint)(byte)((byte)*puStack_34 >> 1);
          puVar6 = puVar22;
        }
        else {
          puVar23 = *(uint **)((int)puVar22 + 3);
          puVar6 = *(uint **)((int)puVar22 + 7);
        }
        puVar17 = puVar19;
        if (puVar23 <= puVar19) {
          puVar17 = puVar23;
        }
        iVar2 = FUN_0ca4ed90(puVar6,pbVar3,puVar17);
        if (iVar2 != 0) break;
        if (puVar19 <= puVar23) goto LAB_0c4e50be;
LAB_0c4e547e:
        unaff_r5 = (uint *)*unaff_r5;
        if (unaff_r5 == (uint *)0x0) {
          unaff_r5 = (uint *)0x0;
          goto LAB_0c4e5308;
        }
      }
      if (iVar2 < 0) goto LAB_0c4e547e;
LAB_0c4e50be:
      if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
        puVar19 = (uint *)unaff_r5[5];
        pbVar3 = (byte *)unaff_r5[6];
      }
      else {
        puVar19 = (uint *)(uint)(byte)((byte)*param_1 >> 1);
        pbVar3 = (byte *)((int)unaff_r5 + 0x11);
      }
      puVar17 = puVar23;
      if (puVar19 <= puVar23) {
        puVar17 = puVar19;
      }
      iVar2 = FUN_0ca4ed90(pbVar3,puVar6,puVar17);
      puVar17 = puStack_38;
      if (iVar2 == 0) {
        if (puVar23 <= puVar19) {
LAB_0c4e50ea:
          puStack_38 = puStack_44;
          param_1 = puStack_44;
          if ((uVar10 & 0x100000000000000) == 0) goto LAB_0c4e50fe;
          goto LAB_0c4e52a2;
        }
      }
      else if (-1 < iVar2) goto LAB_0c4e50ea;
      unaff_r5 = (uint *)unaff_r5[1];
    } while (unaff_r5 != (uint *)0x0);
  }
LAB_0c4e5308:
  FUN_0c4e4b38(&puStack_30,iStack_3c,puStack_34);
  piStack_4c = piStack_2c;
  piVar11 = piStack_40;
  puStack_48 = puStack_30;
  puStack_30 = (uint *)0x0;
  piStack_2c = (int *)0x0;
  if (piStack_40 != (int *)0x0) {
    iVar2 = piStack_40[1];
    piStack_40[1] = iVar2 + -1;
    if (iVar2 == 0) {
      (**(code **)(*piStack_40 + 8))(piStack_40);
      FUN_0c9c1c5c(piVar11);
    }
    piVar11 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar2 = piStack_2c[1], piStack_2c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)(*piStack_2c + 8))(piStack_2c);
      FUN_0c9c1c5c(piVar11);
    }
  }
  puStack_64 = puVar22;
  if ((int)((uint)*(byte *)((int)puVar22 + -1) << 0x1f) < 0) {
    puStack_64 = *(uint **)((int)puVar22 + 7);
  }
  puStack_60 = puStack_48;
  uStack_68 = 0x199;
  FUN_0ca4ef40(6,0,0x2cc21d78,0x2cc21d60);
  puVar6 = puStack_44;
  puVar23 = puStack_44;
  if (*(uint **)(iStack_3c + 8) != (uint *)0x0) {
    puStack_38 = (uint *)(*(byte *)((int)puVar22 + -1) & 1);
    puVar19 = *(uint **)(iStack_3c + 8);
    do {
      puVar6 = puVar19;
      param_1 = puVar6 + 4;
      if ((int)((uint)(byte)puVar6[4] << 0x1f) < 0) {
        uVar10 = puVar6[5];
        pbVar3 = (byte *)puVar6[6];
      }
      else {
        uVar10 = (uint)(byte)((byte)puVar6[4] >> 1);
        pbVar3 = (byte *)((int)puVar6 + 0x11);
      }
      if (puStack_38 == (uint *)0x0) {
        uVar12 = (uint)(byte)((byte)*puStack_34 >> 1);
        unaff_r5 = puVar22;
      }
      else {
        uVar12 = *(uint *)((int)puVar22 + 3);
        unaff_r5 = *(uint **)((int)puVar22 + 7);
      }
      uVar15 = uVar10;
      if (uVar12 <= uVar10) {
        uVar15 = uVar12;
      }
      iVar2 = FUN_0ca4ed90(unaff_r5,pbVar3,uVar15);
      if (iVar2 == 0) {
        if (uVar10 <= uVar12) goto LAB_0c4e53d4;
LAB_0c4e550e:
        puVar19 = (uint *)*puVar6;
        puVar23 = puVar6;
      }
      else {
        if (iVar2 < 0) goto LAB_0c4e550e;
LAB_0c4e53d4:
        if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
          uVar10 = puVar6[5];
          pbVar3 = (byte *)puVar6[6];
        }
        else {
          uVar10 = (uint)(byte)((byte)*param_1 >> 1);
          pbVar3 = (byte *)((int)puVar6 + 0x11);
        }
        uVar15 = uVar12;
        if (uVar10 <= uVar12) {
          uVar15 = uVar10;
        }
        iVar2 = FUN_0ca4ed90(pbVar3,unaff_r5,uVar15);
        if (iVar2 == 0) {
          if (uVar12 <= uVar10) {
LAB_0c4e53fc:
            if (*puVar23 != 0) {
              puVar17 = (uint *)(*puVar23 + 0x10);
              goto LAB_0c4e540a;
            }
            break;
          }
        }
        else if (-1 < iVar2) goto LAB_0c4e53fc;
        puVar19 = (uint *)puVar6[1];
        puVar23 = puVar6 + 1;
      }
    } while (puVar19 != (uint *)0x0);
  }
  puVar19 = (uint *)FUN_0c9c1e5c(0x24);
  puVar17 = puVar19 + 4;
  if (puVar17 != (uint *)0x0) {
    piVar11 = (int *)((uint)*(byte *)((int)puVar22 + -1) << 0x1f);
    if ((int)piVar11 < 0) {
      puVar14 = *(uint **)((int)puVar22 + 3);
      piVar7 = *(int **)((int)puVar22 + 7);
      if (puVar14 < (uint *)0xb) {
        *(byte *)puVar17 = (byte)((int)puVar14 << 1);
        pbVar3 = (byte *)((int)puVar19 + 0x11);
      }
      else {
        piStack_40 = piVar7;
        if ((uint *)0xffffffef < puVar14) goto LAB_0c4e5b22;
        puStack_34 = (uint *)((uint)(puVar14 + 4) & 0xfffffff0);
        puStack_38 = puVar14;
        pbVar3 = (byte *)FUN_0c9c1e5c(puStack_34);
        puVar19[5] = (uint)puStack_38;
        puVar19[6] = (uint)pbVar3;
        *puVar17 = (uint)puStack_34 | 1;
        piVar7 = piStack_40;
        puVar14 = puStack_38;
      }
      func_0x0c595c58(pbVar3,piVar7,(byte *)((int)puVar14 + 1));
    }
    else {
      uVar10 = puStack_34[1];
      uVar12 = puStack_34[2];
      *puVar17 = *puStack_34;
      puVar19[5] = uVar10;
      puVar19[6] = uVar12;
    }
    puVar19[7] = 0;
    puVar19[8] = 0;
  }
  *puVar19 = 0;
  puVar19[1] = 0;
  puVar19[2] = (uint)puVar6;
  *puVar23 = (uint)puVar19;
  if (**(int **)(iStack_3c + 4) != 0) {
    *(int *)(iStack_3c + 4) = **(int **)(iStack_3c + 4);
    puVar19 = (uint *)*puVar23;
  }
  puVar6 = *(uint **)(iStack_3c + 8);
  bVar25 = puVar19 == puVar6;
  iVar2 = iStack_3c;
  if (bVar25) {
    iVar2 = 1;
  }
  bVar9 = (byte)iVar2;
  if (!bVar25) {
    bVar9 = 0;
  }
  *(byte *)(puVar19 + 3) = bVar9;
  if (!bVar25) {
    do {
      puVar23 = (uint *)puVar19[2];
      if ((byte)puVar23[3] != 0) break;
      puVar13 = (uint *)puVar23[2];
      puVar14 = (uint *)*puVar13;
      if (puVar23 == puVar14) {
        puVar14 = (uint *)puVar13[1];
        if ((puVar14 == (uint *)0x0) ||
           (unaff_r5 = (uint *)(uint)(byte)puVar14[3], unaff_r5 != (uint *)0x0)) {
          if ((uint *)*puVar23 != puVar19) {
            puVar19 = (uint *)puVar23[1];
            uVar10 = *puVar19;
            puVar23[1] = uVar10;
            if (uVar10 != 0) {
              *(uint **)(uVar10 + 8) = puVar23;
              puVar13 = (uint *)puVar23[2];
            }
            puVar19[2] = (uint)puVar13;
            puVar6 = (uint *)*puVar13;
            if (puVar23 == puVar6) {
              *puVar13 = (uint)puVar19;
            }
            if (puVar23 != puVar6) {
              puVar13[1] = (uint)puVar19;
            }
            *puVar19 = (uint)puVar23;
            puVar23[2] = (uint)puVar19;
            puVar23 = puVar19;
          }
          *(byte *)(puVar23 + 3) = 1;
          piVar11 = (int *)puVar23[2];
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar5 = *piVar11;
          iVar2 = *(int *)(iVar5 + 4);
          *piVar11 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar11;
          }
          piVar7 = (int *)piVar11[2];
          *(int **)(iVar5 + 8) = piVar7;
          piVar18 = (int *)*piVar7;
          if (piVar11 == piVar18) {
            *piVar7 = iVar5;
          }
          if (piVar11 != piVar18) {
            piVar7[1] = iVar5;
          }
          *(int **)(iVar5 + 4) = piVar11;
          piVar11[2] = iVar5;
          break;
        }
      }
      else if ((puVar14 == (uint *)0x0) ||
              (unaff_r5 = (uint *)(uint)(byte)puVar14[3], unaff_r5 != (uint *)0x0)) {
        if ((uint *)*puVar23 == puVar19) {
          uVar10 = puVar19[1];
          *puVar23 = uVar10;
          if (uVar10 != 0) {
            *(uint **)(uVar10 + 8) = puVar23;
            puVar13 = (uint *)puVar23[2];
          }
          puVar19[2] = (uint)puVar13;
          puVar6 = (uint *)*puVar13;
          if (puVar23 == puVar6) {
            *puVar13 = (uint)puVar19;
          }
          if (puVar23 != puVar6) {
            puVar13[1] = (uint)puVar19;
          }
          puVar19[1] = (uint)puVar23;
          puVar23[2] = (uint)puVar19;
          puVar13 = (uint *)puVar19[2];
          puVar23 = puVar19;
        }
        *(byte *)(puVar23 + 3) = 1;
        *(byte *)(puVar13 + 3) = 0;
        puVar19 = (uint *)puVar13[1];
        uVar10 = *puVar19;
        puVar13[1] = uVar10;
        if (uVar10 != 0) {
          *(uint **)(uVar10 + 8) = puVar13;
        }
        puVar1 = (undefined4 *)puVar13[2];
        puVar19[2] = (uint)puVar1;
        puVar6 = (uint *)*puVar1;
        if (puVar6 == puVar13) {
          *puVar1 = puVar19;
        }
        if (puVar6 != puVar13) {
          puVar1[1] = puVar19;
        }
        *puVar19 = (uint)puVar13;
        puVar13[2] = (uint)puVar19;
        break;
      }
      *(byte *)(puVar23 + 3) = 1;
      *(bool *)(puVar13 + 3) = puVar6 == puVar13;
      *(byte *)(puVar14 + 3) = 1;
      puVar19 = puVar13;
    } while (puVar6 != puVar13);
  }
  *(int *)(iStack_3c + 0xc) = *(int *)(iStack_3c + 0xc) + 1;
LAB_0c4e540a:
  if (piStack_4c != (int *)0x0) {
    piVar11 = piStack_4c + 1;
    do {
      ExclusiveAccess(piVar11);
      bVar25 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar25);
    *piVar11 = *piVar11 + 1;
  }
  piVar11 = (int *)puVar17[4];
  puVar17[3] = (uint)puStack_48;
  puVar17[4] = (uint)piStack_4c;
  if ((piVar11 != (int *)0x0) && (iVar2 = piVar11[1], piVar11[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar11 + 8))(piVar11);
    FUN_0c9c1c5c(piVar11);
  }
  puVar19 = puStack_50;
  if (puStack_48 == (uint *)0x0) {
    piStack_40 = piStack_4c;
    goto LAB_0c4e5452;
  }
  if (piStack_4c == (int *)0x0) {
    piVar7 = *(int **)(iStack_3c + 0x2c);
    *(uint **)(iStack_3c + 0x28) = puStack_48;
    *(undefined4 *)(iStack_3c + 0x2c) = 0;
    if (piVar7 == (int *)0x0) {
      *puStack_50 = (uint)puStack_48;
      puStack_50[1] = 0;
      return puStack_50;
    }
  }
  else {
    piVar11 = piStack_4c + 1;
    do {
      ExclusiveAccess(piVar11);
      bVar25 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar25);
    *piVar11 = *piVar11 + 1;
    piVar7 = *(int **)(iStack_3c + 0x2c);
    *(uint **)(iStack_3c + 0x28) = puStack_48;
    *(int **)(iStack_3c + 0x2c) = piStack_4c;
    if (piVar7 == (int *)0x0) {
      piStack_40 = piStack_4c;
      *puStack_50 = (uint)puStack_48;
      puStack_50[1] = (uint)piStack_4c;
      do {
        ExclusiveAccess(piVar11);
        bVar25 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar25);
      *piVar11 = *piVar11 + 1;
      goto LAB_0c4e5266;
    }
  }
  iVar2 = piVar7[1];
  piVar7[1] = iVar2 + -1;
  if (iVar2 == 0) {
    (**(code **)(*piVar7 + 8))(piVar7);
    FUN_0c9c1c5c(piVar7);
  }
  uVar10 = *(uint *)(iStack_3c + 0x2c);
  *puVar19 = *(uint *)(iStack_3c + 0x28);
  puVar19[1] = uVar10;
  if (uVar10 != 0) {
    piVar11 = (int *)(uVar10 + 4);
    do {
      ExclusiveAccess(piVar11);
      bVar25 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar25);
    *piVar11 = *piVar11 + 1;
  }
  piStack_40 = piStack_4c;
  goto LAB_0c4e525e;
LAB_0c4e52a2:
  do {
    puVar19 = puVar17;
    if ((int)((uint)(byte)puVar19[4] << 0x1f) < 0) {
      puVar17 = (uint *)puVar19[5];
      pbVar3 = (byte *)puVar19[6];
    }
    else {
      puVar17 = (uint *)(uint)(byte)((byte)puVar19[4] >> 1);
      pbVar3 = (byte *)((int)puVar19 + 0x11);
    }
    puVar14 = puVar17;
    if (puVar23 <= puVar17) {
      puVar14 = puVar23;
    }
    iVar2 = FUN_0ca4ed90(puVar6,pbVar3);
    if (iVar2 == 0) {
      if (puVar17 <= puVar23) {
LAB_0c4e52d0:
        if ((int)((uint)(byte)puVar19[4] << 0x1f) < 0) {
          puVar17 = (uint *)puVar19[5];
          pbVar3 = (byte *)puVar19[6];
        }
        else {
          puVar17 = (uint *)(uint)(byte)((byte)puVar19[4] >> 1);
          pbVar3 = (byte *)((int)puVar19 + 0x11);
        }
        puVar14 = puVar23;
        if (puVar17 <= puVar23) {
          puVar14 = puVar17;
        }
        iVar2 = FUN_0ca4ed90(pbVar3,puVar6);
        if (iVar2 == 0) {
          if (puVar23 <= puVar17) goto LAB_0c4e5154;
        }
        else if (-1 < iVar2) goto LAB_0c4e5154;
        if ((uint *)puVar19[1] == (uint *)0x0) goto LAB_0c4e5624;
        puVar17 = (uint *)puVar19[1];
        param_1 = puVar19 + 1;
        goto LAB_0c4e52a2;
      }
    }
    else if (-1 < iVar2) goto LAB_0c4e52d0;
    puVar17 = (uint *)*puVar19;
    param_1 = puVar19;
  } while ((uint *)*puVar19 != (uint *)0x0);
  goto LAB_0c4e5628;
LAB_0c4e50fe:
  do {
    puVar19 = puVar17;
    if ((int)((uint)(byte)puVar19[4] << 0x1f) < 0) {
      puVar17 = (uint *)puVar19[5];
      pbVar3 = (byte *)puVar19[6];
    }
    else {
      puVar17 = (uint *)(uint)(byte)((byte)puVar19[4] >> 1);
      pbVar3 = (byte *)((int)puVar19 + 0x11);
    }
    puVar14 = puVar17;
    if (puVar23 <= puVar17) {
      puVar14 = puVar23;
    }
    iVar2 = FUN_0ca4ed90(puVar6,pbVar3);
    if (iVar2 == 0) {
      if (puVar17 <= puVar23) {
LAB_0c4e512c:
        if ((int)((uint)(byte)puVar19[4] << 0x1f) < 0) {
          puVar17 = (uint *)puVar19[5];
          pbVar3 = (byte *)puVar19[6];
        }
        else {
          puVar17 = (uint *)(uint)(byte)((byte)puVar19[4] >> 1);
          pbVar3 = (byte *)((int)puVar19 + 0x11);
        }
        puVar14 = puVar17;
        if (puVar23 <= puVar17) {
          puVar14 = puVar23;
        }
        iVar2 = FUN_0ca4ed90(pbVar3,puVar6);
        if (iVar2 == 0) {
          if (puVar23 <= puVar17) goto LAB_0c4e5154;
        }
        else if (-1 < iVar2) goto LAB_0c4e5154;
        if ((uint *)puVar19[1] == (uint *)0x0) goto LAB_0c4e5624;
        puVar17 = (uint *)puVar19[1];
        param_1 = puVar19 + 1;
        goto LAB_0c4e50fe;
      }
    }
    else if (-1 < iVar2) goto LAB_0c4e512c;
    puVar17 = (uint *)*puVar19;
    param_1 = puVar19;
  } while ((uint *)*puVar19 != (uint *)0x0);
LAB_0c4e5628:
  puVar6 = (uint *)FUN_0c9c1e5c(0x24);
  unaff_r5 = puVar6 + 4;
  if (unaff_r5 != (uint *)0x0) {
    piVar11 = (int *)(uint)*(byte *)((int)puVar22 + -1);
    if ((int)piVar11 << 0x1f < 0) {
      puVar23 = *(uint **)((int)puVar22 + 3);
      puVar17 = *(uint **)((int)puVar22 + 7);
      if (puVar23 < (uint *)0xb) {
        *(byte *)unaff_r5 = (byte)((int)puVar23 << 1);
        pbVar3 = (byte *)((int)puVar6 + 0x11);
      }
      else {
        if ((uint *)0xffffffef < puVar23) goto LAB_0c4e5b22;
        puStack_48 = puVar17;
        pbVar3 = (byte *)FUN_0c9c1e5c((uint)(puVar23 + 4) & 0xfffffff0);
        *unaff_r5 = (uint)(puVar23 + 4) & 0xfffffff0 | 1;
        puVar6[5] = (uint)puVar23;
        puVar6[6] = (uint)pbVar3;
        puVar17 = puStack_48;
      }
      func_0x0c595c58(pbVar3,puVar17,(byte *)((int)puVar23 + 1));
    }
    else {
      uVar10 = puStack_34[1];
      uVar12 = puStack_34[2];
      *unaff_r5 = *puStack_34;
      puVar6[5] = uVar10;
      puVar6[6] = uVar12;
    }
    puVar6[7] = 0;
    puVar6[8] = 0;
  }
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar6[2] = (uint)puVar19;
  *param_1 = (uint)puVar6;
  if (**(int **)(iStack_3c + 4) != 0) {
    *(int *)(iStack_3c + 4) = **(int **)(iStack_3c + 4);
    puVar6 = (uint *)*param_1;
  }
  puVar19 = *(uint **)(iStack_3c + 8);
  bVar25 = puVar19 == puVar6;
  iVar2 = iStack_3c;
  if (bVar25) {
    iVar2 = 1;
  }
  bVar9 = (byte)iVar2;
  if (!bVar25) {
    bVar9 = 0;
  }
  *(byte *)(puVar6 + 3) = bVar9;
  if (!bVar25) {
    do {
      puVar23 = (uint *)puVar6[2];
      if ((byte)puVar23[3] != 0) break;
      puVar14 = (uint *)puVar23[2];
      puVar17 = (uint *)*puVar14;
      if (puVar23 == puVar17) {
        puVar17 = (uint *)puVar14[1];
        if ((puVar17 == (uint *)0x0) || ((byte)puVar17[3] != 0)) {
          if ((uint *)*puVar23 != puVar6) {
            puVar19 = (uint *)puVar23[1];
            uVar10 = *puVar19;
            puVar23[1] = uVar10;
            if (uVar10 != 0) {
              *(uint **)(uVar10 + 8) = puVar23;
              puVar14 = (uint *)puVar23[2];
            }
            puVar19[2] = (uint)puVar14;
            puVar6 = (uint *)*puVar14;
            if (puVar23 == puVar6) {
              *puVar14 = (uint)puVar19;
            }
            if (puVar23 != puVar6) {
              puVar14[1] = (uint)puVar19;
            }
            *puVar19 = (uint)puVar23;
            puVar23[2] = (uint)puVar19;
            puVar14 = (uint *)puVar19[2];
            puVar23 = puVar19;
          }
          *(byte *)(puVar23 + 3) = 1;
          *(byte *)(puVar14 + 3) = 0;
          uVar12 = *puVar14;
          uVar10 = *(uint *)(uVar12 + 4);
          *puVar14 = uVar10;
          if (uVar10 != 0) {
            *(uint **)(uVar10 + 8) = puVar14;
          }
          puVar19 = (uint *)puVar14[2];
          *(uint **)(uVar12 + 8) = puVar19;
          puVar6 = (uint *)*puVar19;
          if (puVar6 == puVar14) {
            *puVar19 = uVar12;
          }
          if (puVar6 != puVar14) {
            puVar19[1] = uVar12;
          }
          *(uint **)(uVar12 + 4) = puVar14;
          puVar14[2] = uVar12;
          break;
        }
      }
      else if ((puVar17 == (uint *)0x0) || ((byte)puVar17[3] != 0)) {
        if ((uint *)*puVar23 == puVar6) {
          uVar10 = puVar6[1];
          *puVar23 = uVar10;
          if (uVar10 != 0) {
            *(uint **)(uVar10 + 8) = puVar23;
            puVar14 = (uint *)puVar23[2];
          }
          puVar6[2] = (uint)puVar14;
          puVar19 = (uint *)*puVar14;
          if (puVar23 == puVar19) {
            *puVar14 = (uint)puVar6;
          }
          if (puVar23 != puVar19) {
            puVar14[1] = (uint)puVar6;
          }
          puVar6[1] = (uint)puVar23;
          puVar23[2] = (uint)puVar6;
          puVar14 = (uint *)puVar6[2];
          puVar23 = puVar6;
        }
        *(byte *)(puVar23 + 3) = 1;
        *(byte *)(puVar14 + 3) = 0;
        puVar19 = (uint *)puVar14[1];
        uVar10 = *puVar19;
        puVar14[1] = uVar10;
        if (uVar10 != 0) {
          *(uint **)(uVar10 + 8) = puVar14;
        }
        puVar1 = (undefined4 *)puVar14[2];
        puVar19[2] = (uint)puVar1;
        puVar6 = (uint *)*puVar1;
        if (puVar6 == puVar14) {
          *puVar1 = puVar19;
        }
        if (puVar6 != puVar14) {
          puVar1[1] = puVar19;
        }
        *puVar19 = (uint)puVar14;
        puVar14[2] = (uint)puVar19;
        break;
      }
      *(byte *)(puVar23 + 3) = 1;
      *(bool *)(puVar14 + 3) = puVar19 == puVar14;
      *(byte *)(puVar17 + 3) = 1;
      puVar6 = puVar14;
    } while (puVar19 != puVar14);
  }
  *(int *)(iStack_3c + 0xc) = *(int *)(iStack_3c + 0xc) + 1;
LAB_0c4e5162:
  if (unaff_r5[3] != 0) {
    puVar6 = puStack_44;
    param_1 = puStack_50;
    if (*(uint **)(iStack_3c + 8) == (uint *)0x0) goto LAB_0c4e571a;
    pbVar3 = (byte *)((int)puStack_34 + 1);
    uVar10 = *puStack_34;
    puStack_44 = (uint *)(((uint)(byte)uVar10 << 0x18) >> 0x19);
    puStack_48 = puStack_50;
    puVar22 = *(uint **)(iStack_3c + 8);
    goto LAB_0c4e518c;
  }
LAB_0c4e5452:
  pbVar3 = (byte *)((int)puVar22 + 0xb);
  puVar22 = puVar22 + 3;
  if (pbStack_54 == pbVar3) goto code_r0x0c4e5462;
  goto LAB_0c4e5064;
LAB_0c4e5154:
  if (*param_1 != 0) {
    unaff_r5 = (uint *)(*param_1 + 0x10);
    goto LAB_0c4e5162;
  }
  goto LAB_0c4e5628;
LAB_0c4e5624:
  param_1 = puVar19 + 1;
  goto LAB_0c4e5628;
code_r0x0c4e5462:
  *puStack_50 = 0;
  puStack_50[1] = 0;
  puVar19 = puStack_50;
  goto LAB_0c4e525e;
LAB_0c4e518c:
  do {
    puVar6 = puVar22;
    if ((int)((uint)(byte)puVar6[4] << 0x1f) < 0) {
      puVar22 = (uint *)puVar6[5];
      pbVar4 = (byte *)puVar6[6];
    }
    else {
      puVar22 = (uint *)(uint)(byte)((byte)puVar6[4] >> 1);
      pbVar4 = (byte *)((int)puVar6 + 0x11);
    }
    pbVar20 = pbVar3;
    puVar19 = puStack_44;
    if (((byte)uVar10 & 1) != 0) {
      pbVar20 = (byte *)puStack_34[2];
      puVar19 = (uint *)puStack_34[1];
    }
    puVar23 = puVar22;
    if (puVar19 <= puVar22) {
      puVar23 = puVar19;
    }
    iVar2 = FUN_0ca4ed90(pbVar20,pbVar4,puVar23);
    if (iVar2 == 0) {
      if (puVar22 <= puVar19) {
LAB_0c4e51c8:
        if ((int)((uint)(byte)puVar6[4] << 0x1f) < 0) {
          puVar22 = (uint *)puVar6[5];
          pbVar4 = (byte *)puVar6[6];
        }
        else {
          puVar22 = (uint *)(uint)(byte)((byte)puVar6[4] >> 1);
          pbVar4 = (byte *)((int)puVar6 + 0x11);
        }
        puVar23 = puVar19;
        if (puVar22 <= puVar19) {
          puVar23 = puVar22;
        }
        iVar2 = FUN_0ca4ed90(pbVar4,pbVar20,puVar23);
        param_1 = puStack_48;
        if (iVar2 == 0) {
          if (puVar19 <= puVar22) {
LAB_0c4e51f0:
            if (*puStack_38 != 0) {
              unaff_r5 = (uint *)(*puStack_38 + 0x10);
              goto LAB_0c4e5202;
            }
            break;
          }
        }
        else if (-1 < iVar2) goto LAB_0c4e51f0;
        if ((uint *)puVar6[1] == (uint *)0x0) {
          puStack_38 = puVar6 + 1;
          break;
        }
        puVar22 = (uint *)puVar6[1];
        puStack_38 = puVar6 + 1;
        goto LAB_0c4e518c;
      }
    }
    else if (-1 < iVar2) goto LAB_0c4e51c8;
    puVar22 = (uint *)*puVar6;
    param_1 = puStack_48;
    puStack_38 = puVar6;
  } while ((uint *)*puVar6 != (uint *)0x0);
LAB_0c4e571a:
  puVar19 = (uint *)FUN_0c9c1e5c(0x24);
  unaff_r5 = puVar19 + 4;
  if (unaff_r5 != (uint *)0x0) {
    piVar11 = (int *)((uint)(byte)*puStack_34 << 0x1f);
    if ((int)piVar11 < 0) {
      puVar23 = (uint *)puStack_34[1];
      puVar22 = (uint *)puStack_34[2];
      if (puVar23 < (uint *)0xb) {
        *(byte *)unaff_r5 = (byte)((int)puVar23 << 1);
        pbVar3 = (byte *)((int)puVar19 + 0x11);
      }
      else {
        puVar14 = puStack_34;
        if ((uint *)0xffffffef < puVar23) {
LAB_0c4e5b22:
          uVar24 = 0xc4e5b27;
          uVar26 = FUN_0ca47fd4();
          iVar2 = (int)((ulonglong)uVar26 >> 0x20);
          puVar17 = (uint *)uVar26;
          puStack_88 = puVar6;
          puStack_84 = unaff_r5;
          puStack_80 = puVar19;
          puStack_7c = auStack_58;
          puStack_78 = param_1;
          puStack_74 = puVar23;
          puStack_70 = puVar22;
          uStack_6c = uVar24;
          FUN_0c517d34(&puStack_d4,puVar14,0x2e);
          if (piVar11 != (int *)0x0) {
            *(undefined1 *)piVar11 = 0;
          }
          if ((int)((uint)(byte)*puVar14 << 0x1f) < 0) {
            uVar10 = puVar14[1];
          }
          else {
            uVar10 = (uint)(byte)((byte)*puVar14 >> 1);
          }
          if (uVar10 == 0) {
            *(undefined2 *)puVar17 = 0;
            goto LAB_0c4e5b58;
          }
          FUN_0c4e5010(&puStack_dc,iVar2);
          piVar7 = piStack_d8;
          if (puStack_dc == (undefined4 *)0x0) {
            if ((int)((uint)*(byte *)(iVar2 + 0x3c) << 0x1f) < 0) {
              uVar10 = *(uint *)(iVar2 + 0x40);
              if (uVar10 != 0) {
                piVar11 = (int *)(uVar10 + 1);
                if (piVar11 < (int *)0xfffffff0) goto LAB_0c4e5c50;
                FUN_0ca47fd4();
LAB_0c4e5e34:
                FUN_0ca3dfe4(0x2cc09334,0x89);
              }
LAB_0c4e5e3c:
              auStack_ac = (undefined1  [4])0x0;
              piStack_a8 = (int *)0x0;
              piStack_a4 = (int *)0x0;
            }
            else {
              uVar10 = (uint)(*(byte *)(iVar2 + 0x3c) >> 1);
              if (uVar10 == 0) goto LAB_0c4e5e3c;
              piVar11 = (int *)(uVar10 + 1);
LAB_0c4e5c50:
              if (piVar11 < (int *)0xb) {
                auStack_ac = (undefined1  [4])(((uint)piVar11 & 0x7f) << 1);
                piStack_a8 = (int *)0x0;
                piStack_a4 = (int *)0x0;
              }
              else {
                uVar12 = uVar10 + 0x11 & 0xfffffff0;
                piStack_a4 = (int *)FUN_0c9c1e5c(uVar12);
                auStack_ac = (undefined1  [4])(uVar12 | 1);
                piStack_a8 = piVar11;
              }
              piVar7 = piStack_a4;
              if (-1 < (int)auStack_ac << 0x1f) {
                piVar7 = (int *)(auStack_ac + 1);
              }
              *(undefined1 *)piVar7 = 0x5f;
              if ((int)((uint)*(byte *)(iVar2 + 0x3c) << 0x1f) < 0) {
                iVar2 = *(int *)(iVar2 + 0x44);
              }
              else {
                iVar2 = iVar2 + 0x3d;
              }
              func_0x0c595c58((undefined1 *)((int)piVar7 + 1),iVar2,uVar10);
              *(undefined1 *)((int)piVar7 + (int)piVar11) = 0;
            }
            puVar1 = (undefined4 *)FUN_0c9c2244(auStack_ac,0);
            auStack_c8 = (undefined1  [4])*puVar1;
            piStack_c4 = (int *)puVar1[1];
            piStack_c0 = (int *)puVar1[2];
            *puVar1 = 0;
            puVar1[1] = 0;
            puVar1[2] = 0;
            if ((int)auStack_ac << 0x1f < 0) {
              FUN_0c9c1eac(piStack_a4,(uint)auStack_ac & 0xfffffffe);
            }
            piVar11 = piStack_c0;
            if (-1 < (int)auStack_c8 << 0x1f) {
              piVar11 = (int *)(auStack_c8 + 1);
            }
            FUN_0ca4ef40(4,0,0x2cc21db4,0x2cc21da4,0x170,piVar11);
            if ((int)auStack_c8 << 0x1f < 0) {
              FUN_0c9c1eac(piStack_c0,(uint)auStack_c8 & 0xfffffffe);
            }
LAB_0c4e5d0a:
            *(undefined2 *)puVar17 = 0;
          }
          else {
            auStack_ac = (undefined1  [4])puStack_dc;
            piStack_a8 = piStack_d8;
            if (piStack_d8 == (int *)0x0) {
              uVar10 = FUN_0c4e2180(auStack_ac,&puStack_d4);
            }
            else {
              piVar18 = piStack_d8 + 1;
              do {
                ExclusiveAccess(piVar18);
                bVar25 = (bool)hasExclusiveAccess(piVar18);
              } while (!bVar25);
              *piVar18 = *piVar18 + 1;
              uVar10 = FUN_0c4e2180(auStack_ac,&puStack_d4);
              if ((piVar7 != (int *)0x0) && (iVar2 = piVar7[1], piVar7[1] = iVar2 + -1, iVar2 == 0))
              {
                (**(code **)(*piVar7 + 8))(piVar7);
                FUN_0c9c1c5c(piVar7);
              }
            }
            if (uVar10 == 0) goto LAB_0c4e5d0a;
            uVar12 = (uint)*(ushort *)(uVar10 + 0xe);
            piVar7 = (int *)(uVar12 & 0x400);
            if ((*(ushort *)(uVar10 + 0xe) & 0x400) == 0) {
              if (uVar12 != 4) goto LAB_0c4e5d0a;
              auStack_ac = (undefined1  [4])auStack_c8;
              uStack_8c = 0;
              uStack_94 = 0x100;
              uStack_90 = 0x144;
              puStack_b4 = (undefined1 *)0x100;
              auStack_c8 = (undefined1  [4])piVar7;
              piStack_c4 = piVar7;
              piStack_c0 = piVar7;
              piStack_bc = piVar7;
              piStack_b8 = piVar7;
              piStack_a8 = piVar7;
              piStack_a4 = piVar7;
              piStack_a0 = piVar7;
              piStack_9c = piVar7;
              piStack_98 = piVar7;
              FUN_0c4b5f8c(uVar10,auStack_ac);
              piVar7 = (int *)((int)piStack_bc + 1);
              if (piStack_b8 < piVar7) {
                piVar11 = piStack_c0;
                piVar18 = piStack_bc;
                if (piStack_c0 == (int *)0x0) goto LAB_0c4e5ee4;
                puVar8 = (undefined1 *)
                         ((int)piStack_b8 +
                         (((uint)((int)piStack_b8 + (1 - (int)piStack_c0)) >> 1) - (int)piStack_c0))
                ;
LAB_0c4e5eb6:
                piVar18 = (int *)((int)piVar18 - (int)piVar11);
                puVar16 = (undefined1 *)((int)piVar18 + 1);
                if ((undefined1 *)((int)piVar18 + 1) < puVar8) {
                  puVar16 = puVar8;
                }
                if (puVar16 == (undefined1 *)0x0) {
                  FUN_0ca57f88();
                  piStack_c0 = (int *)0x0;
                  piStack_b8 = (int *)0x0;
                }
                else {
                  piStack_c0 = (int *)norflash_calib_magic_word_valid_3(piVar11,puVar16);
                  piStack_bc = (int *)((int)piVar18 + (int)piStack_c0);
                  piStack_b8 = (int *)(puVar16 + (int)piStack_c0);
                  piVar7 = (int *)((int)piStack_bc + 1);
                  piVar18 = piStack_bc;
                  if (piVar7 <= piStack_b8) goto LAB_0c4e5d80;
                }
                piStack_bc = piVar18;
                piVar11 = (int *)FUN_0ca3dfe4(0x2cc09334,0x81,0);
LAB_0c4e5ee4:
                puVar8 = puStack_b4;
                if (auStack_c8 == (undefined1  [4])0x0) {
                  auStack_c8 = (undefined1  [4])FUN_0c9c1e5c(1);
                  piVar11 = piStack_c0;
                  puVar8 = puStack_b4;
                  piVar18 = piStack_bc;
                  piStack_c4 = (int *)auStack_c8;
                }
                goto LAB_0c4e5eb6;
              }
LAB_0c4e5d80:
              piVar11 = piStack_c0;
              *(undefined1 *)piStack_bc = 0;
              piStack_bc = piVar7;
              if (piVar7 == piStack_c0) goto LAB_0c4e5e34;
              piStack_bc = (int *)((int)piVar7 + -1);
              uVar12 = func_0x0c5975d8(piStack_c0);
              uVar10 = uVar12;
              if (10 < uVar12) goto LAB_0c4e5e62;
              uVar15 = (int)puVar17 + 1;
              *(char *)puVar17 = (char)(uVar12 << 1);
              if (uVar12 != 0) goto LAB_0c4e5e7c;
LAB_0c4e5daa:
              *(undefined1 *)(uVar15 + uVar12) = 0;
              FUN_0ca57f88(piStack_a0);
              if (piStack_a4 != (int *)0x0) {
                FUN_0c9c1eac(piStack_a4,1);
              }
              FUN_0ca57f88(piStack_c0);
              if (piStack_c4 != (int *)0x0) {
                FUN_0c9c1eac(piStack_c4,1);
              }
            }
            else {
              if (piVar11 != (int *)0x0) {
                *(undefined1 *)piVar11 = 1;
                uVar12 = (uint)*(ushort *)(uVar10 + 0xe);
                if ((*(ushort *)(uVar10 + 0xe) & 0x400) == 0) {
                  uVar12 = FUN_0ca3dfe4(0x2cc09220,0x692);
LAB_0c4e5e62:
                  uVar12 = uVar12 + 0x10 & 0xfffffff0;
                  uVar15 = FUN_0c9c1e5c(uVar12);
                  *puVar17 = uVar12 | 1;
                  puVar17[1] = uVar10;
                  puVar17[2] = uVar15;
                  uVar12 = uVar10;
LAB_0c4e5e7c:
                  uVar15 = func_0x0c595c58(uVar15,piVar11,uVar12);
                  goto LAB_0c4e5daa;
                }
              }
              if (-1 < (int)(uVar12 << 0x13)) {
                uVar10 = *(uint *)(uVar10 + 8);
              }
              uVar12 = func_0x0c5975d8(uVar10);
              if (uVar12 < 0xb) {
                uVar15 = (int)puVar17 + 1;
                *(char *)puVar17 = (char)(uVar12 << 1);
                if (uVar12 != 0) goto LAB_0c4e5dfe;
              }
              else {
                uVar21 = uVar12 + 0x10 & 0xfffffff0;
                uVar15 = FUN_0c9c1e5c(uVar21);
                *puVar17 = uVar21 | 1;
                puVar17[1] = uVar12;
                puVar17[2] = uVar15;
LAB_0c4e5dfe:
                uVar15 = func_0x0c595c58(uVar15,uVar10,uVar12);
              }
              *(undefined1 *)(uVar15 + uVar12) = 0;
            }
          }
          if ((piStack_d8 != (int *)0x0) &&
             (iVar2 = piStack_d8[1], piStack_d8[1] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)(*piStack_d8 + 8))(piStack_d8);
            FUN_0c9c1c5c(piStack_d8);
          }
LAB_0c4e5b58:
          puVar19 = puStack_d4;
          puVar22 = puStack_d0;
          if (puStack_d4 != (uint *)0x0) {
            while (puVar19 != puStack_d0) {
              while (puVar6 = puStack_d0 + -3, -1 < (int)((uint)(byte)*puVar6 << 0x1f)) {
                puVar22 = puStack_d4;
                puStack_d0 = puVar6;
                if (puVar19 == puVar6) goto LAB_0c4e5b70;
              }
              FUN_0c9c1eac(puStack_d0[-1],*puVar6 & 0xfffffffe);
              puStack_d0 = puVar6;
              puVar22 = puStack_d4;
            }
LAB_0c4e5b70:
            puStack_d0 = puVar19;
            FUN_0c9c1eac(puVar22,iStack_cc - (int)puVar22);
          }
          return puVar17;
        }
        pbVar3 = (byte *)FUN_0c9c1e5c((uint)(puVar23 + 4) & 0xfffffff0);
        *unaff_r5 = (uint)(puVar23 + 4) & 0xfffffff0 | 1;
        puVar19[5] = (uint)puVar23;
        puVar19[6] = (uint)pbVar3;
      }
      func_0x0c595c58(pbVar3,puVar22,(byte *)((int)puVar23 + 1));
    }
    else {
      uVar10 = puStack_34[1];
      uVar12 = puStack_34[2];
      *unaff_r5 = *puStack_34;
      puVar19[5] = uVar10;
      puVar19[6] = uVar12;
    }
    puVar19[7] = 0;
    puVar19[8] = 0;
  }
  *puVar19 = 0;
  puVar19[1] = 0;
  puVar19[2] = (uint)puVar6;
  *puStack_38 = (uint)puVar19;
  if (**(int **)(iStack_3c + 4) != 0) {
    *(int *)(iStack_3c + 4) = **(int **)(iStack_3c + 4);
    puVar19 = (uint *)*puStack_38;
  }
  puVar22 = *(uint **)(iStack_3c + 8);
  bVar25 = puVar19 == puVar22;
  iVar2 = iStack_3c;
  if (bVar25) {
    iVar2 = 1;
  }
  bVar9 = (byte)iVar2;
  if (!bVar25) {
    bVar9 = 0;
  }
  *(byte *)(puVar19 + 3) = bVar9;
  if (!bVar25) {
    do {
      puVar6 = (uint *)puVar19[2];
      if ((byte)puVar6[3] != 0) break;
      puVar17 = (uint *)puVar6[2];
      puVar23 = (uint *)*puVar17;
      if (puVar6 == puVar23) {
        puVar23 = (uint *)puVar17[1];
        if ((puVar23 == (uint *)0x0) || ((byte)puVar23[3] != 0)) {
          if ((uint *)*puVar6 != puVar19) {
            puVar22 = (uint *)puVar6[1];
            uVar10 = *puVar22;
            puVar6[1] = uVar10;
            if (uVar10 != 0) {
              *(uint **)(uVar10 + 8) = puVar6;
              puVar17 = (uint *)puVar6[2];
            }
            puVar22[2] = (uint)puVar17;
            puVar19 = (uint *)*puVar17;
            if (puVar6 == puVar19) {
              *puVar17 = (uint)puVar22;
            }
            if (puVar6 != puVar19) {
              puVar17[1] = (uint)puVar22;
            }
            *puVar22 = (uint)puVar6;
            puVar6[2] = (uint)puVar22;
            puVar17 = (uint *)puVar22[2];
            puVar6 = puVar22;
          }
          *(byte *)(puVar6 + 3) = 1;
          uVar12 = *puVar17;
          *(byte *)(puVar17 + 3) = 0;
          uVar10 = *(uint *)(uVar12 + 4);
          *puVar17 = uVar10;
          if (uVar10 != 0) {
            *(uint **)(uVar10 + 8) = puVar17;
          }
          puVar22 = (uint *)puVar17[2];
          *(uint **)(uVar12 + 8) = puVar22;
          puVar19 = (uint *)*puVar22;
          if (puVar19 == puVar17) {
            *puVar22 = uVar12;
          }
          if (puVar19 != puVar17) {
            puVar22[1] = uVar12;
          }
          *(uint **)(uVar12 + 4) = puVar17;
          puVar17[2] = uVar12;
          break;
        }
      }
      else if ((puVar23 == (uint *)0x0) || ((byte)puVar23[3] != 0)) {
        if ((uint *)*puVar6 == puVar19) {
          uVar10 = puVar19[1];
          *puVar6 = uVar10;
          if (uVar10 != 0) {
            *(uint **)(uVar10 + 8) = puVar6;
            puVar17 = (uint *)puVar6[2];
          }
          puVar19[2] = (uint)puVar17;
          puVar22 = (uint *)*puVar17;
          if (puVar6 == puVar22) {
            *puVar17 = (uint)puVar19;
          }
          if (puVar6 != puVar22) {
            puVar17[1] = (uint)puVar19;
          }
          puVar19[1] = (uint)puVar6;
          puVar6[2] = (uint)puVar19;
          puVar17 = (uint *)puVar19[2];
          puVar6 = puVar19;
        }
        *(byte *)(puVar6 + 3) = 1;
        puVar22 = (uint *)puVar17[1];
        *(byte *)(puVar17 + 3) = 0;
        uVar10 = *puVar22;
        puVar17[1] = uVar10;
        if (uVar10 != 0) {
          *(uint **)(uVar10 + 8) = puVar17;
        }
        puVar1 = (undefined4 *)puVar17[2];
        puVar22[2] = (uint)puVar1;
        puVar19 = (uint *)*puVar1;
        if (puVar19 == puVar17) {
          *puVar1 = puVar22;
        }
        if (puVar19 != puVar17) {
          puVar1[1] = puVar22;
        }
        *puVar22 = (uint)puVar17;
        puVar17[2] = (uint)puVar22;
        break;
      }
      *(byte *)(puVar6 + 3) = 1;
      *(bool *)(puVar17 + 3) = puVar22 == puVar17;
      *(byte *)(puVar23 + 3) = 1;
      puVar19 = puVar17;
    } while (puVar22 != puVar17);
  }
  *(int *)(iStack_3c + 0xc) = *(int *)(iStack_3c + 0xc) + 1;
LAB_0c4e5202:
  iVar2 = iStack_3c;
  uVar10 = unaff_r5[3];
  uVar12 = unaff_r5[4];
  puVar19 = param_1;
  if (uVar12 == 0) {
    piVar11 = *(int **)(iStack_3c + 0x2c);
    *(uint *)(iStack_3c + 0x28) = uVar10;
    *(undefined4 *)(iStack_3c + 0x2c) = 0;
    if (piVar11 == (int *)0x0) {
      *param_1 = uVar10;
      param_1[1] = 0;
      goto LAB_0c4e525e;
    }
LAB_0c4e522a:
    puVar22 = (uint *)(iStack_3c + 0x28);
    iVar5 = piVar11[1];
    piVar11[1] = iVar5 + -1;
    if (iVar5 == 0) {
      (**(code **)(*piVar11 + 8))(piVar11);
      FUN_0c9c1c5c(piVar11);
    }
    uVar12 = *(uint *)(iVar2 + 0x2c);
    *param_1 = *puVar22;
    param_1[1] = uVar12;
    if (uVar12 == 0) goto LAB_0c4e525e;
  }
  else {
    piVar11 = (int *)(uVar12 + 4);
    do {
      ExclusiveAccess(piVar11);
      bVar25 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar25);
    *piVar11 = *piVar11 + 1;
    piVar11 = *(int **)(iStack_3c + 0x2c);
    *(uint *)(iStack_3c + 0x28) = uVar10;
    *(uint *)(iStack_3c + 0x2c) = uVar12;
    if (piVar11 != (int *)0x0) goto LAB_0c4e522a;
    *param_1 = uVar10;
    param_1[1] = uVar12;
  }
  piVar11 = (int *)(uVar12 + 4);
  do {
    ExclusiveAccess(piVar11);
    bVar25 = (bool)hasExclusiveAccess(piVar11);
  } while (!bVar25);
  *piVar11 = *piVar11 + 1;
LAB_0c4e525e:
  if (piStack_40 != (int *)0x0) {
LAB_0c4e5266:
    piVar11 = piStack_40;
    iVar2 = piStack_40[1];
    piStack_40[1] = iVar2 + -1;
    if (iVar2 == 0) {
      (**(code **)(*piStack_40 + 8))(piStack_40);
      FUN_0c9c1c5c(piVar11);
    }
  }
  return puVar19;
}


