// repeat_soon_rtc_alarm_callback @ 0xc158772  (thumb)

int repeat_soon_rtc_alarm_callback
              (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_1[0x10];
  iVar1 = FUN_0c14e462(*param_1,iVar3 + 0x134,8,iVar3 + 0x13c,*(int *)(iVar3 + 0x138) + 1);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)(*(int *)(iVar3 + 0x134) + *(int *)(iVar3 + 0x138) * 8);
    *(int *)(iVar3 + 0x138) = *(int *)(iVar3 + 0x138) + 1;
    *puVar2 = param_3;
    puVar2[1] = param_4;
    iVar1 = *(int *)(iVar3 + 0x138) + -1;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}


