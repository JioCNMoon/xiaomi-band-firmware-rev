// handle_quickcmd_get_support_request @ 0xc531bfd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handle_quickcmd_get_support_request(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)func_0x0c9c1e5c(8);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    *puVar1 = _LAB_0c531c14;
    puVar1[1] = uVar2;
  }
  return;
}


