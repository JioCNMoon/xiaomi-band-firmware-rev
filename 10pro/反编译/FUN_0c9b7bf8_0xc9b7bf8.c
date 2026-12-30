// FUN_0c9b7bf8 @ 0xc9b7bf8  (thumb)

undefined4 FUN_0c9b7bf8(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  param_1 = param_1 + param_2 * 0x10;
  iVar3 = *(int *)(param_1 + 8) + 1;
  iVar4 = iVar3;
  FUN_0c130d20(6,0x2ccae6dc,0x2cb8991c,0x2cdbc7b0,iVar3);
  iVar1 = power_event_report_callback(*(undefined4 *)(param_1 + 0xc),iVar3 * 8);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2ccae700,0x2cb8991c,0x2cdbc7b0,iVar4);
    uVar2 = 0xffffffff;
  }
  else {
    *(undefined4 *)(iVar1 + *(int *)(param_1 + 8) * 8 + 4) = *param_3;
    *(undefined4 *)(iVar1 + *(int *)(param_1 + 8) * 8) = param_4;
    *(int *)(param_1 + 8) = iVar3;
    *(int *)(param_1 + 0xc) = iVar1;
    FUN_0c130d20(6,0x2ccae724,0x2cb8991c,0x2cdbc7b0,*(undefined4 *)(param_1 + 4),*param_3,iVar3);
    uVar2 = 0;
  }
  return uVar2;
}


