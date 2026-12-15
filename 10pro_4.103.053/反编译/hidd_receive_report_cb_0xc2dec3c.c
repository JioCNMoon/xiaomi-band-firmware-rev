// hidd_receive_report_cb @ 0xc2dec3c  (thumb)

int hidd_receive_report_cb(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int aiStack_2c [2];
  
  puVar2 = (undefined4 *)*param_1;
  *(undefined4 *)(param_2 + 0x14) = param_1[5];
  *(undefined4 *)(param_2 + 0x18) = param_1[6];
  piVar6 = (int *)(param_2 + 0x1c);
  piVar3 = param_1 + 7;
  aiStack_2c[0] = 0;
  if (puVar2 == (undefined4 *)0x0) {
    return 0x21;
  }
  if ((piVar3 == (int *)0x0) || (piVar6 == (int *)0x0)) {
    return 6;
  }
  if (piVar3 == piVar6) {
    return 0;
  }
  uVar8 = param_1[9];
  iVar4 = *(int *)(param_2 + 0x24);
  if ((int)uVar8 < 0) {
    iVar12 = -1;
  }
  else {
    iVar12 = 1;
  }
  if (iVar4 < 0) {
    iVar11 = -1;
  }
  else {
    iVar11 = 1;
  }
  if (param_1[10] == 0) {
    uVar1 = param_1[8];
    uVar5 = param_1[9];
    uVar7 = param_1[10];
    *piVar6 = *piVar3;
    *(undefined4 *)(param_2 + 0x20) = uVar1;
    *(undefined4 *)(param_2 + 0x24) = uVar5;
    *(undefined4 *)(param_2 + 0x28) = uVar7;
    uVar1 = param_1[0xc];
    *(undefined4 *)(param_2 + 0x2c) = param_1[0xb];
    *(undefined4 *)(param_2 + 0x30) = uVar1;
    if (iVar12 == iVar11) {
      return 0;
    }
    *(uint *)(param_2 + 0x24) = -uVar8;
    return 0;
  }
  iVar10 = (uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f);
  iVar9 = *(int *)(param_2 + 0x28);
  iVar13 = *piVar3 * iVar10;
  uVar1 = *puVar2;
  if (iVar9 == 0) {
    iVar9 = FUN_0c2de060(uVar1,iVar13,aiStack_2c);
  }
  else {
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    if (iVar13 - *piVar6 * iVar4 == 0) goto LAB_0c2de6ee;
    iVar9 = FUN_0c2de4e0(uVar1,1,*piVar6 * iVar4,iVar13,iVar9,aiStack_2c);
  }
  *(int *)(param_2 + 0x28) = iVar9;
  if (aiStack_2c[0] != 0) {
    return aiStack_2c[0];
  }
LAB_0c2de6ee:
  uVar1 = param_1[8];
  uVar5 = param_1[9];
  uVar7 = param_1[10];
  *piVar6 = *piVar3;
  *(undefined4 *)(param_2 + 0x20) = uVar1;
  *(undefined4 *)(param_2 + 0x24) = uVar5;
  *(undefined4 *)(param_2 + 0x28) = uVar7;
  uVar1 = param_1[0xc];
  *(undefined4 *)(param_2 + 0x2c) = param_1[0xb];
  *(undefined4 *)(param_2 + 0x30) = uVar1;
  *(int *)(param_2 + 0x28) = iVar9;
  if (iVar12 == iVar11) {
    func_0x0c595e30(iVar9,param_1[10],iVar13);
    iVar4 = aiStack_2c[0];
  }
  else {
    iVar4 = *piVar6;
    iVar12 = param_1[10];
    iVar11 = iVar4 + -1;
    iVar9 = iVar10 * iVar11 + iVar9;
    if (iVar4 != 0) {
      while( true ) {
        func_0x0c595e30(iVar9,iVar12,iVar10);
        iVar12 = iVar12 + iVar10;
        iVar9 = iVar9 - iVar10;
        iVar4 = aiStack_2c[0];
        if (iVar11 == 0) break;
        iVar11 = iVar11 + -1;
      }
    }
  }
  return iVar4;
}


