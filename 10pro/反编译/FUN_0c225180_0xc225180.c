// FUN_0c225180 @ 0xc225180  (thumb)

void FUN_0c225180(int param_1)

{
  int iVar1;
  
  switch(*(undefined1 *)(param_1 + 0x40)) {
  case 0:
    iVar1 = *(int *)(param_1 + 0x48);
    break;
  case 1:
  case 6:
  case 7:
    if (*(int *)(param_1 + 0x48) != 0) {
      aod_alarm_cb();
    }
    iVar1 = *(int *)(param_1 + 0x50);
    break;
  case 2:
    if (*(int *)(param_1 + 0x44) != 0) {
      aod_alarm_cb();
    }
    iVar1 = *(int *)(param_1 + 0x48);
    goto joined_r0x0c2251da;
  case 3:
  case 4:
  case 8:
    goto code_r0x0c2251ac;
  case 5:
    if (*(int *)(param_1 + 0x44) != 0) {
      aod_alarm_cb();
    }
    iVar1 = *(int *)(param_1 + 0x4c);
joined_r0x0c2251da:
    if (iVar1 == 0) goto LAB_0c2251b4;
    goto code_r0x0c2251b0;
  default:
    goto LAB_0c2251b4;
  }
  if (iVar1 != 0) {
    aod_alarm_cb();
  }
code_r0x0c2251ac:
  if (*(int *)(param_1 + 0x44) != 0) {
code_r0x0c2251b0:
    aod_alarm_cb();
  }
LAB_0c2251b4:
  if (*(int *)(param_1 + 0x5c) != 0) {
    aod_alarm_cb();
  }
  return;
}


