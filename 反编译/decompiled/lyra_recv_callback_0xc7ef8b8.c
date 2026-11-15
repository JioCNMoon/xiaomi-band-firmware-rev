/* lyra_recv_callback @ 0xc7ef8b8 */

undefined4 * lyra_recv_callback(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int unaff_r4;
  
  puVar1 = (undefined4 *)func_0x0c6896b8();
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = uRam0c7ef8d8;
    uVar2 = *(undefined4 *)(unaff_r4 + 8);
    puVar1[1] = *(undefined4 *)(unaff_r4 + 4);
    puVar1[2] = uVar2;
  }
  return puVar1;
}

