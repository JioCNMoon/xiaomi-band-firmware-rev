// local_bind_fsm_timeout_handler @ 0xc4c6f90  (thumb)

undefined4 * local_bind_fsm_timeout_handler(void)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  
  puVar1 = (undefined4 *)func_0x0c0e0a8c(4);
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined2 *)func_0x0c0e0a8c(0x82);
    if (puVar2 == (undefined2 *)0x0) {
      func_0x0c0e0aa0(puVar1);
      return (undefined4 *)0x0;
    }
    *puVar2 = 0x80;
    *puVar1 = puVar2;
  }
  return puVar1;
}


