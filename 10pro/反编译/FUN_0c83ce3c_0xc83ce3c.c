// FUN_0c83ce3c @ 0xc83ce3c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c83cec8) */
/* WARNING: Removing unreachable block (ram,0x0c83ceca) */
/* WARNING: Removing unreachable block (ram,0x0c83d0a6) */
/* WARNING: Removing unreachable block (ram,0x0c83ced6) */
/* WARNING: Removing unreachable block (ram,0x0c83cee8) */
/* WARNING: Removing unreachable block (ram,0x0c83ceea) */
/* WARNING: Removing unreachable block (ram,0x0c83d0aa) */
/* WARNING: Removing unreachable block (ram,0x0c83cef6) */

void FUN_0c83ce3c(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int aiStack_68 [4];
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int *piStack_48;
  int iStack_40;
  int *piStack_3c;
  int *piStack_38;
  int *piStack_30;
  
  uVar5 = *param_2;
  iVar9 = param_2[1];
  if (iVar9 != 0) {
    piVar6 = (int *)(iVar9 + 8);
    do {
      ExclusiveAccess(piVar6);
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + 1;
  }
  piVar6 = (int *)FUN_0c689664(0x78);
  iVar7 = param_1 + 0x30;
  if (piVar6 != (int *)0x0) {
    piVar6[9] = iVar7;
    piVar6[8] = 0x2cda9160;
    piVar6[7] = param_1 + 0x5c;
    iVar2 = *(int *)(param_1 + 0x5c);
    *piVar6 = 0x2cda90b4;
    piStack_30 = &iStack_40;
    piStack_48 = &iStack_58;
    piVar6[6] = iVar2;
    piVar6[1] = 0;
    piVar6[2] = 0;
    piVar6[4] = 0;
    piVar6[5] = 0;
    piVar6[0xe] = 0;
    piVar6[0x14] = 0;
    piVar6[0xc] = (int)(piVar6 + 8);
    *(int **)(iVar2 + 4) = piVar6 + 6;
    *(int **)(param_1 + 0x5c) = piVar6 + 6;
    piVar6[0x16] = 0;
    iStack_40 = 0x2cda9160;
    iStack_58 = 0x2cda9160;
    piVar6[0x1c] = 0;
    iStack_54 = iVar7;
    piStack_3c = (int *)iVar7;
    if (pcRam2cda9170 != (code *)&UNK_0c8f9d41) {
      (*pcRam2cda9170)(piStack_48);
    }
  }
  if ((piVar6[5] == 0) || (*(int *)(piVar6[5] + 4) == -1)) {
    piVar8 = piVar6 + 1;
    do {
      ExclusiveAccess(piVar8);
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = *piVar8 + 1;
    piVar3 = piVar6 + 2;
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    iVar7 = piVar6[5];
    piVar6[4] = (int)(piVar6 + 4);
    piVar6[5] = (int)piVar6;
    if (iVar7 != 0) {
      FUN_0c15ca60();
    }
    iVar7 = *piVar8;
    *piVar8 = iVar7 + -1;
    if (iVar7 == 0) {
      (**(code **)(*piVar6 + 8))(piVar6);
      FUN_0c15ca60(piVar6);
    }
  }
  piVar8 = piVar6 + 1;
  if (iVar9 != 0) {
    piVar3 = (int *)(iVar9 + 8);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  iStack_58 = 0x2cda90d0;
  iStack_54 = uVar5;
  iStack_50 = iVar9;
  piStack_48 = &iStack_58;
  if ((uint)piVar6[0xe] < 2) {
    piStack_30 = &iStack_40;
    FUN_0c83a5bc(&iStack_58,&iStack_40);
    if (piStack_30 == &iStack_40) {
      piVar3 = (int *)piVar6[0x1c];
      if (piVar3 == piVar6 + 0x18) {
        (**(code **)(iStack_40 + 0xc))(&iStack_40,aiStack_68);
        (**(code **)(*piStack_30 + 0x10))();
        piStack_30 = (int *)0x0;
        (**(code **)(*(int *)piVar6[0x1c] + 0xc))((int *)piVar6[0x1c],&iStack_40);
        (**(code **)(*(int *)piVar6[0x1c] + 0x10))();
        piVar6[0x1c] = 0;
        piStack_30 = &iStack_40;
        (**(code **)(aiStack_68[0] + 0xc))(aiStack_68,piVar3);
        (**(code **)(aiStack_68[0] + 0x10))(aiStack_68);
        piVar6[0x1c] = (int)piVar3;
      }
      else {
        (**(code **)(iStack_40 + 0xc))(&iStack_40);
        (**(code **)(*piStack_30 + 0x10))();
        piStack_30 = (int *)piVar6[0x1c];
        piVar6[0x1c] = (int)(piVar6 + 0x18);
      }
LAB_0c83d00a:
      if (piStack_30 == &iStack_40) goto LAB_0c83d070;
      if (piStack_30 != (int *)0x0) {
        (**(code **)(*piStack_30 + 0x14))();
      }
    }
    else {
      piVar3 = (int *)piVar6[0x1c];
      if (piVar3 != piVar6 + 0x18) {
        piVar6[0x1c] = (int)piStack_30;
        piStack_30 = piVar3;
        goto LAB_0c83d00a;
      }
      (**(code **)(*piVar3 + 0xc))(piVar3,&iStack_40);
      (**(code **)(*(int *)piVar6[0x1c] + 0x10))();
      piVar6[0x1c] = (int)piStack_30;
      piStack_30 = &iStack_40;
LAB_0c83d070:
      (**(code **)(iStack_40 + 0x10))(&iStack_40);
    }
    if (piStack_48 != &iStack_58) {
      if (piStack_48 == (int *)0x0) {
        uVar5 = *param_2;
      }
      else {
        (**(code **)(*piStack_48 + 0x14))();
        uVar5 = *param_2;
      }
      goto LAB_0c83cf46;
    }
    pcVar4 = *(code **)(iStack_58 + 0x10);
  }
  else {
    pcVar4 = (code *)&UNK_0c8fa5ed;
  }
  (*pcVar4)(&iStack_58);
  uVar5 = *param_2;
LAB_0c83cf46:
  do {
    ExclusiveAccess(piVar8);
    bVar1 = (bool)hasExclusiveAccess(piVar8);
  } while (!bVar1);
  *piVar8 = *piVar8 + 1;
  iStack_40 = 0x2cda90f4;
  piStack_3c = piVar6 + 4;
  piStack_38 = piVar6;
  piStack_30 = &iStack_40;
  FUN_0c835bf4(uVar5,&iStack_40);
  if (piStack_30 == &iStack_40) {
    (**(code **)(iStack_40 + 0x10))(&iStack_40);
  }
  else if (piStack_30 != (int *)0x0) {
    (**(code **)(*piStack_30 + 0x14))();
  }
  iVar7 = *piVar8;
  *piVar8 = iVar7 + -1;
  if (iVar7 == 0) {
    (**(code **)(*piVar6 + 8))(piVar6);
    FUN_0c15ca60(piVar6);
  }
  if (iVar9 != 0) {
    FUN_0c15ca60(iVar9);
  }
  return;
}


