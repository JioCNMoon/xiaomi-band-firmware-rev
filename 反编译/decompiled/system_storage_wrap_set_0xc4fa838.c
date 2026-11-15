/* system_storage_wrap_set @ 0xc4fa838 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void system_storage_wrap_set(int param_1)

{
  undefined4 *puVar1;
  undefined4 unaff_r5;
  undefined4 *unaff_r6;
  undefined4 in_cr6;
  undefined1 auStack_c0 [192];
  
  coprocessor_storelong(8,in_cr6,auStack_c0);
  puVar1 = _DAT_0c4fa864;
  if (param_1 != 0) {
    func_0x0c4c8c5c();
    puVar1 = _DAT_0c4fa864;
    *unaff_r6 = unaff_r5;
  }
  *puVar1 = 0;
  return;
}

