// FUN_0c29ba7c @ 0xc29ba7c  (thumb)

void FUN_0c29ba7c(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = param_4;
  if (*(short *)((int)param_1 + 0x12e) == 0) goto LAB_0c29baa8;
  iVar1 = *(int *)(*(int *)(*param_1 + 0x60) + 0x40);
  if (iVar1 == 0x28) {
    if (*(char *)((int)param_1 + 0x267) == '\0') goto LAB_0c29baf2;
  }
  else if (iVar1 == 0x23) {
LAB_0c29baf2:
    iVar2 = *(int *)(*(int *)(param_2 + 0x10) + param_3 * 8);
    iVar1 = pmu_rtc_calendar_data_valid_check
                      (param_4,(int)*(short *)((int)param_1 + 0x12e),param_1[0x8e],
                       *(int *)(param_2 + 0x10),param_4);
    *(int *)(*(int *)(param_2 + 0x10) + param_3 * 8) = iVar1 + iVar2;
  }
  *(byte *)(*(int *)(param_2 + 0x18) + param_3) = *(byte *)(*(int *)(param_2 + 0x18) + param_3) | 8;
LAB_0c29baa8:
  if ((short)param_1[0x4c] != 0) {
    if ((((*(int *)(*(int *)(*param_1 + 0x60) + 0x40) != 0x28) ||
         (*(char *)((int)param_1 + 0x267) == '\0')) || ((char)param_1[0x9a] == '\0')) ||
       (*(char *)((int)param_1 + 0x269) == '\0')) {
      iVar1 = *(int *)(param_2 + 0x10) + param_3 * 8;
      iVar2 = *(int *)(iVar1 + 4);
      iVar1 = pmu_rtc_calendar_data_valid_check
                        (param_4,(int)(short)param_1[0x4c],param_1[0x8e],iVar1,uVar3);
      *(int *)(*(int *)(param_2 + 0x10) + param_3 * 8 + 4) = iVar1 + iVar2;
    }
    *(byte *)(*(int *)(param_2 + 0x18) + param_3) =
         *(byte *)(*(int *)(param_2 + 0x18) + param_3) | 0x10;
  }
  return;
}


