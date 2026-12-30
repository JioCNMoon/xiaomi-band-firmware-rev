// process_connection_state_changed_evt @ 0xc2fb9be  (FUN_0c3a2658)

undefined4 process_connection_state_changed_evt(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  
  iVar1 = func_0x0c757560();
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = func_0x0c3042a4(3);
  if (iVar2 != 0) {
    func_0x0c130d20(3,0x2cb55464,0x2ccff434,iVar1,in_r3);
  }
  return 1;
}


