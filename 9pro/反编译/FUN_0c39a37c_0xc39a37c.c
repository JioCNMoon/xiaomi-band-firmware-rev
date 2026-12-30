// FUN_0c39a37c @ 0xc39a37c  (thumb)

undefined4 * FUN_0c39a37c(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c4916d8(0x18);
  *puVar1 = 0x2c746018;
  puVar1[1] = *(undefined4 *)(param_1 + 4);
  FUN_0c07813e(puVar1 + 2,param_1 + 8);
  puVar1[5] = *(undefined4 *)(param_1 + 0x14);
  return puVar1;
}


