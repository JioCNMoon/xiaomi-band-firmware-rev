// instruct_btn_click_cb @ 0xc500a25  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void instruct_btn_click_cb(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_r1;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar6 = param_1 + 8;
  func_0x0c4d9f60(param_1 + 0x10,*(undefined4 *)(param_1 + 0xc),iVar6,param_3);
  piVar4 = *(int **)(param_1 + 4);
  iVar5 = 0;
  if (piVar4 != (int *)0x0) {
    if (*(code **)(*piVar4 + 8) == _DAT_0c500ad8) {
      iVar5 = piVar4[-1];
    }
    else {
      iVar5 = (**(code **)(*piVar4 + 8))(piVar4);
    }
  }
  iVar1 = func_0x0c4c476c(param_2);
  iStack_38 = iVar1;
  func_0x0c4dad28();
  iStack_34 = iVar1 + 0x28;
  iStack_30 = iVar5;
  iStack_2c = iVar6;
  func_0x0c5005fc(&iStack_38,iVar6,param_3);
  piVar4 = *(int **)(param_1 + 0x1c);
  if (piVar4 == (int *)0x0) {
    uVar7 = 0x300000000;
  }
  else {
    uVar7 = (**(code **)(*piVar4 + 8))
                      (piVar4,param_2,*(undefined4 *)(param_1 + 0x28),
                       *(undefined4 *)(param_1 + 0x2c));
  }
  func_0x0c50078c(param_1,param_2,param_3,(int)uVar7,uVar7);
  func_0x0c4c1044(param_2,extraout_r1,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  func_0x0c4d9b74(iVar1 + 0x28,iVar5);
  iVar5 = *(int *)(iVar1 + 0x14);
  if (iVar5 == 0) {
    *(undefined1 *)(iVar1 + 0x18) = 1;
  }
  else {
    iVar6 = *(int *)(iVar1 + 4);
    uVar2 = (iVar5 + *(int *)(iVar1 + 0x10)) - 1;
    iVar3 = *(int *)(iVar1 + 8);
    *(undefined1 *)(iVar1 + 0x18) =
         *(undefined1 *)(*(int *)(iVar6 + (uVar2 >> 0xc) * 4) + (uVar2 & 0xfff));
    *(int *)(iVar1 + 0x14) = iVar5 + -1;
    if (iVar3 == iVar6) {
      iVar6 = 0;
    }
    else {
      iVar6 = (iVar3 - iVar6 >> 2) * 0x1000 + -1;
    }
    if (0x1fff < (uint)(iVar6 - (iVar5 + -1 + *(int *)(iVar1 + 0x10)))) {
      func_0x0c9c1eac(*(undefined4 *)(iVar3 + -4),0x1000);
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + -4;
      return;
    }
  }
  return;
}


