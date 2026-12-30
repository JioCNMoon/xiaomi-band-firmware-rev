// spec_report_init @ 0xc7d6ca4  (thumb)

undefined4 spec_report_init(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c1bdb74();
  if (-1 < iVar1) {
    *(bool *)param_2 = iVar1 != 0;
    return 1;
  }
  return 0;
}


