// FUN_0c3a0884 @ 0xc3a0884  (thumb)

undefined1 * FUN_0c3a0884(undefined4 param_1,int param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar1 = (undefined1 *)FUN_0ca57fd4(param_2 + 8);
  if (puVar1 == (undefined1 *)0x0) {
    FUN_0c3a0318(3,0x2cc0acc0,0x2cc0aeac,0x22e);
    puVar2 = (undefined1 *)0x0;
  }
  else {
    func_0x0c596e18(puVar1,0,param_2 + 8);
    *(undefined4 *)(puVar1 + 4) = 1;
    puVar2 = puVar1 + 8;
    *puVar1 = 0;
  }
  return puVar2;
}


