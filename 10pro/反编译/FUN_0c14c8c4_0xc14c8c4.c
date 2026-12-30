// FUN_0c14c8c4 @ 0xc14c8c4  (thumb)

undefined4 * FUN_0c14c8c4(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  byte **ppbVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined1 *puVar12;
  byte *pbVar13;
  int iVar14;
  undefined1 *puVar15;
  byte **ppbVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  undefined4 uVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined1 auStack_80 [4];
  undefined1 *puStack_7c;
  undefined1 *puStack_78;
  undefined1 *puStack_74;
  undefined1 uStack_69;
  int iStack_68;
  undefined1 *apuStack_64 [2];
  int iStack_5c;
  uint uStack_58;
  undefined4 *puStack_54;
  undefined1 *puStack_50;
  int iStack_4c;
  uint uStack_48;
  uint uStack_44;
  undefined1 auStack_28 [3];
  byte bStack_25;
  byte *pbStack_24;
  
  if ((*(uint *)(param_1 + 0x7c) & 8) == 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    if (*(char *)(param_1 + 0x82) == '\0') {
      pbVar13 = *(byte **)(param_1 + 0x38);
      ppbVar5 = (byte **)(pbVar13 + *(int *)(param_1 + 0x3c));
    }
    else {
      pbVar13 = *(byte **)(param_1 + 0x20);
      ppbVar5 = (byte **)(pbVar13 + *(int *)(param_1 + 0x34));
    }
    *(byte **)(param_1 + 8) = pbVar13;
    *(byte ***)(param_1 + 0xc) = ppbVar5;
    *(byte ***)(param_1 + 0x10) = ppbVar5;
    *(undefined4 *)(param_1 + 0x7c) = 8;
    uVar11 = 0;
    if (ppbVar5 != (byte **)0x0) goto LAB_0c14c944;
    ppbVar5 = &pbStack_24;
    pbVar13 = &bStack_25;
    *(byte **)(param_1 + 8) = pbVar13;
    *(byte ***)(param_1 + 0xc) = ppbVar5;
    *(byte ***)(param_1 + 0x10) = ppbVar5;
  }
  else {
    ppbVar16 = *(byte ***)(param_1 + 0xc);
    if (ppbVar16 == (byte **)0x0) {
      ppbVar5 = &pbStack_24;
      pbVar13 = &bStack_25;
      *(byte **)(param_1 + 8) = pbVar13;
      *(byte ***)(param_1 + 0xc) = ppbVar5;
      *(byte ***)(param_1 + 0x10) = ppbVar5;
      uVar11 = 0;
    }
    else {
      ppbVar5 = *(byte ***)(param_1 + 0x10);
      pbVar13 = *(byte **)(param_1 + 8);
      if (ppbVar16 != ppbVar5) {
        puVar2 = (undefined4 *)(uint)*(byte *)ppbVar16;
        goto LAB_0c14c8e6;
      }
      uVar11 = ((int)ppbVar5 - (int)pbVar13) / 2;
      if (3 < uVar11) {
        uVar11 = 4;
      }
    }
LAB_0c14c944:
    ppbVar5 = (byte **)((int)ppbVar5 - uVar11);
  }
  func_0x0c4c7d80(pbVar13,ppbVar5,uVar11);
  if (*(char *)(param_1 + 0x82) == '\0') {
    iVar6 = *(int *)(param_1 + 0x24);
    iVar3 = iVar6;
    if (*(int *)(param_1 + 0x28) != iVar6) {
      func_0x0c4c7d80(*(undefined4 *)(param_1 + 0x20),iVar6,*(int *)(param_1 + 0x28) - iVar6);
      iVar6 = *(int *)(param_1 + 0x28);
      iVar3 = *(int *)(param_1 + 0x24);
    }
    iVar14 = *(int *)(param_1 + 0x20);
    iVar8 = param_1 + 0x2c;
    bVar21 = iVar14 == iVar8;
    if (bVar21) {
      iVar9 = 8;
      iVar8 = iVar9;
    }
    else {
      iVar9 = *(int *)(param_1 + 0x34);
    }
    puVar2 = (undefined4 *)(param_1 + 0x48);
    if (!bVar21) {
      iVar8 = iVar9;
    }
    iVar17 = iVar14 + (iVar6 - iVar3);
    *(int *)(param_1 + 0x28) = iVar14 + iVar9;
    *(int *)(param_1 + 0x24) = iVar17;
    uVar18 = iVar8 - (iVar6 - iVar3);
    uVar19 = *(int *)(param_1 + 0x3c) - uVar11;
    *(undefined4 *)(param_1 + 0x60) = *puVar2;
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x50);
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x54);
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x58);
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x5c);
    uVar10 = uVar19;
    if (uVar18 <= uVar19) {
      uVar10 = uVar18;
    }
    iVar3 = FUN_0c12afd0(iVar17,1,uVar10,*(undefined4 *)(param_1 + 0x40));
    if (iVar3 != 0) {
      piVar4 = *(int **)(param_1 + 0x44);
      if (piVar4 != (int *)0x0) {
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x24) + iVar3;
        iVar3 = (**(code **)(*piVar4 + 0x10))(piVar4,puVar2,*(undefined4 *)(param_1 + 0x20));
        if (iVar3 == 3) {
          pbVar13 = *(byte **)(param_1 + 0x20);
          *(byte **)(param_1 + 8) = pbVar13;
          *(byte **)(param_1 + 0xc) = pbVar13;
          *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x28);
          puVar2 = (undefined4 *)(uint)*pbVar13;
        }
        else {
          pbVar13 = *(byte **)(param_1 + 8);
          if (pbVar13 + uVar11 == pbStack_24) {
            puVar2 = (undefined4 *)0xffffffff;
          }
          else {
            *(byte **)(param_1 + 0xc) = pbVar13 + uVar11;
            *(byte **)(param_1 + 0x10) = pbStack_24;
            puVar2 = (undefined4 *)(uint)pbVar13[uVar11];
          }
        }
        goto LAB_0c14c8e6;
      }
      uVar22 = heapcheck();
      puVar7 = (undefined4 *)((ulonglong)uVar22 >> 0x20);
      iVar3 = (int)uVar22;
      if (*(int *)(iVar3 + 0x40) == 0) {
        return (undefined4 *)0xffffffff;
      }
      iStack_5c = param_1;
      uStack_58 = uVar11;
      puStack_54 = puVar2;
      puStack_50 = auStack_28;
      iStack_4c = iVar17;
      uStack_48 = uVar18;
      uStack_44 = uVar19;
      if ((*(uint *)(iVar3 + 0x7c) & 0x10) == 0) {
        *(undefined4 *)(iVar3 + 8) = 0;
        *(undefined4 *)(iVar3 + 0xc) = 0;
        *(undefined4 *)(iVar3 + 0x10) = 0;
        if (*(uint *)(iVar3 + 0x34) < 9) {
          puVar15 = (undefined1 *)0x0;
          puStack_74 = (undefined1 *)0x0;
        }
        else if (*(char *)(iVar3 + 0x82) == '\0') {
          puVar15 = *(undefined1 **)(iVar3 + 0x38);
          puStack_74 = puVar15 + *(int *)(iVar3 + 0x3c) + -1;
        }
        else {
          puVar15 = *(undefined1 **)(iVar3 + 0x20);
          puStack_74 = puVar15 + (*(uint *)(iVar3 + 0x34) - 1);
        }
        *(undefined1 **)(iVar3 + 0x14) = puVar15;
        *(undefined1 **)(iVar3 + 0x18) = puVar15;
        *(undefined1 **)(iVar3 + 0x1c) = puStack_74;
        *(undefined4 *)(iVar3 + 0x7c) = 0x10;
        puStack_78 = puVar15;
        if (puVar7 == (undefined4 *)0xffffffff) {
          return (undefined4 *)0x0;
        }
      }
      else {
        puVar12 = *(undefined1 **)(iVar3 + 0x14);
        puStack_74 = *(undefined1 **)(iVar3 + 0x1c);
        puVar15 = *(undefined1 **)(iVar3 + 0x18);
        puStack_78 = puVar12;
        if (puVar7 == (undefined4 *)0xffffffff) {
          if (puVar12 == puVar15) {
            return (undefined4 *)0x0;
          }
          cVar1 = *(char *)(iVar3 + 0x82);
          puStack_7c = puVar12;
          goto joined_r0x0c14cbba;
        }
      }
      if (puVar15 == (undefined1 *)0x0) {
        puVar15 = &uStack_69;
        *(undefined1 **)(iVar3 + 0x14) = puVar15;
        *(undefined1 **)(iVar3 + 0x18) = puVar15;
        *(int **)(iVar3 + 0x1c) = &iStack_68;
      }
      *puVar15 = (char)((ulonglong)uVar22 >> 0x20);
      puVar12 = *(undefined1 **)(iVar3 + 0x14);
      puVar15 = (undefined1 *)(*(int *)(iVar3 + 0x18) + 1);
      *(undefined1 **)(iVar3 + 0x18) = puVar15;
      if (puVar15 == puVar12) {
        return puVar7;
      }
      cVar1 = *(char *)(iVar3 + 0x82);
      puStack_7c = puStack_78;
