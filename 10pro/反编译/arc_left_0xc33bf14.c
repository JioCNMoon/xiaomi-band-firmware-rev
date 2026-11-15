// arc_left @ 0xc33bf14  (FUN_0c3a2658)

int arc_left(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  func_0x0c0de140(0x1484f);
  func_0x0c0de16c(0x1484f,1);
  func_0x0c0de140(0x14802);
  func_0x0c0de16c(0x14802,0);
  func_0x0c135d0c(2000);
  func_0x0c0de16c(0x14802,1);
  func_0x0c135d0c(5000);
  iVar1 = func_0x0c33e6b8(param_1,param_2);
  if (iVar1 < 0) {
    func_0x0c130d20(1,0x2cb66ff4);
    iVar1 = func_0x0c342c20(param_1,param_2);
  }
  else {
    iVar1 = func_0x0c342c20(param_1,param_2);
  }
  if (-1 < iVar1) {
    return iVar1;
  }
  func_0x0c130d20(1,0x2cb67018,iVar1);
  return iVar1;
}


