// destroy_message_result_2 @ 0xc4685b0  (thumb)

undefined4 * destroy_message_result_2(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_0c9c1e5c(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x2cdaef78;
    uVar2 = *(undefined4 *)(param_1 + 8);
    puVar1[1] = *(undefined4 *)(param_1 + 4);
    puVar1[2] = uVar2;
  }
  return puVar1;
}


