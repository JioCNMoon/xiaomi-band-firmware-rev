// reinstall_manager @ 0xc343fe0  (FUN_0c3a2658)

int reinstall_manager(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 < 0xbd) {
    iVar1 = func_0x0c343e44(4,3,param_2 & 0xff);
    if (-1 < iVar1) {
      return iVar1;
    }
    func_0x0c130d20(3,0x2cb6b340,iVar1);
  }
  else {
    func_0x0c130d20(3,0x2cb6b3cc,param_2,param_4,param_4);
    iVar1 = -0x16;
  }
  func_0x0c130d20(3,0x2cb6b408,iVar1);
  return iVar1;
}


