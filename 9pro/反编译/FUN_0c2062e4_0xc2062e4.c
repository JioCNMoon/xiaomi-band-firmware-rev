//  @ 0xc2062e4  (thumb)

void FUN_0c2062e4(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  func_0x0c06b0e8(4,0x2c6425db,0x2c68a8b2,0x2c694968);
  uRam200ca344 = 0;
  func_0x0c3b466c(0x1e0005,0,1);
  func_0x0c06b0e8(4,0x2c6933cb,0x2c68a8b2,0x2c694968,uRam200ca344);
  func_0x0c4349c0(0x200ca311,0,0x10);
  func_0x0c06b0e8(4,0x2c64244f,0x2c68a8b2,0x2c69494a);
  uVar3 = (uint)bRam200ca4e4;
  func_0x0c06b0e8(4,0x2c692b20,0x2c68a8b2,0x2c69494a,uVar3);
  bRam200ca4e4 = 0;
  if (iRam200ca358 == 0) {
    uVar2 = 0x2c693d45;
  }
  else {
    for (; uVar4 < uRam200ca354; uVar4 = uVar4 + 1) {
      func_0x0c070790(*(undefined4 *)(iRam200ca358 + uVar4 * 8));
    }
    func_0x0c070790();
    iRam200ca358 = 0;
    uRam200ca350 = 0;
    uRam200ca354 = 0;
    uVar2 = 0x2c68f38e;
  }
  func_0x0c06b0e8(4,uVar2,0x2c68a8b2,0x2c69494a,uVar3);
  FUN_0c200630();
  func_0x0c06b0e8(4,0x2c68eb57,0x2c68a8b2,0x2c694968,cRam200c9b44);
  if (cRam200c9b44 != '\0') {
    cRam200c9b44 = '\0';
  }
  func_0x0c06b0e8(4,0x2c692b88,0x2c68a8b2,0x2c694968,cRam200ca310);
  if (cRam200ca310 != '\0') {
    cRam200ca310 = '\0';
  }
  func_0x0c3dcaec(0x2c6934d2);
  uVar3 = (uint)bRam200c9b75;
  uVar4 = (uint)bRam200c9b74;
  func_0x0c06b0e8(4,0x2c68f27e,0x2c68a8b2,0x2c694968,uVar4,uVar3);
  if (bRam200c9b74 != 0) {
    func_0x0c3dcab4(0x2c68eca4,0,3);
  }
  if (bRam200c9b75 != 0) {
    func_0x0c3dcab4(0x2c68f2b8,0,3);
  }
  if (iRam200ca52c != 0) {
    func_0x0c06b0e8(4,0x2c693508,0x2c68a8b2,0x2c694968,uVar4,uVar3);
    func_0x0c3cc800(iRam200ca52c,2);
    func_0x0c3cbcc4(iRam200ca52c,1);
    func_0x0c3cbd10(iRam200ca52c,1);
    func_0x0c3cca88(iRam200ca52c);
    func_0x0c3ccae8(iRam200ca52c);
    iRam200ca52c = 0;
  }
  if (iRam200ca308 != 0) {
    func_0x0c3e6f20();
    iRam200ca308 = 0;
  }
  if (iRam200c9cc0 != 0) {
    func_0x0c1d8698();
    iRam200c9cc0 = 0;
  }
  if (iRam200c9d38 != 0) {
    func_0x0c1d8698();
    iRam200c9d38 = 0;
  }
  if (iRam200ca650 != 0) {
    func_0x0c1d8698();
    iRam200ca650 = 0;
  }
  if (iRam200ca658 != 0) {
    func_0x0c06b0e8(4,0x2c693d6c,0x2c68a8b2,0x2c694968);
    func_0x0c1d8698(iRam200ca658);
    iRam200ca658 = 0;
  }
  uRam200ca534 = 0;
  if (iRam200ca654 != 0) {
    func_0x0c3b5ca0();
    iRam200ca654 = 0;
  }
  iVar1 = func_0x0c1ba6d8(iRam200c9cc4);
  func_0x0c06b0e8(4,0x2c693d8e,0x2c68a8b2,0x2c694b66,iVar1);
  if (iVar1 != 0) {
    uVar3 = *(uint *)(iRam200c9cc4 + 0x1c);
    iVar1 = func_0x0c1c075e();
    uVar3 = uVar3 & 1;
    func_0x0c06b0e8(4,0x2c693da6,0x2c68a8b2,0x2c694b66,uVar3,iVar1);
    if ((uVar3 == 0) && (0 < iVar1)) {
      FUN_0c1fad44();
    }
  }
  return;
}


