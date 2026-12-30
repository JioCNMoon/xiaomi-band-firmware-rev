// FUN_0c805308 @ 0xc805308  (thumb)

void FUN_0c805308(int param_1,undefined4 param_2,int param_3)

{
  ulonglong uVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  if (0 < *(int *)(param_1 + 0x20)) {
    iVar7 = 0;
    iVar5 = 0;
    do {
      iVar5 = iVar5 + 1;
      if (*(int *)(*(int *)(param_1 + 0x1c) + iVar7) == param_3) {
        iVar5 = param_1 + 8;
        FUN_0c7fcdd8(param_1 + 0x10,*(undefined4 *)(param_1 + 0xc),iVar5,param_3);
        piVar2 = *(int **)(param_1 + 4);
        iVar7 = *(int *)(param_1 + 0x1c) + iVar7;
        uVar4 = *(undefined4 *)(iVar7 + 8);
        uVar6 = *(undefined4 *)(iVar7 + 0xc);
        if (piVar2 == (int *)0x0) {
          iVar7 = 0;
        }
        else if (*(code **)(*piVar2 + 8) == (code *)&UNK_0c8a1351) {
          iVar7 = piVar2[-1];
        }
        else {
          iVar7 = (**(code **)(*piVar2 + 8))();
        }
        iVar3 = draw_guidance(param_2);
        iStack_30 = iVar3;
        FUN_0c7fdb98();
        iStack_2c = iVar3 + 0x28;
        iStack_28 = iVar7;
        iStack_24 = iVar5;
        FUN_0c8050cc(&iStack_30,iVar5,param_3);
        uVar8 = app_signal(param_2,0,uVar4,uVar6,0x300000000,0,0);
        uVar1 = (ulonglong)uVar8 >> 0x20;
        uVar4 = (undefined4)uVar8;
        FUN_0c7fc9ec(iVar3 + 0x28,iVar7);
        widget_suntime_update(iVar3);
        FUN_0c805160(param_1,param_2,param_3);
        FUN_0c7d63f8(param_2,extraout_r1,uVar4,(int)uVar1,uVar8);
        return;
      }
      iVar7 = iVar7 + 0x10;
    } while (iVar5 != *(int *)(param_1 + 0x20));
  }
  return;
}


