// FUN_0c4fba04 @ 0xc4fba04  (thumb)

void FUN_0c4fba04(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  FUN_0c130d20(6,0x2cbb51f4,0x2cb7aa24,0x2cd2bdc0);
  uRam201171b0 = 0;
  aod_alarm_cb(*(undefined4 *)(param_1 + 0x3c));
  iVar1 = iRam201171ac;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  do {
    if (*(int *)(iVar1 + (iVar2 + 10) * 4 + 4) != 0) {
      func_0x0c4c7aa8();
      iVar1 = iRam201171ac;
      *(undefined4 *)(iRam201171ac + (iVar2 + 10) * 4 + 4) = 0;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 3);
  aod_alarm_cb(iVar1);
  iRam201171ac = 0;
  FUN_0c130d20(6,0x2cbb6dc8,0x2cb7aa24,0x2cd2bdc0);
  return;
}


