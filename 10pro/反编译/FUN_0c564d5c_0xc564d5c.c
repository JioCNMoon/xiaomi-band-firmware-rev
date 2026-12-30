// FUN_0c564d5c @ 0xc564d5c  (thumb)

void FUN_0c564d5c(undefined4 param_1)

{
  undefined4 uVar1;
  int unaff_r7;
  undefined4 *unaff_r8;
  
  *unaff_r8 = param_1;
  func_0x0c4c7fa0();
  func_0x0c4c9188(*unaff_r8);
  uVar1 = FUN_0c125c38(0x2cbd88e4);
  if (iRam2011cee0 == 0) {
    iRam2011cee0 = func_0x0c4c8f30();
    func_0x0c4c8420(iRam2011cee0,0x130);
    func_0x0c4c8830(iRam2011cee0);
    func_0x0c4c8bf8(iRam2011cee0,3);
    func_0x0c4c9188(iRam2011cee0);
    FUN_0c3ff898(iRam2011cee0,0x2010cf28,0xff,0);
    func_0x0c4c9490(iRam2011cee0,uVar1);
  }
  FUN_0c125c38(0x2cbd8804);
  *(undefined2 *)(unaff_r7 + 4) = 0x7af7;
  *(undefined1 *)(unaff_r7 + 6) = 0x27;
  FUN_0c5649e8();
  return;
}


