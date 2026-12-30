// send_conn_state_change @ 0xc3138c4  (FUN_0c3a2658)

undefined4 send_conn_state_change(void)

{
  int iVar1;
  int iStack_108;
  char cStack_104;
  
  iVar1 = func_0x0c31adb0(0x2cb5b894,&iStack_108,0);
  if (iVar1 < 1) {
    func_0x0c130d20(6,0x2cb5b8a8,0x2cd00b30,0x1ba);
  }
  else {
    if ((iStack_108 == 0x65757274) && (cStack_104 == '\0')) {
      return 1;
    }
    func_0x0c130d20(6,0x2cb5b8cc,0x2cd00b30,0x1bf);
  }
  return 0;
}


