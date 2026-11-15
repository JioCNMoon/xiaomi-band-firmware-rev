/* Cedillasmall @ 0xc7c7f6c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Cedillasmall(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack00000004;
  undefined4 in_stack_0000000c;
  
  uStack00000004 = param_3;
  func_0x0c7c79e0(1,_DAT_0c7c7fbc,param_3,0xd4);
  iVar1 = func_0x0c31ba18((int)&stack0x0000000c + 2);
  if (-1 < iVar1) {
    if (in_stack_0000000c._2_1_ != '\0') {
      return 0;
    }
    iVar1 = func_0x0c31b9d0((int)&stack0x0000000c + 3);
    if (-1 < iVar1) {
      if (in_stack_0000000c._3_1_ < 2) {
        return 1;
      }
      if (in_stack_0000000c._3_1_ == 2) {
        return 2;
      }
    }
  }
  return 0xffffffff;
}

