// FUN_0cb9b680 @ 0xcb9b680  (thumb)

void FUN_0cb9b680(void)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  int in_r3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  byte in_stack_00000000;
  
  FUN_0cb9aca0();
  uVar2 = 0x10 - in_stack_00000000 >> 1;
  if (uVar2 != 0) {
    puVar3 = (undefined1 *)(in_r3 + -1);
    puVar4 = (undefined1 *)((0x10 - in_stack_00000000) + in_r3);
    puVar5 = puVar3 + uVar2;
    do {
      puVar3 = puVar3 + 1;
      uVar1 = *puVar3;
      puVar4 = puVar4 + -1;
      *puVar3 = *puVar4;
      *puVar4 = uVar1;
    } while (puVar3 != puVar5);
  }
  return;
}


