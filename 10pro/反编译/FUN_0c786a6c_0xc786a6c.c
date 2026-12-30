// FUN_0c786a6c @ 0xc786a6c  (thumb)

void FUN_0c786a6c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = (int *)*param_3;
  if (piVar4[3] == 0) {
    iVar1 = async_complete_screen_state_change(1,4);
  }
  else {
    iVar1 = power_event_report_callback(piVar4[3],(*piVar4 + 1) * 4);
  }
  piVar4[3] = iVar1;
  iVar5 = *piVar4;
  uVar2 = async_complete_screen_state_change(1,piVar4[2]);
  *(undefined4 *)(iVar1 + iVar5 * 4) = uVar2;
  if (piVar4[4] == 0) {
    iVar1 = async_complete_screen_state_change(1,4);
  }
  else {
    iVar1 = power_event_report_callback(piVar4[4],(*piVar4 + 1) * 4);
  }
  piVar4[4] = iVar1;
  iVar5 = *piVar4;
  uVar2 = async_complete_screen_state_change(1,0x10);
  *(undefined4 *)(iVar1 + iVar5 * 4) = uVar2;
  puVar3 = *(undefined4 **)(piVar4[4] + *piVar4 * 4);
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
  puVar3[3] = 0;
  *(undefined4 *)(*(int *)(piVar4[4] + *piVar4 * 4) + 4) = 0x2cda1394;
  *(undefined4 *)(*(int *)(piVar4[4] + *piVar4 * 4) + 8) = 0xc;
  iVar1 = *(int *)(piVar4[3] + *piVar4 * 4);
  uVar2 = *(undefined4 *)(piVar4[4] + *piVar4 * 4);
  *(undefined **)(iVar1 + 0x24) = &UNK_0c846b3d;
  *(undefined4 *)(iVar1 + 0x28) = uVar2;
  iVar1 = FUN_0c70eb1c(param_1,piVar4[1]);
  if (iVar1 != 0) {
    *piVar4 = *piVar4 + 1;
  }
  return;
}


