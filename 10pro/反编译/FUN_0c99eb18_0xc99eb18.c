// FUN_0c99eb18 @ 0xc99eb18  (thumb)

void FUN_0c99eb18(undefined4 param_1,int param_2)

{
  int iVar1;
  
  param_2 = param_2 + 0x50;
  while (iVar1 = func_0x0ca01398(param_2), iVar1 == 0) {
    iVar1 = func_0x0ca00c98(param_2);
    func_0x0ca00648(param_2,iVar1);
    FUN_0c99fb74(*(undefined4 *)(iVar1 + 4));
    aod_alarm_cb(iVar1);
  }
  return;
}


