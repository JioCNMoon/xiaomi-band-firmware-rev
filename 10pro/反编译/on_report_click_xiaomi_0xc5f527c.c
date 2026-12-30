// on_report_click_xiaomi @ 0xc5f527c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 on_report_click_xiaomi(int param_1)

{
  int iVar1;
  undefined1 auStack_14 [8];
  
  if (param_1 != 0) {
    auStack_14[0] = 0;
    iVar1 = FUN_0c31ba88(0x3005,auStack_14,1);
    if (iVar1 < 0) {
      FUN_0c12a810(0x2cbfedc8,iVar1);
      FUN_0c5ed29c(0x2cbfedec,iVar1);
    }
    else {
      FUN_0c12a810(0x2cbfee0c,iVar1);
      FUN_0c5ed29c(_FUN_0c5f52d4,iVar1);
    }
    return 1;
  }
  FUN_0c5ed29c(0x2cbfed98);
  return 0;
}


