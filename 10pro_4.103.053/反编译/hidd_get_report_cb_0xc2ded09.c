// hidd_get_report_cb @ 0xc2ded09  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int hidd_get_report_cb(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int aiStack_2c [5];
  undefined4 uStack_18;
  
  if (*(int *)(param_2 + 0x48) != _DAT_0c2ded74) {
    return 0x12;
  }
  param_1[5] = *(undefined4 *)(param_2 + 100);
  puVar9 = (undefined4 *)*param_1;
  param_1[6] = *(undefined4 *)(param_2 + 0x68);
  if (*(int *)(*(int *)(param_2 + 0x9c) + 4) << 0x1f < 0) {
    uVar1 = *(undefined4 *)(param_2 + 0x50);
    uVar4 = *(undefined4 *)(param_2 + 0x54);
    uVar5 = *(undefined4 *)(param_2 + 0x58);
    param_1[7] = *(undefined4 *)(param_2 + 0x4c);
    param_1[8] = uVar1;
    param_1[9] = uVar4;
    param_1[10] = uVar5;
    uVar1 = *(undefined4 *)(param_2 + 0x60);
    param_1[0xb] = *(undefined4 *)(param_2 + 0x5c);
    param_1[0xc] = uVar1;
    *(uint *)(*(int *)(param_2 + 0x9c) + 4) = *(uint *)(*(int *)(param_2 + 0x9c) + 4) & 0xfffffffe;
    return 0;
  }
  piVar6 = param_1 + 7;
  uStack_18 = param_4;
  func_0x0c2de668(piVar6);
  piVar2 = (int *)(param_2 + 0x4c);
  aiStack_2c[0] = 0;
  if (puVar9 == (undefined4 *)0x0) {
    return 0x21;
  }
  if ((piVar2 == (int *)0x0) || (piVar6 == (int *)0x0)) {
    return 6;
  }
  if (piVar2 == piVar6) {
    return 0;
  }
  uVar7 = *(uint *)(param_2 + 0x54);
  iVar3 = param_1[9];
  if ((int)uVar7 < 0) {
    iVar12 = -1;
  }
  else {
    iVar12 = 1;
  }
  if (iVar3 < 0) {
    iVar11 = -1;
  }
  else {
    iVar11 = 1;
  }
  if (*(int *)(param_2 + 0x58) == 0) {
    uVar1 = *(undefined4 *)(param_2 + 0x50);
    uVar4 = *(undefined4 *)(param_2 + 0x54);
    uVar5 = *(undefined4 *)(param_2 + 0x58);
    *piVar6 = *piVar2;
    param_1[8] = uVar1;
    param_1[9] = uVar4;
    param_1[10] = uVar5;
    uVar1 = *(undefined4 *)(param_2 + 0x60);
    param_1[0xb] = *(undefined4 *)(param_2 + 0x5c);
    param_1[0xc] = uVar1;
    if (iVar12 == iVar11) {
      return 0;
    }
    param_1[9] = -uVar7;
    return 0;
  }
  iVar10 = (uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f);
  iVar8 = param_1[10];
  iVar13 = *piVar2 * iVar10;
  uVar1 = *puVar9;
  if (iVar8 == 0) {
    iVar8 = func_0x0c2de060(uVar1,iVar13,aiStack_2c);
  }
  else {
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if (iVar13 == *piVar6 * iVar3) goto LAB_0c2de6ee;
    iVar8 = func_0x0c2de4e0(uVar1,1,*piVar6 * iVar3,iVar13,iVar8,aiStack_2c);
  }
  param_1[10] = iVar8;
  if (aiStack_2c[0] != 0) {
    return aiStack_2c[0];
  }
LAB_0c2de6ee:
  uVar1 = *(undefined4 *)(param_2 + 0x50);
  uVar4 = *(undefined4 *)(param_2 + 0x54);
  uVar5 = *(undefined4 *)(param_2 + 0x58);
  *piVar6 = *piVar2;
  param_1[8] = uVar1;
  param_1[9] = uVar4;
  param_1[10] = uVar5;
  uVar1 = *(undefined4 *)(param_2 + 0x60);
  param_1[0xb] = *(undefined4 *)(param_2 + 0x5c);
  param_1[0xc] = uVar1;
  param_1[10] = iVar8;
  if (iVar12 == iVar11) {
    func_0x0c595e30(iVar8,*(undefined4 *)(param_2 + 0x58),iVar13);
    iVar3 = aiStack_2c[0];
  }
  else {
    iVar12 = *(int *)(param_2 + 0x58);
    iVar11 = *piVar6 + -1;
    iVar8 = iVar10 * iVar11 + iVar8;
    iVar3 = 0;
    if (*piVar6 != 0) {
      while( true ) {
        func_0x0c595e30(iVar8,iVar12,iVar10);
        iVar12 = iVar12 + iVar10;
        iVar8 = iVar8 - iVar10;
        if (iVar11 == 0) break;
        iVar11 = iVar11 + -1;
      }
      iVar3 = aiStack_2c[0];
    }
  }
  return iVar3;
}


