// FUN_0c3f8658 @ 0xc3f8658  (thumb)

void FUN_0c3f8658(void)

{
  byte bVar1;
  byte *pbVar2;
  ushort uVar3;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  
  *(undefined4 *)(unaff_r4 + 0x10) = 0x101;
  *(undefined4 *)(unaff_r4 + 0x20) = 0;
  *(undefined4 *)(unaff_r4 + 0x24) = 0;
  *(undefined4 *)(unaff_r4 + 0x28) = 0;
  *(undefined4 *)(unaff_r4 + 0x2c) = 0;
  *(undefined4 *)(unaff_r4 + 0x30) = 0;
  *(undefined4 *)(unaff_r4 + 0x34) = 0;
  *(undefined4 *)(unaff_r4 + 0x54) = 0;
  *(undefined4 *)(unaff_r4 + 0x58) = 0;
  *(undefined4 *)(unaff_r4 + 0x38) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x3c) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x40) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x44) = unaff_r5;
  func_0x0c4349c0(unaff_r4 + 0x5c,0,0x960);
  func_0x0c4349c0(unaff_r4 + 0x9bc,0,0x960);
  func_0x0c4349c0(unaff_r4 + 0x131c,0,0x960);
  func_0x0c4349c0(unaff_r4 + 0x1c7c,0,0xc80);
  *(undefined1 *)(unaff_r6 + 0x8fc) = 0;
  *(undefined2 *)(unaff_r6 + 0x904) = 0;
  *(undefined1 *)(unaff_r6 + 0x906) = 0;
  *(undefined4 *)(unaff_r6 + 0x908) = unaff_r5;
  *(undefined4 *)(unaff_r6 + 0x90c) = unaff_r5;
  func_0x0c4349c0(unaff_r4 + 0x291a,0,10);
  func_0x0c4349c0(unaff_r4 + 0x2924,0);
  *(undefined4 *)(unaff_r6 + 0x930) = 0;
  *(undefined2 *)(unaff_r6 + 0x934) = 0;
  *(undefined4 *)(unaff_r6 + 0x938) = 0;
  *(undefined4 *)(unaff_r6 + 0x94c) = 0;
  *(undefined4 *)(unaff_r6 + 0x950) = unaff_r5;
  *(undefined2 *)(unaff_r6 + 0x96c) = 0;
  *(undefined4 *)(unaff_r6 + 0x970) = unaff_r5;
  *(undefined4 *)(unaff_r6 + 0x974) = 0;
  *(undefined4 *)(unaff_r4 + 0x2980) = unaff_r5;
  *(undefined4 *)(unaff_r6 + 0x984) = unaff_r5;
  *(undefined2 *)(unaff_r6 + 0x988) = 0;
  *(undefined4 *)(unaff_r6 + 0x98c) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x29d0) = 0;
  *(undefined4 *)(unaff_r4 + 0x29d4) = 0;
  *(undefined4 *)(unaff_r4 + 0x29e0) = 0;
  *(undefined4 *)(unaff_r4 + 0x29e4) = 0;
  *(undefined4 *)(unaff_r4 + 0x29d8) = 0;
  *(undefined4 *)(unaff_r4 + 0x29dc) = 0;
  *(undefined4 *)(unaff_r6 + 0x9e8) = 0;
  *(undefined4 *)(unaff_r6 + 0x9ec) = unaff_r5;
  *(undefined4 *)(unaff_r6 + 0x9f0) = unaff_r5;
  *(undefined4 *)(unaff_r6 + 0x9f4) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x29f8) = 0;
  *(undefined4 *)(unaff_r4 + 0x29fc) = 0;
  *(undefined1 *)(unaff_r6 + 0xa04) = 0;
  hmacSHA384(*(undefined4 *)(unaff_r6 + 0xa0c));
  pbVar2 = *(byte **)(unaff_r6 + 0xa08);
  if (pbVar2 == (byte *)0x0) {
    city_list_create(4,0x2c75c7cc,0x2c75c9eb,0x45);
  }
  else {
    pbVar2[2] = 1;
    pbVar2[3] = 0;
    pbVar2[0x2c] = 1;
    pbVar2[0x2d] = 0;
    pbVar2[4] = 0;
    pbVar2[5] = 0;
    pbVar2[6] = 0;
    pbVar2[7] = 0;
    func_0x0c4349c0(pbVar2 + 0x30,0,8);
    pbVar2[0x58] = 5;
    pbVar2[0x59] = 4;
    pbVar2[0x5a] = 0;
    pbVar2[0x5b] = 0;
    pbVar2[0x5c] = 0;
    pbVar2[0x5d] = 0;
    pbVar2[0x5e] = 0;
    pbVar2[0x5f] = 0;
    pbVar2[0x48] = 0;
    pbVar2[0x49] = 0;
    pbVar2[0x4a] = 0x80;
    pbVar2[0x4b] = 0xbf;
    pbVar2[0x4c] = 0;
    pbVar2[0x4d] = 0;
    pbVar2[0x4e] = 0x80;
    pbVar2[0x4f] = 0xbf;
    pbVar2[0x68] = 0;
    pbVar2[0x69] = 0;
    pbVar2[0x6a] = 0x80;
    pbVar2[0x6b] = 0xbf;
    pbVar2[0x6c] = 0;
    pbVar2[0x6d] = 0;
    pbVar2[0x6e] = 0x80;
    pbVar2[0x6f] = 0xbf;
    pbVar2[0x50] = 0;
    pbVar2[0x51] = 0;
    pbVar2[0x52] = 0;
    pbVar2[0x53] = 0;
    pbVar2[0x54] = 0;
    pbVar2[0x55] = 0;
    pbVar2[0x56] = 0;
    pbVar2[0x57] = 0;
    pbVar2[0x70] = 0;
    pbVar2[0x71] = 0;
    pbVar2[0x72] = 0;
    pbVar2[0x73] = 0;
    pbVar2[0x40] = 0;
    pbVar2[0x41] = 0;
    pbVar2[0x42] = 0;
    pbVar2[0x43] = 0;
    pbVar2[0x44] = 0;
    pbVar2[0x45] = 0;
    pbVar2[0x46] = 0;
    pbVar2[0x47] = 0;
    pbVar2[0x60] = 0;
    pbVar2[0x61] = 0;
    pbVar2[0x62] = 0;
    pbVar2[99] = 0;
    pbVar2[100] = 0;
    pbVar2[0x65] = 0;
    pbVar2[0x66] = 0;
    pbVar2[0x67] = 0;
    pbVar2[0x38] = 0;
    pbVar2[0x39] = 0;
    pbVar2[0x3a] = 0;
    pbVar2[0x3b] = 0;
    pbVar2[0x3c] = 0;
    pbVar2[0x3d] = 0;
    FUN_0c3f43dc(*(undefined4 *)(pbVar2 + 8));
    FUN_0c3f43dc(*(undefined4 *)(pbVar2 + 0xc));
    FUN_0c3f43dc(*(undefined4 *)(pbVar2 + 0x10));
    FUN_0c3f43dc(*(undefined4 *)(pbVar2 + 0x14));
    FUN_0c3f43dc(*(undefined4 *)(pbVar2 + 0x18));
    FUN_0c3f43dc(*(undefined4 *)(pbVar2 + 0x1c));
    FUN_0c3f43dc(*(undefined4 *)(pbVar2 + 0x20));
    FUN_0c3f43dc(*(undefined4 *)(pbVar2 + 0x24));
    FUN_0c3f43dc(*(undefined4 *)(pbVar2 + 0x28));
    func_0x0c4349c0(pbVar2 + 0x74,0,800);
    func_0x0c4349c0(pbVar2 + 0x394,0,0x30);
    bVar1 = *pbVar2;
    uVar3 = (ushort)bVar1;
    if (bVar1 < 0x1f) {
      uVar3 = 0x204;
    }
    if (bVar1 < 0x1f) {
      *(ushort *)(pbVar2 + 0x58) = uVar3;
    }
  }
  return;
}


