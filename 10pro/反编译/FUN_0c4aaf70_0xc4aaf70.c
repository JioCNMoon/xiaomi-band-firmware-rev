// FUN_0c4aaf70 @ 0xc4aaf70  (thumb)

void FUN_0c4aaf70(void)

{
  undefined4 uVar1;
  undefined4 *unaff_r5;
  undefined4 uVar2;
  undefined4 *unaff_r7;
  
  func_0x0c4c9188();
  func_0x0c4c8830(*unaff_r5,2,0);
  uVar2 = *unaff_r5;
  uVar1 = FUN_0c125c38(0x2cbadc50);
  func_0x0c4c9490(uVar2,uVar1);
  func_0x0c4c8bf8(*unaff_r5,3);
  if (iRam201131fc != 0) {
    func_0x0c4c8de8();
    iRam201131fc = 0;
  }
  iRam201131fc = func_0x0c4c8f30();
  func_0x0c4c9490(iRam201131fc,0x2cbae130);
  FUN_0c3ff898(iRam201131fc,0x2010d03c,0xff,0);
  *(undefined1 *)((int)unaff_r7 + 2) = 0x88;
  *(undefined2 *)unaff_r7 = 0x8888;
  func_0x0c4c8a70(iRam201131fc,*unaff_r7,0);
  func_0x0c4c9188(iRam201131fc,2,0,0x1a5);
  return;
}


