// FUN_0c111f94 @ 0xc111f94  (thumb)

undefined4 FUN_0c111f94(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (((param_1 - 0x65U < 0x12) &&
      (iVar2 = (param_1 - 0x65U) * 0x2c, *(int *)(iVar2 + 0x200bb808) != 0)) &&
     (*(char *)(iVar2 + 0x200bb818) != '\0')) {
    if (*(char *)(iVar2 + 0x200bb818) == '\x01') {
      *(undefined1 *)(iVar2 + 0x200bb818) = 2;
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_18 = 0;
      uStack_28 = 0;
      iVar2 = sleep_trigger_reminder_for_pilling(*(undefined4 *)(iVar2 + 0x200bb80c),0,&uStack_30);
      if (iVar2 != 0) {
        return 0xe2;
      }
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


