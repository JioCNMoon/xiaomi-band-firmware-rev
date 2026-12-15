// log_widget_update_cost @ 0xc423679  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * log_widget_update_cost(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)func_0x0c9c1e5c(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = _LAB_0c4236a0;
    uVar2 = *(undefined4 *)(param_1 + 8);
    puVar1[1] = *(undefined4 *)(param_1 + 4);
    puVar1[2] = uVar2;
  }
  return puVar1;
}


