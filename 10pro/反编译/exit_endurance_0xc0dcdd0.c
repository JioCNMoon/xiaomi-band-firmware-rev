// exit_endurance @ 0xc0dcdd0  (FUN_0c3a2658)

void exit_endurance(void)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  
  puVar1 = puRam200c7b90;
  if (pcRam200ed73c != (code *)0x0) {
    uVar2 = (*pcRam200ed73c)();
    *puVar1 = uVar2;
  }
  uRam200c7aeb = 1;
  func_0x0c0dcbf8(0x200c7ae8);
  return;
}


