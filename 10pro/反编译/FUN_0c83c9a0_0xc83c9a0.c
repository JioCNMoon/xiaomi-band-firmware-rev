// FUN_0c83c9a0 @ 0xc83c9a0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int * FUN_0c83c9a0(uint param_1,uint *param_2)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  ushort unaff_r5;
  uint *puVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  undefined4 *puVar16;
  int iStack_90;
  int iStack_8c;
  int *piStack_88;
  int *piStack_80;
  uint *puStack_78;
  uint *puStack_74;
  uint uStack_70;
  undefined1 *puStack_6c;
  uint uStack_68;
  undefined1 auStack_50 [4];
  undefined4 uStack_4c;
  uint *puStack_48;
  uint uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  uint *puStack_38;
  uint uStack_34;
  uint auStack_30 [2];
  undefined4 uStack_28;
  uint *puStack_20;
  
  FUN_0c85475c(1,0x2cca2b64,0x2cbd87b4,0x47);
  if (-1 < (int)((uint)(byte)*param_2 << 0x1f)) {
    uStack_4c = *param_2;
    puStack_48 = (uint *)param_2[1];
    uStack_44 = param_2[2];
    puVar11 = &uStack_4c;
LAB_0c83c9d4:
    uStack_40 = param_1;
    if (-1 < (int)(uStack_4c << 0x1f)) {
      if ((byte)uStack_4c >> 1 == 1) goto FUN_0c83ca1c;
LAB_0c83ca46:
      uStack_3c = uStack_4c;
      puStack_38 = puStack_48;
      uStack_34 = uStack_44;
      goto LAB_0c83ca52;
    }
    if (puStack_48 == (uint *)0x1) {
FUN_0c83ca1c:
      puVar11 = &uStack_4c;
      iVar10 = FUN_0c15da8c(puVar11,0,0xffffffff,0x2cb47aa8);
      if (iVar10 == 0) {
        FUN_0c816678(auStack_30,*(undefined4 *)(param_1 + 0x1c));
        FUN_0c15daf8(puVar11,auStack_30);
        if ((int)(auStack_30[0] << 0x1f) < 0) {
          FUN_0c688864(uStack_28,auStack_30[0] & 0xfffffffe);
        }
      }
      else {
      }
      if (((byte)uStack_4c & 1) == 0) goto LAB_0c83ca46;
    }
    uVar13 = uStack_44;
    puVar2 = puStack_48;
    uVar3 = param_1 + 0x30;
    if (puStack_48 < (uint *)0xb) {
      uStack_3c = CONCAT31(uStack_3c._1_3_,(char)((int)puStack_48 << 1));
      uVar3 = (int)&uStack_3c + 1;
    }
    else {
      param_2 = puStack_48;
      if ((uint *)0xffffffef < puStack_48) goto LAB_0c83cb74;
      puVar11 = puStack_48 + 4;
      uVar3 = FUN_0c689664((uint)puVar11 & 0xfffffff0);
      uStack_3c = (uint)puVar11 & 0xfffffff0 | 1;
      puStack_38 = puVar2;
      uStack_34 = uVar3;
    }
    func_0x0c4c7d80(uVar3,uVar13,(byte *)((int)puVar2 + 1));
LAB_0c83ca52:
    puStack_20 = (uint *)0x0;
    puStack_20 = (uint *)FUN_0c689664(0x14);
    if (puStack_20 == (uint *)0x0) {
      uVar3 = uStack_3c & 1;
    }
    else {
      uVar3 = 0;
      *puStack_20 = 0x2cda8fb8;
      puStack_20[1] = uStack_40;
      puStack_20[2] = uStack_3c;
      puStack_20[3] = (uint)puStack_38;
      puStack_20[4] = uStack_34;
      uStack_3c = 0;
      puStack_38 = (uint *)0x0;
      uStack_34 = 0;
    }
    FUN_0c809378(param_1 + 0x30,auStack_30);
    if (puStack_20 == auStack_30) {
      (**(code **)(auStack_30[0] + 0x10))();
    }
    else if (puStack_20 != (uint *)0x0) {
      (**(code **)(*puStack_20 + 0x14))();
    }
    if (uVar3 != 0) {
      FUN_0c688864(uStack_34,uStack_3c & 0xfffffffe);
    }
    if (-1 < (int)(uStack_4c << 0x1f)) {
      return (int *)0x0;
    }
    FUN_0c688864(uStack_44,uStack_4c & 0xfffffffe);
    return (int *)0x0;
  }
  puVar11 = (uint *)param_2[1];
  uVar3 = param_2[2];
  if (puVar11 < (uint *)0xb) {
    uStack_4c = CONCAT31(uStack_4c._1_3_,(char)((int)puVar11 << 1));
    uVar13 = (int)&uStack_4c + 1;
LAB_0c83caf0:
    func_0x0c4c7d80(uVar13,uVar3,(byte *)((int)puVar11 + 1));
    goto LAB_0c83c9d4;
  }
  uVar13 = param_1;
  if (puVar11 < (uint *)0xfffffff0) {
    uVar13 = FUN_0c689664((uint)(puVar11 + 4) & 0xfffffff0);
    uStack_4c = (uint)(puVar11 + 4) & 0xfffffff0 | 1;
    puStack_48 = puVar11;
    uStack_44 = uVar13;
    goto LAB_0c83caf0;
  }
