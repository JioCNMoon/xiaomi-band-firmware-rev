// FUN_0c422764 @ 0xc422764  (thumb)

undefined4 FUN_0c422764(int param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  *param_2 = 0x10;
  puVar2 = (undefined1 *)(param_1 + -1);
  do {
    uVar1 = FUN_0c12c0e0();
    puVar2 = puVar2 + 1;
    *puVar2 = uVar1;
  } while (puVar2 != (undefined1 *)(param_1 + 0xf));
  return 1;
}


