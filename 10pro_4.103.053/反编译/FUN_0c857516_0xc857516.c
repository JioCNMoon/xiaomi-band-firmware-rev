// FUN_0c857516 @ 0xc857516  (thumb)

undefined4 FUN_0c857516(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  *param_2 = param_4;
  puVar2 = (undefined1 *)(param_1 + -1);
  do {
    uVar1 = FUN_0ca48458();
    puVar2 = puVar2 + 1;
    *puVar2 = uVar1;
  } while (puVar2 != (undefined1 *)(param_1 + 0xf));
  return 1;
}


