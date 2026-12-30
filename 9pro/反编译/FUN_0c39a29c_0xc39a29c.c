// FUN_0c39a29c @ 0xc39a29c  (thumb)

undefined4 * FUN_0c39a29c(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c4916d8(0x14);
  *puVar1 = 0x2c745dd8;
  puVar1[1] = *(undefined4 *)(param_1 + 4);
  FUN_0c07813e(puVar1 + 2,param_1 + 8);
  return puVar1;
}


