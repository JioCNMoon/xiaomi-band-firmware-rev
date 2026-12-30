// FUN_0c434ff4 @ 0xc434ff4  (thumb)

void FUN_0c434ff4(void)

{
  int iVar1;
  uint uVar2;
  
  for (iVar1 = iRam200bf2c4; iVar1 != 0; iVar1 = FUN_0c1d7964(iVar1)) {
    for (uVar2 = 0; uVar2 < *(uint *)(iVar1 + 0x24); uVar2 = uVar2 + 1) {
      rtc_tm_to_alarm_time(*(undefined4 *)(*(int *)(iVar1 + 0xc) + uVar2 * 4));
    }
  }
  return;
}


