// FUN_0c9a086c @ 0xc9a086c  (thumb)

void FUN_0c9a086c(int param_1)

{
  undefined4 *puVar1;
  undefined2 auStack_14 [2];
  
  auStack_14[0] = **(undefined2 **)(param_1 + 8);
  if (pcRam2011eb40 != (code *)0x0) {
    (*pcRam2011eb40)(4);
  }
  puVar1 = (undefined4 *)0x2011eb28;
  do {
    puVar1 = puVar1 + 1;
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)(0x13,auStack_14);
    }
  } while (puVar1 != (undefined4 *)0x2011eb34);
  return;
}