joined_r0x0c14cbba:
      puStack_78 = puStack_7c;
      if (cVar1 == '\0') {
        iVar6 = *(int *)(iVar3 + 0x20);
        piVar4 = *(int **)(iVar3 + 0x44);
        iStack_68 = iVar6;
        if (piVar4 == (int *)0x0) {
LAB_0c14cbea:
          uVar20 = 0xc14cbef;
          puVar2 = (undefined4 *)heapcheck();
          *puVar2 = 0x2ccca4bc;
          if ((int)((uint)*(byte *)(puVar2 + 8) << 0x1f) < 0) {
            FUN_0c688864(puVar2[10],puVar2[8] & 0xfffffffe,0x2ccca4bc,
                         (uint)*(byte *)(puVar2 + 8) << 0x1f,puVar15,iVar3,auStack_80,uVar20);
          }
          *puVar2 = 0x2ccca37c;
          FUN_0c150fa0(puVar2 + 1);
          return puVar2;
        }
        while( true ) {
          uVar11 = (**(code **)(*piVar4 + 0xc))
                             (piVar4,iVar3 + 0x48,puVar12,puVar15,apuStack_64,iVar6,
                              *(int *)(iVar3 + 0x34) + iVar6,&iStack_68);
          puVar12 = *(undefined1 **)(iVar3 + 0x14);
          if (apuStack_64[0] == puVar12) break;
          if (uVar11 == 3) {
            iVar6 = *(int *)(iVar3 + 0x18) - (int)puVar12;
            goto LAB_0c14cb88;
          }
          if (1 < uVar11) {
            return (undefined4 *)0xffffffff;
          }
          iVar8 = iStack_68 - *(int *)(iVar3 + 0x20);
          iVar6 = FUN_0c12b54c(*(int *)(iVar3 + 0x20),1,iVar8,*(undefined4 *)(iVar3 + 0x40));
          if (iVar6 != iVar8) {
            return (undefined4 *)0xffffffff;
          }
          if (uVar11 != 1) goto LAB_0c14cb12;
          puVar15 = *(undefined1 **)(iVar3 + 0x18);
          piVar4 = *(int **)(iVar3 + 0x44);
          *(undefined1 **)(iVar3 + 0x14) = apuStack_64[0];
          *(undefined1 **)(iVar3 + 0x1c) = puVar15;
          if (piVar4 == (int *)0x0) goto LAB_0c14cbea;
          iVar6 = *(int *)(iVar3 + 0x20);
          puVar12 = apuStack_64[0];
        }
      }
      else {
        iVar6 = (int)puVar15 - (int)puVar12;
LAB_0c14cb88:
        iVar8 = FUN_0c12b54c(puVar12,1,iVar6,*(undefined4 *)(iVar3 + 0x40));
        if (iVar8 == iVar6) {
LAB_0c14cb12:
          *(undefined1 **)(iVar3 + 0x14) = puStack_78;
          *(undefined1 **)(iVar3 + 0x18) = puStack_7c;
          *(undefined1 **)(iVar3 + 0x1c) = puStack_74;
          if (puVar7 != (undefined4 *)0xffffffff) {
            return puVar7;
          }
          return (undefined4 *)0x0;
        }
      }
      return (undefined4 *)0xffffffff;
    }
  }
  else {
    iVar3 = FUN_0c12afd0(*(int *)(param_1 + 8) + uVar11,1,
                         (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 8)) - uVar11,
                         *(undefined4 *)(param_1 + 0x40));
    if (iVar3 != 0) {
      pbVar13 = *(byte **)(param_1 + 8);
      *(byte **)(param_1 + 0xc) = pbVar13 + uVar11;
      *(byte **)(param_1 + 0x10) = pbVar13 + iVar3 + uVar11;
      puVar2 = (undefined4 *)(uint)pbVar13[uVar11];
      goto LAB_0c14c8e6;
    }
  }
  puVar2 = (undefined4 *)0xffffffff;
  pbVar13 = *(byte **)(param_1 + 8);
LAB_0c14c8e6:
  if (pbVar13 != &bStack_25) {
    return puVar2;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return puVar2;
}


