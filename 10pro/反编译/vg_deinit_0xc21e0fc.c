// vg_deinit @ 0xc21e0fc  (FUN_0c3a2658)

void vg_deinit(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)func_0x0c1245bc();
  uVar2 = *puVar1;
  (*pcRam200c9860)(param_1);
  puVar1 = (undefined4 *)func_0x0c1245bc();
  *puVar1 = uVar2;
  return;
}


