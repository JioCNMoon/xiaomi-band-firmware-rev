// system_time_change_callback @ 0xc855285  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int system_time_change_callback(void)

{
  int iVar1;
  
  if ((*_LAB_0c8552ac == 0) || (iVar1 = *(int *)(*_LAB_0c8552ac + 0xc), iVar1 == 0)) {
    return 1;
  }
  return *(byte *)(iVar1 + 0x80) + 1;
}


