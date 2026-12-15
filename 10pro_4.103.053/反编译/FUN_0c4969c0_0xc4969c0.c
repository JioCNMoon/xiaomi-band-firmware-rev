// FUN_0c4969c0 @ 0xc4969c0  (thumb)

void FUN_0c4969c0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  iVar5 = *(int *)(param_1 + 0x164);
  iVar6 = *(int *)(param_1 + 0x168);
  *(undefined1 *)(param_1 + 0x160) = 0;
  if (*(char *)(param_1 + 0x121) == '\0') {
    return;
  }
  iVar1 = func_0x0c597770();
  if (iVar1 == 0) {
    return;
  }
  func_0x0c5968d0(iVar1,&iStack_30);
  uVar7 = iStack_2c - iVar6;
  uVar3 = iStack_30 - iVar5;
  iVar6 = (uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f);
  iVar5 = (uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f);
  if (*(char *)(param_1 + 0x120) == '\0') {
    if (5 < iVar6 - iVar5) goto LAB_0c496a4a;
    iVar4 = *(int *)(param_1 + 0x150);
  }
  else {
    if (5 < iVar5 - iVar6) goto LAB_0c496a4a;
    iVar4 = *(int *)(param_1 + 0x154);
    iVar5 = iVar6;
    uVar3 = uVar7;
  }
  uVar7 = func_0x0c596b50(*(undefined4 *)(param_1 + 0x16c));
  if ((uVar7 < 300) && (iVar5 < iVar4 / 2)) {
    if (param_2 != 0xd) {
      if (iVar5 < 6) {
        if (param_2 != 8) {
          return;
        }
LAB_0c496a4a:
        FUN_0c4963ac(param_1,1);
        return;
      }
LAB_0c496ae8:
      iVar5 = FUN_0c495cfc(param_1);
      if ((int)uVar3 < 1) {
        iVar6 = 1;
      }
      else {
        iVar6 = -1;
      }
      uVar3 = *(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc);
      iVar1 = (int)uVar3 >> 2;
      iVar6 = iVar6 + iVar5;
      if ((*(char *)(param_1 + 0x11b) == '\0') || (uVar3 < 9)) {
        if ((iVar6 < 0) || (iVar1 <= iVar6)) {
          FUN_0c4963ac(param_1,1);
          goto LAB_0c496aa0;
        }
        FUN_0c4966d8(param_1,iVar6,1);
        FUN_0c4968e0(param_1,iVar6);
      }
      else {
        iVar5 = (iVar6 + iVar1) - iVar1 * ((iVar6 + iVar1) / iVar1);
        FUN_0c4966d8(param_1,iVar5,1);
        FUN_0c4968e0(param_1,iVar5);
      }
      *(undefined1 *)(param_1 + 0xe4) = 1;
      if (param_2 != 0xd) {
        return;
      }
      goto LAB_0c496aaa;
    }
    *(int *)(param_1 + 0x164) = iStack_30;
    *(int *)(param_1 + 0x168) = iStack_2c;
    if (5 < iVar5) goto LAB_0c496ae8;
  }
  else {
    func_0x0c5973f8(iVar1,&iStack_28);
    if (*(char *)(param_1 + 0x120) == '\0') {
      fVar9 = 0.0;
      fVar8 = (float)(longlong)(iStack_28 << 1);
    }
    else {
      fVar8 = 0.0;
      fVar9 = (float)(longlong)(iStack_24 << 1);
    }
    *(float *)(param_1 + 0x170) = fVar8;
    *(float *)(param_1 + 0x174) = fVar9;
    if (5 < iVar5) {
      func_0x0c596148(*(undefined4 *)(param_1 + 0xb4));
    }
LAB_0c496aa0:
    if (param_2 != 0xd) {
      return;
    }
  }
  if (*(char *)(param_1 + 0xe4) == '\0') {
    uVar2 = FUN_0c495cfc(param_1);
    FUN_0c4968e0(param_1,uVar2);
  }
LAB_0c496aaa:
  *(undefined1 *)(param_1 + 0xe4) = 0;
  FUN_0c43b8e4(param_1);
  return;
}


