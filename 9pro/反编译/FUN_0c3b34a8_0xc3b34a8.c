// FUN_0c3b34a8 @ 0xc3b34a8  (thumb)

void FUN_0c3b34a8(void)

{
  int extraout_r1;
  undefined4 *puVar1;
  
  FUN_0c1e7a1c();
  puVar1 = *(undefined4 **)(extraout_r1 + 0x18);
  if ((puVar1 != (undefined4 *)0x0) && ((*(byte *)(extraout_r1 + 0x14) & 0x1f) == 0x1b)) {
    FUN_0c1e8abc(*puVar1);
    *puVar1 = 0;
    FUN_0c1e8abc(*(undefined4 *)(extraout_r1 + 0x18));
    *(undefined4 *)(extraout_r1 + 0x18) = 0;
  }
  return;
}


