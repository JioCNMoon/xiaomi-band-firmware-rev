// FUN_0c4ab264 @ 0xc4ab264  (thumb)

void FUN_0c4ab264(undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r5;
  undefined2 unaff_r6;
  undefined4 *unaff_r7;
  
  unaff_r7[0xe] = unaff_r5;
  unaff_r7[2] = 0x2cbc8160;
  unaff_r7[3] = param_4;
  *(undefined2 *)(unaff_r7 + 0x1a) = param_1;
  iVar2 = iRam20113254;
  *(undefined2 *)(unaff_r7 + 4) = unaff_r6;
  unaff_r7[0xd] = 0x2cbc8160;
  unaff_r7[1] = 0x2cbae1a0;
  unaff_r7[0xc] = 0x2cbae1a0;
  unaff_r7[0x18] = 0x2cbc8160;
  unaff_r7[0x19] = param_2;
  unaff_r7[0x17] = 0x2cbae1a0;
  if (iVar2 != 0) {
    FUN_0c9908dc();
    iRam20113254 = 0;
  }
  iRam20113254 = FUN_0c9904d4();
  FUN_0c99050c(iRam20113254,unaff_r7 + 1,3);
  FUN_0c9907b8(iRam20113254,0xffff);
  func_0x0c4c9188(iRam20113254,2,0);
  func_0x0c4c8628(iRam20113254,0x1d0);
  FUN_0c9907e4(iRam20113254);
  uRam20113168 = func_0x0c4c8d58();
  func_0x0c4c9188(uRam20113168,2,0,0xf5);
  func_0x0c4c8628(uRam20113168,0x1d0,0xdc);
  func_0x0c4c8e30(uRam20113168,0xb2,0);
  func_0x0c4c7fa0(uRam20113168,0x2cbae0b8);
  func_0x0c4c91b0(uRam20113168,1);
  if (iRam2011320c != 0) {
    func_0x0c4c8de8();
    iRam2011320c = 0;
  }
  iRam2011320c = func_0x0c4c8f30();
  FUN_0c3ff898(iRam2011320c,0x2010d03c,0xff,0);
  func_0x0c4c8628(iRam2011320c,0x140,0x25);
  func_0x0c4c9188(iRam2011320c,2,0,0x178);
  func_0x0c4c8830(iRam2011320c,2,0);
  uVar1 = iRam2011320c;
  uVar3 = FUN_0c125c38(0x2cbadc74);
  func_0x0c4c9490(uVar1,uVar3);
  func_0x0c4c8bf8(iRam2011320c,3);
  if (iRam201131fc != 0) {
    func_0x0c4c8de8();
    iRam201131fc = 0;
  }
  iRam201131fc = func_0x0c4c8f30();
  func_0x0c4c9490(iRam201131fc,0x2cbae1cc);
  FUN_0c3ff898(iRam201131fc,0x2010d03c,0xff,0);
  *(undefined1 *)((int)unaff_r7 + 2) = 0x88;
  *(undefined2 *)unaff_r7 = 0x8888;
  func_0x0c4c8a70(iRam201131fc,*unaff_r7,0);
  func_0x0c4c9188(iRam201131fc,2,0,0x1a5);
  return;
}


