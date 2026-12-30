// update_list @ 0xc5f52e4  (thumb)

undefined4 update_list(int param_1)

{
  int iVar1;
  undefined1 auStack_14 [8];
  
  if (param_1 != 0) {
    auStack_14[0] = 0;
    iVar1 = FUN_0c31ba88(0x3006,auStack_14,1);
    if (iVar1 < 0) {
      FUN_0c12a810(0x2cbfee80,iVar1);
      FUN_0c5ed29c(0x2cbfeea8,iVar1);
    }
    else {
      FUN_0c12a810(0x2cbfeec8,iVar1);
      FUN_0c5ed29c(0x2cbfeef0,iVar1);
    }
    return 1;
  }
  FUN_0c5ed29c(0x2cbfee4c);
  return 0;
}


