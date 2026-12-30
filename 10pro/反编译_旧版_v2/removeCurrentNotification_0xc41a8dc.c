// removeCurrentNotification @ 0xc41a8dc  (FUN_0c3a2658)

void removeCurrentNotification(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  func_0x0c130d20(4,0x2cb8e960,0x2cb8e884,0x2cd1c8f4);
  if (param_2 == 0x12) {
    func_0x0c130d20(4,0x2cb8f17c,0x2cb8e884,0x2cd1c8d0);
    iVar1 = iRam2010e738;
    if (iRam2010e738 == 0) {
      func_0x0c130d20(3,0x2cb90a10,0x2cb8e884,0x2cd1c8d0);
    }
    else {
      uVar2 = (uint)bRam2010e730;
      func_0x0c130d20(4,0x2cb8ffa4,0x2cb8e884,0x2cd1c8d0,uVar2);
      if (bRam2010e730 == 2) {
        func_0x0c130d20(4,0x2cb90a4c,0x2cb8e884,0x2cd1c8d0,uVar2);
        func_0x0c419d04(0);
      }
      else if (bRam2010e730 == 3) {
        func_0x0c130d20(4,0x2cb90a78,0x2cb8e884,0x2cd1c8d0,uVar2);
        func_0x0c41a57c(0);
      }
      else if (bRam2010e730 == 1) {
        func_0x0c130d20(4,0x2cb90a28,0x2cb8e884,0x2cd1c8d0,uVar2);
        func_0x0c41a28c(iVar1);
      }
      else {
        func_0x0c130d20(4,0x2cb8ffa4,0x2cb8e884,0x2cd1c8d0,bRam2010e730);
      }
    }
  }
  return;
}


