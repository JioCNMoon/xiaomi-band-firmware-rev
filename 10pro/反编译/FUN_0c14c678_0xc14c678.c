// FUN_0c14c678 @ 0xc14c678  (thumb)

int * FUN_0c14c678(int *param_1,int *param_2,int param_3,int param_4,byte param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  byte **ppbVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  int iVar12;
  byte *pbVar13;
  undefined1 *puVar14;
  int *piVar15;
  byte **ppbVar16;
  undefined4 *puVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  undefined4 uVar21;
  bool bVar22;
  undefined8 uVar23;
  undefined1 auStack_118 [4];
  undefined1 *puStack_114;
  undefined1 *puStack_110;
  undefined1 *puStack_10c;
  undefined1 uStack_101;
  int iStack_100;
  undefined1 *apuStack_fc [2];
  int iStack_f4;
  uint uStack_f0;
  undefined4 *puStack_ec;
  undefined1 *puStack_e8;
  int iStack_e4;
  uint uStack_e0;
  uint uStack_dc;
  undefined1 auStack_c0 [3];
  byte bStack_bd;
  byte *pbStack_bc;
  int *piStack_b8;
  int *piStack_b4;
  int iStack_b0;
  int *piStack_ac;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int *piStack_74;
  
  if ((int *)param_2[0x11] != (int *)0x0) {
    iVar2 = (**(code **)(*(int *)param_2[0x11] + 0x18))();
    if ((param_2[0x10] != 0) &&
       (((0 < iVar2 || (param_3 == 0 && param_4 == 0)) &&
        (iVar3 = (**(code **)(*param_2 + 0x18))(param_2), iVar3 == 0)))) {
      if (2 < param_5) {
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
        param_1[3] = 0;
        param_1[4] = 0;
        param_1[5] = 0;
        param_1[6] = -1;
        param_1[7] = -1;
        return param_1;
      }
      iVar3 = 0;
      if (0 < iVar2) {
        iVar3 = param_3 * iVar2;
      }
      iVar2 = FUN_0c12b198(param_2[0x10],iVar3,param_5);
      if (iVar2 == 0) {
        iVar2 = location(param_2[0x10]);
        iVar5 = param_2[0x13];
        iVar8 = param_2[0x14];
        iVar12 = param_2[0x15];
        iVar3 = param_2[0x16];
        iVar6 = param_2[0x17];
        *param_1 = param_2[0x12];
        param_1[1] = iVar5;
        param_1[2] = iVar8;
        param_1[3] = iVar12;
        param_1[4] = iVar3;
        param_1[5] = iVar6;
        param_1[6] = iVar2;
        param_1[7] = iVar2 >> 0x1f;
        return param_1;
      }
    }
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[6] = -1;
    param_1[7] = -1;
    param_1[3] = 0;
    param_1[4] = 0;
    *param_1 = 0;
    param_1[5] = 0;
    return param_1;
  }
  piVar4 = (int *)heapcheck();
  iVar2 = piVar4[0x10];
  if (iVar2 == 0) {
    return (int *)0x0;
  }
  piVar15 = (int *)piVar4[0x11];
  piStack_74 = param_1;
  if (piVar15 != (int *)0x0) {
    if (piVar4[0x1f] << 0x1b < 0) {
      if (piVar4[6] != piVar4[5]) {
        iVar2 = (**(code **)(*piVar4 + 0x34))(piVar4,0xffffffff);
        if (iVar2 == -1) {
          return (int *)0xffffffff;
        }
        piVar15 = (int *)piVar4[0x11];
      }
      while( true ) {
        iVar2 = (**(code **)(*piVar15 + 0x14))
                          (piVar15,piVar4 + 0x12,piVar4[8],piVar4[0xd] + piVar4[8]);
        iVar5 = iStack_90 - piVar4[8];
        iVar3 = FUN_0c12b54c(piVar4[8],1,iVar5,piVar4[0x10]);
        if (iVar3 != iVar5) {
          return (int *)0xffffffff;
        }
        if (iVar2 != 1) break;
        piVar15 = (int *)piVar4[0x11];
      }
      if (iVar2 == 2) {
        return (int *)0xffffffff;
      }
      iVar2 = FUN_0c12b678(piVar4[0x10]);
      if (iVar2 != 0) {
        iVar2 = 1;
      }
      return (int *)-iVar2;
    }
    if (-1 < piVar4[0x1f] << 0x1c) {
      return (int *)0x0;
    }
    iStack_90 = piVar4[0x18];
    iStack_8c = piVar4[0x19];
    iStack_88 = piVar4[0x1a];
    iStack_84 = piVar4[0x1b];
    iStack_80 = piVar4[0x1c];
    iStack_7c = piVar4[0x1d];
    if (*(char *)((int)piVar4 + 0x82) == '\0') {
      iVar2 = (**(code **)(*piVar15 + 0x18))(piVar15);
      iVar3 = piVar4[10] - piVar4[9];
      if (iVar2 < 1) {
        if (piVar4[4] != piVar4[3]) {
          iVar2 = (**(code **)(*(int *)piVar4[0x11] + 0x20))
                            ((int *)piVar4[0x11],&iStack_90,piVar4[8]);
          iVar2 = FUN_0c12b198(piVar4[0x10],-(((piVar4[9] - piVar4[8]) - iVar2) + iVar3),1);
          if (iVar2 != 0) {
            return (int *)0xffffffff;
          }
          piVar4[0x12] = iStack_90;
          piVar4[0x13] = iStack_8c;
          piVar4[0x14] = iStack_88;
          piVar4[0x15] = iStack_84;
          piVar4[0x16] = iStack_80;
          piVar4[0x17] = iStack_7c;
          goto LAB_0c14c832;
        }
        iVar2 = piVar4[0x10];
      }
      else {
        iVar3 = iVar2 * (piVar4[4] - piVar4[3]) + iVar3;
        iVar2 = piVar4[0x10];
      }
    }
    else {
      iVar3 = piVar4[4] - piVar4[3];
    }
    iVar2 = FUN_0c12b198(iVar2,-iVar3,1);
    if (iVar2 != 0) {
      return (int *)0xffffffff;
    }
LAB_0c14c832:
    piVar4[2] = 0;
    piVar4[3] = 0;
    piVar4[9] = piVar4[8];
    piVar4[10] = piVar4[8];
    piVar4[4] = 0;
    piVar4[0x1f] = 0;
    return (int *)0x0;
  }
  iVar3 = heapcheck();
  if (*(int *)(iVar3 + 0x40) == 0) {
    return (int *)0xffffffff;
  }
  if ((*(uint *)(iVar3 + 0x7c) & 8) == 0) {
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(undefined4 *)(iVar3 + 0x18) = 0;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    if (*(char *)(iVar3 + 0x82) == '\0') {
      pbVar13 = *(byte **)(iVar3 + 0x38);
      ppbVar7 = (byte **)(pbVar13 + *(int *)(iVar3 + 0x3c));
    }
    else {
      pbVar13 = *(byte **)(iVar3 + 0x20);
      ppbVar7 = (byte **)(pbVar13 + *(int *)(iVar3 + 0x34));
    }
    *(byte **)(iVar3 + 8) = pbVar13;
    *(byte ***)(iVar3 + 0xc) = ppbVar7;
    *(byte ***)(iVar3 + 0x10) = ppbVar7;
    *(undefined4 *)(iVar3 + 0x7c) = 8;
    uVar10 = 0;
    if (ppbVar7 != (byte **)0x0) goto LAB_0c14c944;
    ppbVar7 = &pbStack_bc;
    pbVar13 = &bStack_bd;
    *(byte **)(iVar3 + 8) = pbVar13;
    *(byte ***)(iVar3 + 0xc) = ppbVar7;
    *(byte ***)(iVar3 + 0x10) = ppbVar7;
  }
  else {
    ppbVar16 = *(byte ***)(iVar3 + 0xc);
    if (ppbVar16 == (byte **)0x0) {
      ppbVar7 = &pbStack_bc;
      pbVar13 = &bStack_bd;
      *(byte **)(iVar3 + 8) = pbVar13;
      *(byte ***)(iVar3 + 0xc) = ppbVar7;
      *(byte ***)(iVar3 + 0x10) = ppbVar7;
      uVar10 = 0;
    }
    else {
      ppbVar7 = *(byte ***)(iVar3 + 0x10);
      pbVar13 = *(byte **)(iVar3 + 8);
      if (ppbVar16 != ppbVar7) {
        piVar4 = (int *)(uint)*(byte *)ppbVar16;
        goto LAB_0c14c8e6;
      }
      uVar10 = ((int)ppbVar7 - (int)pbVar13) / 2;
      if (3 < uVar10) {
        uVar10 = 4;
      }
    }
LAB_0c14c944:
    ppbVar7 = (byte **)((int)ppbVar7 - uVar10);
  }
  piStack_b8 = piVar4;
  piStack_b4 = piVar15;
  iStack_b0 = iVar2;
  piStack_ac = &iStack_90;
  func_0x0c4c7d80(pbVar13,ppbVar7,uVar10);
  if (*(char *)(iVar3 + 0x82) == '\0') {
    iVar5 = *(int *)(iVar3 + 0x24);
    iVar2 = iVar5;
    if (*(int *)(iVar3 + 0x28) != iVar5) {
      func_0x0c4c7d80(*(undefined4 *)(iVar3 + 0x20),iVar5,*(int *)(iVar3 + 0x28) - iVar5);
      iVar5 = *(int *)(iVar3 + 0x28);
      iVar2 = *(int *)(iVar3 + 0x24);
    }
    iVar8 = *(int *)(iVar3 + 0x20);
    iVar6 = iVar3 + 0x2c;
    bVar22 = iVar8 == iVar6;
    if (bVar22) {
      iVar12 = 8;
      iVar6 = iVar12;
    }
    else {
      iVar12 = *(int *)(iVar3 + 0x34);
    }
    puVar17 = (undefined4 *)(iVar3 + 0x48);
    if (!bVar22) {
      iVar6 = iVar12;
    }
    iVar18 = iVar8 + (iVar5 - iVar2);
    *(int *)(iVar3 + 0x28) = iVar8 + iVar12;
    *(int *)(iVar3 + 0x24) = iVar18;
    uVar19 = iVar6 - (iVar5 - iVar2);
    uVar20 = *(int *)(iVar3 + 0x3c) - uVar10;
    *(undefined4 *)(iVar3 + 0x60) = *puVar17;
    *(undefined4 *)(iVar3 + 100) = *(undefined4 *)(iVar3 + 0x4c);
    *(undefined4 *)(iVar3 + 0x68) = *(undefined4 *)(iVar3 + 0x50);
    *(undefined4 *)(iVar3 + 0x6c) = *(undefined4 *)(iVar3 + 0x54);
    *(undefined4 *)(iVar3 + 0x70) = *(undefined4 *)(iVar3 + 0x58);
    *(undefined4 *)(iVar3 + 0x74) = *(undefined4 *)(iVar3 + 0x5c);
    uVar9 = uVar20;
    if (uVar19 <= uVar20) {
      uVar9 = uVar19;
    }
    iVar2 = FUN_0c12afd0(iVar18,1,uVar9,*(undefined4 *)(iVar3 + 0x40));
    if (iVar2 != 0) {
      piVar4 = *(int **)(iVar3 + 0x44);
      if (piVar4 != (int *)0x0) {
        *(int *)(iVar3 + 0x28) = *(int *)(iVar3 + 0x24) + iVar2;
        iVar2 = (**(code **)(*piVar4 + 0x10))(piVar4,puVar17,*(undefined4 *)(iVar3 + 0x20));
        if (iVar2 == 3) {
          pbVar13 = *(byte **)(iVar3 + 0x20);
          *(byte **)(iVar3 + 8) = pbVar13;
          *(byte **)(iVar3 + 0xc) = pbVar13;
          *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar3 + 0x28);
          piVar4 = (int *)(uint)*pbVar13;
        }
        else {
          pbVar13 = *(byte **)(iVar3 + 8);
          if (pbVar13 + uVar10 == pbStack_bc) {
            piVar4 = (int *)0xffffffff;
          }
          else {
            *(byte **)(iVar3 + 0xc) = pbVar13 + uVar10;
            *(byte **)(iVar3 + 0x10) = pbStack_bc;
            piVar4 = (int *)(uint)pbVar13[uVar10];
          }
        }
        goto LAB_0c14c8e6;
      }
      uVar23 = heapcheck();
      piVar4 = (int *)((ulonglong)uVar23 >> 0x20);
      iVar2 = (int)uVar23;
      if (*(int *)(iVar2 + 0x40) == 0) {
        return (int *)0xffffffff;
      }
      iStack_f4 = iVar3;
      uStack_f0 = uVar10;
      puStack_ec = puVar17;
      puStack_e8 = auStack_c0;
      iStack_e4 = iVar18;
      uStack_e0 = uVar19;
      uStack_dc = uVar20;
      if ((*(uint *)(iVar2 + 0x7c) & 0x10) == 0) {
        *(undefined4 *)(iVar2 + 8) = 0;
        *(undefined4 *)(iVar2 + 0xc) = 0;
        *(undefined4 *)(iVar2 + 0x10) = 0;
        if (*(uint *)(iVar2 + 0x34) < 9) {
          puVar14 = (undefined1 *)0x0;
          puStack_10c = (undefined1 *)0x0;
        }
        else if (*(char *)(iVar2 + 0x82) == '\0') {
          puVar14 = *(undefined1 **)(iVar2 + 0x38);
          puStack_10c = puVar14 + *(int *)(iVar2 + 0x3c) + -1;
        }
        else {
          puVar14 = *(undefined1 **)(iVar2 + 0x20);
          puStack_10c = puVar14 + (*(uint *)(iVar2 + 0x34) - 1);
        }
        *(undefined1 **)(iVar2 + 0x14) = puVar14;
        *(undefined1 **)(iVar2 + 0x18) = puVar14;
        *(undefined1 **)(iVar2 + 0x1c) = puStack_10c;
        *(undefined4 *)(iVar2 + 0x7c) = 0x10;
        puStack_110 = puVar14;
        if (piVar4 == (int *)0xffffffff) {
          return (int *)0x0;
        }
      }
      else {
        puVar11 = *(undefined1 **)(iVar2 + 0x14);
        puStack_10c = *(undefined1 **)(iVar2 + 0x1c);
        puVar14 = *(undefined1 **)(iVar2 + 0x18);
        puStack_110 = puVar11;
        if (piVar4 == (int *)0xffffffff) {
          if (puVar11 == puVar14) {
            return (int *)0x0;
          }
          cVar1 = *(char *)(iVar2 + 0x82);
          puStack_114 = puVar11;
          goto joined_r0x0c14cbba;
        }
      }
      if (puVar14 == (undefined1 *)0x0) {
        puVar14 = &uStack_101;
        *(undefined1 **)(iVar2 + 0x14) = puVar14;
        *(undefined1 **)(iVar2 + 0x18) = puVar14;
        *(int **)(iVar2 + 0x1c) = &iStack_100;
      }
      *puVar14 = (char)((ulonglong)uVar23 >> 0x20);
      puVar11 = *(undefined1 **)(iVar2 + 0x14);
      puVar14 = (undefined1 *)(*(int *)(iVar2 + 0x18) + 1);
      *(undefined1 **)(iVar2 + 0x18) = puVar14;
      if (puVar14 == puVar11) {
        return piVar4;
      }
      cVar1 = *(char *)(iVar2 + 0x82);
      puStack_114 = puStack_110;
joined_r0x0c14cbba:
      puStack_110 = puStack_114;
      if (cVar1 == '\0') {
        iVar3 = *(int *)(iVar2 + 0x20);
        piVar15 = *(int **)(iVar2 + 0x44);
        iStack_100 = iVar3;
        if (piVar15 == (int *)0x0) {
LAB_0c14cbea:
          uVar21 = 0xc14cbef;
          piVar4 = (int *)heapcheck();
          *piVar4 = 0x2ccca4bc;
          if ((int)((uint)*(byte *)(piVar4 + 8) << 0x1f) < 0) {
            FUN_0c688864(piVar4[10],piVar4[8] & 0xfffffffe,0x2ccca4bc,
                         (uint)*(byte *)(piVar4 + 8) << 0x1f,puVar14,iVar2,auStack_118,uVar21);
          }
          *piVar4 = 0x2ccca37c;
          FUN_0c150fa0(piVar4 + 1);
          return piVar4;
        }
        while( true ) {
          uVar10 = (**(code **)(*piVar15 + 0xc))
                             (piVar15,iVar2 + 0x48,puVar11,puVar14,apuStack_fc,iVar3,
                              *(int *)(iVar2 + 0x34) + iVar3,&iStack_100);
          puVar11 = *(undefined1 **)(iVar2 + 0x14);
          if (apuStack_fc[0] == puVar11) break;
          if (uVar10 == 3) {
            iVar3 = *(int *)(iVar2 + 0x18) - (int)puVar11;
            goto LAB_0c14cb88;
          }
          if (1 < uVar10) {
            return (int *)0xffffffff;
          }
          iVar5 = iStack_100 - *(int *)(iVar2 + 0x20);
          iVar3 = FUN_0c12b54c(*(int *)(iVar2 + 0x20),1,iVar5,*(undefined4 *)(iVar2 + 0x40));
          if (iVar3 != iVar5) {
            return (int *)0xffffffff;
          }
          if (uVar10 != 1) goto LAB_0c14cb12;
          puVar14 = *(undefined1 **)(iVar2 + 0x18);
          piVar15 = *(int **)(iVar2 + 0x44);
          *(undefined1 **)(iVar2 + 0x14) = apuStack_fc[0];
          *(undefined1 **)(iVar2 + 0x1c) = puVar14;
          if (piVar15 == (int *)0x0) goto LAB_0c14cbea;
          iVar3 = *(int *)(iVar2 + 0x20);
          puVar11 = apuStack_fc[0];
        }
      }
      else {
        iVar3 = (int)puVar14 - (int)puVar11;
LAB_0c14cb88:
        iVar5 = FUN_0c12b54c(puVar11,1,iVar3,*(undefined4 *)(iVar2 + 0x40));
        if (iVar5 == iVar3) {
LAB_0c14cb12:
          *(undefined1 **)(iVar2 + 0x14) = puStack_110;
          *(undefined1 **)(iVar2 + 0x18) = puStack_114;
          *(undefined1 **)(iVar2 + 0x1c) = puStack_10c;
          if (piVar4 != (int *)0xffffffff) {
            return piVar4;
          }
          return (int *)0x0;
        }
      }
      return (int *)0xffffffff;
    }
  }
  else {
    iVar2 = FUN_0c12afd0(*(int *)(iVar3 + 8) + uVar10,1,
                         (*(int *)(iVar3 + 0x10) - *(int *)(iVar3 + 8)) - uVar10,
                         *(undefined4 *)(iVar3 + 0x40));
    if (iVar2 != 0) {
      pbVar13 = *(byte **)(iVar3 + 8);
      *(byte **)(iVar3 + 0xc) = pbVar13 + uVar10;
      *(byte **)(iVar3 + 0x10) = pbVar13 + iVar2 + uVar10;
      piVar4 = (int *)(uint)pbVar13[uVar10];
      goto LAB_0c14c8e6;
    }
  }
  piVar4 = (int *)0xffffffff;
  pbVar13 = *(byte **)(iVar3 + 8);
LAB_0c14c8e6:
  if (pbVar13 != &bStack_bd) {
    return piVar4;
  }
  *(undefined4 *)(iVar3 + 8) = 0;
  *(undefined4 *)(iVar3 + 0xc) = 0;
  *(undefined4 *)(iVar3 + 0x10) = 0;
  return piVar4;
}


