// FUN_0c14c764 @ 0xc14c764  (thumb)

undefined4 * FUN_0c14c764(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  byte **ppbVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  byte *pbVar11;
  int iVar12;
  undefined1 *puVar13;
  int *piVar14;
  int iVar15;
  byte **ppbVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  undefined4 uVar21;
  bool bVar22;
  undefined8 uVar23;
  undefined1 auStack_c0 [4];
  undefined1 *puStack_bc;
  undefined1 *puStack_b8;
  undefined1 *puStack_b4;
  undefined1 uStack_a9;
  int iStack_a8;
  undefined1 *apuStack_a4 [2];
  int iStack_9c;
  uint uStack_98;
  undefined4 *puStack_94;
  undefined1 *puStack_90;
  int iStack_8c;
  uint uStack_88;
  uint uStack_84;
  undefined1 auStack_68 [3];
  byte bStack_65;
  byte *pbStack_64;
  int *piStack_60;
  int *piStack_5c;
  int iStack_58;
  int *piStack_54;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  iVar17 = param_1[0x10];
  if (iVar17 == 0) {
    return (undefined4 *)0x0;
  }
  piVar14 = (int *)param_1[0x11];
  if (piVar14 != (int *)0x0) {
    if (param_1[0x1f] << 0x1b < 0) {
      if (param_1[6] != param_1[5]) {
        iVar17 = (**(code **)(*param_1 + 0x34))(param_1,0xffffffff);
        if (iVar17 == -1) {
          return (undefined4 *)0xffffffff;
        }
        piVar14 = (int *)param_1[0x11];
      }
      while( true ) {
        iVar17 = (**(code **)(*piVar14 + 0x14))
                           (piVar14,param_1 + 0x12,param_1[8],param_1[0xd] + param_1[8]);
        iVar15 = iStack_38 - param_1[8];
        iVar2 = FUN_0c12b54c(param_1[8],1,iVar15,param_1[0x10]);
        if (iVar2 != iVar15) {
          return (undefined4 *)0xffffffff;
        }
        if (iVar17 != 1) break;
        piVar14 = (int *)param_1[0x11];
      }
      if (iVar17 == 2) {
        return (undefined4 *)0xffffffff;
      }
      iVar17 = FUN_0c12b678(param_1[0x10]);
      if (iVar17 != 0) {
        iVar17 = 1;
      }
      return (undefined4 *)-iVar17;
    }
    if (-1 < param_1[0x1f] << 0x1c) {
      return (undefined4 *)0x0;
    }
    iStack_38 = param_1[0x18];
    iStack_34 = param_1[0x19];
    iStack_30 = param_1[0x1a];
    iStack_2c = param_1[0x1b];
    iStack_28 = param_1[0x1c];
    iStack_24 = param_1[0x1d];
    if (*(char *)((int)param_1 + 0x82) == '\0') {
      iVar17 = (**(code **)(*piVar14 + 0x18))(piVar14);
      iVar2 = param_1[10] - param_1[9];
      if (iVar17 < 1) {
        if (param_1[4] != param_1[3]) {
          iVar17 = (**(code **)(*(int *)param_1[0x11] + 0x20))
                             ((int *)param_1[0x11],&iStack_38,param_1[8]);
          iVar17 = FUN_0c12b198(param_1[0x10],-(((param_1[9] - param_1[8]) - iVar17) + iVar2),1);
          if (iVar17 != 0) {
            return (undefined4 *)0xffffffff;
          }
          param_1[0x12] = iStack_38;
          param_1[0x13] = iStack_34;
          param_1[0x14] = iStack_30;
          param_1[0x15] = iStack_2c;
          param_1[0x16] = iStack_28;
          param_1[0x17] = iStack_24;
          goto LAB_0c14c832;
        }
        iVar17 = param_1[0x10];
      }
      else {
        iVar2 = iVar17 * (param_1[4] - param_1[3]) + iVar2;
        iVar17 = param_1[0x10];
      }
    }
    else {
      iVar2 = param_1[4] - param_1[3];
    }
    iVar17 = FUN_0c12b198(iVar17,-iVar2,1);
    if (iVar17 != 0) {
      return (undefined4 *)0xffffffff;
    }
LAB_0c14c832:
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[9] = param_1[8];
    param_1[10] = param_1[8];
    param_1[4] = 0;
    param_1[0x1f] = 0;
    return (undefined4 *)0x0;
  }
  iVar2 = heapcheck();
  if (*(int *)(iVar2 + 0x40) == 0) {
    return (undefined4 *)0xffffffff;
  }
  if ((*(uint *)(iVar2 + 0x7c) & 8) == 0) {
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    if (*(char *)(iVar2 + 0x82) == '\0') {
      pbVar11 = *(byte **)(iVar2 + 0x38);
      ppbVar4 = (byte **)(pbVar11 + *(int *)(iVar2 + 0x3c));
    }
    else {
      pbVar11 = *(byte **)(iVar2 + 0x20);
      ppbVar4 = (byte **)(pbVar11 + *(int *)(iVar2 + 0x34));
    }
    *(byte **)(iVar2 + 8) = pbVar11;
    *(byte ***)(iVar2 + 0xc) = ppbVar4;
    *(byte ***)(iVar2 + 0x10) = ppbVar4;
    *(undefined4 *)(iVar2 + 0x7c) = 8;
    uVar9 = 0;
    if (ppbVar4 != (byte **)0x0) goto LAB_0c14c944;
    ppbVar4 = &pbStack_64;
    pbVar11 = &bStack_65;
    *(byte **)(iVar2 + 8) = pbVar11;
    *(byte ***)(iVar2 + 0xc) = ppbVar4;
    *(byte ***)(iVar2 + 0x10) = ppbVar4;
  }
  else {
    ppbVar16 = *(byte ***)(iVar2 + 0xc);
    if (ppbVar16 == (byte **)0x0) {
      ppbVar4 = &pbStack_64;
      pbVar11 = &bStack_65;
      *(byte **)(iVar2 + 8) = pbVar11;
      *(byte ***)(iVar2 + 0xc) = ppbVar4;
      *(byte ***)(iVar2 + 0x10) = ppbVar4;
      uVar9 = 0;
    }
    else {
      ppbVar4 = *(byte ***)(iVar2 + 0x10);
      pbVar11 = *(byte **)(iVar2 + 8);
      if (ppbVar16 != ppbVar4) {
        puVar3 = (undefined4 *)(uint)*(byte *)ppbVar16;
        goto LAB_0c14c8e6;
      }
      uVar9 = ((int)ppbVar4 - (int)pbVar11) / 2;
      if (3 < uVar9) {
        uVar9 = 4;
      }
    }
LAB_0c14c944:
    ppbVar4 = (byte **)((int)ppbVar4 - uVar9);
  }
  piStack_60 = param_1;
  piStack_5c = piVar14;
  iStack_58 = iVar17;
  piStack_54 = &iStack_38;
  func_0x0c4c7d80(pbVar11,ppbVar4,uVar9);
  if (*(char *)(iVar2 + 0x82) == '\0') {
    iVar15 = *(int *)(iVar2 + 0x24);
    iVar17 = iVar15;
    if (*(int *)(iVar2 + 0x28) != iVar15) {
      func_0x0c4c7d80(*(undefined4 *)(iVar2 + 0x20),iVar15,*(int *)(iVar2 + 0x28) - iVar15);
      iVar15 = *(int *)(iVar2 + 0x28);
      iVar17 = *(int *)(iVar2 + 0x24);
    }
    iVar12 = *(int *)(iVar2 + 0x20);
    iVar6 = iVar2 + 0x2c;
    bVar22 = iVar12 == iVar6;
    if (bVar22) {
      iVar7 = 8;
      iVar6 = iVar7;
    }
    else {
      iVar7 = *(int *)(iVar2 + 0x34);
    }
    puVar3 = (undefined4 *)(iVar2 + 0x48);
    if (!bVar22) {
      iVar6 = iVar7;
    }
    iVar18 = iVar12 + (iVar15 - iVar17);
    *(int *)(iVar2 + 0x28) = iVar12 + iVar7;
    *(int *)(iVar2 + 0x24) = iVar18;
    uVar19 = iVar6 - (iVar15 - iVar17);
    uVar20 = *(int *)(iVar2 + 0x3c) - uVar9;
    *(undefined4 *)(iVar2 + 0x60) = *puVar3;
    *(undefined4 *)(iVar2 + 100) = *(undefined4 *)(iVar2 + 0x4c);
    *(undefined4 *)(iVar2 + 0x68) = *(undefined4 *)(iVar2 + 0x50);
    *(undefined4 *)(iVar2 + 0x6c) = *(undefined4 *)(iVar2 + 0x54);
    *(undefined4 *)(iVar2 + 0x70) = *(undefined4 *)(iVar2 + 0x58);
    *(undefined4 *)(iVar2 + 0x74) = *(undefined4 *)(iVar2 + 0x5c);
    uVar8 = uVar20;
    if (uVar19 <= uVar20) {
      uVar8 = uVar19;
    }
    iVar17 = FUN_0c12afd0(iVar18,1,uVar8,*(undefined4 *)(iVar2 + 0x40));
    if (iVar17 != 0) {
      piVar14 = *(int **)(iVar2 + 0x44);
      if (piVar14 != (int *)0x0) {
        *(int *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x24) + iVar17;
        iVar17 = (**(code **)(*piVar14 + 0x10))(piVar14,puVar3,*(undefined4 *)(iVar2 + 0x20));
        if (iVar17 == 3) {
          pbVar11 = *(byte **)(iVar2 + 0x20);
          *(byte **)(iVar2 + 8) = pbVar11;
          *(byte **)(iVar2 + 0xc) = pbVar11;
          *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 0x28);
          puVar3 = (undefined4 *)(uint)*pbVar11;
        }
        else {
          pbVar11 = *(byte **)(iVar2 + 8);
          if (pbVar11 + uVar9 == pbStack_64) {
            puVar3 = (undefined4 *)0xffffffff;
          }
          else {
            *(byte **)(iVar2 + 0xc) = pbVar11 + uVar9;
            *(byte **)(iVar2 + 0x10) = pbStack_64;
            puVar3 = (undefined4 *)(uint)pbVar11[uVar9];
          }
        }
        goto LAB_0c14c8e6;
      }
      uVar23 = heapcheck();
      puVar5 = (undefined4 *)((ulonglong)uVar23 >> 0x20);
      iVar17 = (int)uVar23;
      if (*(int *)(iVar17 + 0x40) == 0) {
        return (undefined4 *)0xffffffff;
      }
      iStack_9c = iVar2;
      uStack_98 = uVar9;
      puStack_94 = puVar3;
      puStack_90 = auStack_68;
      iStack_8c = iVar18;
      uStack_88 = uVar19;
      uStack_84 = uVar20;
      if ((*(uint *)(iVar17 + 0x7c) & 0x10) == 0) {
        *(undefined4 *)(iVar17 + 8) = 0;
        *(undefined4 *)(iVar17 + 0xc) = 0;
        *(undefined4 *)(iVar17 + 0x10) = 0;
        if (*(uint *)(iVar17 + 0x34) < 9) {
          puVar13 = (undefined1 *)0x0;
          puStack_b4 = (undefined1 *)0x0;
        }
        else if (*(char *)(iVar17 + 0x82) == '\0') {
          puVar13 = *(undefined1 **)(iVar17 + 0x38);
          puStack_b4 = puVar13 + *(int *)(iVar17 + 0x3c) + -1;
        }
        else {
          puVar13 = *(undefined1 **)(iVar17 + 0x20);
          puStack_b4 = puVar13 + (*(uint *)(iVar17 + 0x34) - 1);
        }
        *(undefined1 **)(iVar17 + 0x14) = puVar13;
        *(undefined1 **)(iVar17 + 0x18) = puVar13;
        *(undefined1 **)(iVar17 + 0x1c) = puStack_b4;
        *(undefined4 *)(iVar17 + 0x7c) = 0x10;
        puStack_b8 = puVar13;
        if (puVar5 == (undefined4 *)0xffffffff) {
          return (undefined4 *)0x0;
        }
      }
      else {
        puVar10 = *(undefined1 **)(iVar17 + 0x14);
        puStack_b4 = *(undefined1 **)(iVar17 + 0x1c);
        puVar13 = *(undefined1 **)(iVar17 + 0x18);
        puStack_b8 = puVar10;
        if (puVar5 == (undefined4 *)0xffffffff) {
          if (puVar10 == puVar13) {
            return (undefined4 *)0x0;
          }
          cVar1 = *(char *)(iVar17 + 0x82);
          puStack_bc = puVar10;
          goto joined_r0x0c14cbba;
        }
      }
      if (puVar13 == (undefined1 *)0x0) {
        puVar13 = &uStack_a9;
        *(undefined1 **)(iVar17 + 0x14) = puVar13;
        *(undefined1 **)(iVar17 + 0x18) = puVar13;
        *(int **)(iVar17 + 0x1c) = &iStack_a8;
      }
      *puVar13 = (char)((ulonglong)uVar23 >> 0x20);
      puVar10 = *(undefined1 **)(iVar17 + 0x14);
      puVar13 = (undefined1 *)(*(int *)(iVar17 + 0x18) + 1);
      *(undefined1 **)(iVar17 + 0x18) = puVar13;
      if (puVar13 == puVar10) {
        return puVar5;
      }
      cVar1 = *(char *)(iVar17 + 0x82);
      puStack_bc = puStack_b8;
joined_r0x0c14cbba:
      puStack_b8 = puStack_bc;
      if (cVar1 == '\0') {
        iVar2 = *(int *)(iVar17 + 0x20);
        piVar14 = *(int **)(iVar17 + 0x44);
        iStack_a8 = iVar2;
        if (piVar14 == (int *)0x0) {
LAB_0c14cbea:
          uVar21 = 0xc14cbef;
          puVar3 = (undefined4 *)heapcheck();
          *puVar3 = 0x2ccca4bc;
          if ((int)((uint)*(byte *)(puVar3 + 8) << 0x1f) < 0) {
            FUN_0c688864(puVar3[10],puVar3[8] & 0xfffffffe,0x2ccca4bc,
                         (uint)*(byte *)(puVar3 + 8) << 0x1f,puVar13,iVar17,auStack_c0,uVar21);
          }
          *puVar3 = 0x2ccca37c;
          FUN_0c150fa0(puVar3 + 1);
          return puVar3;
        }
        while( true ) {
          uVar9 = (**(code **)(*piVar14 + 0xc))
                            (piVar14,iVar17 + 0x48,puVar10,puVar13,apuStack_a4,iVar2,
                             *(int *)(iVar17 + 0x34) + iVar2,&iStack_a8);
          puVar10 = *(undefined1 **)(iVar17 + 0x14);
          if (apuStack_a4[0] == puVar10) break;
          if (uVar9 == 3) {
            iVar2 = *(int *)(iVar17 + 0x18) - (int)puVar10;
            goto LAB_0c14cb88;
          }
          if (1 < uVar9) {
            return (undefined4 *)0xffffffff;
          }
          iVar15 = iStack_a8 - *(int *)(iVar17 + 0x20);
          iVar2 = FUN_0c12b54c(*(int *)(iVar17 + 0x20),1,iVar15,*(undefined4 *)(iVar17 + 0x40));
          if (iVar2 != iVar15) {
            return (undefined4 *)0xffffffff;
          }
          if (uVar9 != 1) goto LAB_0c14cb12;
          puVar13 = *(undefined1 **)(iVar17 + 0x18);
          piVar14 = *(int **)(iVar17 + 0x44);
          *(undefined1 **)(iVar17 + 0x14) = apuStack_a4[0];
          *(undefined1 **)(iVar17 + 0x1c) = puVar13;
          if (piVar14 == (int *)0x0) goto LAB_0c14cbea;
          iVar2 = *(int *)(iVar17 + 0x20);
          puVar10 = apuStack_a4[0];
        }
      }
      else {
        iVar2 = (int)puVar13 - (int)puVar10;
LAB_0c14cb88:
        iVar15 = FUN_0c12b54c(puVar10,1,iVar2,*(undefined4 *)(iVar17 + 0x40));
        if (iVar15 == iVar2) {
LAB_0c14cb12:
          *(undefined1 **)(iVar17 + 0x14) = puStack_b8;
          *(undefined1 **)(iVar17 + 0x18) = puStack_bc;
          *(undefined1 **)(iVar17 + 0x1c) = puStack_b4;
          if (puVar5 != (undefined4 *)0xffffffff) {
            return puVar5;
          }
          return (undefined4 *)0x0;
        }
      }
      return (undefined4 *)0xffffffff;
    }
  }
  else {
    iVar17 = FUN_0c12afd0(*(int *)(iVar2 + 8) + uVar9,1,
                          (*(int *)(iVar2 + 0x10) - *(int *)(iVar2 + 8)) - uVar9,
                          *(undefined4 *)(iVar2 + 0x40));
    if (iVar17 != 0) {
      pbVar11 = *(byte **)(iVar2 + 8);
      *(byte **)(iVar2 + 0xc) = pbVar11 + uVar9;
      *(byte **)(iVar2 + 0x10) = pbVar11 + iVar17 + uVar9;
      puVar3 = (undefined4 *)(uint)pbVar11[uVar9];
      goto LAB_0c14c8e6;
    }
  }
  puVar3 = (undefined4 *)0xffffffff;
  pbVar11 = *(byte **)(iVar2 + 8);
LAB_0c14c8e6:
  if (pbVar11 != &bStack_65) {
    return puVar3;
  }
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(undefined4 *)(iVar2 + 0x10) = 0;
  return puVar3;
}


