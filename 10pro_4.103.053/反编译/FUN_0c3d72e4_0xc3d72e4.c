// FUN_0c3d72e4 @ 0xc3d72e4  (thumb)

undefined4 * FUN_0c3d72e4(void)

{
  undefined4 *puVar1;
  undefined4 in_r3;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_0ca57fd4(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c3a0318(3,0x2cc0acc0,0x2cc0aca4,0x247,in_r3);
    puVar2 = (undefined4 *)0x0;
  }
  else {
    func_0x0c596e18(puVar1,0,0x14);
    *puVar1 = 0x2cda6efc;
    puVar1[2] = 1;
    puVar2 = puVar1 + 3;
    *(undefined1 *)(puVar1 + 1) = 1;
  }
  return puVar2;
}


