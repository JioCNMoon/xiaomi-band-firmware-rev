// on_notification_low_remind_destroy @ 0xc17247e  (thumb)

undefined4
on_notification_low_remind_destroy(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int unaff_r4;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined1 auStack_18 [24];
  
  if (unaff_r4 == -1) {
    func_0x0c14e910(param_1,auStack_18,0);
    func_0x0c14e63a(auStack_18,0x2f);
    uVar4 = 0x6e;
    uVar3 = func_0x0c14ec14(param_1,extraout_r1,param_3);
    uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar2 = func_0x0c14e810(auStack_18,uVar1,(int)uVar3,uVar1,uVar4);
    if (iVar2 == 0) {
      func_0x0c14e63a(auStack_18,0x2f);
      uVar4 = 0x6f;
      uVar3 = func_0x0c14ec14(param_1,extraout_r1_00,param_3);
      uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar2 = func_0x0c14e810(auStack_18,uVar1,(int)uVar3,uVar1,uVar4);
      if (iVar2 == 0) {
        uVar1 = func_0x0c14efb0(auStack_18);
        return uVar1;
      }
    }
    func_0x0c14b038(auStack_18);
    uVar1 = 0;
  }
  else {
    uVar1 = func_0x0c14d2cc();
  }
  return uVar1;
}


