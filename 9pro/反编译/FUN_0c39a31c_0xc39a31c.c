// FUN_0c39a31c @ 0xc39a31c  (thumb)

undefined4 * FUN_0c39a31c(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c4916d8(0x1c);
  *puVar1 = 0x2c745db4;
  puVar1[1] = *(undefined4 *)(param_1 + 4);
  FUN_0c07813e(puVar1 + 2,param_1 + 8);
  puVar1[5] = *(undefined4 *)(param_1 + 0x14);
  *(undefined1 *)(puVar1 + 6) = *(undefined1 *)(param_1 + 0x18);
  return puVar1;
}


