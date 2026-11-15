/* nfc_timeout_timer_cb @ 0xc7dd84c */

void nfc_timeout_timer_cb(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)func_0x0c6896b8(8);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    *puVar1 = uRam0c7dd868;
    puVar1[1] = uVar2;
  }
  return;
}

