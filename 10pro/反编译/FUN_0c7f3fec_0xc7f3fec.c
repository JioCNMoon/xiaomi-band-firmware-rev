// FUN_0c7f3fec @ 0xc7f3fec  (FUN_0c3a2658)

undefined4 * FUN_0c7f3fec(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)func_0x0c689664(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x2cda712c;
    uVar2 = *(undefined4 *)(param_1 + 8);
    puVar1[1] = *(undefined4 *)(param_1 + 4);
    puVar1[2] = uVar2;
  }
  return puVar1;
}


