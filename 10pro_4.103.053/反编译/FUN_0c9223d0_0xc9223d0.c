// FUN_0c9223d0 @ 0xc9223d0  (thumb)

void FUN_0c9223d0(int param_1,undefined4 *param_2,int param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  
  *(undefined4 *)(param_3 + 2) = *(undefined4 *)(param_1 + 6);
  *(undefined4 *)(param_3 + 6) = *(undefined4 *)(param_1 + 10);
  uVar3 = *(undefined4 *)(param_1 + 0xe);
  *(undefined4 *)(param_3 + 10) = uVar3;
  uVar2 = *(undefined4 *)(param_1 + 0x12);
  *(undefined4 *)(param_3 + 0xe) = uVar2;
  *(undefined2 *)(param_3 + 0x12) = *(undefined2 *)(param_1 + 0x16);
  *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(param_1 + 0x20);
  *(undefined1 *)(param_3 + 0x8c) = *(undefined1 *)(param_1 + 0x24);
  *(undefined2 *)(param_3 + 0x8d) = *(undefined2 *)(param_1 + 0x25);
  *(undefined2 *)(param_3 + 0xe0) = *(undefined2 *)(param_1 + 0x27);
  *(undefined1 *)(param_3 + 0xe2) = *(undefined1 *)(param_1 + 0x29);
  *(undefined1 *)(param_3 + 0xe3) = *(undefined1 *)(param_1 + 0x2b);
  *(undefined2 *)(param_3 + 0xe4) = *(undefined2 *)(param_1 + 0x2c);
  *(undefined2 *)(param_3 + 0xe6) = *(undefined2 *)(param_1 + 0x2e);
  *(undefined2 *)(param_3 + 0xe8) = *(undefined2 *)(param_1 + 0x30);
  *(undefined1 *)(param_3 + 0xea) = *(undefined1 *)(param_1 + 0x32);
  *(undefined2 *)(param_3 + 0x55) = *(undefined2 *)(param_1 + 0x33);
  uVar1 = *(ushort *)(param_1 + 0x27);
  *(undefined2 *)(param_3 + 0x28) = 0;
  *(uint *)(param_3 + 0x73) = (uint)uVar1;
  *(undefined1 *)(param_3 + 0x2a) = 0;
  *(undefined1 *)(param_3 + 0x4f) = 0;
  *(undefined1 *)(param_3 + 0x50) = 0;
  *(undefined1 *)(param_3 + 0x51) = 0;
  *(undefined1 *)(param_3 + 0x52) = 0;
  *(undefined1 *)(param_3 + 0x4b) = 0;
  *(undefined1 *)(param_3 + 0x4c) = 0;
  *(undefined1 *)(param_3 + 0x4d) = 0;
  *(undefined1 *)(param_3 + 0x4e) = 0;
  *(undefined1 *)(param_3 + 0x47) = 0;
  *(undefined1 *)(param_3 + 0x48) = 0;
  *(undefined1 *)(param_3 + 0x49) = 0;
  *(undefined1 *)(param_3 + 0x4a) = 0;
  *(undefined1 *)(param_3 + 0x43) = 0;
  *(undefined1 *)(param_3 + 0x44) = 0;
  *(undefined1 *)(param_3 + 0x45) = 0;
  *(undefined1 *)(param_3 + 0x46) = 0;
  *(undefined1 *)(param_3 + 0x3f) = 0;
  *(undefined1 *)(param_3 + 0x40) = 0;
  *(undefined1 *)(param_3 + 0x41) = 0;
  *(undefined1 *)(param_3 + 0x42) = 0;
  *(undefined1 *)(param_3 + 0xb8) = 0;
  *(undefined4 *)(param_3 + 0xb4) = 0;
  iVar6 = *(int *)(param_1 + 0x35);
  if (iVar6 == 0) {
    iVar6 = *(int *)(param_1 + 0xe);
  }
  *(int *)(param_3 + 0x5f) = iVar6;
  uVar7 = *(uint *)(param_1 + 0xe);
  if (uVar7 != 0) {
    uVar7 = ((uint)*(ushort *)(param_1 + 0x27) * 0x3c) / uVar7;
  }
  *(uint *)(param_3 + 0x77) = uVar7;
  uVar2 = FUN_0c923218(uVar2,uVar3,100);
  *(undefined4 *)(param_3 + 0x7b) = uVar2;
  *(undefined4 *)(param_3 + 0x1d4) = *(undefined4 *)(param_1 + 0x39);
  uVar7 = 0;
  pbVar8 = (byte *)0x2ce093e4;
  *(undefined2 *)(param_3 + 0x1d8) = *(undefined2 *)(param_1 + 0x3d);
  *(undefined4 *)(param_3 + 0x1da) = *(undefined4 *)(param_1 + 0x3f);
  *(undefined4 *)(param_3 + 0x1de) = *(undefined4 *)(param_1 + 0x43);
  *(undefined2 *)(param_3 + 0x1e8) = *(undefined2 *)(param_1 + 0x47);
  *(uint *)(param_3 + 0x87) = (uint)*(byte *)(param_1 + 0x4d);
  *(uint *)(param_3 + 0x93) = (uint)*(byte *)(param_1 + 0x52);
  *(undefined2 *)(param_3 + 0x97) = *(undefined2 *)(param_1 + 0x53);
  *(uint *)(param_3 + 0x99) = (uint)*(byte *)(param_1 + 0x55);
  *(uint *)(param_3 + 0x9d) = (uint)*(byte *)(param_1 + 0x56);
  *(undefined1 *)(param_3 + 0x1ec) = *(undefined1 *)(param_1 + 0x57);
  *param_2 = 0;
  do {
    uVar4 = ((int)uVar7 >> 3) + 1;
    if ((uVar4 < 6) && (((int)(uint)*(byte *)(param_1 + uVar4) >> (uVar7 & 7)) << 0x1f < 0)) {
      bVar5 = pbVar8[1];
      iVar6 = param_3 + (uint)(bVar5 >> 3);
      *(byte *)(iVar6 + 0x208) = (byte)(1 << (bVar5 & 7)) | *(byte *)(iVar6 + 0x208);
      bVar5 = (bVar5 >> 3) + 1;
      if (*(byte *)(param_3 + 0x228) < bVar5) {
        *(byte *)(param_3 + 0x228) = bVar5;
      }
    }
    pbVar8 = pbVar8 + 2;
    uVar7 = (uint)*pbVar8;
  } while (uVar7 != 0xff);
  return;
}


