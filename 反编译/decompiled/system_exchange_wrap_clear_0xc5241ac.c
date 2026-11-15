/* system_exchange_wrap_clear @ 0xc5241ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void system_exchange_wrap_clear(undefined1 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = func_0x0c9d9928(_DAT_0c5241c8);
  uVar1 = _DAT_0c5241c8;
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0x12) = param_1;
    func_0x0c9d98b4(uVar1);
  }
  return;
}

