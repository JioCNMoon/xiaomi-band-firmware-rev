// FUN_0c9186ac @ 0xc9186ac  (thumb)

void FUN_0c9186ac(int param_1,undefined4 *param_2,int param_3)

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
  pbVar4 = (byte *)0x2ce08110;
  *(undefined2 *)(param_3 + 0x12) = *(undefined2 *)(param_1 + 0x13);
  *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(param_1 + 0x15);
  *(undefined2 *)(param_3 + 0x24) = *(undefined2 *)(param_1 + 0x1b);
  *(undefined2 *)(param_3 + 0x26) = *(undefined2 *)(param_1 + 0x19);
  *(undefined1 *)(param_3 + 0x28) = *(undefined1 *)(param_1 + 0x1d);
  *(undefined1 *)(param_3 + 0x29) = *(undefined1 *)(param_1 + 0x1e);
  *(undefined1 *)(param_3 + 0x2a) = *(undefined1 *)(param_1 + 0x1f);
  *(undefined4 *)(param_3 + 0x83) = *(undefined4 *)(param_1 + 0x20);
  *(undefined1 *)(param_3 + 0x8c) = *(undefined1 *)(param_1 + 0x25);
  *(undefined2 *)(param_3 + 0x8d) = *(undefined2 *)(param_1 + 0x26);
  *(undefined4 *)(param_3 + 0x3f) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_3 + 0x43) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_3 + 0x47) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_3 + 0x4b) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_3 + 0x4f) = *(undefined4 *)(param_1 + 0x38);
  *(undefined2 *)(param_3 + 0x55) = *(undefined2 *)(param_1 + 0x41);
  *(undefined4 *)(param_3 + 0x5f) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(param_3 + 0x8f) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined1 *)(param_3 + 0x54) = *(undefined1 *)(param_1 + 0x56);
  *(undefined1 *)(param_3 + 0x53) = *(undefined1 *)(param_1 + 0x57);
  *(undefined4 *)(param_3 + 0x1d4) = *(undefined4 *)(param_1 + 0x58);
  *(undefined2 *)(param_3 + 0x1d8) = *(undefined2 *)(param_1 + 0x5c);
  *(undefined2 *)(param_3 + 0x1e6) = *(undefined2 *)(param_1 + 0x5e);
  *(uint *)(param_3 + 0x87) = (uint)*(byte *)(param_1 + 0x24);
  *(uint *)(param_3 + 0x93) = (uint)*(byte *)(param_1 + 0x50);
  *(undefined2 *)(param_3 + 0x97) = *(undefined2 *)(param_1 + 0x60);
  *(uint *)(param_3 + 0x9d) = (uint)*(byte *)(param_1 + 99);
  *(undefined1 *)(param_3 + 0xb4) = *(undefined1 *)(param_1 + 0x3c);
  *(undefined1 *)(param_3 + 0xb5) = *(undefined1 *)(param_1 + 0x3d);
  *(undefined1 *)(param_3 + 0xb6) = *(undefined1 *)(param_1 + 0x3e);
  *(undefined1 *)(param_3 + 0xb7) = *(undefined1 *)(param_1 + 0x3f);
  *(undefined1 *)(param_3 + 0xb8) = *(undefined1 *)(param_1 + 0x40);
  *(undefined4 *)(param_3 + 0xaf) = *(undefined4 *)(param_1 + 0x51);
  *(undefined1 *)(param_3 + 0xb3) = *(undefined1 *)(param_1 + 0x55);
  *(undefined2 *)(param_3 + 0xd2) = *(undefined2 *)(param_1 + 0x65);
  *(undefined4 *)(param_3 + 0x6b) = *(undefined4 *)(param_1 + 0x43);
  *(uint *)(param_3 + 0x67) = (uint)*(byte *)(param_1 + 0x47);
  *(undefined1 *)(param_3 + 0x1ec) = *(undefined1 *)(param_1 + 100);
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


