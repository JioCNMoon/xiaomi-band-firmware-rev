// FUN_0c343f90 @ 0xc343f90  (FUN_0c3a2658)

int FUN_0c343f90(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 < 0x40) {
    iVar1 = func_0x0c343e44(2,0xc0,param_2 & 0xff);
    if (-1 < iVar1) {
      return iVar1;
    }
    func_0x0c130d20(3,0x2cb6b340,iVar1);
  }
  else {
    func_0x0c130d20(3,0x2cb6b2b8,param_2,param_4,param_4);
    iVar1 = -0x16;
  }
  func_0x0c130d20(3,0x2cb6b384,iVar1);
  return iVar1;
}


