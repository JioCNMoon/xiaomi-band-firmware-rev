// FUN_0ca82f04 @ 0xca82f04  (thumb)

undefined4 FUN_0ca82f04(int *param_1)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  uint uVar9;
  undefined4 uVar10;
  char cVar11;
  char *pcVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
LAB_0ca82f8c:
    return 0xffffaf00;
  }
  bVar1 = *(byte *)(*param_1 + 4);
  switch(bVar1) {
  case 3:
    puVar5 = (undefined4 *)param_1[1];
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0x67452301;
    puVar5[3] = 0xefcdab89;
    puVar5[4] = 0x98badcfe;
    puVar5[5] = 0x10325476;
    return 0;
  case 4:
    puVar5 = (undefined4 *)param_1[1];
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0x67452301;
    puVar5[3] = 0xefcdab89;
    puVar5[4] = 0x98badcfe;
    puVar5[5] = 0x10325476;
    puVar5[6] = 0xc3d2e1f0;
    return 0;
  case 5:
    uVar9 = 1;
    goto code_r0x0ca82f52;
  case 6:
    uVar9 = 0;
code_r0x0ca82f52:
    puVar5 = (undefined4 *)param_1[1];
    if (uVar9 < 2) {
      bVar13 = uVar9 == 0;
      puVar5[0x1a] = uVar9;
      uVar7 = 0x6a09e667;
      if (bVar13) {
        uVar10 = 0xbb67ae85;
      }
      else {
        uVar7 = 0xc1059ed8;
        uVar10 = 0x367cd507;
      }
      puVar5[2] = uVar7;
      puVar5[3] = uVar10;
      uVar7 = 0x3c6ef372;
      if (!bVar13) {
        uVar7 = 0x3070dd17;
      }
      uVar10 = 0xa54ff53a;
      uVar6 = 0x510e527f;
      if (!bVar13) {
        uVar10 = 0xf70e5939;
        uVar6 = 0xffc00b31;
      }
      puVar5[5] = uVar10;
      puVar5[6] = uVar6;
      puVar5[4] = uVar7;
      uVar7 = 0x9b05688c;
      if (!bVar13) {
        uVar7 = 0x68581511;
      }
      uVar10 = 0x1f83d9ab;
      puVar5[7] = uVar7;
      if (!bVar13) {
        uVar10 = 0x64f98fa7;
      }
      uVar7 = 0x5be0cd19;
      if (!bVar13) {
        uVar7 = 0xbefa4fa4;
      }
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[8] = uVar10;
      puVar5[9] = uVar7;
      return 0;
    }
    return 0xffffff8c;
  case 7:
    uVar9 = 1;
    goto code_r0x0ca82f64;
  case 8:
    uVar9 = 0;
code_r0x0ca82f64:
    puVar4 = (undefined8 *)param_1[1];
    if (uVar9 < 2) {
      if (uVar9 == 0) {
        uVar14 = 0x6a09e667f3bcc908;
        uVar15 = 0xbb67ae8584caa73b;
        uVar16 = 0x3c6ef372fe94f82b;
        uVar17 = 0xa54ff53a5f1d36f1;
        uVar18 = 0x510e527fade682d1;
        uVar19 = 0x9b05688c2b3e6c1f;
        uVar20 = 0x1f83d9abfb41bd6b;
        uVar21 = 0x5be0cd19137e2179;
      }
      else {
        uVar14 = 0xcbbb9d5dc1059ed8;
        uVar15 = 0x629a292a367cd507;
        uVar16 = 0x9159015a3070dd17;
        uVar17 = 0x152fecd8f70e5939;
        uVar18 = 0x67332667ffc00b31;
        uVar19 = 0x8eb44a8768581511;
        uVar20 = 0xdb0c2e0d64f98fa7;
        uVar21 = 0x47b5481dbefa4fa4;
      }
      puVar4[9] = uVar21;
      puVar4[2] = uVar14;
      puVar4[3] = uVar15;
      puVar4[4] = uVar16;
      puVar4[5] = uVar17;
      puVar4[6] = uVar18;
      puVar4[7] = uVar19;
      puVar4[8] = uVar20;
      uVar7 = 0;
      *puVar4 = 0;
      puVar4[1] = 0;
      *(uint *)(puVar4 + 0x1a) = uVar9;
    }
    else {
      uVar7 = 0xffffff8b;
    }
    return uVar7;
  case 9:
    puVar5 = (undefined4 *)param_1[1];
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0x67452301;
    puVar5[3] = 0xefcdab89;
    puVar5[4] = 0x98badcfe;
    puVar5[5] = 0x10325476;
    puVar5[6] = 0xc3d2e1f0;
    return 0;
  case 10:
    cVar8 = '\x01';
    break;
  case 0xb:
    cVar8 = '\x02';
    break;
  case 0xc:
    cVar8 = '\x03';
    break;
  case 0xd:
    cVar8 = '\x04';
    break;
  default:
    goto LAB_0ca82f8c;
  }
  iVar3 = param_1[1];
  if (cRam200ef070 != '\0') {
    pcVar12 = (char *)0x200ef070;
    cVar11 = cRam200ef070;
    do {
      if (cVar8 == cVar11) {
        *(ushort *)(iVar3 + 0xcc) = *(ushort *)(pcVar12 + 4) >> 3;
        uVar2 = *(ushort *)(pcVar12 + 2);
        *(ushort *)(iVar3 + 0xce) = uVar2 >> 3;
        func_0x0cbbb510(iVar3,0,200,uVar2 >> 3,bVar1 - 3);
        *(undefined4 *)(iVar3 + 200) = 0;
        return 0;
      }
      pcVar12 = pcVar12 + 6;
      cVar11 = *pcVar12;
    } while (cVar11 != '\0');
  }
  return 0xffffff8a;
}


