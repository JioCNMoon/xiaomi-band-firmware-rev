// FUN_0ca9469c @ 0xca9469c  (thumb)

int FUN_0ca9469c(int param_1)

{
  byte bVar1;
  ushort uVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  uint uVar8;
  undefined4 uVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  char *pcVar13;
  undefined4 in_lr;
  bool bVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  
  FUN_0ca82d28(*(int *)(param_1 + 0x40) + 0x260);
  FUN_0ca82d14(*(int *)(param_1 + 0x40) + 0x260);
  iVar12 = *(int *)(param_1 + 0x40);
  uVar6 = FUN_0ca82cf0(6);
  iVar12 = FUN_0ca82e30(iVar12 + 0x260,uVar6,0);
  if ((iVar12 != 0) || (iVar12 = FUN_0ca82f04(*(int *)(param_1 + 0x40) + 0x260), iVar12 != 0)) {
    return iVar12;
  }
  FUN_0ca82d28(*(int *)(param_1 + 0x40) + 0x26c);
  FUN_0ca82d14(*(int *)(param_1 + 0x40) + 0x26c);
  iVar12 = *(int *)(param_1 + 0x40);
  uVar6 = FUN_0ca82cf0(7);
  iVar12 = FUN_0ca82e30(iVar12 + 0x26c,uVar6,0);
  if (iVar12 != 0) {
    return iVar12;
  }
  iVar12 = *(int *)(param_1 + 0x40);
  if (((int *)(iVar12 + 0x26c) == (int *)0x0) || (iVar11 = *(int *)(iVar12 + 0x26c), iVar11 == 0)) {
LAB_0ca82f8c:
    return -0x5100;
  }
  bVar1 = *(byte *)(iVar11 + 4);
  switch(bVar1) {
  case 3:
    puVar4 = *(undefined4 **)(iVar12 + 0x270);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0x67452301;
    puVar4[3] = 0xefcdab89;
    puVar4[4] = 0x98badcfe;
    puVar4[5] = 0x10325476;
    return 0;
  case 4:
    puVar4 = *(undefined4 **)(iVar12 + 0x270);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0x67452301;
    puVar4[3] = 0xefcdab89;
    puVar4[4] = 0x98badcfe;
    puVar4[5] = 0x10325476;
    puVar4[6] = 0xc3d2e1f0;
    return 0;
  case 5:
    uVar8 = 1;
    goto code_r0x0ca82f52;
  case 6:
    uVar8 = 0;
code_r0x0ca82f52:
    puVar4 = *(undefined4 **)(iVar12 + 0x270);
    if (1 < uVar8) {
      return -0x74;
    }
    bVar14 = uVar8 == 0;
    puVar4[0x1a] = uVar8;
    uVar6 = 0x6a09e667;
    if (bVar14) {
      uVar9 = 0xbb67ae85;
    }
    else {
      uVar6 = 0xc1059ed8;
      uVar9 = 0x367cd507;
    }
    puVar4[2] = uVar6;
    puVar4[3] = uVar9;
    uVar6 = 0x3c6ef372;
    if (!bVar14) {
      uVar6 = 0x3070dd17;
    }
    uVar9 = 0xa54ff53a;
    uVar5 = 0x510e527f;
    if (!bVar14) {
      uVar9 = 0xf70e5939;
      uVar5 = 0xffc00b31;
    }
    puVar4[5] = uVar9;
    puVar4[6] = uVar5;
    puVar4[4] = uVar6;
    uVar6 = 0x9b05688c;
    if (!bVar14) {
      uVar6 = 0x68581511;
    }
    uVar9 = 0x1f83d9ab;
    puVar4[7] = uVar6;
    if (!bVar14) {
      uVar9 = 0x64f98fa7;
    }
    uVar6 = 0x5be0cd19;
    if (!bVar14) {
      uVar6 = 0xbefa4fa4;
    }
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[8] = uVar9;
    puVar4[9] = uVar6;
    return 0;
  case 7:
    uVar8 = 1;
    goto code_r0x0ca82f64;
  case 8:
    uVar8 = 0;
code_r0x0ca82f64:
    puVar3 = *(undefined8 **)(iVar12 + 0x270);
    if (uVar8 < 2) {
      if (uVar8 == 0) {
        uVar15 = 0x6a09e667f3bcc908;
        uVar16 = 0xbb67ae8584caa73b;
        uVar17 = 0x3c6ef372fe94f82b;
        uVar18 = 0xa54ff53a5f1d36f1;
        uVar19 = 0x510e527fade682d1;
        uVar20 = 0x9b05688c2b3e6c1f;
        uVar21 = 0x1f83d9abfb41bd6b;
        uVar22 = 0x5be0cd19137e2179;
      }
      else {
        uVar15 = 0xcbbb9d5dc1059ed8;
        uVar16 = 0x629a292a367cd507;
        uVar17 = 0x9159015a3070dd17;
        uVar18 = 0x152fecd8f70e5939;
        uVar19 = 0x67332667ffc00b31;
        uVar20 = 0x8eb44a8768581511;
        uVar21 = 0xdb0c2e0d64f98fa7;
        uVar22 = 0x47b5481dbefa4fa4;
      }
      puVar3[9] = uVar22;
      puVar3[2] = uVar15;
      puVar3[3] = uVar16;
      puVar3[4] = uVar17;
      puVar3[5] = uVar18;
      puVar3[6] = uVar19;
      puVar3[7] = uVar20;
      puVar3[8] = uVar21;
      iVar12 = 0;
      *puVar3 = 0;
      puVar3[1] = 0;
      *(uint *)(puVar3 + 0x1a) = uVar8;
    }
    else {
      iVar12 = -0x75;
    }
    return iVar12;
  case 9:
    puVar4 = *(undefined4 **)(iVar12 + 0x270);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0x67452301;
    puVar4[3] = 0xefcdab89;
    puVar4[4] = 0x98badcfe;
    puVar4[5] = 0x10325476;
    puVar4[6] = 0xc3d2e1f0;
    return 0;
  case 10:
    cVar7 = '\x01';
    break;
  case 0xb:
    cVar7 = '\x02';
    break;
  case 0xc:
    cVar7 = '\x03';
    break;
  case 0xd:
    cVar7 = '\x04';
    break;
  default:
    goto LAB_0ca82f8c;
  }
  iVar12 = *(int *)(iVar12 + 0x270);
  if (cRam200ef070 != '\0') {
    pcVar13 = (char *)0x200ef070;
    cVar10 = cRam200ef070;
    do {
      if (cVar7 == cVar10) {
        *(ushort *)(iVar12 + 0xcc) = *(ushort *)(pcVar13 + 4) >> 3;
        uVar2 = *(ushort *)(pcVar13 + 2);
        *(ushort *)(iVar12 + 0xce) = uVar2 >> 3;
        func_0x0cbbb510(iVar12,0,200,uVar2 >> 3,bVar1 - 3,unaff_r4,unaff_r7,in_lr);
        *(undefined4 *)(iVar12 + 200) = 0;
        return 0;
      }
      pcVar13 = pcVar13 + 6;
      cVar10 = *pcVar13;
    } while (cVar10 != '\0');
  }
  return -0x76;
}


