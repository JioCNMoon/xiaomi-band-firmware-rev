// FUN_0c5ed048 @ 0xc5ed048  (thumb)

int FUN_0c5ed048(int param_1,uint param_2,uint param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  
  iVar2 = async_complete_screen_state_change(1,0x28);
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cbfaa04,0x2cbfa23c,0x2cd43db8);
  }
  else {
    if (param_2 >> 1 != 0) {
      puVar5 = (undefined1 *)(param_1 + param_2);
      puVar6 = (undefined1 *)(param_1 + -1);
      do {
        puVar6 = puVar6 + 1;
        uVar1 = *puVar6;
        puVar5 = puVar5 + -1;
        *puVar6 = *puVar5;
        *puVar5 = uVar1;
      } while (puVar6 != (undefined1 *)(param_1 + ((param_2 >> 1) - 1)));
    }
    uVar3 = FUN_0c60617c();
    iVar4 = FUN_0c606a38(param_1,iVar2,uVar3);
    if (iVar4 != 0) {
      if (param_3 >> 1 == 0) {
        return iVar2;
      }
      puVar6 = (undefined1 *)(iVar2 + -1);
      puVar5 = (undefined1 *)(iVar2 + param_3);
      do {
        puVar6 = puVar6 + 1;
        uVar1 = *puVar6;
        puVar5 = puVar5 + -1;
        *puVar6 = *puVar5;
        *puVar5 = uVar1;
      } while (puVar6 != (undefined1 *)(((param_3 >> 1) - 1) + iVar2));
      return iVar2;
    }
    FUN_0c130d20(3,0x2cbfaa28,0x2cbfa23c,0x2cd43db8);
    aod_alarm_cb(iVar2);
  }
  return 0;
}


