// FUN_0c83a2d8 @ 0xc83a2d8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c83a2d8(int param_1,undefined4 param_2,int *param_3)

{
  bool bVar1;
  undefined *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  code *pcVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int aiStack_a8 [4];
  int *piStack_98;
  int aiStack_90 [4];
  int *piStack_80;
  int aiStack_78 [4];
  int *piStack_68;
  int aiStack_60 [4];
  int *piStack_50;
  undefined *puStack_48;
  int *piStack_44;
  int aiStack_40 [4];
  int *piStack_30;
  
  piStack_98 = aiStack_a8;
  piVar12 = *(int **)(param_1 + 4);
  aiStack_a8[0] = 0x2cda9118;
  if (piVar12[10] != 0) {
    return;
  }
  piVar8 = (int *)piVar12[8];
  if (piVar8 == (int *)0x0) {
    return;
  }
  iVar11 = *piVar12;
  piVar3 = aiStack_a8;
  if ((piVar12[1] == 0) ||
     (piVar4 = (int *)FUN_0c15ca90(), piVar3 = piStack_98, piVar4 == (int *)0x0)) {
LAB_0c83a562:
    piStack_98 = piVar3;
    iVar11 = heapcheck();
    *param_3 = iVar11;
    param_3[1] = (int)param_3;
    param_3[2] = (int)piVar8;
    puStack_48 = &UNK_0c83a898;
    puVar5 = (undefined4 *)FUN_0c689664(0xc);
    if (puVar5 != (undefined4 *)0x0) {
      uVar7 = *(undefined4 *)(iVar11 + 4);
      iVar11 = *(int *)(iVar11 + 8);
      puVar5[2] = iVar11;
      *puVar5 = 0x2cda90d0;
      puVar5[1] = uVar7;
      if (iVar11 != 0) {
        piVar12 = (int *)(iVar11 + 8);
        do {
          ExclusiveAccess(piVar12);
          bVar1 = (bool)hasExclusiveAccess(piVar12);
        } while (!bVar1);
        *piVar12 = *piVar12 + 1;
      }
    }
    return;
  }
  piVar13 = piVar4 + 1;
  do {
    ExclusiveAccess(piVar13);
    bVar1 = (bool)hasExclusiveAccess(piVar13);
  } while (!bVar1);
  *piVar13 = *piVar13 + 1;
  iVar9 = *piVar13;
  *piVar13 = iVar9 + -1;
  if (iVar9 == 0) {
    (**(code **)(*piVar4 + 8))();
    FUN_0c15ca60(piVar4);
  }
  if (piVar12[10] != 1) {
    puVar5 = (undefined4 *)piVar12[0x12];
    piVar12[10] = 1;
    if ((puVar5 != (undefined4 *)0x0) && (*(code **)*puVar5 != (code *)&UNK_0c8fc20d)) {
      (**(code **)*puVar5)(puVar5,piVar12);
    }
  }
  do {
    ExclusiveAccess(piVar13);
    bVar1 = (bool)hasExclusiveAccess(piVar13);
  } while (!bVar1);
  *piVar13 = *piVar13 + 1;
  param_3 = (int *)0x0;
  puStack_48 = (undefined *)iVar11;
  piStack_44 = piVar4;
  piStack_30 = piStack_98;
  if (piStack_98 != (int *)0x0) {
    if (piStack_98 == aiStack_a8) {
      piStack_30 = aiStack_40;
      param_3 = (int *)&UNK_0c8fa1c5;
      if (*(code **)(aiStack_a8[0] + 0xc) == (code *)&UNK_0c8fa1c5) {
        aiStack_40[0] = 0x2cda9118;
      }
      else {
        (**(code **)(aiStack_a8[0] + 0xc))(aiStack_a8);
      }
    }
    else {
      param_3 = (int *)&UNK_0c8fa1ad;
      if (*(code **)(*piStack_98 + 8) == (code *)&UNK_0c8fa1ad) {
        piStack_30 = (int *)FUN_0c689664(8);
        if (piStack_30 != (int *)0x0) {
          *piStack_30 = 0x2cda9118;
        }
      }
      else {
        piStack_30 = (int *)(**(code **)(*piStack_98 + 8))();
      }
    }
  }
  piStack_80 = (int *)0x0;
  piVar6 = (int *)FUN_0c689664(0x28);
  piVar8 = piStack_44;
  puVar2 = puStack_48;
  if (piVar6 != (int *)0x0) {
    piStack_44 = (int *)0x0;
    piVar6[3] = (int)piVar8;
    puStack_48 = (undefined *)0x0;
    piVar6[2] = (int)puVar2;
    *piVar6 = _FUN_0c83a570;
    if (piStack_30 == (int *)0x0) {
      piVar6[8] = 0;
    }
    else if (piStack_30 == aiStack_40) {
      piVar6[8] = (int)(piVar6 + 4);
      param_3 = (int *)&UNK_0c8fa1c5;
      if (*(code **)(aiStack_40[0] + 0xc) == (code *)&UNK_0c8fa1c5) {
        piVar6[4] = 0x2cda9118;
      }
      else {
        (**(code **)(aiStack_40[0] + 0xc))();
      }
    }
    else {
      piVar6[8] = (int)piStack_30;
      piStack_30 = (int *)0x0;
    }
  }
  piVar8 = (int *)piVar12[8];
  piVar3 = piStack_98;
  piStack_80 = piVar6;
  if (piVar8 == (int *)0x0) goto LAB_0c83a562;
  if (*(code **)(*piVar8 + 0x18) == (code *)&UNK_0c8f9d59) {
    piStack_68 = piVar6;
    if (piVar6 == (int *)0x0) {
      iVar11 = piVar8[1];
      piStack_50 = (int *)0x0;
    }
    else {
      piStack_80 = (int *)0x0;
      iVar11 = piVar8[1];
      piStack_50 = (int *)(**(code **)(*piVar6 + 8))(piVar6);
    }
    FUN_0c809378(iVar11,aiStack_60);
    if (piStack_50 == aiStack_60) {
      (**(code **)(aiStack_60[0] + 0x10))();
    }
    else if (piStack_50 != (int *)0x0) {
      (**(code **)(*piStack_50 + 0x14))();
    }
    if (piStack_68 == aiStack_78) {
      (**(code **)(aiStack_78[0] + 0x10))();
    }
    else if (piStack_68 != (int *)0x0) {
      (**(code **)(*piStack_68 + 0x14))();
    }
  }
  else {
    (**(code **)(*piVar8 + 0x18))(piVar8,aiStack_90);
  }
  if (piStack_80 == aiStack_90) {
    (**(code **)(aiStack_90[0] + 0x10))(aiStack_90);
  }
  else if (piStack_80 != (int *)0x0) {
    (**(code **)(*piStack_80 + 0x14))();
  }
  if (piStack_30 == aiStack_40) {
    pcVar10 = *(code **)(aiStack_40[0] + 0x10);
    if (pcVar10 == (code *)&UNK_0c8fa1dd) goto LAB_0c83a44e;
  }
  else {
    if (piStack_30 == (int *)0x0) goto LAB_0c83a44e;
    pcVar10 = *(code **)(*piStack_30 + 0x14);
    if (pcVar10 == (code *)&UNK_0c8fa1e9) {
      FUN_0c688864(piStack_30,8);
      goto LAB_0c83a44e;
    }
  }
  (*pcVar10)();
LAB_0c83a44e:
  piVar12 = piStack_44;
  if ((piStack_44 != (int *)0x0) &&
     (iVar11 = piStack_44[1], piStack_44[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)(*piStack_44 + 8))(piStack_44);
    FUN_0c15ca60(piVar12);
  }
  iVar11 = *piVar13;
  *piVar13 = iVar11 + -1;
  if (iVar11 == 0) {
    (**(code **)(*piVar4 + 8))(piVar4);
    FUN_0c15ca60(piVar4);
  }
  if (piStack_98 == aiStack_a8) {
    if (*(code **)(aiStack_a8[0] + 0x10) != (code *)&UNK_0c8fa1dd) {
      (**(code **)(aiStack_a8[0] + 0x10))(aiStack_a8);
    }
  }
  else if (piStack_98 != (int *)0x0) {
    if (*(code **)(*piStack_98 + 0x14) == (code *)&UNK_0c8fa1e9) {
      FUN_0c688864(piStack_98,8);
    }
    else {
      (**(code **)(*piStack_98 + 0x14))();
    }
  }
  return;
}


