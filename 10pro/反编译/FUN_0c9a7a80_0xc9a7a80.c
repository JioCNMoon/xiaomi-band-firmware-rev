// FUN_0c9a7a80 @ 0xc9a7a80  (thumb)

void FUN_0c9a7a80(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  iVar1 = *(int *)(param_1 + 0x534);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x53c) == 0) {
      func_0x0ca008d0();
      *(undefined4 *)(param_1 + 0x534) = 0;
    }
    else {
      if (0 < *(int *)(param_1 + 0x53c)) {
        iVar3 = 0;
        do {
          aod_alarm_cb(*(undefined4 *)(iVar1 + iVar3 * 8));
          iVar3 = iVar3 + 1;
          iVar1 = *(int *)(param_1 + 0x534);
        } while (iVar3 < *(int *)(param_1 + 0x53c));
      }
      func_0x0ca008d0();
      *(undefined4 *)(param_1 + 0x534) = 0;
    }
  }
  if (param_4 == 0) {
    param_4 = 1;
  }
  iVar3 = (param_3 - param_2) / param_4 + 1;
  iVar1 = iVar3;
  if (*(char *)(param_1 + 0x545) == '\x01') {
    iVar1 = iVar3 * 5;
  }
  *(int *)(param_1 + 0x53c) = iVar1;
  *(int *)(param_1 + 0x538) = iVar3;
  iVar1 = func_0x0ca008e0(iVar1 << 3);
  if (0 < *(int *)(param_1 + 0x53c)) {
    iVar4 = 0;
    do {
      uVar2 = async_complete_screen_state_change(8,1);
      FUN_0c12a8bc(uVar2,8);
      *(undefined4 *)(iVar1 + iVar4 * 8) = uVar2;
      *(int *)(iVar1 + 4 + iVar4 * 8) = iVar4 - iVar3 * (iVar4 / iVar3);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x53c));
  }
  *(int *)(param_1 + 0x534) = iVar1;
  FUN_0c9a75e8(param_1);
  iVar1 = *(int *)(param_1 + 0x538);
  if (0 < iVar1) {
    bVar5 = *(char *)(param_1 + 0x545) != '\x01';
    if (bVar5) {
      iVar1 = 0;
    }
    if (!bVar5) {
      iVar1 = iVar1 << 1;
    }
    FUN_0c99c430(param_1,iVar1,*(undefined4 *)(param_1 + 0x53c));
  }
  return;
}


