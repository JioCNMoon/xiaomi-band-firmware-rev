// wakeup_mode @ 0xc343f40  (FUN_0c3a2658)

int wakeup_mode(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 < 8) {
    iVar1 = func_0x0c343e44(0,0xf8,param_2 & 0xff);
    if (-1 < iVar1) {
      return iVar1;
    }
    func_0x0c130d20(3,0x2cb6b278,iVar1);
  }
  else {
    func_0x0c130d20(3,0x2cb6b2b8,param_2,param_4,param_4);
    iVar1 = -0x16;
  }
  func_0x0c130d20(3,0x2cb6b2f4,iVar1);
  return iVar1;
}


