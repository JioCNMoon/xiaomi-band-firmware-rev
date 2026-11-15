// system_state_change_cb @ 0xc427c00  (FUN_0c3a2658)

void system_state_change_cb(void)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = func_0x0c4c8210();
  if (((iVar1 == 7) && (iRam2010ed44 != 0)) && (iRam2010ed38 < 6)) {
    func_0x0c9a31d0(iRam2010ed44,iRam2010ed38 + 1,1,0x2010ed38,in_r3);
    func_0x0c4c8090(iRam2010ed44);
    return;
  }
  return;
}


