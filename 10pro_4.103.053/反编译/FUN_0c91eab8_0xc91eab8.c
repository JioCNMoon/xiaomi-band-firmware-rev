// FUN_0c91eab8 @ 0xc91eab8  (thumb)

void FUN_0c91eab8(int param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  
  *(undefined4 *)(param_3 + 2) = *(undefined4 *)(param_1 + 7);
  *(undefined4 *)(param_3 + 6) = *(undefined4 *)(param_1 + 0xb);
  uVar3 = 0;
  *(undefined4 *)(param_3 + 10) = *(undefined4 *)(param_1 + 0xf);
  pbVar4 = (byte *)0x2ce08d84;
  *(undefined2 *)(param_3 + 0x12) = *(undefined2 *)(param_1 + 0x13);
  *(undefined1 *)(param_3 + 0x28) = *(undefined1 *)(param_1 + 0x15);
  *(undefined1 *)(param_3 + 0x29) = *(undefined1 *)(param_1 + 0x16);
  *(undefined1 *)(param_3 + 0x2a) = *(undefined1 *)(param_1 + 0x17);
  *(undefined4 *)(param_3 + 0x83) = *(undefined4 *)(param_1 + 0x18);
  *(undefined1 *)(param_3 + 0x8c) = *(undefined1 *)(param_1 + 0x1d);
  *(undefined2 *)(param_3 + 0x8d) = *(undefined2 *)(param_1 + 0x1e);
  *(undefined4 *)(param_3 + 0x3f) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_3 + 0x43) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_3 + 0x47) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_3 + 0x4b) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_3 + 0x4f) = *(undefined4 *)(param_1 + 0x30);
  *(undefined2 *)(param_3 + 0x55) = *(undefined2 *)(param_1 + 0x39);
  *(undefined4 *)(param_3 + 0x6b) = *(undefined4 *)(param_1 + 0x47);
  *(uint *)(param_3 + 0x67) = (uint)*(byte *)(param_1 + 0x5f);
  *(undefined4 *)(param_3 + 0x5f) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(param_3 + 0x8f) = *(undefined4 *)(param_1 + 100);
  *(undefined1 *)(param_3 + 0x54) = *(undefined1 *)(param_1 + 0x6e);
  *(undefined1 *)(param_3 + 0x53) = *(undefined1 *)(param_1 + 0x6f);
  *(undefined4 *)(param_3 + 0x77) = *(undefined4 *)(param_1 + 0x3f);
  *(undefined4 *)(param_3 + 0x73) = *(undefined4 *)(param_1 + 0x3b);
  *(undefined4 *)(param_3 + 0xe0) = *(undefined4 *)(param_1 + 0x3b);
  *(undefined4 *)(param_3 + 0xe4) = *(undefined4 *)(param_1 + 0x3f);
  *(undefined4 *)(param_3 + 0xe8) = *(undefined4 *)(param_1 + 0x43);
  *(undefined4 *)(param_3 + 0xec) = *(undefined4 *)(param_1 + 0x4b);
  *(undefined4 *)(param_3 + 0xf0) = *(undefined4 *)(param_1 + 0x4f);
  *(undefined4 *)(param_3 + 0xf4) = *(undefined4 *)(param_1 + 0x53);
  *(undefined4 *)(param_3 + 0xf8) = *(undefined4 *)(param_1 + 0x57);
  *(undefined4 *)(param_3 + 0xfc) = *(undefined4 *)(param_1 + 0x5b);
  *(undefined2 *)(param_3 + 0x100) = *(undefined2 *)(param_1 + 0x78);
  *(undefined4 *)(param_3 + 0x1d4) = *(undefined4 *)(param_1 + 0x70);
  *(undefined2 *)(param_3 + 0x1d8) = *(undefined2 *)(param_1 + 0x74);
  *(undefined2 *)(param_3 + 0x1e8) = *(undefined2 *)(param_1 + 0x76);
  *(uint *)(param_3 + 0x87) = (uint)*(byte *)(param_1 + 0x1c);
  *(uint *)(param_3 + 0x93) = (uint)*(byte *)(param_1 + 0x68);
  *(undefined2 *)(param_3 + 0x97) = *(undefined2 *)(param_1 + 0x7a);
  *(uint *)(param_3 + 0x9d) = (uint)*(byte *)(param_1 + 0x7d);
  *(undefined1 *)(param_3 + 0xb4) = *(undefined1 *)(param_1 + 0x34);
  *(undefined1 *)(param_3 + 0xb5) = *(undefined1 *)(param_1 + 0x35);
  *(undefined1 *)(param_3 + 0xb6) = *(undefined1 *)(param_1 + 0x36);
  *(undefined1 *)(param_3 + 0xb7) = *(undefined1 *)(param_1 + 0x37);
  *(undefined1 *)(param_3 + 0xb8) = *(undefined1 *)(param_1 + 0x38);
  *(undefined4 *)(param_3 + 0xaf) = *(undefined4 *)(param_1 + 0x69);
  *(undefined1 *)(param_3 + 0xb3) = *(undefined1 *)(param_1 + 0x6d);
  *(undefined2 *)(param_3 + 0xd2) = *(undefined2 *)(param_1 + 0x7f);
  *(undefined1 *)(param_3 + 0x1ec) = *(undefined1 *)(param_1 + 0x7e);
  *param_2 = 0;
  do {
    uVar1 = ((int)uVar3 >> 3) + 1;
    if ((uVar1 < 7) && (((int)(uint)*(byte *)(param_1 + uVar1) >> (uVar3 & 7)) << 0x1f < 0)) {
      bVar2 = pbVar4[1];
      iVar5 = param_3 + (uint)(bVar2 >> 3);
      *(byte *)(iVar5 + 0x208) = (byte)(1 << (bVar2 & 7)) | *(byte *)(iVar5 + 0x208);
      bVar2 = (bVar2 >> 3) + 1;
      if (*(byte *)(param_3 + 0x228) < bVar2) {
        *(byte *)(param_3 + 0x228) = bVar2;
      }
    }
    pbVar4 = pbVar4 + 2;
    uVar3 = (uint)*pbVar4;
  } while (uVar3 != 0xff);
  return;
}


