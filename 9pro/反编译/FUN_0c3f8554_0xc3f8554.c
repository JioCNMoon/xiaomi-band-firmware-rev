// FUN_0c3f8554 @ 0xc3f8554  (thumb)

void FUN_0c3f8554(byte *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  ushort uVar2;
  
  if (param_1 == (byte *)0x0) {
    city_list_create(4,0x2c75c7cc,0x2c75c9eb,0x45,0x2c75c7cc);
  }
  else {
    param_1[2] = 1;
    param_1[3] = 0;
    param_1[0x2c] = 1;
    param_1[0x2d] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    func_0x0c4349c0(param_1 + 0x30,0,8,1,param_1,param_2,param_3);
    param_1[0x58] = 5;
    param_1[0x59] = 4;
    param_1[0x5a] = 0;
    param_1[0x5b] = 0;
    param_1[0x5c] = 0;
    param_1[0x5d] = 0;
    param_1[0x5e] = 0;
    param_1[0x5f] = 0;
    param_1[0x48] = 0;
    param_1[0x49] = 0;
    param_1[0x4a] = 0x80;
    param_1[0x4b] = 0xbf;
    param_1[0x4c] = 0;
    param_1[0x4d] = 0;
    param_1[0x4e] = 0x80;
    param_1[0x4f] = 0xbf;
    param_1[0x68] = 0;
    param_1[0x69] = 0;
    param_1[0x6a] = 0x80;
    param_1[0x6b] = 0xbf;
    param_1[0x6c] = 0;
    param_1[0x6d] = 0;
    param_1[0x6e] = 0x80;
    param_1[0x6f] = 0xbf;
    param_1[0x50] = 0;
    param_1[0x51] = 0;
    param_1[0x52] = 0;
    param_1[0x53] = 0;
    param_1[0x54] = 0;
    param_1[0x55] = 0;
    param_1[0x56] = 0;
    param_1[0x57] = 0;
    param_1[0x70] = 0;
    param_1[0x71] = 0;
    param_1[0x72] = 0;
    param_1[0x73] = 0;
    param_1[0x40] = 0;
    param_1[0x41] = 0;
    param_1[0x42] = 0;
    param_1[0x43] = 0;
    param_1[0x44] = 0;
    param_1[0x45] = 0;
    param_1[0x46] = 0;
    param_1[0x47] = 0;
    param_1[0x60] = 0;
    param_1[0x61] = 0;
    param_1[0x62] = 0;
    param_1[99] = 0;
    param_1[100] = 0;
    param_1[0x65] = 0;
    param_1[0x66] = 0;
    param_1[0x67] = 0;
    param_1[0x38] = 0;
    param_1[0x39] = 0;
    param_1[0x3a] = 0;
    param_1[0x3b] = 0;
    param_1[0x3c] = 0;
    param_1[0x3d] = 0;
    FUN_0c3f43dc(*(undefined4 *)(param_1 + 8));
    FUN_0c3f43dc(*(undefined4 *)(param_1 + 0xc));
    FUN_0c3f43dc(*(undefined4 *)(param_1 + 0x10));
    FUN_0c3f43dc(*(undefined4 *)(param_1 + 0x14));
    FUN_0c3f43dc(*(undefined4 *)(param_1 + 0x18));
    FUN_0c3f43dc(*(undefined4 *)(param_1 + 0x1c));
    FUN_0c3f43dc(*(undefined4 *)(param_1 + 0x20));
    FUN_0c3f43dc(*(undefined4 *)(param_1 + 0x24));
    FUN_0c3f43dc(*(undefined4 *)(param_1 + 0x28));
    func_0x0c4349c0(param_1 + 0x74,0,800);
    func_0x0c4349c0(param_1 + 0x394,0,0x30);
    bVar1 = *param_1;
    uVar2 = (ushort)bVar1;
    if (bVar1 < 0x1f) {
      uVar2 = 0x204;
    }
    if (bVar1 < 0x1f) {
      *(ushort *)(param_1 + 0x58) = uVar2;
    }
  }
  return;
}


