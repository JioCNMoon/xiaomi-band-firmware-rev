// FUN_0c9a0840 @ 0xc9a0840  (thumb)

void FUN_0c9a0840(int param_1)

{
  undefined4 *puVar1;
  undefined1 auStack_14 [4];
  
  puVar1 = (undefined4 *)0x2011eb28;
  auStack_14[0] = **(undefined1 **)(param_1 + 8);
  do {
    puVar1 = puVar1 + 1;
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)(0x14,auStack_14);
    }
  } while (puVar1 != (undefined4 *)0x2011eb34);
  return;
}


