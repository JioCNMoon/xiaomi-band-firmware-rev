// FUN_0c416b18 @ 0xc416b18  (thumb)

byte FUN_0c416b18(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)bRam2010e39d;
  FUN_0c130d20(4,0x2cb8f394,0x2cb8e884,0x2cd1c52c,param_1,uVar2);
  if ((bRam2010e39d == 0) && (param_1 == 0)) {
    bRam2010e39d = 1;
    uVar1 = FUN_0c6f19b4();
    uVar2 = (uint)bRam2010e39c;
    FUN_0c130d20(4,0x2cb8f2a4,0x2cb8e884,0x2cd1c548,uVar1,uVar2);
    if (bRam2010e39c != uVar1) {
      bRam2010e39d = 0;
    }
    bRam2010e39c = (byte)uVar1;
    FUN_0c130d20(4,0x2cb8f3d8,0x2cb8e884,0x2cd1c52c,uVar1,uVar2);
  }
  FUN_0c130d20(4,0x2cb8f3f4,0x2cb8e884,0x2cd1c52c,bRam2010e39c,uVar2);
  return bRam2010e39c;
}


