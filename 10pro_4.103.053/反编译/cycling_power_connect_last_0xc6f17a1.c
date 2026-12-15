// cycling_power_connect_last @ 0xc6f17a1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int cycling_power_connect_last(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((*_LAB_0c6f17bc == 0) ||
     (puVar1 = *(undefined4 **)(*_LAB_0c6f17bc + 4), puVar1 == (undefined4 *)0x0)) {
    return 2;
  }
  iVar2 = (*(code *)*puVar1)();
  return iVar2 + 2;
}


