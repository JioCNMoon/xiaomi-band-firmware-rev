// FUN_0c54a3f4 @ 0xc54a3f4  (thumb)

void FUN_0c54a3f4(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  func_0x0c4c79e0();
  iVar1 = func_0x0c4c7f80();
  iVar3 = iRam2011a340;
  if (iVar1 + 0x46 < 0 != SCARRY4(iVar1,0x46)) {
    if (iRam2011a340 == 0) {
      FUN_0c543f7c();
      uRam2011a3a0 = 1;
      if (iRam2011a33c != 0) {
        func_0x0c4c8c08();
        iRam2011a33c = iVar3;
      }
      if ((((iRam2011a32c == 0) || (iRam2011a344 == 0)) || (iRam2011a330 == 0)) ||
         (iRam2011a334 == 0)) {
        FUN_0c130d20(3,0x2cbd1b48,0x2cbf6748,0x2cd35c3c);
        return;
      }
      func_0x0c4c91b0(iRam2011a32c,1);
      iVar3 = iRam2011a32c;
      uVar2 = FUN_0c125c38(0x2cbd1b6c);
      func_0x0c4c9490(iVar3,uVar2);
      func_0x0c4c7ab8(iRam2011a32c);
      func_0x0c4c91b0(iRam2011a344,1);
      if (iRam2011a340 == 0) {
        iRam2011a340 = func_0x0c4c7ed0(&UNK_0c609de9,10000);
      }
      iVar3 = func_0x0c4c7ff0(iRam2011a32c);
      iVar1 = func_0x0c4c8100(iRam2011a344);
      iVar1 = (int)(0x150 - (iVar1 + iVar3 + 5U & 0xffff)) / 2;
      func_0x0c4c9188(iRam2011a344,1,iVar1,0x46);
      func_0x0c4c8ef0(iRam2011a32c,iRam2011a344,0x14,5,1);
      func_0x0c4c7ce0(0x2011a348);
      func_0x0c4c8960(iRam2011a330,1);
      func_0x0c4c8960(iRam2011a334,1);
      iVar3 = FUN_0c3fb858();
      if ((iVar3 == 0x12) || (iVar3 == 9)) {
        func_0x0c4c9188(iRam2011a32c,1,iVar1,0x46);
        func_0x0c4c8ef0(iRam2011a344,iRam2011a32c,0x14,5,1);
      }
    }
    else {
      FUN_0c130d20(3,0x2cbd1b28,0x2cbf6748,0x2cd35c3c);
    }
  }
  return;
}


