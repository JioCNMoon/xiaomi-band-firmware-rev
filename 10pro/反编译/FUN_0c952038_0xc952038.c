// FUN_0c952038 @ 0xc952038  (thumb)

void FUN_0c952038(int param_1)

{
  undefined3 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uStack_3c;
  undefined4 uStack_30;
  uint auStack_2c [2];
  
  uVar9 = *(undefined4 *)(param_1 + 0x2d0);
  func_0x0ca003d8(uVar9,*(undefined1 *)(param_1 + 0x2cc));
  uVar1 = FUN_0c971878(*(undefined4 *)(param_1 + 0x294));
  iVar7 = param_1 + 0x2d4;
  func_0x0ca01110(iVar7,uVar1);
  func_0x0ca006b0(iVar7,*(undefined1 *)(param_1 + 0x297));
  func_0x0ca00350(iVar7,*(undefined4 *)(param_1 + 0x29c));
  func_0x0ca00b58(iVar7,*(undefined4 *)(param_1 + 0x29c));
  uVar2 = FUN_0c971878(*(undefined4 *)(param_1 + 0x298));
  uStack_30 = CONCAT22(CONCAT11(uStack_30._3_1_,(char)((uint)uVar2 >> 0x10)),(short)uVar2);
  func_0x0ca01110(param_1 + 0x2e0,uStack_30);
  func_0x0ca006b0(param_1 + 0x2e0,*(undefined1 *)(param_1 + 0x29b));
  uVar3 = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x25c),0,1);
  auStack_2c[0] = uVar3;
  uVar4 = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x25c),0,2);
  auStack_2c[0] = uVar4;
  iVar7 = func_0x0ca00838(*(undefined4 *)(param_1 + 0x2d0));
  if (*(char *)(param_1 + 0x2cc) == '\0') {
    iVar5 = *(int *)(param_1 + 0x29c);
    iVar6 = iVar5 * iVar7;
    iVar7 = iVar5 << 1;
    uStack_3c = uVar4 + iVar5 * -2;
    uVar10 = (int)(uVar3 + iVar6 * -2) / 2;
  }
  else {
    uVar10 = 0;
    iVar6 = *(int *)(param_1 + 0x29c);
    uStack_3c = (int)(uVar4 + iVar6 * iVar7 * -2) / 2;
    iVar7 = iVar6 * iVar7 * 2;
  }
  auStack_2c[0] = 0;
  iVar5 = notifications_set_focus_v1_data(param_1,0x4e,*(undefined4 *)(param_1 + 0x2ec),auStack_2c);
  uVar8 = auStack_2c[0];
  if (iVar5 == 0) {
    iVar5 = notifications_set_focus_v1_data
                      (param_1,0x4f,*(undefined4 *)(param_1 + 0x2ec),auStack_2c);
    if (iVar5 == 0) {
      uVar8 = uVar10 & ~((int)uVar10 >> 0x1f);
    }
    else {
      uVar8 = (uVar3 - auStack_2c[0]) + iVar6 * -2;
    }
  }
  iVar5 = notifications_set_focus_v1_data(param_1,0x4d,*(undefined4 *)(param_1 + 0x2ec),auStack_2c);
  uVar3 = auStack_2c[0];
  if (iVar5 == 0) {
    iVar5 = notifications_set_focus_v1_data
                      (param_1,0x50,*(undefined4 *)(param_1 + 0x2ec),auStack_2c);
    if (iVar5 == 0) {
      uVar3 = uStack_3c & ~((int)uStack_3c >> 0x1f);
    }
    else {
      uVar3 = (uVar4 - auStack_2c[0]) - iVar7;
    }
  }
  func_0x0ca01140(uVar9,uVar8);
  func_0x0ca01370(uVar9,uVar3);
  func_0x0ca00a58(uVar9,iVar6 * 2);
  func_0x0ca01188(uVar9,iVar7);
  return;
}


