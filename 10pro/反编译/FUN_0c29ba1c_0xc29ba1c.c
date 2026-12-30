// FUN_0c29ba1c @ 0xc29ba1c  (thumb)

void FUN_0c29ba1c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = param_4;
  if (*(short *)(param_1 + 0x12e) == 0) {
    sVar1 = *(short *)(param_1 + 0x130);
  }
  else {
    iVar3 = *(int *)(*(int *)(param_2 + 0xc) + param_3 * 8);
    iVar2 = pmu_rtc_calendar_data_valid_check
                      (param_4,(int)*(short *)(param_1 + 0x12e),*(undefined4 *)(param_1 + 0x238),
                       *(int *)(param_2 + 0xc),param_4);
    *(int *)(*(int *)(param_2 + 0xc) + param_3 * 8) = iVar2 + iVar3;
    sVar1 = *(short *)(param_1 + 0x130);
  }
  if (sVar1 == 0) {
    return;
  }
  iVar2 = *(int *)(param_2 + 0xc) + param_3 * 8;
  iVar3 = *(int *)(iVar2 + 4);
  iVar2 = pmu_rtc_calendar_data_valid_check
                    (param_4,(int)sVar1,*(undefined4 *)(param_1 + 0x238),iVar2,uVar4);
  *(int *)(*(int *)(param_2 + 0xc) + param_3 * 8 + 4) = iVar2 + iVar3;
  return;
}


