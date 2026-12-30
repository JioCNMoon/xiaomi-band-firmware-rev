// FUN_0c0cb020 @ 0xc0cb020  (thumb)

int FUN_0c0cb020(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  undefined2 uVar6;
  byte *pbVar7;
  uint uVar8;
  uint *unaff_r4;
  uint uVar9;
  byte *pbVar10;
  int unaff_r6;
  int unaff_r7;
  byte *pbVar11;
  uint unaff_r9;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  byte *pbVar15;
  undefined4 uStack00000000;
  uint uStack00000004;
  
  if (param_2 >> 3 < param_1) {
    return 3;
  }
  uStack00000004 = (unaff_r9 << 9) >> 0x1f;
  uStack00000000 = param_4;
  iVar3 = FUN_0c0c9a28(unaff_r7 + 0x14U);
  if (iVar3 != 0) {
    return iVar3;
  }
  if ((unaff_r9 & 0x500000) != 0) {
    return 0;
  }
  if (*(char *)((int)unaff_r4 + 0x12) != '\a') {
    return 0;
  }
  *(undefined4 *)(unaff_r7 + 0xc) = **(undefined4 **)(unaff_r6 + 0x54);
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  if (*(int *)(unaff_r7 + 0xc) == 0) {
    return 0x21;
  }
  uVar9 = *unaff_r4;
  uVar12 = unaff_r4[1];
  if ((0 < (int)uVar12) && ((int)((ulonglong)uVar12 * (ulonglong)uVar9 >> 0x20) != 0)) {
    pbVar13 = (byte *)0x0;
    iVar3 = 6;
    goto LAB_0c0cb0b4;
  }
  uStack00000000 = 0;
  uStack00000004 = unaff_r7 + 0x14U;
  pbVar13 = (byte *)FUN_0c44f778(**(undefined4 **)(unaff_r7 + 0xc),1,0,uVar12 * uVar9);
  iVar3 = *(int *)(unaff_r7 + 0x14);
  if (iVar3 != 0) goto LAB_0c0cb0b4;
  pbVar11 = (byte *)unaff_r4[3];
  if ((int)unaff_r4[2] < 0) {
    pbVar11 = pbVar11 + -(unaff_r4[2] * (*unaff_r4 - 1));
  }
  pbVar10 = pbVar13;
  if ((int)uVar12 < 0) {
    pbVar10 = pbVar13 + -(uVar12 * (uVar9 - 1));
  }
  switch(*(undefined1 *)((int)unaff_r4 + 0x12)) {
  case 1:
    for (uVar9 = *unaff_r4; uVar9 != 0; uVar9 = uVar9 - 1) {
      uVar14 = unaff_r4[1];
      uVar8 = uVar14 >> 3;
      pbVar7 = pbVar10;
      for (pbVar15 = pbVar11; pbVar15 != pbVar11 + (uVar14 >> 3); pbVar15 = pbVar15 + 1) {
        bVar5 = *pbVar15;
        uVar4 = (uint)bVar5;
        *pbVar7 = (byte)((int)uVar4 >> 7);
        pbVar7[1] = (byte)((uVar4 << 0x19) >> 0x1f);
        pbVar7[2] = (byte)((uVar4 << 0x1a) >> 0x1f);
        pbVar7[3] = (byte)((uVar4 << 0x1b) >> 0x1f);
        pbVar7[4] = (byte)((uVar4 << 0x1c) >> 0x1f);
        pbVar7[5] = (byte)((uVar4 << 0x1d) >> 0x1f);
        pbVar7[6] = (byte)((uVar4 << 0x1e) >> 0x1f);
        pbVar7[7] = bVar5 & 1;
        pbVar7 = pbVar7 + 8;
      }
      uVar14 = unaff_r4[1];
      if ((uVar14 & 7) != 0) {
        uVar4 = (uint)pbVar11[uVar8];
        pbVar7 = pbVar10 + uVar8 * 8;
        do {
          pbVar15 = pbVar7 + 1;
          *pbVar7 = (byte)uVar4 >> 7;
          uVar4 = uVar4 << 1;
          pbVar7 = pbVar15;
        } while (pbVar10 + uVar8 * 8 + (uVar14 & 7) != pbVar15);
      }
      pbVar10 = pbVar10 + uVar12;
      pbVar11 = pbVar11 + unaff_r4[2];
    }
    uVar6 = 2;
    break;
  case 2:
  case 5:
  case 6:
    uVar9 = unaff_r4[1];
    for (uVar14 = *unaff_r4; uVar14 != 0; uVar14 = uVar14 - 1) {
      *(uint *)(unaff_r7 + 8) = uVar9;
      func_0x0c4349f0(pbVar10,pbVar11);
      uVar9 = *(uint *)(unaff_r7 + 8);
      pbVar11 = pbVar11 + unaff_r4[2];
      pbVar10 = pbVar10 + uVar12;
    }
    goto code_r0x0c0cb1e0;
  case 3:
    for (uVar9 = *unaff_r4; uVar9 != 0; uVar9 = uVar9 - 1) {
      uVar14 = unaff_r4[1];
      uVar8 = uVar14 >> 2;
      pbVar7 = pbVar10;
      for (pbVar15 = pbVar11; pbVar15 != pbVar11 + (uVar14 >> 2); pbVar15 = pbVar15 + 1) {
        bVar5 = *pbVar15;
        uVar4 = (uint)bVar5;
        *pbVar7 = (byte)((int)uVar4 >> 6);
        pbVar7[1] = (byte)((uVar4 << 0x1a) >> 0x1e);
        pbVar7[2] = (byte)((uVar4 << 0x1c) >> 0x1e);
        pbVar7[3] = bVar5 & 3;
        pbVar7 = pbVar7 + 4;
      }
      uVar14 = unaff_r4[1];
      if ((uVar14 & 3) != 0) {
        uVar4 = (uint)pbVar11[uVar8];
        pbVar7 = pbVar10 + uVar8 * 4;
        do {
          pbVar15 = pbVar7 + 1;
          *pbVar7 = (byte)uVar4 >> 6;
          uVar4 = uVar4 << 2;
          pbVar7 = pbVar15;
        } while (pbVar10 + uVar8 * 4 + (uVar14 & 3) != pbVar15);
      }
      pbVar10 = pbVar10 + uVar12;
      pbVar11 = pbVar11 + unaff_r4[2];
    }
    uVar6 = 4;
    break;
  case 4:
    uVar9 = *unaff_r4;
    while (uVar9 != 0) {
      uVar14 = unaff_r4[1] >> 1;
      for (uVar8 = 0; uVar14 != uVar8; uVar8 = uVar8 + 1) {
        bVar5 = pbVar11[uVar8];
        pbVar10[uVar8 * 2] = (byte)((int)(uint)bVar5 >> 4);
        pbVar10[uVar8 * 2 + 1] = bVar5 & 0xf;
      }
      uVar9 = uVar9 - 1;
      if ((int)(unaff_r4[1] << 0x1f) < 0) {
        pbVar10[uVar14 * 2] = pbVar11[uVar14] >> 4;
      }
      pbVar10 = pbVar10 + uVar12;
      pbVar11 = pbVar11 + unaff_r4[2];
    }
    uVar6 = 0x10;
    break;
  case 7:
    for (uVar9 = *unaff_r4; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(byte **)(unaff_r7 + 8) = pbVar10 + unaff_r4[1];
      pbVar7 = pbVar11;
      for (pbVar15 = pbVar10; *(byte **)(unaff_r7 + 8) != pbVar15; pbVar15 = pbVar15 + 1) {
        bVar5 = pbVar7[3];
        if (bVar5 != 0) {
          bVar1 = pbVar7[1];
          *(uint *)(unaff_r7 + 4) = (uint)pbVar7[2];
          sVar2 = (short)*(undefined4 *)(unaff_r7 + 4);
          bVar5 = bVar5 - (char)(((uint)((int)sVar2 * (int)sVar2 * 0x366d +
                                        (int)(short)(ushort)*pbVar7 * (int)(short)(ushort)*pbVar7 *
                                        0x127c + (int)(short)(ushort)bVar1 *
                                                 (int)(short)(ushort)bVar1 * 0xb717) >> 0x10) /
                                (uint)bVar5);
        }
        *pbVar15 = bVar5;
        pbVar7 = pbVar7 + 4;
      }
      pbVar10 = pbVar10 + uVar12;
      pbVar11 = pbVar11 + unaff_r4[2];
    }
code_r0x0c0cb1e0:
    uVar6 = 0x100;
    break;
  default:
    uVar6 = 0;
  }
  iVar3 = *(int *)(unaff_r7 + 0x14);
  if (iVar3 == 0) {
    *(undefined2 *)(unaff_r4 + 4) = uVar6;
    *(undefined1 *)((int)unaff_r4 + 0x12) = 2;
    unaff_r4[2] = uVar12;
    iVar3 = *(int *)(unaff_r6 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    FUN_0c0b6ae4(iVar3);
    *(byte **)(iVar3 + 0x58) = pbVar13;
    iVar3 = *(int *)(*(int *)(unaff_r6 + 0x54) + 0x9c);
    *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) | 1;
    iVar3 = *(int *)(unaff_r7 + 0xc);
  }
  else {
LAB_0c0cb0b4:
    *(int *)(unaff_r7 + 8) = iVar3;
    FUN_0c0b66ba(**(undefined4 **)(unaff_r7 + 0xc),pbVar13);
    iVar3 = *(int *)(unaff_r7 + 8);
  }
  return iVar3;
}


