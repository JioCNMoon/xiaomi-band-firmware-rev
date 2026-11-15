// notify_find_phone_mode_change @ 0xc417c70  (FUN_0c3a2658)

void notify_find_phone_mode_change(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c4c8210();
  iVar2 = func_0x0c418cc0();
  if ((iVar2 != 0) && (iVar1 == 7)) {
    func_0x0c4177ec(iVar2,0);
    return;
  }
  return;
}


