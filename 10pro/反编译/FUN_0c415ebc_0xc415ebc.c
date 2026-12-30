// FUN_0c415ebc @ 0xc415ebc  (thumb)

int FUN_0c415ebc(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  FUN_0c129b1c(0x200cf0e0);
  uVar3 = (uint)bRam2010df84;
  FUN_0c130d20(6,0x2cb8ed74,0x2cb905e8,0x2cd1c420,uVar3);
  if (bRam2010df84 == 0) {
    iVar2 = FUN_0c415df4(1);
    if (iVar2 != 0) {
      FUN_0c130d20(6,0x2cb8edd0,0x2cb905e8,0x2cd1c420,uVar3);
      uVar4 = FUN_0c415df4(0);
    }
    else {
      uVar4 = 1;
    }
    bVar1 = iVar2 == 0;
    bRam2010df84 = bVar1;
    FUN_0c144f08(0x200cf0e0);
    FUN_0c130d20(6,0x2cb8edf0,0x2cb905e8,0x2cd1c420,iVar2,uVar4,bVar1);
    return iVar2;
  }
  FUN_0c144f08(0x200cf0e0);
  FUN_0c130d20(6,0x2cb8eda8,0x2cb905e8,0x2cd1c420,uVar3);
  return 0;
}


