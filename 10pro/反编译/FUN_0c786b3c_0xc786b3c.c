// FUN_0c786b3c @ 0xc786b3c  (thumb)

void FUN_0c786b3c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)*param_3;
  if (piVar3[3] == 0) {
    iVar1 = async_complete_screen_state_change(1,4);
  }
  else {
    iVar1 = power_event_report_callback(piVar3[3],(*piVar3 + 1) * 4);
  }
  piVar3[3] = iVar1;
  iVar4 = *piVar3;
  uVar2 = async_complete_screen_state_change(1,piVar3[2]);
  *(undefined4 *)(iVar1 + iVar4 * 4) = uVar2;
  func_0x0c4c8980(*(undefined4 *)(piVar3[3] + *piVar3 * 4),0,piVar3[2]);
  iVar1 = FUN_0c70eb1c(param_1,piVar3[1],*(undefined4 *)(piVar3[3] + *piVar3 * 4));
  if (iVar1 != 0) {
    *piVar3 = *piVar3 + 1;
  }
  return;
}


