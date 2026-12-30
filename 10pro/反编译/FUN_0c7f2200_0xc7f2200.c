// FUN_0c7f2200 @ 0xc7f2200  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7f22f6) */
/* WARNING: Removing unreachable block (ram,0x0c7f22f2) */
/* WARNING: Removing unreachable block (ram,0x0c7f22f8) */

void FUN_0c7f2200(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint extraout_r1;
  int iVar8;
  code *pcVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int *piStack_64;
  int *piStack_60;
  int *piStack_5c;
  int *piStack_58;
  uint auStack_54 [2];
  undefined4 uStack_4c;
  uint uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  
  piVar3 = (int *)FUN_0c7f833c();
  if (piVar3 == (int *)0x0) {
    FUN_0c85475c(3,0x2cc960e0,0x2cc98ae4,0x145);
    FUN_0c124180(0x2cc987ac,0x145,0);
    piVar3 = (int *)0x0;
  }
  else {
    if (*(code **)(*piVar3 + 0x48) == (code *)&UNK_0c8a138d) {
      piVar3 = (int *)piVar3[0x4f];
    }
    else {
      piVar3 = (int *)(**(code **)(*piVar3 + 0x48))();
    }
    if (piVar3 != (int *)0x0) {
      pcVar9 = *(code **)(*piVar3 + 0x40);
      if (pcVar9 == (code *)&UNK_0c895529) {
        pcVar9 = *(code **)(*piVar3 + 0x48);
        if ((int)((uint)*(byte *)(piVar3 + 0xd) << 0x1f) < 0) {
          iVar12 = piVar3[0xf];
        }
        else {
          iVar12 = (int)piVar3 + 0x35;
        }
      }
      else {
        iVar12 = (*pcVar9)(piVar3);
        pcVar9 = *(code **)(*piVar3 + 0x48);
      }
      if (pcVar9 != (code *)&UNK_0c89bf49) {
        uVar4 = (*pcVar9)(piVar3);
        FUN_0c845928(iVar12,uVar4,param_2,param_3);
        return;
      }
      if ((int)((uint)*(byte *)(piVar3 + 0x13) << 0x1f) < 0) {
        iVar7 = piVar3[0x15];
      }
      else {
        iVar7 = (int)piVar3 + 0x4d;
      }
      FUN_0c845928(iVar12,iVar7,param_2,param_3);
      return;
    }
  }
  FUN_0c85475c(3,0x2cc960e0,0x2cc98ae4,0x147);
  FUN_0c124180(0x2cc987ac,0x147,piVar3);
  iStack_40 = (int)extraout_r1 >> 0xe;
  uVar10 = extraout_r1 >> 0x12;
  *(char *)(iStack_40 + (int)piVar3) = (char)extraout_r1;
  uVar5 = (uint)*(ushort *)((extraout_r1 >> 0x12) + 0x18);
  uVar1 = *(ushort *)(*(ushort *)(uVar10 + 0x1a) + 0x16);
  *(uint *)(uVar1 + 0xc) = uVar5;
  *(ushort *)(iStack_40 + 0x3c) = uVar1;
  *(uint *)(uVar10 + 0x10) = (uint)uVar1;
  uStack_44 = (uint)*(ushort *)(uVar10 + 0x1c);
  uStack_3c = param_3;
  puStack_38 = &stack0xffffffe8;
  iVar12 = FUN_0c7f833c();
  if (iVar12 == 0) {
    FUN_0c85475c(3,0x2cc98be4,0x2cc98bd4,0x15b,0x2cc98bd4);
    return;
  }
  iVar7 = iVar12 + 0x4c;
  iVar12 = iVar12 + 0xf4;
  if ((int)((uint)*(byte *)(uVar5 + 0x48) << 0x1f) < 0) {
    iVar8 = *(int *)(uVar5 + 0x50);
  }
  else {
    iVar8 = uVar5 + 0x49;
  }
  FUN_0c84286c(auStack_54,iVar7);
  FUN_0c7f11bc(&piStack_64,iVar12,auStack_54);
  if (piStack_64 == (int *)0x0) {
    piVar3 = (int *)FUN_0c689664(0x18);
    if (piVar3 != (int *)0x0) {
      piVar3[1] = 0;
      piVar3[2] = 0;
      *piVar3 = 0x2cda6e88;
      iVar8 = async_complete_screen_state_change(0x50,1,0x2cda6e88,0,iVar8);
      piVar3[3] = iVar8;
      *(undefined2 *)(piVar3 + 5) = 0;
      piVar3[4] = 10;
    }
    piVar11 = piStack_60;
    piStack_64 = piVar3 + 3;
    if ((piStack_60 != (int *)0x0) &&
       (iVar8 = piStack_60[1], piStack_60[1] = iVar8 + -1, iVar8 == 0)) {
      iVar8 = *piStack_60;
      piStack_60 = piVar3;
      (**(code **)(iVar8 + 8))();
      FUN_0c15ca60(piVar11);
      piVar3 = piStack_60;
    }
    piStack_60 = piVar3;
    piVar11 = piStack_60;
    piVar3 = piStack_64;
    FUN_0c8419f4(iVar7,piStack_64);
    FUN_0c842610(iVar7,piVar3,*(undefined4 *)(uVar5 + 0x74));
    if ((int)((uint)*(byte *)(uVar5 + 0x48) << 0x1f) < 0) {
      iVar8 = *(int *)(uVar5 + 0x50);
    }
    else {
      iVar8 = uVar5 + 0x49;
    }
    FUN_0c842690(iVar7,piVar3,iVar8);
    piStack_5c = piVar3;
    piStack_58 = piVar11;
    if (piVar11 == (int *)0x0) {
      FUN_0c7efc3c(iVar12,auStack_54,&piStack_5c);
    }
    else {
      piVar3 = piVar11 + 1;
      do {
        ExclusiveAccess(piVar3);
        bVar2 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar2);
      *piVar3 = *piVar3 + 1;
      FUN_0c7efc3c(iVar12,auStack_54,&piStack_5c);
      if ((piVar11 != (int *)0x0) && (iVar12 = piVar11[1], piVar11[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)(*piVar11 + 8))(piVar11);
        FUN_0c15ca60(piVar11);
      }
    }
  }
  piVar3 = piStack_60;
  if (piStack_60 == (int *)0x0) {
    piVar3 = *(int **)(uVar5 + 0x60);
    *(int **)(uVar5 + 0x5c) = piStack_64;
    *(undefined4 *)(uVar5 + 0x60) = 0;
    if (piVar3 == (int *)0x0) {
      *(uint *)(uVar5 + 0x2c) = *(uint *)(uVar5 + 0x2c) & 0xffffefff | 0x2000;
      goto LAB_0c7f23f2;
    }
    iVar12 = piVar3[1];
    piVar3[1] = iVar12 + -1;
    if (iVar12 == 0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      FUN_0c15ca60(piVar3);
    }
  }
  else {
    piVar11 = piStack_60 + 1;
    do {
      ExclusiveAccess(piVar11);
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = *piVar11 + 1;
    do {
      ExclusiveAccess(piVar11);
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = *piVar11 + 1;
    piVar6 = *(int **)(uVar5 + 0x60);
    *(int **)(uVar5 + 0x5c) = piStack_64;
    *(int **)(uVar5 + 0x60) = piStack_60;
    if ((piVar6 != (int *)0x0) && (iVar12 = piVar6[1], piVar6[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)(*piVar6 + 8))();
      FUN_0c15ca60(piVar6);
    }
    iVar12 = *piVar11;
    *piVar11 = iVar12 + -1;
    if (iVar12 == 0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      FUN_0c15ca60(piVar3);
    }
  }
  piVar3 = piStack_60;
  *(uint *)(uVar5 + 0x2c) = *(uint *)(uVar5 + 0x2c) & 0xffffefff | 0x2000;
  if ((piStack_60 != (int *)0x0) &&
     (iVar12 = piStack_60[1], piStack_60[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)(*piStack_60 + 8))(piStack_60);
    FUN_0c15ca60(piVar3);
  }
LAB_0c7f23f2:
  if (-1 < (int)(auStack_54[0] << 0x1f)) {
    return;
  }
  FUN_0c688864(uStack_4c,auStack_54[0] & 0xfffffffe);
  return;
}


