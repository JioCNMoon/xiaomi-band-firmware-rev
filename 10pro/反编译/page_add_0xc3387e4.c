// page_add @ 0xc3387e4  (FUN_0c3a2658)

int page_add(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  func_0x0c0de140(0x1004c);
  func_0x0c0de140(0x1404e);
  func_0x0c0de140(0x14034);
  func_0x0c0de16c(0x1404e,0);
  func_0x0c0de16c(0x14034,1);
  func_0x0c135d0c(10000);
  func_0x0c0de16c(0x1404e,1);
  func_0x0c135d0c(10000);
  func_0x0c0de16c(0x1404e,0);
  func_0x0c135d0c(20000);
  func_0x0c0de16c(0x1404e,1);
  func_0x0c135d0c(50000);
  func_0x0c130d20(4,0x2cb65230);
  iVar1 = func_0x0c0ddc50(5);
  if (iVar1 == 0) {
    func_0x0c130d20(3,0x2cb651a0,5);
    iVar1 = -0x13;
  }
  else {
    iVar2 = func_0x0c33bb38(iVar1,0x2cd060a0,param_1);
    if (iVar2 < 0) {
      func_0x0c130d20(4,0x2cb6524c,0x2cd06088,iVar2);
      func_0x0c0ddcd0(iVar1);
      return iVar2;
    }
    func_0x0c0e80c8(1,0x200cb440);
    iVar1 = 0;
  }
  return iVar1;
}


