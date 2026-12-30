// FUN_0c330518 @ 0xc330518  (thumb)

void FUN_0c330518(int param_1,uint *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  int iVar17;
  uint *puVar18;
  
  if (((uint *)(param_1 + 0xa0) < param_2 + 1) && (param_2 < (uint *)(param_1 + 0xa4))) {
    *(byte *)param_2 = (byte)*param_2 ^ *(byte *)(param_1 + 0xa0);
    *(byte *)((int)param_2 + 1) = *(byte *)((int)param_2 + 1) ^ *(byte *)(param_1 + 0xa1);
    *(byte *)((int)param_2 + 2) = *(byte *)((int)param_2 + 2) ^ *(byte *)(param_1 + 0xa2);
    *(byte *)((int)param_2 + 3) = *(byte *)((int)param_2 + 3) ^ *(byte *)(param_1 + 0xa3);
    *(byte *)(param_2 + 1) = (byte)param_2[1] ^ *(byte *)(param_1 + 0xa4);
    *(byte *)((int)param_2 + 5) = *(byte *)((int)param_2 + 5) ^ *(byte *)(param_1 + 0xa5);
    *(byte *)((int)param_2 + 6) = *(byte *)((int)param_2 + 6) ^ *(byte *)(param_1 + 0xa6);
    *(byte *)((int)param_2 + 7) = *(byte *)((int)param_2 + 7) ^ *(byte *)(param_1 + 0xa7);
    *(byte *)(param_2 + 2) = (byte)param_2[2] ^ *(byte *)(param_1 + 0xa8);
    *(byte *)((int)param_2 + 9) = *(byte *)((int)param_2 + 9) ^ *(byte *)(param_1 + 0xa9);
    *(byte *)((int)param_2 + 10) = *(byte *)((int)param_2 + 10) ^ *(byte *)(param_1 + 0xaa);
    *(byte *)((int)param_2 + 0xb) = *(byte *)((int)param_2 + 0xb) ^ *(byte *)(param_1 + 0xab);
    *(byte *)(param_2 + 3) = *(byte *)(param_1 + 0xac) ^ (byte)param_2[3];
    *(byte *)((int)param_2 + 0xd) = *(byte *)(param_1 + 0xad) ^ *(byte *)((int)param_2 + 0xd);
    *(byte *)((int)param_2 + 0xe) = *(byte *)(param_1 + 0xae) ^ *(byte *)((int)param_2 + 0xe);
    *(byte *)((int)param_2 + 0xf) = *(byte *)(param_1 + 0xaf) ^ *(byte *)((int)param_2 + 0xf);
  }
  else {
    *param_2 = *param_2 ^ *(uint *)(param_1 + 0xa0);
    param_2[1] = *(uint *)(param_1 + 0xa4) ^ param_2[1];
    param_2[2] = param_2[2] ^ *(uint *)(param_1 + 0xa8);
    param_2[3] = param_2[3] ^ *(uint *)(param_1 + 0xac);
  }
  iVar17 = param_1 + -0x90;
  while( true ) {
    bVar9 = *(byte *)((byte)*param_2 + 0x2cd05c7c);
    bVar10 = *(byte *)((byte)param_2[1] + 0x2cd05c7c);
    bVar1 = *(byte *)(*(byte *)((int)param_2 + 0xd) + 0x2cd05c7c);
    bVar2 = *(byte *)(*(byte *)((int)param_2 + 5) + 0x2cd05c7c);
    bVar11 = *(byte *)((byte)param_2[2] + 0x2cd05c7c);
    bVar3 = *(byte *)((byte)param_2[3] + 0x2cd05c7c);
    bVar4 = *(byte *)(*(byte *)((int)param_2 + 1) + 0x2cd05c7c);
    bVar5 = *(byte *)(*(byte *)((int)param_2 + 9) + 0x2cd05c7c);
    bVar12 = *(byte *)(*(byte *)((int)param_2 + 10) + 0x2cd05c7c);
    bVar13 = *(byte *)(*(byte *)((int)param_2 + 0xe) + 0x2cd05c7c);
    bVar14 = *(byte *)(*(byte *)((int)param_2 + 2) + 0x2cd05c7c);
    bVar6 = *(byte *)(*(byte *)((int)param_2 + 6) + 0x2cd05c7c);
    bVar15 = *(byte *)(*(byte *)((int)param_2 + 7) + 0x2cd05c7c);
    bVar16 = *(byte *)(*(byte *)((int)param_2 + 0xb) + 0x2cd05c7c);
    bVar7 = *(byte *)(*(byte *)((int)param_2 + 0xf) + 0x2cd05c7c);
    param_2[1] = CONCAT13(bVar16,CONCAT12(bVar13,CONCAT11(bVar4,bVar10)));
    param_2[2] = CONCAT13(bVar7,CONCAT12(bVar14,CONCAT11(bVar2,bVar11)));
    bVar8 = *(byte *)(*(byte *)((int)param_2 + 3) + 0x2cd05c7c);
    *param_2 = CONCAT13(bVar15,CONCAT12(bVar12,CONCAT11(bVar1,bVar9)));
    param_2[3] = CONCAT13(bVar8,CONCAT12(bVar6,CONCAT11(bVar5,bVar3)));
    *(byte *)param_2 = bVar9 ^ *(byte *)(param_1 + 0x90);
    *(byte *)((int)param_2 + 1) = *(byte *)(param_1 + 0x91) ^ bVar1;
    *(byte *)((int)param_2 + 2) = bVar12 ^ *(byte *)(param_1 + 0x92);
    *(byte *)((int)param_2 + 3) = bVar15 ^ *(byte *)(param_1 + 0x93);
    *(byte *)(param_2 + 1) = *(byte *)(param_1 + 0x94) ^ bVar10;
    *(byte *)((int)param_2 + 5) = *(byte *)(param_1 + 0x95) ^ bVar4;
    *(byte *)((int)param_2 + 6) = *(byte *)(param_1 + 0x96) ^ bVar13;
    *(byte *)((int)param_2 + 7) = bVar16 ^ *(byte *)(param_1 + 0x97);
    *(byte *)(param_2 + 2) = *(byte *)(param_1 + 0x98) ^ bVar11;
    *(byte *)((int)param_2 + 9) = *(byte *)(param_1 + 0x99) ^ bVar2;
    *(byte *)((int)param_2 + 10) = *(byte *)(param_1 + 0x9a) ^ bVar14;
    *(byte *)((int)param_2 + 0xb) = bVar7 ^ *(byte *)(param_1 + 0x9b);
    *(byte *)(param_2 + 3) = *(byte *)(param_1 + 0x9c) ^ bVar3;
    *(byte *)((int)param_2 + 0xd) = *(byte *)(param_1 + 0x9d) ^ bVar5;
    *(byte *)((int)param_2 + 0xe) = bVar6 ^ *(byte *)(param_1 + 0x9e);
    *(byte *)((int)param_2 + 0xf) = bVar8 ^ *(byte *)(param_1 + 0x9f);
    puVar18 = param_2;
    if (param_1 == iVar17) break;
    do {
      bVar1 = (byte)*puVar18;
      bVar2 = *(byte *)((int)puVar18 + 1);
      bVar3 = *(byte *)((int)puVar18 + 2);
      bVar4 = *(byte *)((int)puVar18 + 3);
      bVar5 = ((char)bVar1 >> 7) * -0x1b ^ bVar1 << 1;
      bVar16 = ((char)bVar2 >> 7) * -0x1b ^ bVar2 << 1;
      bVar14 = ((char)bVar3 >> 7) * -0x1b ^ bVar3 << 1;
      bVar6 = ((char)bVar5 >> 7) * -0x1b ^ (byte)((int)(char)bVar5 << 1);
      bVar15 = ((char)bVar4 >> 7) * -0x1b ^ bVar4 << 1;
      bVar12 = ((char)bVar16 >> 7) * -0x1b ^ (byte)((int)(char)bVar16 << 1);
      bVar13 = ((char)bVar14 >> 7) * -0x1b ^ (byte)((int)(char)bVar14 << 1);
      bVar7 = ((char)bVar15 >> 7) * -0x1b ^ (byte)((int)(char)bVar15 << 1);
      bVar8 = ((char)bVar12 >> 7) * -0x1b ^ (byte)((int)(char)bVar12 << 1);
      bVar9 = ((char)bVar6 >> 7) * -0x1b ^ (byte)((int)(char)bVar6 << 1);
      bVar10 = ((char)bVar13 >> 7) * -0x1b ^ (byte)((int)(char)bVar13 << 1);
      bVar11 = ((char)bVar7 >> 7) * -0x1b ^ (byte)((int)(char)bVar7 << 1);
      *(byte *)puVar18 =
           bVar11 ^ bVar10 ^ bVar13 ^ bVar16 ^ bVar4 ^ bVar2 ^ bVar3 ^ bVar8 ^ bVar9 ^ bVar5 ^ bVar6
      ;
      *(byte *)((int)puVar18 + 3) =
           bVar10 ^ bVar8 ^ bVar9 ^ bVar12 ^ bVar5 ^ bVar3 ^ bVar1 ^ bVar2 ^ bVar11 ^ bVar7 ^ bVar15
      ;
      *(byte *)((int)puVar18 + 1) =
           bVar11 ^ bVar10 ^ bVar9 ^ bVar7 ^ bVar14 ^ bVar4 ^ bVar1 ^ bVar3 ^
           bVar8 ^ bVar16 ^ bVar12;
      *(byte *)((int)puVar18 + 2) =
           bVar11 ^ bVar9 ^ bVar6 ^ bVar15 ^ bVar4 ^ bVar1 ^ bVar2 ^ bVar8 ^
           bVar10 ^ bVar14 ^ bVar13;
      puVar18 = puVar18 + 1;
    } while (puVar18 != param_2 + 4);
    param_1 = param_1 + -0x10;
  }
  return;
}