LAB_0c83cb74:
  heapcheck();
  *(short *)(uVar3 + 0x3c) = (short)param_2;
  uVar4 = (uint)unaff_r5;
  puStack_78 = param_2;
  puStack_74 = puVar11;
  uStack_70 = uVar3;
  puStack_6c = auStack_50;
  uStack_68 = uVar13;
  piVar5 = (int *)FUN_0c85475c(1,0x2cca2b90,0x2cc8f538,0x57);
  iVar10 = *(int *)(uVar4 + 0x28);
  if (*(int *)(uVar4 + 0x24) == iVar10) {
    return piVar5;
  }
  iVar15 = *(int *)(iVar10 + -8);
  piVar14 = *(int **)(iVar10 + -4);
  if (piVar14 == (int *)0x0) {
    if (iVar15 == 0) {
      return piVar5;
    }
  }
  else {
    piVar5 = piVar14 + 1;
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    if (iVar15 == 0) goto LAB_0c83cc24;
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
  }
  iStack_90 = 0x2cda8fdc;
  iStack_8c = iVar15;
  piStack_88 = piVar14;
  piStack_80 = &iStack_90;
  FUN_0c83bcf8(uVar4,0xffffffff,&iStack_90);
  if (piStack_80 == &iStack_90) {
    piVar5 = (int *)(**(code **)(iStack_90 + 0x10))();
    piVar12 = *(int **)(uVar4 + 0x28);
    if (piVar12 == *(int **)(uVar4 + 0x2c)) goto LAB_0c83cc60;
LAB_0c83cbfe:
    if (piVar12 != (int *)0x0) {
      *piVar12 = iVar15;
      piVar12[1] = (int)piVar14;
      if (piVar14 == (int *)0x0) {
        *(int **)(uVar4 + 0x28) = piVar12 + 2;
        return piVar5;
      }
      piVar5 = piVar14 + 1;
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
      *(int **)(uVar4 + 0x28) = piVar12 + 2;
      goto LAB_0c83cc24;
    }
    *(undefined4 *)(uVar4 + 0x28) = 8;
  }
  else {
    piVar5 = piStack_80;
    if (piStack_80 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piStack_80 + 0x14))();
    }
    piVar12 = *(int **)(uVar4 + 0x28);
    if (piVar12 != *(int **)(uVar4 + 0x2c)) goto LAB_0c83cbfe;
