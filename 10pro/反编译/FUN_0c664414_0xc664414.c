// FUN_0c664414 @ 0xc664414  (thumb)

void FUN_0c664414(int param_1)

{
  undefined4 *puVar1;
  undefined2 auStack_14 [2];
  
  auStack_14[0] = **(undefined2 **)(param_1 + 8);
  if (pcRam20127fd4 != (code *)0x0) {
    (*pcRam20127fd4)(4);
  }
  puVar1 = (undefined4 *)0x20127fbc;
  do {
    puVar1 = puVar1 + 1;
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)(0x13,auStack_14);
    }
  } while (puVar1 != (undefined4 *)0x20127fc8);
  return;
}


