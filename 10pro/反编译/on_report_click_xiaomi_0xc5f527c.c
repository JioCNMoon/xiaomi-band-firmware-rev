// on_report_click_xiaomi @ 0xc5f527c  (FUN_0c3a2658)

undefined4 on_report_click_xiaomi(int param_1)

{
  int iVar1;
  undefined1 auStack_14 [8];
  
  if (param_1 != 0) {
    auStack_14[0] = 0;
    iVar1 = func_0x0c31ba88(0x3005,auStack_14,1);
    if (iVar1 < 0) {
      func_0x0c12a810(0x2cbfedc8,iVar1);
      func_0x0c5ed29c(0x2cbfedec,iVar1);
    }
    else {
      func_0x0c12a810(0x2cbfee0c,iVar1);
      func_0x0c5ed29c(0x2cbfee30,iVar1);
    }
    return 1;
  }
  func_0x0c5ed29c(0x2cbfed98);
  return 0;
}


