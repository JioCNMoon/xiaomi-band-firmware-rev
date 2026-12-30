// FUN_0c3f8614 @ 0xc3f8614  (thumb)

void FUN_0c3f8614(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  ushort uVar4;
  undefined4 *puVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 in_lr;
  
  if (param_1 == 0) {
    return;
  }
  *(undefined1 *)(param_1 + 0x50) = 0;
  puVar5 = *(undefined4 **)(param_1 + 0x293c);
  if (*(char *)(param_1 + 1) == '\0') {
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[2] = 0;
      puVar5[3] = 0;
      *puVar5 = 0;
      puVar5[7] = 0x3f800000;
      puVar5[8] = 0;
      puVar5[9] = 0;
      puVar5[10] = 0;
      puVar5[0xb] = 0x3f800000;
      puVar5[0xc] = 0;
      puVar5[0xd] = 0;
      puVar5[0xe] = 0;
    }
  }
  else if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[7] = 0;
    puVar5[8] = 0;
    puVar5[9] = 0;
    puVar5[10] = 0;
    puVar5[0xb] = 0;
    puVar5[0xc] = 0x3f800000;
    puVar5[0xd] = 0;
    puVar5[0xe] = 0;
    puVar5[0xf] = 0;
  }
  *(undefined4 *)(param_1 + 0x10) = 0x101;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  func_0x0c4349c0(param_1 + 0x5c,0,0x960,0x101,param_4);
  func_0x0c4349c0(param_1 + 0x9bc,0,0x960);
  func_0x0c4349c0(param_1 + 0x131c,0,0x960);
  func_0x0c4349c0(param_1 + 0x1c7c,0,0xc80);
  *(undefined1 *)(param_1 + 0x28fc) = 0;
  *(undefined2 *)(param_1 + 0x2904) = 0;
  *(undefined1 *)(param_1 + 0x2906) = 0;
  *(undefined4 *)(param_1 + 0x2908) = 0;
  *(undefined4 *)(param_1 + 0x290c) = 0;
  func_0x0c4349c0(param_1 + 0x291a,0,10);
  uVar3 = 10;
  func_0x0c4349c0(param_1 + 0x2924,0);
  *(undefined4 *)(param_1 + 0x2930) = 0;
  *(undefined2 *)(param_1 + 0x2934) = 0;
  *(undefined4 *)(param_1 + 0x2938) = 0;
  *(undefined4 *)(param_1 + 0x294c) = 0;
  *(undefined4 *)(param_1 + 0x2950) = 0;
  *(undefined2 *)(param_1 + 0x296c) = 0;
  *(undefined4 *)(param_1 + 0x2970) = 0;
  *(undefined4 *)(param_1 + 0x2974) = 0;
  *(undefined4 *)(param_1 + 0x2980) = 0;
  *(undefined4 *)(param_1 + 0x2984) = 0;
  *(undefined2 *)(param_1 + 0x2988) = 0;
  *(undefined4 *)(param_1 + 0x298c) = 0;
  *(undefined4 *)(param_1 + 0x29d0) = 0;
  *(undefined4 *)(param_1 + 0x29d4) = 0;
  *(undefined4 *)(param_1 + 0x29e0) = 0;
  *(undefined4 *)(param_1 + 0x29e4) = 0;
  *(undefined4 *)(param_1 + 0x29d8) = 0;
  *(undefined4 *)(param_1 + 0x29dc) = 0;
  *(undefined4 *)(param_1 + 0x29e8) = 0;
  *(undefined4 *)(param_1 + 0x29ec) = 0;
  *(undefined4 *)(param_1 + 0x29f0) = 0;
  *(undefined4 *)(param_1 + 0x29f4) = 0;
  *(undefined4 *)(param_1 + 0x29f8) = 0;
  *(undefined4 *)(param_1 + 0x29fc) = 0;
  *(undefined1 *)(param_1 + 0x2a04) = 0;
  hmacSHA384(*(undefined4 *)(param_1 + 0x2a0c));
  pbVar2 = *(byte **)(param_1 + 0x2a08);
  if (pbVar2 == (byte *)0x0) {
    city_list_create(4,0x2c75c7cc,0x2c75c9eb,0x45,0x2c75c7cc);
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
    func_0x0c4349c0(pbVar2 + 0x30,0,8,1,pbVar2,extraout_r1,uVar3,unaff_r4,unaff_r5,in_lr);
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
    uVar4 = (ushort)bVar1;
    if (bVar1 < 0x1f) {
      uVar4 = 0x204;
    }
    if (bVar1 < 0x1f) {
      *(ushort *)(pbVar2 + 0x58) = uVar4;
    }
  }
  return;
}


