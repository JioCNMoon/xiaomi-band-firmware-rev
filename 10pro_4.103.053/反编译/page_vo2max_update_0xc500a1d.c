// page_vo2max_update @ 0xc500a1d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void page_vo2max_update(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  piVar7 = *(int **)(param_1 + 0x14);
  while( true ) {
    if (*(int **)(param_1 + 0x18) == piVar7) {
      return;
    }
    if (*piVar7 == param_3) break;
    piVar7 = piVar7 + 3;
  }
  func_0x0c4d9f60(param_1 + 8,*(undefined4 *)(param_1 + 4),param_1,param_3);
  piVar1 = *(int **)(param_1 + -4);
  if (piVar1 == (int *)0x0) {
    iVar10 = 0;
  }
  else if (*(code **)(*piVar1 + 8) == _DAT_0c500a14) {
    iVar10 = piVar1[-1];
  }
  else {
    iVar10 = (**(code **)(*piVar1 + 8))();
  }
  iVar2 = func_0x0c4c476c(param_2);
  iStack_38 = iVar2;
  func_0x0c4dad28();
  iStack_34 = iVar2 + 0x28;
  iStack_30 = iVar10;
  iStack_2c = param_1;
  func_0x0c5005fc(&iStack_38,param_1,param_3);
  iVar5 = *(int *)(param_1 + -4);
  piVar7 = (int *)piVar7[1];
  if (iVar5 == 0) {
    if (piVar7 == (int *)0x0) goto LAB_0c5009fe;
    uVar4 = 0;
    pcVar8 = *(code **)(*piVar7 + 8);
    uVar6 = 3;
  }
  else {
    if (piVar7 == (int *)0x0) {
LAB_0c5009fe:
      uVar11 = 0x300000000;
      goto SUB_0c4daac8;
    }
    pcVar8 = *(code **)(*piVar7 + 8);
    uVar4 = *(undefined4 *)(iVar5 + 0x98);
    uVar6 = *(undefined4 *)(iVar5 + 0x9c);
  }
  uVar11 = (*pcVar8)(piVar7,param_2,uVar4,uVar6);
SUB_0c4daac8:
  func_0x0c50078c(param_1 + -8,param_2,param_3,(int)uVar11,uVar11);
  func_0x0c4c1044(param_2,extraout_r1,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
  func_0x0c4d9b74(iVar2 + 0x28,iVar10);
  iVar10 = *(int *)(iVar2 + 0x14);
  if (iVar10 == 0) {
    *(undefined1 *)(iVar2 + 0x18) = 1;
  }
  else {
    iVar5 = *(int *)(iVar2 + 4);
    uVar3 = (iVar10 + *(int *)(iVar2 + 0x10)) - 1;
    iVar9 = *(int *)(iVar2 + 8);
    *(undefined1 *)(iVar2 + 0x18) =
         *(undefined1 *)(*(int *)(iVar5 + (uVar3 >> 0xc) * 4) + (uVar3 & 0xfff));
    *(int *)(iVar2 + 0x14) = iVar10 + -1;
    if (iVar9 == iVar5) {
      iVar5 = 0;
    }
    else {
      iVar5 = (iVar9 - iVar5 >> 2) * 0x1000 + -1;
    }
    if (0x1fff < (uint)(iVar5 - (iVar10 + -1 + *(int *)(iVar2 + 0x10)))) {
      func_0x0c9c1eac(*(undefined4 *)(iVar9 + -4),0x1000);
      *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + -4;
      return;
    }
  }
  return;
}


