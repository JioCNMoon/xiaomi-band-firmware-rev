// FUN_0c331318 @ 0xc331318  (thumb)

void FUN_0c331318(undefined4 param_1,undefined4 param_2,byte *param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte extraout_r1;
  byte extraout_r1_00;
  byte extraout_r1_01;
  byte extraout_r1_02;
  uint extraout_r1_03;
  uint extraout_r1_04;
  uint extraout_r1_05;
  uint extraout_r1_06;
  uint uVar7;
  byte *pbVar8;
  char cVar9;
  char cVar10;
  uint uVar11;
  
  func_0x0c4349f0(param_3,param_2,0x10,param_4,param_4);
  uRam200d5368 = param_1;
  pbRam200d542c = param_3;
  func_0x0c4349f0(0x200d536c,param_1,0x10);
  uVar7 = 4;
  pbVar8 = (byte *)0x200d536c;
  do {
    bVar5 = pbVar8[0xc];
    bVar4 = pbVar8[0xd];
    uVar11 = (uint)bVar4;
    bVar2 = pbVar8[0xe];
    bVar6 = pbVar8[0xf];
    if ((uVar7 & 3) == 0) {
      bVar4 = *(byte *)(bVar2 + 0x2c62b6d8);
      bVar2 = *(byte *)(bVar6 + 0x2c62b6d8);
      bVar6 = *(byte *)(bVar5 + 0x2c62b6d8);
      bVar5 = *(byte *)(((uVar7 & 0xff) >> 2) + 0x2c6f81a9) ^ *(byte *)(uVar11 + 0x2c62b6d8);
    }
    uVar7 = uVar7 + 1;
    pbVar8[0x10] = bVar5 ^ *pbVar8;
    pbVar8[0x11] = bVar4 ^ pbVar8[1];
    pbVar8[0x12] = bVar2 ^ pbVar8[2];
    pbVar8[0x13] = bVar6 ^ pbVar8[3];
    pbVar8 = pbVar8 + 4;
  } while (uVar7 != 0x2c);
  FUN_0c330c60(0);
  cVar9 = '\x01';
  do {
    FUN_0c330cfc();
    FUN_0c330d70();
    bVar2 = *pbRam200d542c;
    bVar6 = pbRam200d542c[1];
    bVar5 = pbRam200d542c[2];
    bVar4 = pbRam200d542c[3];
    bVar1 = bVar2 ^ bVar6 ^ bVar5 ^ bVar4;
    pbVar8 = pbRam200d542c;
    bVar3 = FUN_0c330db0();
    *pbVar8 = bVar3 ^ bVar2 ^ bVar1;
    bVar3 = FUN_0c330db0(bVar6 ^ bVar5);
    pbVar8[1] = bVar3 ^ bVar6 ^ bVar1;
    bVar4 = FUN_0c330db0(bVar5 ^ bVar4);
    pbVar8[2] = bVar4 ^ bVar5 ^ bVar1;
    bVar3 = FUN_0c330db0(bVar2 ^ extraout_r1_03);
    bVar2 = pbVar8[4];
    bVar6 = pbVar8[5];
    bVar5 = pbVar8[6];
    bVar4 = pbVar8[7];
    pbVar8[3] = bVar3 ^ extraout_r1 ^ bVar1;
    bVar1 = bVar2 ^ bVar6 ^ bVar5 ^ bVar4;
    bVar3 = FUN_0c330db0();
    pbVar8[4] = bVar3 ^ bVar2 ^ bVar1;
    bVar3 = FUN_0c330db0(bVar6 ^ bVar5);
    pbVar8[5] = bVar3 ^ bVar6 ^ bVar1;
    bVar4 = FUN_0c330db0(bVar5 ^ bVar4);
    pbVar8[6] = bVar4 ^ bVar5 ^ bVar1;
    bVar3 = FUN_0c330db0(bVar2 ^ extraout_r1_04);
    bVar2 = pbVar8[8];
    bVar6 = pbVar8[9];
    bVar5 = pbVar8[10];
    bVar4 = pbVar8[0xb];
    pbVar8[7] = bVar3 ^ extraout_r1_00 ^ bVar1;
    bVar1 = bVar5 ^ bVar4 ^ bVar2 ^ bVar6;
    bVar3 = FUN_0c330db0();
    pbVar8[8] = bVar3 ^ bVar2 ^ bVar1;
    bVar3 = FUN_0c330db0(bVar6 ^ bVar5);
    pbVar8[9] = bVar3 ^ bVar6 ^ bVar1;
    bVar4 = FUN_0c330db0(bVar5 ^ bVar4);
    pbVar8[10] = bVar4 ^ bVar5 ^ bVar1;
    bVar3 = FUN_0c330db0(bVar2 ^ extraout_r1_05);
    bVar2 = pbVar8[0xc];
    bVar6 = pbVar8[0xd];
    bVar5 = pbVar8[0xe];
    bVar4 = pbVar8[0xf];
    pbVar8[0xb] = bVar3 ^ extraout_r1_01 ^ bVar1;
    bVar1 = bVar2 ^ bVar6 ^ bVar5 ^ bVar4;
    bVar3 = FUN_0c330db0();
    pbVar8[0xc] = bVar3 ^ bVar2 ^ bVar1;
    bVar3 = FUN_0c330db0(bVar6 ^ bVar5);
    pbVar8[0xd] = bVar3 ^ bVar6 ^ bVar1;
    bVar4 = FUN_0c330db0(bVar5 ^ bVar4);
    pbVar8[0xe] = bVar4 ^ bVar5 ^ bVar1;
    bVar5 = FUN_0c330db0(bVar2 ^ extraout_r1_06);
    pbVar8[0xf] = bVar5 ^ extraout_r1_02 ^ bVar1;
    cVar10 = cVar9 + '\x01';
    FUN_0c330c60(cVar9);
    cVar9 = cVar10;
  } while (cVar10 != '\n');
  FUN_0c330cfc(10);
  FUN_0c330d70();
  FUN_0c330c60();
  return;
}


