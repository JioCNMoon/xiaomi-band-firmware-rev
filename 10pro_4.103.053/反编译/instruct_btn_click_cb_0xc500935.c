// instruct_btn_click_cb @ 0xc500935  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void instruct_btn_click_cb(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  piVar6 = *(int **)(param_1 + 0x1c);
  while( true ) {
    if (*(int **)(param_1 + 0x20) == piVar6) {
      return;
    }
    if (*piVar6 == param_3) break;
    piVar6 = piVar6 + 3;
  }
  iVar10 = param_1 + 8;
  func_0x0c4d9f60(param_1 + 0x10,*(undefined4 *)(param_1 + 0xc),iVar10,param_3);
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 == (int *)0x0) {
    iVar9 = 0;
  }
  else if (*(code **)(*piVar1 + 8) == _DAT_0c500a14) {
    iVar9 = piVar1[-1];
  }
  else {
    iVar9 = (**(code **)(*piVar1 + 8))();
  }
  iVar2 = func_0x0c4c476c(param_2);
  iStack_38 = iVar2;
  func_0x0c4dad28();
  iStack_34 = iVar2 + 0x28;
  iStack_30 = iVar9;
  iStack_2c = iVar10;
  func_0x0c5005fc(&iStack_38,iVar10,param_3);
  iVar10 = *(int *)(param_1 + 4);
  piVar6 = (int *)piVar6[1];
  if (iVar10 == 0) {
    if (piVar6 == (int *)0x0) goto LAB_0c5009fe;
    uVar4 = 0;
    pcVar7 = *(code **)(*piVar6 + 8);
    uVar5 = 3;
  }
  else {
    if (piVar6 == (int *)0x0) {
LAB_0c5009fe:
      uVar11 = 0x300000000;
      goto SUB_0c4daac8;
    }
    pcVar7 = *(code **)(*piVar6 + 8);
    uVar4 = *(undefined4 *)(iVar10 + 0x98);
    uVar5 = *(undefined4 *)(iVar10 + 0x9c);
  }
  uVar11 = (*pcVar7)(piVar6,param_2,uVar4,uVar5);
SUB_0c4daac8:
  func_0x0c50078c(param_1,param_2,param_3,(int)uVar11,uVar11);
  func_0x0c4c1044(param_2,extraout_r1,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
  func_0x0c4d9b74(iVar2 + 0x28,iVar9);
  iVar10 = *(int *)(iVar2 + 0x14);
  if (iVar10 == 0) {
    *(undefined1 *)(iVar2 + 0x18) = 1;
  }
  else {
    iVar9 = *(int *)(iVar2 + 4);
    uVar3 = (iVar10 + *(int *)(iVar2 + 0x10)) - 1;
    iVar8 = *(int *)(iVar2 + 8);
    *(undefined1 *)(iVar2 + 0x18) =
         *(undefined1 *)(*(int *)(iVar9 + (uVar3 >> 0xc) * 4) + (uVar3 & 0xfff));
    *(int *)(iVar2 + 0x14) = iVar10 + -1;
    if (iVar8 == iVar9) {
      iVar9 = 0;
    }
    else {
      iVar9 = (iVar8 - iVar9 >> 2) * 0x1000 + -1;
    }
    if (0x1fff < (uint)(iVar9 - (iVar10 + -1 + *(int *)(iVar2 + 0x10)))) {
      func_0x0c9c1eac(*(undefined4 *)(iVar8 + -4),0x1000);
      *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + -4;
      return;
    }
  }
  return;
}


