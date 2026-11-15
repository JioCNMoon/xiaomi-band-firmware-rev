// fade_in @ 0xc3a5be0  (thumb)

undefined4 * fade_in(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)func_0x0c4916d8(0x28);
  *puVar1 = 0x2c746f98;
  puVar1[1] = *(undefined4 *)(param_1 + 4);
  puVar1[2] = *(undefined4 *)(param_1 + 8);
  func_0x0c07813e(puVar1 + 3,param_1 + 0xc);
  func_0x0c07813e(puVar1 + 6,param_1 + 0x18);
  *(undefined1 *)(puVar1 + 9) = *(undefined1 *)(param_1 + 0x24);
  return puVar1;
}


