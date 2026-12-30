// FUN_0c4aad04 @ 0xc4aad04  (thumb)

void FUN_0c4aad04(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r5;
  undefined4 *unaff_r7;
  
  func_0x0c4c9188(*unaff_r5,9,0);
  func_0x0c4c8628(*unaff_r5,0x1d0);
  FUN_0c9907e4(*unaff_r5);
  uRam2011315c = func_0x0c4c8d58();
  func_0x0c4c9188(uRam2011315c,2,0,0xf5);
  func_0x0c4c8628(uRam2011315c,0x1d0,0xdc);
  func_0x0c4c8e30(uRam2011315c,0xb2,0);
  func_0x0c4c7fa0(uRam2011315c,0x2cbae0b8);
  func_0x0c4c91b0(uRam2011315c,1);
  if (iRam20113200 != 0) {
    func_0x0c4c8de8();
    iRam20113200 = 0;
  }
  iRam20113200 = func_0x0c4c8f30();
  FUN_0c3ff898(iRam20113200,0x2010d03c,0xff,0);
  func_0x0c4c8628(iRam20113200,0x164,0x5c);
  func_0x0c4c9188(iRam20113200,2,0,0x178);
  func_0x0c4c8830(iRam20113200,2,0);
  uVar1 = iRam20113200;
  uVar2 = FUN_0c125c38(0x2cbade60);
  func_0x0c4c9490(uVar1,uVar2);
  func_0x0c4c8bf8(iRam20113200,3);
  if (iRam201131fc != 0) {
    func_0x0c4c8de8();
    iRam201131fc = 0;
  }
  iRam201131fc = func_0x0c4c8f30();
  func_0x0c4c9490(iRam201131fc,0x2cbae0e4);
  FUN_0c3ff898(iRam201131fc,0x2010d03c,0xff,0);
  *(undefined1 *)((int)unaff_r7 + 2) = 0x88;
  *(undefined2 *)unaff_r7 = 0x8888;
  func_0x0c4c8a70(iRam201131fc,*unaff_r7,0);
  func_0x0c4c9188(iRam201131fc,2,0,0x1a5);
  return;
}


