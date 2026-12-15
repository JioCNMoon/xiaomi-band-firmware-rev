// instruct_btn_click_cb_2 @ 0xc500a24  (thumb)

void instruct_btn_click_cb_2(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 extraout_r1;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined8 uVar8;
  int iStack_38;
  int iStack_34;
  int *piStack_30;
  int iStack_2c;
  
  iVar7 = param_1 + 8;
  FUN_0c4d9f60(param_1 + 0x10,*(undefined4 *)(param_1 + 0xc),iVar7,param_3);
  piVar6 = *(int **)(param_1 + 4);
  if (piVar6 != (int *)0x0) {
    if (*(code **)(*piVar6 + 8) == (code *)&UNK_0c4c7c69) {
      piVar6 = (int *)piVar6[-1];
    }
    else {
      piVar6 = (int *)(**(code **)(*piVar6 + 8))(piVar6);
    }
  }
  iVar1 = FUN_0c4c476c(param_2);
  iStack_38 = iVar1;
  FUN_0c4dad28();
  iStack_34 = iVar1 + 0x28;
  piStack_30 = piVar6;
  iStack_2c = iVar7;
  FUN_0c5005fc(&iStack_38,iVar7,param_3);
  piVar2 = *(int **)(param_1 + 0x1c);
  if (piVar2 == (int *)0x0) {
    uVar8 = 0x300000000;
  }
  else {
    uVar8 = (**(code **)(*piVar2 + 8))
                      (piVar2,param_2,*(undefined4 *)(param_1 + 0x28),
                       *(undefined4 *)(param_1 + 0x2c));
  }
  FUN_0c50078c(param_1,param_2,param_3,(int)uVar8,uVar8);
  FUN_0c4c1044(param_2,extraout_r1,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  FUN_0c4d9b74(iVar1 + 0x28,piVar6);
  iVar7 = *(int *)(iVar1 + 0x14);
  if (iVar7 == 0) {
    *(undefined1 *)(iVar1 + 0x18) = 1;
  }
  else {
    iVar4 = *(int *)(iVar1 + 4);
    uVar3 = (iVar7 + *(int *)(iVar1 + 0x10)) - 1;
    iVar5 = *(int *)(iVar1 + 8);
    *(undefined1 *)(iVar1 + 0x18) =
         *(undefined1 *)(*(int *)(iVar4 + (uVar3 >> 0xc) * 4) + (uVar3 & 0xfff));
    *(int *)(iVar1 + 0x14) = iVar7 + -1;
    if (iVar5 == iVar4) {
      iVar4 = 0;
    }
    else {
      iVar4 = (iVar5 - iVar4 >> 2) * 0x1000 + -1;
    }
    if (0x1fff < (uint)(iVar4 - (iVar7 + -1 + *(int *)(iVar1 + 0x10)))) {
      FUN_0c9c1eac(*(undefined4 *)(iVar5 + -4),0x1000);
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + -4;
      return;
    }
  }
  return;
}


