// FUN_0c40448c @ 0xc40448c  (thumb)

void FUN_0c40448c(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 auStack_90 [13];
  undefined4 uStack_5c;
  undefined4 auStack_58 [13];
  undefined4 uStack_24;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if (param_2 == (int *)0x0) {
    return;
  }
  func_0x0c4c8980(auStack_90,0,0x38);
  func_0x0c4c8980(auStack_58,0);
  FUN_0c985608(auStack_90);
  FUN_0c985608(auStack_58);
  iVar5 = *param_1;
  if (iVar5 == 0) {
LAB_0c4044de:
    if (param_2[1] != 0) {
      piVar9 = (int *)param_2[3];
      uVar1 = FUN_0c985698();
      if (piVar9 != (int *)0x0) {
LAB_0c4044ee:
        if (*piVar9 != 0) {
          puVar6 = (undefined4 *)piVar9[1];
          if (puVar6 != (undefined4 *)0x0) {
            puVar10 = auStack_58;
            puVar11 = puVar6 + 0xc;
            do {
              uVar2 = *puVar6;
              uVar3 = puVar6[1];
              uVar4 = puVar6[2];
              uVar7 = puVar6[3];
              puVar6 = puVar6 + 4;
              *puVar10 = uVar2;
              puVar10[1] = uVar3;
              puVar10[2] = uVar4;
              puVar10[3] = uVar7;
              puVar10 = puVar10 + 4;
            } while (puVar6 != puVar11);
            *puVar10 = *puVar6;
          }
          uStack_24 = uVar1;
          (*(code *)*piVar9)(param_2[1],param_2[2],auStack_58);
          goto LAB_0c40453c;
        }
      }
LAB_0c4045ee:
      uStack_24 = uVar1;
      FUN_0c986558(param_2[1],param_2[2],auStack_58);
      iVar5 = param_1[1];
      goto joined_r0x0c404602;
    }
  }
  else {
    if (*(int *)(iVar5 + 0x14) == 0x100000) {
      if (((int *)param_1[3] != (int *)0x0) && (*(int *)param_1[3] == 0)) {
        piVar9 = (int *)param_2[3];
        if (piVar9 == (int *)0x0) goto LAB_0c4045e2;
        if (*piVar9 != 0) goto LAB_0c404630;
        FUN_0c130d20(6,0x2cb88c68,0x2cb88c5c,0x2cd1a040);
        if ((*(int *)(param_1[3] + 4) == 0) || (*(int *)(param_2[3] + 4) == 0)) {
          FUN_0c3f6d6c(6,0,0,auStack_90,auStack_58,0);
        }
        else {
          FUN_0c3f6d6c(6,0,0,*(int *)(param_1[3] + 4),*(int *)(param_2[3] + 4),0);
        }
        *(undefined **)param_1[3] = &UNK_0ca46249;
        *(undefined **)param_2[3] = &UNK_0ca462d9;
      }
      goto LAB_0c4044de;
    }
    if ((((*param_2 == 0) || (*(short *)(iVar5 + 0x16) != *(short *)(*param_2 + 0x16))) ||
        (piVar8 = (int *)param_1[3], piVar8 == (int *)0x0)) || (*piVar8 != 0)) goto LAB_0c4044de;
    piVar9 = (int *)param_2[3];
    if (piVar9 != (int *)0x0) {
      if (*piVar9 == 0) {
        if ((piVar8[1] == 0) || (piVar9[1] == 0)) {
          FUN_0c3f6d6c(0,0,0,auStack_90,auStack_58,0);
        }
        else {
          FUN_0c3f6d6c(0,0,0,piVar8[1],piVar9[1],0);
        }
        *(undefined **)param_1[3] = &UNK_0ca4636d;
        *(undefined **)param_2[3] = &UNK_0ca462d9;
        goto LAB_0c4044de;
      }
LAB_0c404630:
      if (param_2[1] == 0) goto LAB_0c40453c;
      uVar1 = FUN_0c985698();
      goto LAB_0c4044ee;
    }
LAB_0c4045e2:
    if (param_2[1] != 0) {
      uVar1 = FUN_0c985698();
      goto LAB_0c4045ee;
    }
  }
LAB_0c40453c:
  iVar5 = param_1[1];
joined_r0x0c404602:
  if (iVar5 != 0) {
    piVar9 = (int *)param_1[3];
    uStack_5c = FUN_0c985698();
    if ((piVar9 == (int *)0x0) || (*piVar9 == 0)) {
      FUN_0c9864ac(param_1[1],param_1[2],auStack_90);
    }
    else {
      puVar6 = (undefined4 *)piVar9[1];
      if (puVar6 != (undefined4 *)0x0) {
        puVar11 = puVar6 + 0xc;
        puVar10 = auStack_90;
        do {
          uVar1 = *puVar6;
          uVar2 = puVar6[1];
          uVar3 = puVar6[2];
          uVar4 = puVar6[3];
          puVar6 = puVar6 + 4;
          *puVar10 = uVar1;
          puVar10[1] = uVar2;
          puVar10[2] = uVar3;
          puVar10[3] = uVar4;
          puVar10 = puVar10 + 4;
        } while (puVar6 != puVar11);
        *puVar10 = *puVar6;
      }
      (*(code *)*piVar9)(param_1[1],param_1[2],auStack_90);
    }
  }
  FUN_0c9856d0(uStack_24);
  FUN_0c9856d0(uStack_5c);
  return;
}


