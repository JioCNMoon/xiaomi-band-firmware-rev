// FUN_0c83d12c @ 0xc83d12c  (thumb)

void FUN_0c83d12c(int param_1,int *param_2,int param_3,uint *param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint uVar16;
  int iVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  undefined8 uStack_78;
  int *piStack_6c;
  int iStack_68;
  uint uStack_64;
  undefined1 *puStack_60;
  int iStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined1 auStack_48 [4];
  uint uStack_44;
  uint *puStack_40;
  int *piStack_3c;
  undefined4 uStack_34;
  int *piStack_30;
  uint uStack_2c;
  
  piVar13 = *(int **)(param_1 + 0x24);
  uVar14 = *(uint *)(param_1 + 0x28);
  puStack_50 = (undefined4 *)((int)(uVar14 - (int)piVar13) >> 3);
  pbVar7 = (byte *)0x2cca2bb8;
  puStack_40 = param_4;
  piStack_3c = param_2;
  FUN_0c85475c(1,0x2cca2bc4,0x2cca2bb8,0x136);
  if (*param_2 != 0) {
    FUN_0c85475c(1,0x2cca2c60,0x2cca2bb8,0x144);
    piVar13 = piStack_3c;
    FUN_0c8368fc(*piStack_3c,param_3 + 0x24);
    FUN_0c835744(*piVar13);
    return;
  }
  if ((int)((uint)(byte)*param_4 << 0x1f) < 0) {
    puVar15 = (undefined4 *)puStack_40[1];
    if (puVar15 < (undefined4 *)0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar15 << 1));
      uVar9 = (int)&uStack_34 + 1;
      uVar14 = puStack_40[2];
LAB_0c83d2c4:
      func_0x0c4c7d80(uVar9,uVar14,(int)puVar15 + 1);
      goto LAB_0c83d1aa;
    }
    if (puVar15 < (undefined4 *)0xfffffff0) {
      uStack_44 = puStack_40[2];
      uVar9 = FUN_0c689664((uint)(puVar15 + 4) & 0xfffffff0);
      uStack_34 = (uint)(puVar15 + 4) & 0xfffffff0 | 1;
      uVar14 = uStack_44;
      piStack_30 = puVar15;
      uStack_2c = uVar9;
      goto LAB_0c83d2c4;
    }
LAB_0c83d478:
    uVar18 = 0xc83d47d;
    uVar19 = heapcheck();
    uVar5 = (undefined4)((ulonglong)uVar19 >> 0x20);
    iVar2 = (int)uVar19;
    if ((int)((uint)*pbVar7 << 0x1f) < 0) {
      pbVar6 = *(byte **)(pbVar7 + 8);
    }
    else {
      pbVar6 = pbVar7 + 1;
    }
    piStack_6c = piVar13;
    iStack_68 = param_1;
    uStack_64 = uVar14;
    puStack_60 = auStack_48;
    iStack_5c = param_3;
    puStack_58 = puVar15;
    uStack_54 = uVar18;
    FUN_0c85475c(1,0x2cca2ca0,0x2cca2c94,0xf7,pbVar6);
    iVar10 = *(int *)(iVar2 + 0x28);
    if (*(int *)(iVar2 + 0x24) == iVar10) {
      uStack_78 = 0;
      FUN_0c83d12c(iVar2,&uStack_78,uVar5,pbVar7);
      if (uStack_78._4_4_ == (int *)0x0) {
        return;
      }
      piVar13 = (int *)0x0;
      piVar8 = uStack_78._4_4_;
    }
    else {
      piVar8 = *(int **)(iVar10 + -8);
      piVar13 = *(int **)(iVar10 + -4);
      if (piVar13 != (int *)0x0) {
        piVar12 = piVar13 + 1;
        do {
          ExclusiveAccess(piVar12);
          bVar1 = (bool)hasExclusiveAccess(piVar12);
        } while (!bVar1);
        *piVar12 = *piVar12 + 1;
      }
      if (piVar8 != (int *)0x0) {
        FUN_0c8358e8(piVar8);
        (**(code **)(*piVar8 + 0x2c))(piVar8);
        iVar10 = *(int *)(iVar2 + 0x28);
        piVar8 = *(int **)(iVar10 + -4);
        if ((piVar8 != (int *)0x0) && (iVar17 = piVar8[1], piVar8[1] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)(*piVar8 + 8))();
          FUN_0c15ca60(piVar8);
        }
        *(int *)(iVar2 + 0x28) = iVar10 + -8;
      }
      uStack_78 = 0;
      FUN_0c83d12c(iVar2,&uStack_78,uVar5,pbVar7);
      piVar8 = uStack_78._4_4_;
      if (uStack_78._4_4_ == (int *)0x0) goto LAB_0c83d532;
    }
    iVar2 = piVar8[1];
    piVar8[1] = iVar2 + -1;
    if (iVar2 == 0) {
      (**(code **)(*piVar8 + 8))(piVar8);
      FUN_0c15ca60(piVar8);
    }
