// FUN_0c7f203c @ 0xc7f203c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7f22f6) */
/* WARNING: Removing unreachable block (ram,0x0c7f22f2) */
/* WARNING: Removing unreachable block (ram,0x0c7f22f8) */

void FUN_0c7f203c(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  uint extraout_r1;
  uint extraout_r1_00;
  int iVar9;
  code *pcVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  int *piStack_a4;
  int *piStack_a0;
  int *piStack_9c;
  int *piStack_98;
  uint auStack_94 [2];
  undefined4 uStack_8c;
  uint uStack_84;
  int iStack_80;
  uint uStack_7c;
  uint *puStack_78;
  int *piStack_74;
  uint uStack_58;
  int iStack_54;
  int iStack_50;
  int *piStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *piStack_20;
  
  if ((param_1 == (int *)0x0) || (param_2 == (undefined4 *)0x0)) {
    FUN_0c85475c(3,0x2cc963a0,0x2cc98920,0xf9);
    return;
  }
  uStack_38 = *param_2;
  uStack_34 = param_2[1];
  piStack_40 = param_1;
  FUN_0c85475c(1,0x2cc98938,0x2cc98920,0xfc);
  iVar3 = (**(code **)(*param_1 + 0x40))(param_1);
  if ((iVar3 == 0) || (iVar4 = FUN_0c7f833c(), iVar4 == 0)) {
    FUN_0c85475c(3,0x2cc98978,0x2cc98920,0x100);
    return;
  }
  if (4 < *(byte *)(iVar3 + 0x30)) {
    piStack_40 = *(int **)(iVar3 + 4);
    FUN_0c85475c(3,0x2cc989cc,0x2cc98920,0x106);
    return;
  }
  piVar5 = (int *)FUN_0c7f833c(iVar3);
  if (piVar5 == (int *)0x0) {
    uStack_38 = 0x2cb343d8;
    uStack_34 = 0x2cc98714;
    uStack_3c = 0x2cc989fc;
    piStack_40 = (int *)0x2cc98a34;
    FUN_0c85475c(3,0x2cc960e0,0x2cc98920,0x10c);
    FUN_0c124180(0x2cc987ac,0x10c,0);
    piVar5 = (int *)0x0;
  }
  else {
    if (*(code **)(*piVar5 + 0x48) == (code *)&UNK_0c8a138d) {
      piVar5 = (int *)piVar5[0x4f];
    }
    else {
      piVar5 = (int *)(**(code **)(*piVar5 + 0x48))();
    }
    if (piVar5 != (int *)0x0) {
      if (*(code **)(*piVar5 + 0x8c) == (code *)&UNK_0c898899) {
        uVar6 = (uint)*(byte *)((int)piVar5 + 0x7e);
      }
      else {
        uVar6 = (**(code **)(*piVar5 + 0x8c))(piVar5);
      }
      if (uVar6 == 0) {
        FUN_0c7f1c10(iVar3,param_2);
      }
      else {
        uStack_2c = FUN_0c823fa0(param_2);
        iStack_30 = 0x2cda6ea4;
        uStack_28 = iVar3;
        piStack_20 = &iStack_30;
        (**(code **)(*piVar5 + 0x50))(piVar5,&iStack_30);
        if (piStack_20 == &iStack_30) {
          (**(code **)(iStack_30 + 0x10))();
        }
        else if (piStack_20 != (int *)0x0) {
          (**(code **)(*piStack_20 + 0x14))();
        }
      }
      piStack_40 = param_1;
      FUN_0c85475c(1,0x2cc98ab4,0x2cc98920,0x11e);
      return;
    }
  }
  uStack_38 = 0x2cb343d8;
  uStack_34 = 0x2cc96114;
  uStack_3c = 0x2cc989fc;
  uVar12 = 0x10e;
  piStack_40 = (int *)0x2cc98a74;
  FUN_0c85475c(3,0x2cc960e0,0x2cc98920);
  uVar13 = 0xc7f21bb;
  FUN_0c124180(0x2cc987ac,0x10e,piVar5);
  iStack_54 = (int)extraout_r1 >> 0xe;
  uVar6 = extraout_r1 >> 0x12;
  *(uint *)(*(ushort *)(iVar3 + 0x14) + 0x38) = (uint)uStack_28._2_2_;
  *(undefined2 *)(uVar6 + 0x38) = uRam0000000e;
  uVar1 = *(ushort *)(iVar3 + 0x10);
  *(uint *)(uVar1 + 0xc) = ~uVar12;
  *(ushort *)(iStack_54 + 0x3c) = uVar1;
  *(uint *)(uVar6 + 0x10) = (uint)uVar1;
  uStack_58 = (uint)*(ushort *)(iVar3 + 0x12);
  iStack_50 = iVar3;
  piStack_4c = &iStack_30;
  piStack_48 = piVar5;
  uStack_44 = uVar13;
  piVar7 = (int *)FUN_0c7f833c();
  if (piVar7 == (int *)0x0) {
    FUN_0c85475c(3,0x2cc960e0,0x2cc98ae4,0x145);
    FUN_0c124180(0x2cc987ac,0x145,0);
    piVar7 = (int *)0x0;
  }
  else {
    if (*(code **)(*piVar7 + 0x48) == (code *)&UNK_0c8a138d) {
      piVar7 = (int *)piVar7[0x4f];
    }
    else {
      piVar7 = (int *)(**(code **)(*piVar7 + 0x48))();
    }
    if (piVar7 != (int *)0x0) {
      pcVar10 = *(code **)(*piVar7 + 0x40);
      if (pcVar10 == (code *)&UNK_0c895529) {
        pcVar10 = *(code **)(*piVar7 + 0x48);
        if ((int)((uint)*(byte *)(piVar7 + 0xd) << 0x1f) < 0) {
          iVar3 = piVar7[0xf];
        }
        else {
          iVar3 = (int)piVar7 + 0x35;
        }
      }
      else {
        iVar3 = (*pcVar10)(piVar7);
        pcVar10 = *(code **)(*piVar7 + 0x48);
      }
      if (pcVar10 != (code *)&UNK_0c89bf49) {
        uVar13 = (*pcVar10)(piVar7);
        FUN_0c845928(iVar3,uVar13,0,uVar6);
        return;
      }
      if ((int)((uint)*(byte *)(piVar7 + 0x13) << 0x1f) < 0) {
        iVar4 = piVar7[0x15];
      }
      else {
        iVar4 = (int)piVar7 + 0x4d;
      }
      FUN_0c845928(iVar3,iVar4,0,uVar6);
      return;
    }
  }
  FUN_0c85475c(3,0x2cc960e0,0x2cc98ae4,0x147);
  FUN_0c124180(0x2cc987ac,0x147,piVar7);
  iStack_80 = (int)extraout_r1_00 >> 0xe;
  uVar11 = extraout_r1_00 >> 0x12;
  *(char *)(iStack_80 + (int)piVar7) = (char)extraout_r1_00;
  uVar12 = (uint)*(ushort *)((extraout_r1_00 >> 0x12) + 0x18);
  uVar1 = *(ushort *)(*(ushort *)(uVar11 + 0x1a) + 0x16);
  *(uint *)(uVar1 + 0xc) = uVar12;
  *(ushort *)(iStack_80 + 0x3c) = uVar1;
  *(uint *)(uVar11 + 0x10) = (uint)uVar1;
  uStack_84 = (uint)*(ushort *)(uVar11 + 0x1c);
  uStack_7c = uVar6;
  puStack_78 = &uStack_58;
  piStack_74 = piVar5;
  iVar3 = FUN_0c7f833c();
  if (iVar3 == 0) {
    FUN_0c85475c(3,0x2cc98be4,0x2cc98bd4,0x15b,0x2cc98bd4);
    return;
  }
  iVar4 = iVar3 + 0x4c;
  iVar3 = iVar3 + 0xf4;
  if ((int)((uint)*(byte *)(uVar12 + 0x48) << 0x1f) < 0) {
    iVar9 = *(int *)(uVar12 + 0x50);
  }
  else {
    iVar9 = uVar12 + 0x49;
  }
  FUN_0c84286c(auStack_94,iVar4);
  FUN_0c7f11bc(&piStack_a4,iVar3,auStack_94);
  if (piStack_a4 == (int *)0x0) {
    piVar5 = (int *)FUN_0c689664(0x18);
    if (piVar5 != (int *)0x0) {
      piVar5[1] = 0;
      piVar5[2] = 0;
      *piVar5 = 0x2cda6e88;
      iVar9 = async_complete_screen_state_change(0x50,1,0x2cda6e88,0,iVar9);
      piVar5[3] = iVar9;
      *(undefined2 *)(piVar5 + 5) = 0;
      piVar5[4] = 10;
    }
    piVar7 = piStack_a0;
    piStack_a4 = piVar5 + 3;
    if ((piStack_a0 != (int *)0x0) &&
       (iVar9 = piStack_a0[1], piStack_a0[1] = iVar9 + -1, iVar9 == 0)) {
      iVar9 = *piStack_a0;
      piStack_a0 = piVar5;
      (**(code **)(iVar9 + 8))();
      FUN_0c15ca60(piVar7);
      piVar5 = piStack_a0;
    }
    piStack_a0 = piVar5;
    piVar7 = piStack_a0;
    piVar5 = piStack_a4;
    FUN_0c8419f4(iVar4,piStack_a4);
    FUN_0c842610(iVar4,piVar5,*(undefined4 *)(uVar12 + 0x74));
    if ((int)((uint)*(byte *)(uVar12 + 0x48) << 0x1f) < 0) {
      iVar9 = *(int *)(uVar12 + 0x50);
    }
    else {
      iVar9 = uVar12 + 0x49;
    }
    FUN_0c842690(iVar4,piVar5,iVar9);
    piStack_9c = piVar5;
    piStack_98 = piVar7;
    if (piVar7 == (int *)0x0) {
      FUN_0c7efc3c(iVar3,auStack_94,&piStack_9c);
    }
    else {
      piVar5 = piVar7 + 1;
      do {
        ExclusiveAccess(piVar5);
        bVar2 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar2);
      *piVar5 = *piVar5 + 1;
      FUN_0c7efc3c(iVar3,auStack_94,&piStack_9c);
      if ((piVar7 != (int *)0x0) && (iVar3 = piVar7[1], piVar7[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)(*piVar7 + 8))(piVar7);
        FUN_0c15ca60(piVar7);
      }
    }
  }
  piVar5 = piStack_a0;
  if (piStack_a0 == (int *)0x0) {
    piVar5 = *(int **)(uVar12 + 0x60);
    *(int **)(uVar12 + 0x5c) = piStack_a4;
    *(undefined4 *)(uVar12 + 0x60) = 0;
    if (piVar5 == (int *)0x0) {
      *(uint *)(uVar12 + 0x2c) = *(uint *)(uVar12 + 0x2c) & 0xffffefff | 0x2000;
      goto LAB_0c7f23f2;
    }
    iVar3 = piVar5[1];
    piVar5[1] = iVar3 + -1;
    if (iVar3 == 0) {
      (**(code **)(*piVar5 + 8))(piVar5);
      FUN_0c15ca60(piVar5);
    }
  }
  else {
    piVar7 = piStack_a0 + 1;
    do {
      ExclusiveAccess(piVar7);
      bVar2 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar2);
    *piVar7 = *piVar7 + 1;
    do {
      ExclusiveAccess(piVar7);
      bVar2 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar2);
    *piVar7 = *piVar7 + 1;
    piVar8 = *(int **)(uVar12 + 0x60);
    *(int **)(uVar12 + 0x5c) = piStack_a4;
    *(int **)(uVar12 + 0x60) = piStack_a0;
    if ((piVar8 != (int *)0x0) && (iVar3 = piVar8[1], piVar8[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)(*piVar8 + 8))();
      FUN_0c15ca60(piVar8);
    }
    iVar3 = *piVar7;
    *piVar7 = iVar3 + -1;
    if (iVar3 == 0) {
      (**(code **)(*piVar5 + 8))(piVar5);
      FUN_0c15ca60(piVar5);
    }
  }
  piVar5 = piStack_a0;
  *(uint *)(uVar12 + 0x2c) = *(uint *)(uVar12 + 0x2c) & 0xffffefff | 0x2000;
  if ((piStack_a0 != (int *)0x0) && (iVar3 = piStack_a0[1], piStack_a0[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)(*piStack_a0 + 8))(piStack_a0);
    FUN_0c15ca60(piVar5);
  }
LAB_0c7f23f2:
  if (-1 < (int)(auStack_94[0] << 0x1f)) {
    return;
  }
  FUN_0c688864(uStack_8c,auStack_94[0] & 0xfffffffe);
  return;
}


