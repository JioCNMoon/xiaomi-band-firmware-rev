// screen_notify_wrist_lift @ 0xc37e528  (thumb)

void screen_notify_wrist_lift(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_14;
  
  uStack_14 = param_2;
  iVar1 = FUN_0c37e3fc(param_1,0x200d5b8c,&uStack_14,param_3);
  if (iVar1 != 0) {
    func_0x0c38607c(param_1,uStack_14,param_3);
  }
  return;
}


