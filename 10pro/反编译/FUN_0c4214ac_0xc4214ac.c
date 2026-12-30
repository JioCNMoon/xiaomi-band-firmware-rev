// FUN_0c4214ac @ 0xc4214ac  (thumb)

void FUN_0c4214ac(void)

{
  int iVar1;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined4 uStack_28;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 == 7) {
    func_0x0c4c8980(auStack_34,0,0x2c);
    uStack_30 = 0x250002;
    uStack_28 = 0x200eb708;
    (*pcRam200eb6e0)(auStack_34);
    reminder_life_push_to_tray();
  }
  return;
}


