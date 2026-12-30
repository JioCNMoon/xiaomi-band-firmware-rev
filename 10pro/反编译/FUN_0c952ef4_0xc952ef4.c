// FUN_0c952ef4 @ 0xc952ef4  (thumb)

void FUN_0c952ef4(int param_1,int param_2)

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
  
  if (*(char *)(param_1 + 0x30c) == '\0') {
    return;
  }
  iVar5 = *(int *)(param_1 + 0x310);
  iVar6 = *(int *)(param_1 + 0x314);
  *(undefined1 *)(param_1 + 0x30c) = 0;
  if (*(char *)(param_1 + 0x2cd) == '\0') {
    return;
  }
  iVar1 = func_0x0ca00f78();
  if (iVar1 == 0) {
    return;
  }
  func_0x0ca00650(iVar1,&iStack_30);
  uVar7 = iStack_2c - iVar6;
  uVar3 = iStack_30 - iVar5;
  iVar6 = (uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f);
  iVar5 = (uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f);
  if (*(char *)(param_1 + 0x2cc) == '\0') {
    if (5 < iVar6 - iVar5) goto LAB_0c952f86;
    iVar4 = *(int *)(param_1 + 0x2fc);
  }
  else {
    if (5 < iVar5 - iVar6) goto LAB_0c952f86;
    iVar4 = *(int *)(param_1 + 0x300);
    iVar5 = iVar6;
    uVar3 = uVar7;
  }
  uVar7 = func_0x0ca008f0(*(undefined4 *)(param_1 + 0x318));
  if ((uVar7 < 300) && (iVar5 < iVar4 / 2)) {
    if (param_2 != 0xb) {
      if (iVar5 < 6) {
        if (param_2 != 8) {
          return;
        }
LAB_0c952f86:
        FUN_0c95293c(param_1,1);
        return;
      }
LAB_0c95301e:
      iVar5 = notifications_free_focus_data(param_1);
      if ((int)uVar3 < 1) {
        iVar6 = 1;
      }
      else {
        iVar6 = -1;
      }
      uVar3 = *(int *)(param_1 + 0x26c) - *(int *)(param_1 + 0x268);
      iVar1 = (int)uVar3 >> 2;
      iVar6 = iVar6 + iVar5;
      if ((*(char *)(param_1 + 0x2c7) == '\0') || (uVar3 < 9)) {
        if ((iVar6 < 0) || (iVar1 <= iVar6)) {
          FUN_0c95293c(param_1,1);
          goto LAB_0c952fdc;
        }
        big_after_work_cb(param_1,iVar6,1);
        FUN_0c952e1c(param_1,iVar6);
      }
      else {
        iVar5 = (iVar6 + iVar1) - iVar1 * ((iVar6 + iVar1) / iVar1);
        big_after_work_cb(param_1,iVar5,1);
        FUN_0c952e1c(param_1,iVar5);
      }
      *(undefined1 *)(param_1 + 0x290) = 1;
      if (param_2 != 0xb) {
        return;
      }
      goto LAB_0c952fe6;
    }
    *(int *)(param_1 + 0x310) = iStack_30;
    *(int *)(param_1 + 0x314) = iStack_2c;
    if (5 < iVar5) goto LAB_0c95301e;
  }
  else {
    func_0x0ca002c0(iVar1,&iStack_28);
    if (*(char *)(param_1 + 0x2cc) == '\0') {
      fVar9 = 0.0;
      fVar8 = (float)(longlong)(iStack_28 << 1);
    }
    else {
      fVar8 = 0.0;
      fVar9 = (float)(longlong)(iStack_24 << 1);
    }
    *(float *)(param_1 + 0x31c) = fVar8;
    *(float *)(param_1 + 800) = fVar9;
    if (5 < iVar5) {
      func_0x0ca00430(*(undefined4 *)(param_1 + 0x264));
    }
LAB_0c952fdc:
    if (param_2 != 0xb) {
      return;
    }
  }
  if (*(char *)(param_1 + 0x290) == '\0') {
    uVar2 = notifications_free_focus_data(param_1);
    FUN_0c952e1c(param_1,uVar2);
  }
LAB_0c952fe6:
  *(undefined1 *)(param_1 + 0x290) = 0;
  return;
}


