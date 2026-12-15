// FUN_0c857514 @ 0xc857514  (thumb)

undefined4 FUN_0c857514(int param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  *param_2 = 0x10;
  puVar2 = (undefined1 *)(param_1 + -1);
  do {
    uVar1 = FUN_0ca48458();
    puVar2 = puVar2 + 1;
    *puVar2 = uVar1;
  } while (puVar2 != (undefined1 *)(param_1 + 0xf));
  return 1;
}


