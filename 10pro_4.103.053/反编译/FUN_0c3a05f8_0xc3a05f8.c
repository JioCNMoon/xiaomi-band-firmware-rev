// FUN_0c3a05f8 @ 0xc3a05f8  (thumb)

undefined4 * FUN_0c3a05f8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_0ca57fd4(param_1 + 0xc);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c3a0318(3,0x2cc0acc0,0x2cc0aca4,0x247,param_4);
    puVar2 = (undefined4 *)0x0;
  }
  else {
    func_0x0c596e18(puVar1,0,param_1 + 0xc);
    *puVar1 = param_2;
    puVar1[2] = 1;
    puVar2 = puVar1 + 3;
    *(undefined1 *)(puVar1 + 1) = 1;
  }
  return puVar2;
}


