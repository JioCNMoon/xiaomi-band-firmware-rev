// FUN_0c41a8dc @ 0xc41a8dc  (thumb)

void FUN_0c41a8dc(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  FUN_0c130d20(4,0x2cb8e960,0x2cb8e884,0x2cd1c8f4);
  if (param_2 == 0x12) {
    FUN_0c130d20(4,0x2cb8f17c,0x2cb8e884,0x2cd1c8d0);
    iVar1 = iRam2010e738;
    if (iRam2010e738 == 0) {
      FUN_0c130d20(3,0x2cb90a10,0x2cb8e884,0x2cd1c8d0);
    }
    else {
      uVar2 = (uint)bRam2010e730;
      FUN_0c130d20(4,0x2cb8ffa4,0x2cb8e884,0x2cd1c8d0,uVar2);
      if (bRam2010e730 == 2) {
        FUN_0c130d20(4,0x2cb90a4c,0x2cb8e884,0x2cd1c8d0,uVar2);
        FUN_0c419d04(0);
      }
      else if (bRam2010e730 == 3) {
        FUN_0c130d20(4,0x2cb90a78,0x2cb8e884,0x2cd1c8d0,uVar2);
        FUN_0c41a57c(0);
      }
      else if (bRam2010e730 == 1) {
        FUN_0c130d20(4,0x2cb90a28,0x2cb8e884,0x2cd1c8d0,uVar2);
        FUN_0c41a28c(iVar1);
      }
      else {
        FUN_0c130d20(4,0x2cb8ffa4,0x2cb8e884,0x2cd1c8d0,bRam2010e730);
      }
    }
  }
  return;
}


