/* external_reminder_filter @ 0xc7dd238 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void external_reminder_filter(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)func_0x0c6896b8(8);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    *puVar1 = _DAT_0c7dd254;
    puVar1[1] = uVar2;
  }
  return;
}