LAB_0c83d532:
    if ((piVar13 != (int *)0x0) && (iVar2 = piVar13[1], piVar13[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)(*piVar13 + 8))(piVar13);
      FUN_0c15ca60(piVar13);
      return;
    }
    return;
  }
  uStack_34 = *param_4;
  piStack_30 = (int *)param_4[1];
  uStack_2c = param_4[2];
LAB_0c83d1aa:
  puVar15 = &uStack_34;
  puStack_50 = puVar15;
  FUN_0c85475c(1,0x2cca2bf4,0x2cca2bb8,0x139);
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c688864(uStack_2c,uStack_34 & 0xfffffffe);
  }
  iVar2 = FUN_0c838dd0(*(undefined4 *)(param_1 + 0x20),puStack_40);
  puVar3 = (undefined4 *)FUN_0c689664(0x10);
  piVar13 = piStack_3c;
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[3] = iVar2;
    *puVar3 = 0x2cda8f30;
    puVar3[1] = 0;
    puVar3[2] = 0;
  }
  puVar4 = (uint *)piStack_3c[1];
  *piStack_3c = iVar2;
  piStack_3c[1] = (int)puVar3;
  if (puVar4 != (uint *)0x0) {
    uVar14 = puVar4[1];
    puVar4[1] = uVar14 - 1;
    if (uVar14 == 0) {
      puStack_40 = puVar4;
      (**(code **)(*puVar4 + 8))();
      FUN_0c15ca60(puStack_40);
      iVar2 = *piStack_3c;
    }
    else {
      iVar2 = *piStack_3c;
    }
  }
  if (iVar2 == 0) {
    if ((int)((uint)*(byte *)(param_3 + 0x18) << 0x1f) < 0) {
      puStack_50 = *(undefined4 **)(param_3 + 0x20);
    }
    else {
      puStack_50 = (undefined4 *)(param_3 + 0x19);
    }
    FUN_0c85475c(3,0x2cca2c20,0x2cca2bb8,0x13c);
    return;
  }
  piVar8 = *(int **)(param_1 + 0x28);
  if (piVar8 != *(int **)(param_1 + 0x2c)) {
    if (piVar8 != (int *)0x0) {
      *piVar8 = iVar2;
      iVar2 = piStack_3c[1];
      piVar8[1] = iVar2;
      if (iVar2 != 0) {
        piVar13 = (int *)(iVar2 + 4);
        do {
          ExclusiveAccess(piVar13);
          bVar1 = (bool)hasExclusiveAccess(piVar13);
        } while (!bVar1);
        *piVar13 = *piVar13 + 1;
      }
    }
    *(int **)(param_1 + 0x28) = piVar8 + 2;
    goto LAB_0c83d234;
  }
  uVar14 = (int)piVar8 - *(int *)(param_1 + 0x24);
  uVar9 = (int)uVar14 >> 3;
  pbVar7 = (byte *)(uVar9 + 1);
  if ((byte *)0x1fffffff < pbVar7) goto LAB_0c83d478;
  if (uVar14 < 0x7ffffff1) {
    if ((byte *)(uVar9 * 2) < pbVar7) {
      iVar2 = uVar14 + 8;
      goto LAB_0c83d44c;
    }
    if ((uVar9 & 0x7fffffff) != 0) {
      iVar2 = uVar9 << 4;
      goto LAB_0c83d44c;
    }
    iVar10 = 0;
    iVar2 = 0;
  }
  else {
    iVar2 = -8;
LAB_0c83d44c:
    iVar10 = FUN_0c689664(iVar2);
    iVar2 = iVar2 + iVar10;
  }
  iVar17 = iVar10 + uVar14;
  if (iVar17 != 0) {
    *(int *)(iVar10 + uVar14) = *piStack_3c;
    iVar10 = piStack_3c[1];
    *(int *)(iVar17 + 4) = iVar10;
    if (iVar10 != 0) {
      piVar13 = (int *)(iVar10 + 4);
      do {
        ExclusiveAccess(piVar13);
        bVar1 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar1);
      *piVar13 = *piVar13 + 1;
    }
  }
  uVar9 = *(uint *)(param_1 + 0x24);
  uVar16 = *(uint *)(param_1 + 0x28);
  iVar10 = iVar17;
  uVar14 = uVar16;
  if (uVar16 == uVar9) {
    *(int *)(param_1 + 0x24) = iVar17;
    *(int *)(param_1 + 0x28) = iVar17 + 8;
    iVar10 = *(int *)(param_1 + 0x2c);
    *(int *)(param_1 + 0x2c) = iVar2;
LAB_0c83d46a:
    if (uVar9 == 0) goto LAB_0c83d234;
  }
  else {
    do {
      uVar11 = uVar14;
      uVar5 = *(undefined4 *)(uVar11 - 4);
      *(undefined4 *)(uVar11 - 4) = 0;
      *(undefined4 *)(iVar10 + -4) = uVar5;
      uVar5 = *(undefined4 *)(uVar11 - 8);
      *(undefined4 *)(uVar11 - 8) = 0;
      *(undefined4 *)(iVar10 + -8) = uVar5;
      iVar10 = iVar10 + -8;
      uVar14 = uVar11 - 8;
    } while (uVar9 != uVar11 - 8);
    uVar9 = *(uint *)(param_1 + 0x24);
    *(uint *)(param_1 + 0x24) = iVar17 + ~(uVar16 - uVar11 & 0xfffffff8 ^ 7);
    uVar14 = *(uint *)(param_1 + 0x28);
    *(int *)(param_1 + 0x28) = iVar17 + 8;
    iVar10 = *(int *)(param_1 + 0x2c);
    *(int *)(param_1 + 0x2c) = iVar2;
    if (uVar9 == uVar14) goto LAB_0c83d46a;
    do {
      while( true ) {
        puVar4 = *(uint **)(uVar14 - 4);
        uVar14 = uVar14 - 8;
        if ((puVar4 != (uint *)0x0) && (uVar16 = puVar4[1], puVar4[1] = uVar16 - 1, uVar16 == 0))
        break;
        if (uVar14 == uVar9) goto LAB_0c83d3c4;
      }
      uStack_44 = uVar14;
      puStack_40 = puVar4;
      (**(code **)(*puVar4 + 8))();
      FUN_0c15ca60(puStack_40);
      uVar14 = uStack_44;
    } while (uStack_44 != uVar9);
  }
LAB_0c83d3c4:
  FUN_0c688864(uVar9,iVar10 - uVar9);
LAB_0c83d234:
  piVar13 = piStack_3c;
  (**(code **)(*(int *)*piStack_3c + 0x30))((int *)*piStack_3c,param_3 + 0x24);
  uStack_34 = *piVar13;
  piVar13 = (int *)piVar13[1];
  piStack_30 = piVar13;
  if (piVar13 != (int *)0x0) {
    piVar8 = piVar13 + 1;
    do {
      ExclusiveAccess(piVar8);
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = *piVar8 + 1;
    FUN_0c83ce3c(param_1,puVar15);
    if ((piVar13 != (int *)0x0) && (iVar2 = piVar13[1], piVar13[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)(*piVar13 + 8))(piVar13);
      FUN_0c15ca60(piVar13);
    }
    return;
  }
  FUN_0c83ce3c(param_1,puVar15);
  return;
}


