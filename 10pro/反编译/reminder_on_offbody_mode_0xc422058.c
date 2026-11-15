// reminder_on_offbody_mode @ 0xc422058  (FUN_0c3a2658)

void reminder_on_offbody_mode(void)

{
  int iVar1;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined4 uStack_28;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 != 7) {
    return;
  }
  iVar1 = func_0x0c984678();
  if (iVar1 == 0) {
    func_0x0c4c8980(auStack_34,0,0x2c);
    uStack_30 = 0x250001;
    uStack_28 = 0x200eb708;
    (*pcRam200eb6e0)(auStack_34);
  }
  reminder_life_pause();
  reminder_password_close();
  return;
}


