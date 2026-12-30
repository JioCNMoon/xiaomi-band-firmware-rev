// FUN_0c0cb09c @ 0xc0cb09c  (thumb)

undefined4 FUN_0c0cb09c(void)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  byte bVar4;
  undefined2 uVar5;
  byte *pbVar6;
  byte *in_r3;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint *unaff_r4;
  uint uVar10;
  byte *pbVar11;
  int unaff_r6;
  int unaff_r7;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  
  uVar10 = *unaff_r4;
  uVar13 = unaff_r4[1];
  if ((0 < (int)uVar13) && ((int)((ulonglong)uVar13 * (ulonglong)uVar10 >> 0x20) != 0)) {
    iVar7 = 6;
    goto LAB_0c0cb0b4;
  }
  in_r3 = (byte *)FUN_0c44f778(**(undefined4 **)(unaff_r7 + 0xc),1,0,uVar13 * uVar10);
  iVar7 = *(int *)(unaff_r7 + 0x14);
  if (iVar7 != 0) goto LAB_0c0cb0b4;
  pbVar12 = (byte *)unaff_r4[3];
  if ((int)unaff_r4[2] < 0) {
    pbVar12 = pbVar12 + -(unaff_r4[2] * (*unaff_r4 - 1));
  }
  pbVar11 = in_r3;
  if ((int)uVar13 < 0) {
    pbVar11 = in_r3 + -(uVar13 * (uVar10 - 1));
  }
  switch(*(undefined1 *)((int)unaff_r4 + 0x12)) {
  case 1:
    for (uVar10 = *unaff_r4; uVar10 != 0; uVar10 = uVar10 - 1) {
      uVar14 = unaff_r4[1];
      uVar9 = uVar14 >> 3;
      pbVar6 = pbVar11;
      for (pbVar15 = pbVar12; pbVar15 != pbVar12 + (uVar14 >> 3); pbVar15 = pbVar15 + 1) {
        bVar4 = *pbVar15;
        uVar3 = (uint)bVar4;
        *pbVar6 = (byte)((int)uVar3 >> 7);
        pbVar6[1] = (byte)((uVar3 << 0x19) >> 0x1f);
        pbVar6[2] = (byte)((uVar3 << 0x1a) >> 0x1f);
        pbVar6[3] = (byte)((uVar3 << 0x1b) >> 0x1f);
        pbVar6[4] = (byte)((uVar3 << 0x1c) >> 0x1f);
        pbVar6[5] = (byte)((uVar3 << 0x1d) >> 0x1f);
        pbVar6[6] = (byte)((uVar3 << 0x1e) >> 0x1f);
        pbVar6[7] = bVar4 & 1;
        pbVar6 = pbVar6 + 8;
      }
      uVar14 = unaff_r4[1];
      if ((uVar14 & 7) != 0) {
        uVar3 = (uint)pbVar12[uVar9];
        pbVar6 = pbVar11 + uVar9 * 8;
        do {
          pbVar15 = pbVar6 + 1;
          *pbVar6 = (byte)uVar3 >> 7;
          uVar3 = uVar3 << 1;
          pbVar6 = pbVar15;
        } while (pbVar11 + uVar9 * 8 + (uVar14 & 7) != pbVar15);
      }
      pbVar11 = pbVar11 + uVar13;
      pbVar12 = pbVar12 + unaff_r4[2];
    }
    uVar5 = 2;
    break;
  case 2:
  case 5:
  case 6:
    uVar10 = unaff_r4[1];
    for (uVar14 = *unaff_r4; uVar14 != 0; uVar14 = uVar14 - 1) {
      *(uint *)(unaff_r7 + 8) = uVar10;
      func_0x0c4349f0(pbVar11,pbVar12);
      uVar10 = *(uint *)(unaff_r7 + 8);
      pbVar12 = pbVar12 + unaff_r4[2];
      pbVar11 = pbVar11 + uVar13;
    }
    goto code_r0x0c0cb1e0;
  case 3:
    for (uVar10 = *unaff_r4; uVar10 != 0; uVar10 = uVar10 - 1) {
      uVar14 = unaff_r4[1];
      uVar9 = uVar14 >> 2;
      pbVar6 = pbVar11;
      for (pbVar15 = pbVar12; pbVar15 != pbVar12 + (uVar14 >> 2); pbVar15 = pbVar15 + 1) {
        bVar4 = *pbVar15;
        uVar3 = (uint)bVar4;
        *pbVar6 = (byte)((int)uVar3 >> 6);
        pbVar6[1] = (byte)((uVar3 << 0x1a) >> 0x1e);
        pbVar6[2] = (byte)((uVar3 << 0x1c) >> 0x1e);
        pbVar6[3] = bVar4 & 3;
        pbVar6 = pbVar6 + 4;
      }
      uVar14 = unaff_r4[1];
      if ((uVar14 & 3) != 0) {
        uVar3 = (uint)pbVar12[uVar9];
        pbVar6 = pbVar11 + uVar9 * 4;
        do {
          pbVar15 = pbVar6 + 1;
          *pbVar6 = (byte)uVar3 >> 6;
          uVar3 = uVar3 << 2;
          pbVar6 = pbVar15;
        } while (pbVar11 + uVar9 * 4 + (uVar14 & 3) != pbVar15);
      }
      pbVar11 = pbVar11 + uVar13;
      pbVar12 = pbVar12 + unaff_r4[2];
    }
    uVar5 = 4;
    break;
  case 4:
    uVar10 = *unaff_r4;
    while (uVar10 != 0) {
      uVar14 = unaff_r4[1] >> 1;
      for (uVar9 = 0; uVar14 != uVar9; uVar9 = uVar9 + 1) {
        bVar4 = pbVar12[uVar9];
        pbVar11[uVar9 * 2] = (byte)((int)(uint)bVar4 >> 4);
        pbVar11[uVar9 * 2 + 1] = bVar4 & 0xf;
      }
      uVar10 = uVar10 - 1;
      if ((int)(unaff_r4[1] << 0x1f) < 0) {
        pbVar11[uVar14 * 2] = pbVar12[uVar14] >> 4;
      }
      pbVar11 = pbVar11 + uVar13;
      pbVar12 = pbVar12 + unaff_r4[2];
    }
    uVar5 = 0x10;
    break;
  case 7:
    for (uVar10 = *unaff_r4; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(byte **)(unaff_r7 + 8) = pbVar11 + unaff_r4[1];
      pbVar6 = pbVar12;
      for (pbVar15 = pbVar11; *(byte **)(unaff_r7 + 8) != pbVar15; pbVar15 = pbVar15 + 1) {
        bVar4 = pbVar6[3];
        if (bVar4 != 0) {
          bVar1 = pbVar6[1];
          *(uint *)(unaff_r7 + 4) = (uint)pbVar6[2];
          sVar2 = (short)*(undefined4 *)(unaff_r7 + 4);
          bVar4 = bVar4 - (char)(((uint)((int)sVar2 * (int)sVar2 * 0x366d +
                                        (int)(short)(ushort)*pbVar6 * (int)(short)(ushort)*pbVar6 *
                                        0x127c + (int)(short)(ushort)bVar1 *
                                                 (int)(short)(ushort)bVar1 * 0xb717) >> 0x10) /
                                (uint)bVar4);
        }
        *pbVar15 = bVar4;
        pbVar6 = pbVar6 + 4;
      }
      pbVar11 = pbVar11 + uVar13;
      pbVar12 = pbVar12 + unaff_r4[2];
    }
code_r0x0c0cb1e0:
    uVar5 = 0x100;
    break;
  default:
    uVar5 = 0;
  }
  iVar7 = *(int *)(unaff_r7 + 0x14);
  if (iVar7 == 0) {
    *(undefined2 *)(unaff_r4 + 4) = uVar5;
    *(undefined1 *)((int)unaff_r4 + 0x12) = 2;
    unaff_r4[2] = uVar13;
    iVar7 = *(int *)(unaff_r6 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    FUN_0c0b6ae4(iVar7);
    *(byte **)(iVar7 + 0x58) = in_r3;
    iVar7 = *(int *)(*(int *)(unaff_r6 + 0x54) + 0x9c);
    *(uint *)(iVar7 + 4) = *(uint *)(iVar7 + 4) | 1;
    uVar8 = *(undefined4 *)(unaff_r7 + 0xc);
  }
  else {
LAB_0c0cb0b4:
    *(int *)(unaff_r7 + 8) = iVar7;
    FUN_0c0b66ba(**(undefined4 **)(unaff_r7 + 0xc),in_r3);
    uVar8 = *(undefined4 *)(unaff_r7 + 8);
  }
  return uVar8;
}


