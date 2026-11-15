/* after_pop_from_tray @ 0xc42115c */

void after_pop_from_tray(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  
  iVar2 = func_0x0c4c8264();
  if (iVar2 != 7) {
    return;
  }
  func_0x0c4c89d4(auStack_3c,0,0x2c);
  uStack_38 = uRam0c4211a0;
  uStack_30 = uRam0c4211a4;
  iVar2 = func_0x0c3ff4e4();
  puVar1 = puRam0c4211a8;
  if (iVar2 != 0) {
    (*(code *)puRam0c4211a8[1])(auStack_3c);
  }
  uStack_38 = uRam0c4211ac;
  (*(code *)*puVar1)(auStack_3c);
  return;
}

