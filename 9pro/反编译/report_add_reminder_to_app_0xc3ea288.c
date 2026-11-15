// report_add_reminder_to_app @ 0xc3ea288  (thumb)

undefined4 report_add_reminder_to_app(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  *(undefined2 *)(param_3 + 0xc) = 0xa418;
  iVar1 = func_0x0c0fff02(param_1,1);
  if (iVar1 != 0) {
    iVar1 = func_0x0c0fff38(param_1,1,0);
    if (iVar1 == 0) {
      iVar1 = func_0x0c44eaac(param_1,1);
      if ((iVar1 != 0) && (iVar1 = func_0x0c0ffea4(param_1,0xffffffff), iVar1 == 4)) {
        return 1;
      }
      iVar1 = func_0x0c0ffea4(param_1,1);
      iVar1 = func_0x0c108702(param_1,0x2c64cf44,*(undefined4 *)((iVar1 + 1) * 4 + 0x2c64b968));
    }
    func_0x0c10514c(param_1,param_1,iVar1,1);
    func_0x0c06b0e8(3,0x2c759cfa,0x2c75a462,0x2c75b4aa,iVar1);
  }
  return 1;
}


