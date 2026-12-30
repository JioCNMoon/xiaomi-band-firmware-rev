// FUN_0c865af8 @ 0xc865af8  (thumb)

void FUN_0c865af8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c4c8210();
  iVar2 = func_0x0c4c79e0(param_1);
  if (iVar1 == 7) {
    iVar1 = func_0x0c4c8310(param_1);
    uVar3 = *(undefined4 *)(iVar1 + 0xc);
    uStack_1c = uVar3;
    if (*(int *)(iVar1 + 0x18) == iVar2) {
      uStack_20 = 0;
      (**(code **)(iVar1 + 0x10))(1,&uStack_20);
      uVar3 = *(undefined4 *)(iVar1 + 0xc);
      *(undefined1 *)(iVar1 + 0x28) = 1;
    }
    else if (*(int *)(iVar1 + 0x1c) == iVar2) {
      uStack_20 = 1;
      (**(code **)(iVar1 + 0x10))(2,&uStack_20);
      uVar3 = *(undefined4 *)(iVar1 + 0xc);
      *(undefined1 *)(iVar1 + 0x28) = 1;
    }
    else if (*(char *)(iVar1 + 0x28) == '\0') {
      return;
    }
    reminder_rtc_alarm_cb(uVar3);
  }
  return;
}


