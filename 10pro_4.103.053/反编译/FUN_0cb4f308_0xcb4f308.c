// FUN_0cb4f308 @ 0xcb4f308  (thumb)

undefined4 FUN_0cb4f308(int *param_1,int param_2,short param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)(param_2 + -1);
  puVar1 = (undefined1 *)(param_3 * 0x3c + 0x1f + *param_1);
  do {
    puVar2 = puVar2 + 1;
    puVar1 = puVar1 + 1;
    *puVar1 = *puVar2;
  } while (puVar2 != (undefined1 *)(param_2 + 0x1a));
  return 0;
}


