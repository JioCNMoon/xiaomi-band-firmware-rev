// create_efficiency_view @ 0xc40bb6d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void create_efficiency_view(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)func_0x0c9c1e5c(8);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    *puVar1 = _DAT_0c40bb84;
    puVar1[1] = uVar2;
  }
  return;
}


