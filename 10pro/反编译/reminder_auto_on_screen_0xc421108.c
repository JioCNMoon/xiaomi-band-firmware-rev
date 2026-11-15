// reminder_auto_on_screen @ 0xc421108  (FUN_0c3a2658)

void reminder_auto_on_screen(void)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 != 7) {
    return;
  }
  func_0x0c4c8980(auStack_3c,0,0x2c);
  uStack_38 = 0x160011;
  uStack_30 = 0x200eb708;
  iVar1 = func_0x0c3ff490();
  if (iVar1 != 0) {
    (*pcRam200eb6e4)(auStack_3c);
  }
  uStack_38 = 0x250001;
  (*pcRam200eb6e0)(auStack_3c);
  return;
}


