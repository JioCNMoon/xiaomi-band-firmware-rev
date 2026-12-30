// FUN_0c39a3ac @ 0xc39a3ac  (thumb)

undefined4 * FUN_0c39a3ac(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c4916d8(0x14);
  *puVar1 = 0x2c745ff4;
  puVar1[1] = *(undefined4 *)(param_1 + 4);
  FUN_0c07813e(puVar1 + 2,param_1 + 8);
  return puVar1;
}


