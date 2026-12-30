// FUN_0c805408 @ 0xc805408  (thumb)

void FUN_0c805408(int param_1,undefined4 param_2,undefined4 param_3)

{
  ulonglong uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int *piVar4;
  int iVar5;
  undefined8 uVar6;
  int iStack_38;
  int iStack_34;
  int *piStack_30;
  int iStack_2c;
  
  iVar5 = param_1 + 8;
  FUN_0c7fcdd8(param_1 + 0x10,*(undefined4 *)(param_1 + 0xc),iVar5,param_3);
  piVar4 = *(int **)(param_1 + 4);
  if (piVar4 != (int *)0x0) {
    if (*(code **)(*piVar4 + 8) == (code *)&UNK_0c8a1351) {
      piVar4 = (int *)piVar4[-1];
    }
    else {
      piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4);
    }
  }
  iVar2 = draw_guidance(param_2);
  iStack_38 = iVar2;
  FUN_0c7fdb98();
  iStack_34 = iVar2 + 0x28;
  piStack_30 = piVar4;
  iStack_2c = iVar5;
  FUN_0c8050cc(&iStack_38,iVar5,param_3);
  uVar6 = app_signal(param_2,extraout_r1,*(undefined4 *)(param_1 + 0x20),
                     *(undefined4 *)(param_1 + 0x24),0,3,0,0);
  uVar1 = (ulonglong)uVar6 >> 0x20;
  uVar3 = (undefined4)uVar6;
  FUN_0c805160(param_1,param_2,param_3);
  FUN_0c7d63f8(param_2,extraout_r1_00,uVar3,(int)uVar1,uVar6);
  FUN_0c7fc9ec(iVar2 + 0x28,piVar4);
  widget_suntime_update(iVar2);
  return;
}


