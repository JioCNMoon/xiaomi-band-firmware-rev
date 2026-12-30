// FUN_0c0ba9d4 @ 0xc0ba9d4  (thumb)

int FUN_0c0ba9d4(int param_1,uint param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  int aiStack_2c [2];
  
  uVar10 = *(undefined4 *)(param_1 + 100);
  aiStack_2c[0] = 0;
  if ((*(int *)(param_1 + 0x2e0) == 0) && (aiStack_2c[0] = FUN_0c0b76dc(), aiStack_2c[0] != 0)) {
LAB_0c0baace:
    uVar2 = 0;
  }
  else {
    iVar9 = *(int *)(param_1 + 0x2e0);
    puVar8 = *(uint **)(iVar9 + 0xc);
    uVar6 = *puVar8;
    if (uVar6 <= param_2) {
      param_2 = uVar6;
    }
    if (*(int *)(iVar9 + 4) == 0) {
      uVar2 = FUN_0c0b6396(uVar10,4,0,uVar6,0,aiStack_2c);
      *(undefined4 *)(iVar9 + 4) = uVar2;
      if (aiStack_2c[0] != 0) goto LAB_0c0baace;
    }
    bVar1 = false;
    uVar6 = 0;
    iVar7 = *(int *)(iVar9 + 4);
    piVar4 = (int *)(iVar7 + -4);
    while (param_2 != uVar6) {
      iVar3 = *(int *)(param_3 + uVar6 * 4);
      piVar4 = piVar4 + 1;
      uVar6 = uVar6 + 1;
      if (*piVar4 != iVar3) {
        bVar1 = true;
        *piVar4 = iVar3;
      }
    }
    piVar4 = (int *)(iVar7 + uVar6 * 4 + -4);
    if ((*(uint *)(param_1 + 4) & 0x7fff0000) == 0) {
      iVar7 = uVar6 * 0x18 + puVar8[3];
      uVar11 = uVar6;
      while (uVar11 < *puVar8) {
        piVar4 = piVar4 + 1;
        uVar11 = uVar11 + 1;
        if (*piVar4 != *(int *)(iVar7 + 8)) {
          bVar1 = true;
          *piVar4 = *(int *)(iVar7 + 8);
        }
        iVar7 = iVar7 + 0x18;
      }
    }
    else {
      piVar5 = (int *)(*(int *)((*(uint *)(param_1 + 4) >> 0x10) * 0xc + puVar8[4] + -0xc) +
                      uVar6 * 4 + -4);
      uVar11 = uVar6;
      while (uVar11 < *puVar8) {
        piVar5 = piVar5 + 1;
        piVar4 = piVar4 + 1;
        uVar11 = uVar11 + 1;
        if (*piVar4 != *piVar5) {
          bVar1 = true;
          *piVar4 = *piVar5;
        }
      }
    }
    if ((*(int *)(iVar9 + 8) != 0) && (!bVar1)) {
      return -1;
    }
    uVar2 = FUN_0c0b6396(uVar10,4,0,*puVar8,0,aiStack_2c);
    if (aiStack_2c[0] == 0) {
      if (*(char *)(*(int *)(param_1 + 0x2e0) + 0x18) == '\0') {
        FUN_0c0b6fc8(param_1);
      }
      FUN_0c476cc6(*(undefined4 *)(param_1 + 0x2e0),uVar6,*(undefined4 *)(iVar9 + 4),uVar2);
      aiStack_2c[0] = value_update(param_1,*puVar8,uVar2,0);
      if (aiStack_2c[0] == 0) {
        if (uVar6 == 0) {
          uVar6 = *(uint *)(param_1 + 8) & 0xffff7fff;
        }
        else {
          uVar6 = *(uint *)(param_1 + 8) | 0x8000;
        }
        *(uint *)(param_1 + 8) = uVar6;
      }
    }
  }
  FUN_0c0b66ba(uVar10,uVar2);
  return aiStack_2c[0];
}


