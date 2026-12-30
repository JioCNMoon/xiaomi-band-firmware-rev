// FUN_0c24a3b4 @ 0xc24a3b4  (thumb)

void FUN_0c24a3b4(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x1ac);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0c25fcb0(param_1,7,2);
    do {
      FUN_0c24a0a0(*(undefined4 *)(param_1 + 0x66c),*puVar1);
      puVar1 = (undefined4 *)puVar1[1];
    } while (puVar1 != (undefined4 *)0x0);
    FUN_0c25fcd8(param_1,7);
  }
  return;
}


