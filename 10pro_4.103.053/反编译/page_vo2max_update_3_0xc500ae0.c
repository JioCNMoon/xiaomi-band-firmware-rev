// page_vo2max_update_3 @ 0xc500ae0  (thumb)

void page_vo2max_update_3(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 extraout_r1;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined8 uVar8;
  int iStack_38;
  int iStack_34;
  int *piStack_30;
  int iStack_2c;
  
  FUN_0c4d9f60(param_1 + 8,*(undefined4 *)(param_1 + 4),param_1,param_3);
  piVar7 = *(int **)(param_1 + -4);
  if (piVar7 != (int *)0x0) {
    if (*(code **)(*piVar7 + 8) == (code *)&UNK_0c4c7c69) {
      piVar7 = (int *)piVar7[-1];
    }
    else {
      piVar7 = (int *)(**(code **)(*piVar7 + 8))(piVar7);
    }
  }
  iVar1 = FUN_0c4c476c(param_2);
  iStack_38 = iVar1;
  FUN_0c4dad28();
  iStack_34 = iVar1 + 0x28;
  piStack_30 = piVar7;
  iStack_2c = param_1;
  FUN_0c5005fc(&iStack_38,param_1,param_3);
  piVar2 = *(int **)(param_1 + 0x14);
  if (piVar2 == (int *)0x0) {
    uVar8 = 0x300000000;
  }
  else {
    uVar8 = (**(code **)(*piVar2 + 8))
                      (piVar2,param_2,*(undefined4 *)(param_1 + 0x20),
                       *(undefined4 *)(param_1 + 0x24));
  }
  FUN_0c50078c(param_1 + -8,param_2,param_3,(int)uVar8,uVar8);
  FUN_0c4c1044(param_2,extraout_r1,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  FUN_0c4d9b74(iVar1 + 0x28,piVar7);
  iVar5 = *(int *)(iVar1 + 0x14);
  if (iVar5 == 0) {
    *(undefined1 *)(iVar1 + 0x18) = 1;
  }
  else {
    iVar4 = *(int *)(iVar1 + 4);
    uVar3 = (iVar5 + *(int *)(iVar1 + 0x10)) - 1;
    iVar6 = *(int *)(iVar1 + 8);
    *(undefined1 *)(iVar1 + 0x18) =
         *(undefined1 *)(*(int *)(iVar4 + (uVar3 >> 0xc) * 4) + (uVar3 & 0xfff));
    *(int *)(iVar1 + 0x14) = iVar5 + -1;
    if (iVar6 == iVar4) {
      iVar4 = 0;
    }
    else {
      iVar4 = (iVar6 - iVar4 >> 2) * 0x1000 + -1;
    }
    if (0x1fff < (uint)(iVar4 - (iVar5 + -1 + *(int *)(iVar1 + 0x10)))) {
      FUN_0c9c1eac(*(undefined4 *)(iVar6 + -4),0x1000);
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + -4;
      return;
    }
  }
  return;
}