LAB_0c83cc60:
    uVar13 = (int)piVar12 - *(int *)(uVar4 + 0x24);
    uVar3 = (int)uVar13 >> 3;
    if (0x1fffffff < uVar3 + 1) {
      heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (uVar13 < 0x7ffffff1) {
      if (uVar3 * 2 < uVar3 + 1) {
        iVar10 = uVar13 + 8;
        goto LAB_0c83cc84;
      }
      if ((uVar3 & 0x7fffffff) != 0) {
        iVar10 = uVar3 << 4;
        goto LAB_0c83cc84;
      }
      piVar5 = (int *)0x0;
      iVar6 = 0;
    }
    else {
      iVar10 = -8;
LAB_0c83cc84:
      iVar6 = FUN_0c689664(iVar10);
      piVar5 = (int *)(iVar6 + iVar10);
    }
    puVar16 = (undefined4 *)(iVar6 + uVar13);
    if (puVar16 != (undefined4 *)0x0) {
      *(int *)(iVar6 + uVar13) = iVar15;
      puVar16[1] = piVar14;
      if (piVar14 != (int *)0x0) {
        piVar12 = piVar14 + 1;
        do {
          ExclusiveAccess(piVar12);
          bVar1 = (bool)hasExclusiveAccess(piVar12);
        } while (!bVar1);
        *piVar12 = *piVar12 + 1;
      }
    }
    iVar10 = *(int *)(uVar4 + 0x24);
    iVar15 = *(int *)(uVar4 + 0x28);
    if (iVar15 == iVar10) {
      iVar15 = *(int *)(uVar4 + 0x2c);
      *(undefined4 **)(uVar4 + 0x28) = puVar16 + 2;
      *(int **)(uVar4 + 0x2c) = piVar5;
      *(undefined4 **)(uVar4 + 0x24) = puVar16;
LAB_0c83cd7e:
      if (iVar10 != 0) goto LAB_0c83cd42;
    }
    else {
      puVar7 = puVar16;
      iVar6 = iVar15;
      do {
        puVar8 = puVar7 + -2;
        puVar7[-1] = *(undefined4 *)(iVar6 + -4);
        *(undefined4 *)(iVar6 + -4) = 0;
        *puVar8 = *(undefined4 *)(iVar6 + -8);
        *(undefined4 *)(iVar6 + -8) = 0;
        iVar6 = iVar6 + -8;
        puVar7 = puVar8;
      } while (puVar8 != (undefined4 *)((iVar10 - iVar15) + (int)puVar16));
      uVar3 = (iVar15 + -8) - iVar10;
      iVar10 = *(int *)(uVar4 + 0x24);
      iVar6 = *(int *)(uVar4 + 0x28);
      iVar15 = *(int *)(uVar4 + 0x2c);
      *(undefined4 **)(uVar4 + 0x28) = puVar16 + 2;
      *(int **)(uVar4 + 0x2c) = piVar5;
      *(uint *)(uVar4 + 0x24) = ~(uVar3 & 0xfffffff8 ^ 7) + (int)puVar16;
      if (iVar6 == iVar10) goto LAB_0c83cd7e;
      do {
        while( true ) {
          piVar5 = *(int **)(iVar6 + -4);
          iVar6 = iVar6 + -8;
          if ((piVar5 != (int *)0x0) && (iVar9 = piVar5[1], piVar5[1] = iVar9 + -1, iVar9 == 0))
          break;
          if (iVar6 == iVar10) goto LAB_0c83cd42;
        }
        (**(code **)(*piVar5 + 8))(piVar5);
        FUN_0c15ca60(piVar5);
      } while (iVar6 != iVar10);
LAB_0c83cd42:
      piVar5 = (int *)FUN_0c688864(iVar10,iVar15 - iVar10);
    }
  }
  if (piVar14 == (int *)0x0) {
    return piVar5;
  }
LAB_0c83cc24:
  iVar10 = piVar14[1];
  piVar14[1] = iVar10 + -1;
  piVar5 = (int *)0x0;
  if (iVar10 == 0) {
    (**(code **)(*piVar14 + 8))(piVar14);
    piVar5 = (int *)FUN_0c15ca60(piVar14);
  }
  return piVar5;
}


