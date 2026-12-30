// FUN_0c4ab434 @ 0xc4ab434  (thumb)

void FUN_0c4ab434(undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 unaff_r5;
  undefined2 unaff_r6;
  undefined4 *unaff_r7;
  
  *(undefined2 *)(unaff_r7 + 0xf) = unaff_r5;
  unaff_r7[0xe] = 0x200002;
  unaff_r7[2] = 0x2cbc8160;
  unaff_r7[3] = param_4;
  *(undefined2 *)(unaff_r7 + 0x1a) = param_1;
  iVar2 = iRam20113254;
  *(undefined2 *)(unaff_r7 + 4) = unaff_r6;
  unaff_r7[0xd] = 0x2cbc8160;
  unaff_r7[1] = 0x2cbae1f0;
  unaff_r7[0xc] = 0x2cbae1f0;
  unaff_r7[0x18] = 0x2cbc8160;
  unaff_r7[0x19] = 0x200020;
  unaff_r7[0x17] = 0x2cbae1f0;
  if (iVar2 != 0) {
    FUN_0c9908dc();
    iRam20113254 = 0;
  }
  iRam20113254 = FUN_0c9904d4();
  FUN_0c99050c(iRam20113254,unaff_r7 + 1,3);
  FUN_0c9907b8(iRam20113254,0xffff);
  func_0x0c4c9188(iRam20113254,9,0);
  func_0x0c4c8628(iRam20113254,0x1d0);
  FUN_0c9907e4(iRam20113254);
  uRam2011316c = func_0x0c4c8d58();
  func_0x0c4c9188(uRam2011316c,2,0,0xf5);
  func_0x0c4c8628(uRam2011316c,0x1d0,0xdc);
  func_0x0c4c8e30(uRam2011316c,0xb2,0);
  func_0x0c4c7fa0(uRam2011316c,0x2cbae0b8);
  func_0x0c4c91b0(uRam2011316c,1);
  if (iRam20113210 != 0) {
    func_0x0c4c8de8();
    iRam20113210 = 0;
  }
  iRam20113210 = func_0x0c4c8f30();
  FUN_0c3ff898(iRam20113210,0x2010d03c,0xff,0);
  func_0x0c4c8628(iRam20113210,0x140,0x25);
  func_0x0c4c9188(iRam20113210,2,0,0x178);
  func_0x0c4c8830(iRam20113210,2,0);
  uVar1 = iRam20113210;
  uVar3 = FUN_0c125c38(0x2cbadc88);
  func_0x0c4c9490(uVar1,uVar3);
  func_0x0c4c8bf8(iRam20113210,3);
  if (iRam201131fc != 0) {
    func_0x0c4c8de8();
    iRam201131fc = 0;
  }
  iRam201131fc = func_0x0c4c8f30();
  func_0x0c4c9490(iRam201131fc,0x2cbae21c);
  FUN_0c3ff898(iRam201131fc,0x2010d03c,0xff,0);
  *(undefined1 *)((int)unaff_r7 + 2) = 0x88;
  *(undefined2 *)unaff_r7 = 0x8888;
  func_0x0c4c8a70(iRam201131fc,*unaff_r7,0);
  func_0x0c4c9188(iRam201131fc,2,0,0x1a5);
  return;
}


