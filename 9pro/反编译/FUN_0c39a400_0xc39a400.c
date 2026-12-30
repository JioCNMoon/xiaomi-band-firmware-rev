// FUN_0c39a400 @ 0xc39a400  (thumb)

undefined4 * FUN_0c39a400(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c4916d8(0x18);
  *puVar1 = 0x2c745f64;
  puVar1[1] = *(undefined4 *)(param_1 + 4);
  puVar1[2] = *(undefined4 *)(param_1 + 8);
  FUN_0c07813e(puVar1 + 3,param_1 + 0xc);
  return puVar1;
}


