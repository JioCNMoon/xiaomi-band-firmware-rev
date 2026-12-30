// FUN_0c9b70c0 @ 0xc9b70c0  (thumb)

undefined4 FUN_0c9b70c0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x7c) + 1;
  iVar3 = iVar2 * 0x10;
  *(int *)(param_1 + 0x7c) = iVar2;
  iVar2 = power_event_report_callback(*(undefined4 *)(param_1 + 0x80),iVar3);
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2ccae3b0,0x2cb8991c,0x2cdbc7cc,iVar3);
    *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -1;
  }
  else {
    *(int *)(param_1 + 0x80) = iVar2;
    iVar3 = *(int *)(param_1 + 0x7c) + 0xfffffff;
    *(undefined4 *)(iVar2 + iVar3 * 0x10) = param_4;
    iVar2 = iVar2 + iVar3 * 0x10;
    uVar1 = FUN_0c1306b4(*(undefined4 *)param_2[7]);
    *(undefined4 *)(iVar2 + 4) = uVar1;
    *(undefined4 *)(iVar2 + 8) = 1;
    iVar3 = report_screen_on_count_power_event(8);
    *(int *)(iVar2 + 0xc) = iVar3;
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 4) = *param_2;
      **(undefined4 **)(iVar2 + 0xc) = param_3;
      FUN_0c130d20(6,0x2ccae40c,0x2cb8991c,0x2cdbc7cc,*(undefined4 *)(iVar2 + 4),*param_2,param_4);
      return 0;
    }
    FUN_0c130d20(3,0x2ccae3e4,0x2cb8991c,0x2cdbc7cc);
    *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -1;
  }
  return 0xffffffff;
}


