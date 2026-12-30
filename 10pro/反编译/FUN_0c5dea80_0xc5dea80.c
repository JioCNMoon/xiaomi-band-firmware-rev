// FUN_0c5dea80 @ 0xc5dea80  (thumb)

void FUN_0c5dea80(void)

{
  undefined4 *puVar1;
  int in_r3;
  
  puVar1 = *(undefined4 **)(in_r3 + 8);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0c5de5d8(puVar1 + 1,*puVar1);
    return;
  }
  FUN_0c5de5d8(4,0);
  return;
}


