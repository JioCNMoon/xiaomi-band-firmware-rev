/* system_storage_wrap_delete @ 0xc4fae66 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void system_storage_wrap_delete(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  
  func_0x0c130d74(6,_DAT_0c4faea4,_DAT_0c4faea0,_DAT_0c4fae9c);
  puVar1 = puRam0c4faea8;
  *puRam0c4faeac = param_2;
  *puVar1 = 1;
  func_0x0c4fa970(param_2);
  return;
}

