// getPrototypeOf @ 0xc317d10  (thumb)

void getPrototypeOf(int param_1)

{
  int iVar1;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c135784(param_1 + 0x110,0);
  if (iVar1 != 0) {
    construct(param_1);
    return;
  }
  iVar1 = FUN_0c313440(param_1 + 0x110,&uStack_14);
  if (iVar1 != 0) {
    func_0x0c4c8db0(param_1 + 0xe10,uStack_14,iVar1);
  }
  aod_alarm_cb(uStack_14);
  construct(param_1);
  return;
}


