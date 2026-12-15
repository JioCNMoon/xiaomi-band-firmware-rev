// create_lock_window @ 0xc4cad51  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void create_lock_window(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = _LAB_0c4cad68;
    param_2[1] = *(undefined4 *)(param_1 + 4);
  }
  return;
}


