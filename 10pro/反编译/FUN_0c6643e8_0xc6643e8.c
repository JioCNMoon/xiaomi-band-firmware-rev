// FUN_0c6643e8 @ 0xc6643e8  (thumb)

void FUN_0c6643e8(int param_1)

{
  undefined4 *puVar1;
  undefined1 auStack_14 [4];
  
  puVar1 = (undefined4 *)0x20127fbc;
  auStack_14[0] = **(undefined1 **)(param_1 + 8);
  do {
    puVar1 = puVar1 + 1;
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)(0x14,auStack_14);
    }
  } while (puVar1 != (undefined4 *)0x20127fc8);
  return;
}


