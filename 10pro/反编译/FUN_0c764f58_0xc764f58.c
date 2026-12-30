// FUN_0c764f58 @ 0xc764f58  (thumb)

void FUN_0c764f58(void)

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
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte *pbVar26;
  char cVar27;
  
  FUN_0c764d60(0);
  pbVar26 = pbRam2013c474;
  cVar27 = '\x01';
  do {
    FUN_0c764e14();
    bVar1 = pbVar26[0xd];
    bVar2 = pbVar26[0xe];
    bVar3 = pbVar26[1];
    bVar4 = pbVar26[2];
    bVar5 = pbVar26[9];
    bVar6 = pbVar26[3];
    bVar7 = pbVar26[7];
    bVar8 = pbVar26[4];
    bVar9 = pbVar26[8];
    bVar21 = bVar8 ^ bVar5;
    bVar22 = bVar2 ^ bVar6;
    bVar10 = pbVar26[0xc];
    bVar23 = bVar9 ^ bVar1;
    bVar11 = pbVar26[0xf];
    bVar12 = pbVar26[5];
    bVar13 = pbVar26[10];
    bVar14 = pbVar26[6];
    bVar15 = pbVar26[0xb];
    bVar16 = *pbVar26;
    bVar24 = bVar4 ^ bVar7;
    bVar25 = bVar10 ^ bVar3;
    bVar17 = bVar14 ^ bVar15;
    bVar18 = bVar16 ^ bVar12;
    bVar19 = bVar13 ^ bVar11;
    bVar20 = bVar18 ^ bVar19;
    *pbVar26 = ((char)bVar18 >> 7) * -0x1b ^ bVar18 << 1 ^ bVar16 ^ bVar20;
    pbVar26[1] = ((char)(bVar12 ^ bVar13) >> 7) * -0x1b ^ (bVar12 ^ bVar13) << 1 ^ bVar12 ^ bVar20;
    pbVar26[2] = ((char)bVar19 >> 7) * -0x1b ^ bVar19 << 1 ^ bVar13 ^ bVar20;
    pbVar26[3] = ((char)(bVar16 ^ bVar11) >> 7) * -0x1b ^ (bVar16 ^ bVar11) << 1 ^ bVar20 ^ bVar11;
    bVar11 = bVar21 ^ bVar22;
    pbVar26[4] = ((char)bVar21 >> 7) * -0x1b ^ bVar21 << 1 ^ bVar8 ^ bVar11;
    pbVar26[5] = ((char)(bVar5 ^ bVar2) >> 7) * -0x1b ^ (bVar5 ^ bVar2) << 1 ^ bVar5 ^ bVar11;
    pbVar26[6] = ((char)bVar22 >> 7) * -0x1b ^ bVar22 << 1 ^ bVar11 ^ bVar2;
    pbVar26[7] = ((char)(bVar6 ^ bVar8) >> 7) * -0x1b ^ (bVar6 ^ bVar8) << 1 ^ bVar11 ^ bVar6;
    bVar2 = bVar23 ^ bVar24;
    pbVar26[8] = ((char)bVar23 >> 7) * -0x1b ^ bVar23 << 1 ^ bVar9 ^ bVar2;
    pbVar26[10] = ((char)bVar24 >> 7) * -0x1b ^ bVar24 << 1 ^ bVar2 ^ bVar4;
    pbVar26[9] = ((char)(bVar1 ^ bVar4) >> 7) * -0x1b ^ (bVar1 ^ bVar4) << 1 ^ bVar2 ^ bVar1;
    bVar1 = bVar25 ^ bVar17;
    pbVar26[0xb] = ((char)(bVar7 ^ bVar9) >> 7) * -0x1b ^ (bVar7 ^ bVar9) << 1 ^ bVar2 ^ bVar7;
    pbVar26[0xc] = bVar10 ^ bVar1 ^ ((char)bVar25 >> 7) * -0x1b ^ bVar25 << 1;
    pbVar26[0xd] = ((char)(bVar3 ^ bVar14) >> 7) * -0x1b ^ (bVar3 ^ bVar14) << 1 ^ bVar3 ^ bVar1;
    pbVar26[0xe] = ((char)bVar17 >> 7) * -0x1b ^ bVar17 << 1 ^ bVar14 ^ bVar1;
    pbVar26[0xf] = ((char)(bVar10 ^ bVar15) >> 7) * -0x1b ^ (bVar10 ^ bVar15) << 1 ^ bVar1 ^ bVar15;
    FUN_0c764d60(cVar27);
    cVar27 = cVar27 + '\x01';
  } while (cVar27 != '\n');
  FUN_0c764e14();
  bVar1 = pbVar26[1];
  pbVar26[1] = pbVar26[5];
  pbVar26[5] = pbVar26[9];
  bVar2 = pbVar26[2];
  pbVar26[9] = pbVar26[0xd];
  pbVar26[0xd] = bVar1;
  bVar1 = pbVar26[6];
  pbVar26[2] = pbVar26[10];
  pbVar26[10] = bVar2;
  bVar2 = pbVar26[3];
  pbVar26[6] = pbVar26[0xe];
  pbVar26[0xe] = bVar1;
  pbVar26[3] = pbVar26[0xf];
  pbVar26[0xf] = pbVar26[0xb];
  pbVar26[0xb] = pbVar26[7];
  pbVar26[7] = bVar2;
  FUN_0c764d60(10);
  return;
}


