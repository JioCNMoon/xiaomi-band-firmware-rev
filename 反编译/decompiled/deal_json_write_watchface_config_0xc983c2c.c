/* deal_json_write_watchface_config @ 0xc983c2c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint deal_json_write_watchface_config(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 in_stack_00000004;
  
  if (*_DAT_0c983c7c == '\0') {
    iVar1 = func_0x0c9d6e90();
    if (iVar1 == 0) {
      iVar1 = func_0x0c984a14();
      if (iVar1 != 0) {
        uVar2 = func_0x0c98522c(param_1);
        return uVar2;
      }
    }
    else {
      uVar2 = func_0x0c9d6ea4(param_1);
      if (uVar2 != 0) {
        return uVar2;
      }
    }
  }
  iVar1 = func_0x0c984a14();
  if (iVar1 == 0) {
    return 0;
  }
  func_0x0c985108(param_1,(int)&stack0x00000004 + 2,(int)&stack0x00000004 + 3);
  return in_stack_00000004._2_1_ ^ 1;
}

