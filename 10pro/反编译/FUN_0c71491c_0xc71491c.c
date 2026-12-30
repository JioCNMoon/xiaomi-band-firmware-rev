// FUN_0c71491c @ 0xc71491c  (thumb)

int FUN_0c71491c(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = func_0x0c4c85b0();
    iVar1 = hidd_receive_report_cb(iVar1 + 1);
    if (iVar1 != 0) {
      func_0x0c4c7f10(iVar1,param_1);
    }
    return iVar1;
  }
  iVar1 = hidd_receive_report_cb(0x10);
  func_0x0c4c8980(iVar1,0,0x10);
  func_0x0c4c7f10(iVar1,0x2cc22234);
  return iVar1;
}


