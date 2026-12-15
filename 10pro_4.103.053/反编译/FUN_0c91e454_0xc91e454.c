// FUN_0c91e454 @ 0xc91e454  (thumb)

void FUN_0c91e454(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  byte *pbVar7;
  
  *(undefined4 *)(param_3 + 2) = *(undefined4 *)(param_1 + 10);
  *(undefined4 *)(param_3 + 6) = *(undefined4 *)(param_1 + 0xe);
  uVar2 = *(undefined4 *)(param_1 + 0x12);
  *(undefined4 *)(param_3 + 10) = uVar2;
  uVar1 = *(undefined4 *)(param_1 + 0x16);
  pbVar7 = (byte *)0x2ce08ca8;
  *(undefined4 *)(param_3 + 0xe) = uVar1;
  *(undefined2 *)(param_3 + 0x12) = *(undefined2 *)(param_1 + 0x1a);
  *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined1 *)(param_3 + 0x28) = *(undefined1 *)(param_1 + 0x20);
  *(undefined1 *)(param_3 + 0x29) = *(undefined1 *)(param_1 + 0x21);
  *(undefined1 *)(param_3 + 0x2a) = *(undefined1 *)(param_1 + 0x22);
  *(undefined4 *)(param_3 + 0x83) = *(undefined4 *)(param_1 + 0x23);
  *(undefined1 *)(param_3 + 0x8c) = *(undefined1 *)(param_1 + 0x28);
  *(undefined2 *)(param_3 + 0x8d) = *(undefined2 *)(param_1 + 0x29);
  *(undefined4 *)(param_3 + 0x3f) = *(undefined4 *)(param_1 + 0x2b);
  *(undefined4 *)(param_3 + 0x43) = *(undefined4 *)(param_1 + 0x2f);
  *(undefined4 *)(param_3 + 0x47) = *(undefined4 *)(param_1 + 0x33);
  *(undefined4 *)(param_3 + 0x4b) = *(undefined4 *)(param_1 + 0x37);
  *(undefined4 *)(param_3 + 0x4f) = *(undefined4 *)(param_1 + 0x3b);
  *(undefined2 *)(param_3 + 0x55) = *(undefined2 *)(param_1 + 0x44);
  *(undefined4 *)(param_3 + 0x5f) = *(undefined4 *)(param_1 + 0x46);
  *(undefined4 *)(param_3 + 0x8f) = *(undefined4 *)(param_1 + 0x4a);
  *(undefined4 *)(param_3 + 0x5f) = *(undefined4 *)(param_1 + 0x46);
  *(undefined4 *)(param_3 + 0x8f) = *(undefined4 *)(param_1 + 0x4a);
  *(undefined4 *)(param_3 + 0x1d4) = *(undefined4 *)(param_1 + 0x56);
  *(undefined2 *)(param_3 + 0x1d8) = *(undefined2 *)(param_1 + 0x5a);
  *(undefined1 *)(param_3 + 0x8b) = *(undefined1 *)(param_1 + 0x8b);
  *(uint *)(param_3 + 0x87) = (uint)*(byte *)(param_1 + 0x27);
  *(uint *)(param_3 + 0x93) = (uint)*(byte *)(param_1 + 0x4e);
  *(undefined2 *)(param_3 + 0x97) = *(undefined2 *)(param_1 + 0x7a);
  bVar5 = *(byte *)(param_1 + 0x8d);
  *(uint *)(param_3 + 0x9d) = (uint)bVar5;
  uVar1 = FUN_0c923218(uVar1,uVar2,1000,(uint)bVar5,param_4);
  uVar6 = 0;
  *(undefined4 *)(param_3 + 0x7b) = uVar1;
  *(undefined1 *)(param_3 + 0x53) = *(undefined1 *)(param_1 + 0x55);
  *(undefined1 *)(param_3 + 0xb4) = *(undefined1 *)(param_1 + 0x3f);
  *(undefined1 *)(param_3 + 0xb5) = *(undefined1 *)(param_1 + 0x40);
  *(undefined1 *)(param_3 + 0xb6) = *(undefined1 *)(param_1 + 0x41);
  *(undefined1 *)(param_3 + 0xb7) = *(undefined1 *)(param_1 + 0x42);
  *(undefined1 *)(param_3 + 0xb8) = *(undefined1 *)(param_1 + 0x43);
  *(undefined4 *)(param_3 + 0xaf) = *(undefined4 *)(param_1 + 0x4f);
  *(undefined1 *)(param_3 + 0xb3) = *(undefined1 *)(param_1 + 0x53);
  *(undefined2 *)(param_3 + 0xd2) = *(undefined2 *)(param_1 + 0xaf);
  *(undefined1 *)(param_3 + 0x1ec) = *(undefined1 *)(param_1 + 0xae);
  *param_2 = 0;
  do {
    uVar4 = ((int)uVar6 >> 3) + 1;
    if ((uVar4 < 10) && (((int)(uint)*(byte *)(param_1 + uVar4) >> (uVar6 & 7)) << 0x1f < 0)) {
      bVar5 = pbVar7[1];
      iVar3 = param_3 + (uint)(bVar5 >> 3);
      *(byte *)(iVar3 + 0x208) = (byte)(1 << (bVar5 & 7)) | *(byte *)(iVar3 + 0x208);
      bVar5 = (bVar5 >> 3) + 1;
      if (*(byte *)(param_3 + 0x228) < bVar5) {
        *(byte *)(param_3 + 0x228) = bVar5;
      }
    }
    pbVar7 = pbVar7 + 2;
    uVar6 = (uint)*pbVar7;
  } while (uVar6 != 0xff);
  return;
}


