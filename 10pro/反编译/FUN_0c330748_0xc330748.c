// FUN_0c330748 @ 0xc330748  (thumb)

void FUN_0c330748(void)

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
  char cVar11;
  byte bVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint in_r3;
  uint uVar18;
  uint *puVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  int *unaff_r7;
  uint unaff_r9;
  uint *unaff_r10;
  uint in_r12;
  uint uVar25;
  uint in_lr;
  
  do {
    bVar1 = *(byte *)((int)unaff_r10 + 3);
    uVar18 = in_r3 * 0x1b ^ unaff_r9 << 1;
    uVar24 = (in_r12 >> 7) * 0x1b ^ in_r12 << 1;
    unaff_r7[9] = uVar18 & 0xff;
    uVar20 = (in_lr >> 7) * 0x1b ^ in_lr << 1;
    uVar13 = ((int)(uVar18 << 0x18) >> 0x1f) * -0x1b ^ (int)(char)uVar18 << 1;
    bVar2 = (byte)uVar24;
    bVar12 = ((char)bVar1 >> 7) * -0x1b ^ bVar1 << 1;
    cVar11 = (char)uVar20;
    unaff_r7[0xb] = ((int)(uVar24 << 0x18) >> 0x1f) * -0x1b ^ (int)(char)bVar2 << 1;
    unaff_r7[10] = (int)(char)uVar18;
    bVar10 = (cVar11 >> 7) * -0x1b ^ (byte)((int)cVar11 << 1);
    unaff_r7[7] = (int)cVar11;
    unaff_r7[8] = (int)(char)bVar2;
    bVar5 = ((char)bVar12 >> 7) * -0x1b ^ (byte)((int)(char)bVar12 << 1);
    unaff_r7[6] = (int)(char)bVar12;
    unaff_r7[5] = uVar13;
    unaff_r7[4] = uVar20 & 0xff ^ (uint)bVar1 ^ unaff_r9 ^ in_lr;
    bVar3 = (byte)unaff_r7[5];
    unaff_r7[10] = unaff_r7[10] ^ (int)(char)bVar3;
    bVar4 = (byte)unaff_r7[0xb];
    bVar6 = ((char)unaff_r7[0xb] >> 7) * -0x1b ^ (byte)((int)(char)bVar4 << 1);
    unaff_r7[0xb] = unaff_r7[0xb] & 0xffU ^ unaff_r7[9] ^ in_lr ^ unaff_r9 ^ in_r12;
    iVar14 = unaff_r7[7];
    bVar7 = ((char)uVar13 >> 7) * -0x1b ^ (byte)((int)(char)bVar3 << 1);
    iVar21 = unaff_r7[8];
    bVar8 = ((char)bVar10 >> 7) * -0x1b ^ (byte)((int)(char)bVar10 << 1);
    iVar15 = unaff_r7[4];
    iVar16 = unaff_r7[6];
    bVar9 = ((char)bVar5 >> 7) * -0x1b ^ (byte)((int)(char)bVar5 << 1);
    iVar17 = unaff_r7[0xb];
    *(byte *)unaff_r10 =
         bVar9 ^ bVar8 ^ bVar10 ^ bVar2 ^ bVar1 ^ (byte)in_r12 ^ (byte)in_lr ^ bVar6 ^
         bVar7 ^ (byte)unaff_r7[10];
    puVar19 = (uint *)unaff_r7[3];
    *(byte *)((int)unaff_r10 + 3) =
         bVar8 ^ bVar6 ^ bVar7 ^ (byte)iVar17 ^ bVar9 ^ bVar5 ^ (byte)iVar16;
    *(byte *)((int)unaff_r10 + 1) =
         bVar9 ^ bVar8 ^ bVar7 ^ bVar5 ^ (byte)iVar15 ^ bVar6 ^ (byte)iVar21 ^ bVar4;
    *(byte *)((int)unaff_r10 + 2) =
         bVar9 ^ bVar7 ^ bVar3 ^ bVar12 ^ bVar1 ^ (byte)(unaff_r9 ^ in_r12) ^ bVar6 ^
         bVar8 ^ (byte)iVar14 ^ bVar10;
    unaff_r10 = unaff_r10 + 1;
    if (unaff_r10 == puVar19) {
      unaff_r10 = (uint *)unaff_r7[1];
      iVar16 = unaff_r7[2];
      bVar3 = *(byte *)((byte)*unaff_r10 + 0x2cd05c7c);
      bVar4 = *(byte *)((byte)unaff_r10[1] + 0x2cd05c7c);
      bVar1 = *(byte *)(*(byte *)((int)unaff_r10 + 5) + 0x2cd05c7c);
      unaff_r7[8] = (uint)*(byte *)(*(byte *)((int)unaff_r10 + 0xd) + 0x2cd05c7c);
      uVar13 = unaff_r10[2];
      unaff_r7[6] = (uint)bVar1;
      uVar18 = unaff_r10[3];
      unaff_r7[10] = (uint)*(byte *)((byte)uVar13 + 0x2cd05c7c);
      bVar2 = *(byte *)((int)unaff_r10 + 9);
      bVar1 = *(byte *)(*(byte *)((int)unaff_r10 + 1) + 0x2cd05c7c);
      unaff_r7[9] = (uint)*(byte *)((byte)uVar18 + 0x2cd05c7c);
      bVar2 = *(byte *)(bVar2 + 0x2cd05c7c);
      bVar5 = *(byte *)(*(byte *)((int)unaff_r10 + 10) + 0x2cd05c7c);
      unaff_r7[7] = (uint)bVar1;
      bVar1 = *(byte *)((int)unaff_r10 + 0xe);
      unaff_r7[0xb] = (uint)bVar4;
      unaff_r7[5] = (uint)bVar2;
      bVar2 = *(byte *)((int)unaff_r10 + 2);
      unaff_r7[4] = (uint)*(byte *)(bVar1 + 0x2cd05c7c);
      uVar25 = (uint)*(byte *)(bVar2 + 0x2cd05c7c);
      unaff_r7[2] = uVar25;
      uVar24 = unaff_r7[10];
      uVar22 = unaff_r7[8];
      uVar23 = unaff_r7[6];
      uVar13 = unaff_r7[9];
      uVar18 = unaff_r7[5];
      bVar1 = *(byte *)(*(byte *)((int)unaff_r10 + 6) + 0x2cd05c7c);
      bVar4 = *(byte *)(*(byte *)((int)unaff_r10 + 7) + 0x2cd05c7c);
      bVar6 = *(byte *)(*(byte *)((int)unaff_r10 + 0xb) + 0x2cd05c7c);
      uVar20 = (uint)*(byte *)(*(byte *)((int)unaff_r10 + 0xf) + 0x2cd05c7c);
      unaff_r10[1] = unaff_r7[0xb] & 0xffU | (unaff_r7[7] & 0xffU) << 8 |
                     (unaff_r7[4] & 0xffU) << 0x10 | (uint)bVar6 << 0x18;
      unaff_r7[1] = uVar20;
      unaff_r10[2] = uVar24 & 0xff | (uVar23 & 0xff) << 8 | uVar25 << 0x10 | uVar20 << 0x18;
      bVar2 = *(byte *)(*(byte *)((int)unaff_r10 + 3) + 0x2cd05c7c);
      *unaff_r10 = (uint)bVar3 | (uVar22 & 0xff) << 8 | (uint)bVar5 << 0x10 | (uint)bVar4 << 0x18;
      unaff_r10[3] = uVar13 & 0xff | (uVar18 & 0xff) << 8 | (uint)bVar1 << 0x10 |
                     (uint)bVar2 << 0x18;
      iVar14 = unaff_r7[8];
      *(byte *)unaff_r10 = bVar3 ^ *(byte *)(iVar16 + 0x80);
      *(byte *)((int)unaff_r10 + 1) = *(byte *)(iVar16 + 0x81) ^ (byte)iVar14;
      *(byte *)((int)unaff_r10 + 2) = bVar5 ^ *(byte *)(iVar16 + 0x82);
      *(byte *)((int)unaff_r10 + 3) = bVar4 ^ *(byte *)(iVar16 + 0x83);
      iVar14 = unaff_r7[7];
      *(byte *)(unaff_r10 + 1) = *(byte *)(iVar16 + 0x84) ^ (byte)unaff_r7[0xb];
      iVar15 = unaff_r7[10];
      *(byte *)((int)unaff_r10 + 5) = *(byte *)(iVar16 + 0x85) ^ (byte)iVar14;
      iVar14 = unaff_r7[9];
      *(byte *)((int)unaff_r10 + 6) = *(byte *)(iVar16 + 0x86) ^ (byte)unaff_r7[4];
      *(byte *)((int)unaff_r10 + 7) = bVar6 ^ *(byte *)(iVar16 + 0x87);
      *(byte *)(unaff_r10 + 2) = *(byte *)(iVar16 + 0x88) ^ (byte)iVar15;
      *(byte *)((int)unaff_r10 + 9) = *(byte *)(iVar16 + 0x89) ^ (byte)unaff_r7[6];
      *(byte *)((int)unaff_r10 + 10) = *(byte *)(iVar16 + 0x8a) ^ (byte)unaff_r7[2];
      *(byte *)((int)unaff_r10 + 0xb) = (byte)unaff_r7[1] ^ *(byte *)(iVar16 + 0x8b);
      *(byte *)(unaff_r10 + 3) = *(byte *)(iVar16 + 0x8c) ^ (byte)iVar14;
      *(byte *)((int)unaff_r10 + 0xd) = *(byte *)(iVar16 + 0x8d) ^ (byte)unaff_r7[5];
      *(byte *)((int)unaff_r10 + 0xe) = bVar1 ^ *(byte *)(iVar16 + 0x8e);
      *(byte *)((int)unaff_r10 + 0xf) = bVar2 ^ *(byte *)(iVar16 + 0x8f);
      if (iVar16 + -0x10 == *unaff_r7) {
        return;
      }
      unaff_r7[1] = (int)unaff_r10;
      unaff_r7[2] = iVar16 + -0x10;
    }
    unaff_r9 = (uint)(byte)*unaff_r10;
    in_r12 = (uint)*(byte *)((int)unaff_r10 + 1);
    in_r3 = (uint)(byte)((byte)*unaff_r10 >> 7);
    in_lr = (uint)*(byte *)((int)unaff_r10 + 2);
  } while( true );
}


