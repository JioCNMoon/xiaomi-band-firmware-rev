// todolist_reminder_start @ 0xc41ae68  (FUN_0c3a2658)

void todolist_reminder_start(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = (uint)bRam2010e713;
  func_0x0c130d20(4,0x2cb90380,0x2cb8e884,0x2cd1cbe8,uVar1);
  if (bRam2010e713 != 0) {
    bRam2010e713 = 0;
  }
  if (((param_3 != 0) && (cRam2010e710 != '\0')) && (iRam2010e740 != 0)) {
    func_0x0c41acc0();
    cRam2010e710 = '\0';
  }
  if (param_1 == 0) {
    func_0x0c130d20(3,0x2cb8d530,0x2cb8e884,0x2cd1cbe8,uVar1);
  }
  return;
}


