// FUN_0c2e76b4 @ 0xc2e76b4  (thumb)

void FUN_0c2e76b4(int param_1,int *param_2,int *param_3,undefined4 param_4,int param_5,char param_6)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  int aiStack_5c [5];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  
  bVar13 = *(char *)(param_5 + 9) == '\0';
  pcVar10 = (char *)(param_5 + -1);
  if (bVar13) {
    iVar7 = 9;
  }
  else {
    iVar7 = 10;
  }
  uVar12 = 0;
  iVar3 = *param_2;
  pcVar8 = pcVar10 + iVar7;
  aiStack_5c[0] = *param_3;
  piVar5 = aiStack_5c;
  while( true ) {
    pcVar10 = pcVar10 + 1;
    cVar1 = *pcVar10;
    piVar5[1] = iVar3;
    iVar7 = iStack_38;
    iVar9 = iStack_34;
    if (cVar1 != '\0') {
      iVar7 = *(int *)(param_1 + 8);
      if (uVar12 < (uint)(*(int *)(param_1 + 0xc) - iVar7 >> 3)) {
        cVar1 = *(char *)(iVar7 + uVar12 * 8 + 4);
        iVar7 = *(int *)(iVar7 + uVar12 * 8);
        if (cVar1 == '\x01') {
          iVar3 = iVar3 + (iVar7 + 0x2000 + (iVar7 >> 0x1f) >> 0xe);
        }
        else if (cVar1 == '\x02') {
          iVar3 = iVar3 + iVar7 * 0x10000;
        }
        else {
          iVar3 = iVar3 + iVar7;
        }
      }
      else {
        piVar2 = *(int **)(param_1 + 4);
        if ((piVar2 != (int *)0x0) && (*piVar2 == 0)) {
          *piVar2 = 0x82;
        }
      }
      piVar5[1] = iVar3;
      uVar12 = uVar12 + 1;
      iVar7 = iStack_38;
      iVar9 = iStack_34;
    }
    if (pcVar10 == pcVar8) break;
    iVar3 = *piVar5;
    piVar5 = piVar5 + 1;
    iStack_38 = iVar7;
    iStack_34 = iVar9;
  }
  if (bVar13) {
    iVar9 = *param_3;
  }
  if (param_6 == '\0') {
    if (*(char *)(param_5 + 10) == '\0') {
      iVar3 = *param_2;
      cVar1 = *(char *)(param_5 + 0xb);
    }
    else {
      iVar3 = *(int *)(param_1 + 8);
      if (uVar12 < (uint)(*(int *)(param_1 + 0xc) - iVar3 >> 3)) {
        cVar1 = *(char *)(iVar3 + uVar12 * 8 + 4);
        iVar3 = *(int *)(iVar3 + uVar12 * 8);
        if (cVar1 == '\x01') {
          iVar3 = iVar7 + (iVar3 + 0x2000 + (iVar3 >> 0x1f) >> 0xe);
        }
        else if (cVar1 == '\x02') {
          iVar3 = iVar7 + iVar3 * 0x10000;
        }
        else {
          iVar3 = iVar3 + iVar7;
        }
      }
      else {
        piVar5 = *(int **)(param_1 + 4);
        iVar3 = iVar7;
        if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
          *piVar5 = 0x82;
        }
      }
      cVar1 = *(char *)(param_5 + 0xb);
      uVar12 = uVar12 + 1;
    }
    if (cVar1 == '\0') {
      iVar11 = *param_3;
    }
    else {
      iVar11 = *(int *)(param_1 + 8);
      if (uVar12 < (uint)(*(int *)(param_1 + 0xc) - iVar11 >> 3)) {
        cVar1 = *(char *)(iVar11 + uVar12 * 8 + 4);
        iVar11 = *(int *)(iVar11 + uVar12 * 8);
        if (cVar1 == '\x01') {
          iVar11 = iVar9 + (iVar11 + 0x2000 + (iVar11 >> 0x1f) >> 0xe);
        }
        else if (cVar1 == '\x02') {
          iVar11 = iVar9 + iVar11 * 0x10000;
        }
        else {
          iVar11 = iVar11 + iVar9;
        }
      }
      else {
        piVar5 = *(int **)(param_1 + 4);
        iVar11 = iVar9;
        if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
          *piVar5 = 0x82;
        }
      }
    }
  }
  else {
    iVar3 = iVar7 - *param_2;
    if (iVar3 < 0) {
      iVar3 = *param_2 - iVar7;
    }
    iVar11 = iVar9 - *param_3;
    if (iVar11 < 0) {
      iVar11 = *param_3 - iVar9;
    }
    iVar4 = *(int *)(param_1 + 8);
    if (uVar12 < (uint)(*(int *)(param_1 + 0xc) - iVar4 >> 3)) {
      iVar6 = *(int *)(iVar4 + uVar12 * 8);
      cVar1 = *(char *)(iVar4 + uVar12 * 8 + 4);
      if (cVar1 == '\x01') {
        iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
      }
      else if (cVar1 == '\x02') {
        iVar6 = iVar6 << 0x10;
      }
    }
    else {
      piVar5 = *(int **)(param_1 + 4);
      if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
        *piVar5 = 0x82;
      }
      iVar6 = 0;
    }
    if (iVar11 < iVar3) {
      iVar3 = iVar7 + iVar6;
      iVar11 = *param_3;
    }
    else {
      iVar3 = *param_2;
      iVar11 = iVar6 + iVar9;
    }
  }
  FUN_0c2e74e8(param_4,aiStack_5c[1],aiStack_5c[2],aiStack_5c[3],aiStack_5c[4],uStack_48,uStack_44);
  FUN_0c2e74e8(param_4,uStack_40,uStack_3c,iVar7,iVar9,iVar3,iVar11);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 8);
  *param_2 = iVar3;
  *param_3 = iVar11;
  return;
}


