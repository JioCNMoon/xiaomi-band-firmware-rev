// FUN_0c201df8 @ 0xc201df8  (thumb)

undefined4 FUN_0c201df8(int param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  *param_2 = 0x10;
  puVar2 = (undefined1 *)(param_1 + -1);
  while (puVar2 != (undefined1 *)(param_1 + 0xf)) {
    uVar1 = FUN_0c0653c0();
    puVar2 = puVar2 + 1;
    *puVar2 = uVar1;
  }
  return 1;
}


