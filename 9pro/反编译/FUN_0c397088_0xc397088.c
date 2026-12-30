// FUN_0c397088 @ 0xc397088  (thumb)

undefined4 * FUN_0c397088(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_0c4916d8(0xc);
  *puVar1 = 0x2c745e68;
  uVar2 = *(undefined4 *)(param_1 + 8);
  puVar1[1] = *(undefined4 *)(param_1 + 4);
  puVar1[2] = uVar2;
  return puVar1;
}


