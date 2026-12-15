// FUN_0c3c4f48 @ 0xc3c4f48  (thumb)

undefined4 * FUN_0c3c4f48(void)

{
  undefined4 *puVar1;
  undefined4 in_r3;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_0ca57fd4(0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c3a0318(3,0x2cc0acc0,0x2cc0aca4,0x247,in_r3);
    puVar2 = (undefined4 *)0x0;
  }
  else {
    func_0x0c596e18(puVar1,0,0x1c);
    *puVar1 = 0x2cda56b0;
    puVar1[2] = 1;
    puVar2 = puVar1 + 3;
    *(undefined1 *)(puVar1 + 1) = 1;
  }
  return puVar2;
}


