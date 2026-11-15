// FUN_0c2a6364 @ 0xc2a6364  (FUN_0c3a2658)

/* WARNING: Control flow encountered unimplemented instructions */
/* WARNING: Removing unreachable block (ram,0x0c2a639e) */

void FUN_0c2a6364(void)

{
  undefined4 *puVar1;
  int extraout_r1;
  
  puVar1 = (undefined4 *)report_screen_on_count_power_event(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    func_0x0c124180(0x2cb4d5b4,0x1f1,0);
    *(int *)(extraout_r1 + 0x2c) = extraout_r1;
    iRam00000028 = extraout_r1;
                    /* WARNING: Unimplemented instruction - Truncating FUN_0c124fd8 flow here */
    halt_unimplemented();
  }
  puVar1[2] = &UNK_0c3662bd;
  puVar1[3] = &UNK_0c3662c9;
  puVar1[1] = &UNK_0c3662b1;
  *puVar1 = 0;
  return;
}


