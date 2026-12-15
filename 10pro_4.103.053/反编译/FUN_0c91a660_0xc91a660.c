// FUN_0c91a660 @ 0xc91a660  (thumb)

void FUN_0c91a660(int param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  
  *(undefined4 *)(param_3 + 2) = *(undefined4 *)(param_1 + 6);
  *(undefined4 *)(param_3 + 6) = *(undefined4 *)(param_1 + 10);
  uVar3 = 0;
  *(undefined4 *)(param_3 + 10) = *(undefined4 *)(param_1 + 0xe);
  pbVar4 = (byte *)0x2ce085bc;
  *(undefined2 *)(param_3 + 0x12) = *(undefined2 *)(param_1 + 0x12);
  *(undefined1 *)(param_3 + 0x28) = *(undefined1 *)(param_1 + 0x14);
  *(undefined1 *)(param_3 + 0x29) = *(undefined1 *)(param_1 + 0x15);
  *(undefined1 *)(param_3 + 0x2a) = *(undefined1 *)(param_1 + 0x16);
  *(undefined4 *)(param_3 + 0x83) = *(undefined4 *)(param_1 + 0x17);
  *(undefined1 *)(param_3 + 0x8c) = *(undefined1 *)(param_1 + 0x1c);
  *(undefined2 *)(param_3 + 0x8d) = *(undefined2 *)(param_1 + 0x1d);
  *(undefined4 *)(param_3 + 0x3f) = *(undefined4 *)(param_1 + 0x1f);
  *(undefined4 *)(param_3 + 0x43) = *(undefined4 *)(param_1 + 0x23);
  *(undefined4 *)(param_3 + 0x47) = *(undefined4 *)(param_1 + 0x27);
  *(undefined4 *)(param_3 + 0x4b) = *(undefined4 *)(param_1 + 0x2b);
  *(undefined4 *)(param_3 + 0x4f) = *(undefined4 *)(param_1 + 0x2f);
  *(undefined2 *)(param_3 + 0x55) = *(undefined2 *)(param_1 + 0x38);
  *(undefined4 *)(param_3 + 0x6b) = *(undefined4 *)(param_1 + 0x3a);
  *(undefined4 *)(param_3 + 0x6f) = *(undefined4 *)(param_1 + 0x3e);
  *(uint *)(param_3 + 0x67) = (uint)*(byte *)(param_1 + 0x42);
  *(undefined4 *)(param_3 + 0x5f) = *(undefined4 *)(param_1 + 0x43);
  *(undefined4 *)(param_3 + 0x8f) = *(undefined4 *)(param_1 + 0x47);
  *(undefined1 *)(param_3 + 0x54) = *(undefined1 *)(param_1 + 0x51);
  *(undefined1 *)(param_3 + 0x53) = *(undefined1 *)(param_1 + 0x52);
  *(undefined4 *)(param_3 + 0x1d4) = *(undefined4 *)(param_1 + 0x53);
  *(undefined2 *)(param_3 + 0x1d8) = *(undefined2 *)(param_1 + 0x57);
  *(uint *)(param_3 + 0x87) = (uint)*(byte *)(param_1 + 0x1b);
  *(uint *)(param_3 + 0x93) = (uint)*(byte *)(param_1 + 0x4b);
  *(undefined2 *)(param_3 + 0x97) = *(undefined2 *)(param_1 + 0x59);
  *(uint *)(param_3 + 0x9d) = (uint)*(byte *)(param_1 + 0x5c);
  *(undefined1 *)(param_3 + 0xb4) = *(undefined1 *)(param_1 + 0x33);
  *(undefined1 *)(param_3 + 0xb5) = *(undefined1 *)(param_1 + 0x34);
  *(undefined1 *)(param_3 + 0xb6) = *(undefined1 *)(param_1 + 0x35);
  *(undefined1 *)(param_3 + 0xb7) = *(undefined1 *)(param_1 + 0x36);
  *(undefined1 *)(param_3 + 0xb8) = *(undefined1 *)(param_1 + 0x37);
  *(undefined4 *)(param_3 + 0xaf) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined1 *)(param_3 + 0xb3) = *(undefined1 *)(param_1 + 0x50);
  *(undefined2 *)(param_3 + 0xd2) = *(undefined2 *)(param_1 + 0x5e);
  *(undefined1 *)(param_3 + 0x1ec) = *(undefined1 *)(param_1 + 0x5d);
  *param_2 = 0;
  do {
    uVar1 = ((int)uVar3 >> 3) + 1;
    if ((uVar1 < 6) && (((int)(uint)*(byte *)(param_1 + uVar1) >> (uVar3 & 7)) << 0x1f < 0)) {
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


