// FUN_0c34f3d8 @ 0xc34f3d8  (thumb)

void FUN_0c34f3d8(int param_1,uint param_2,int param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  short sVar11;
  uint uVar12;
  byte *pbVar13;
  byte *pbVar14;
  short sVar16;
  int iVar17;
  char *pcVar18;
  byte *pbVar19;
  byte abStack_38 [8];
  char acStack_30 [12];
  byte *pbVar15;
  
  if (param_3 == 0) {
    return;
  }
  FUN_0c34ecc4(0x692,0,1);
  FUN_0c34ecc4(0x692,4,5);
  sVar16 = 0x110;
  pbVar19 = abStack_38;
  do {
    bVar1 = FUN_0c34ecc4(sVar16,4,5);
    sVar16 = sVar16 + 0x1c;
    *pbVar19 = bVar1;
    pbVar19 = pbVar19 + 1;
  } while (sVar16 != 0x1f0);
  sVar16 = 0x110;
  pcVar18 = acStack_30;
  do {
    cVar2 = FUN_0c34ecc4(sVar16,10);
    sVar16 = sVar16 + 0x1c;
    *pcVar18 = cVar2;
    pcVar18 = pcVar18 + 1;
  } while (sVar16 != 0x1f0);
  sVar16 = 0x110;
  do {
    sVar11 = sVar16 + 0x1c;
    FUN_0c34ec44(sVar16,8,9,0);
    sVar16 = sVar11;
  } while (sVar11 != 0x1f0);
  if (param_4 == 0) {
    return;
  }
  pbVar19 = (byte *)(param_3 + 0xb);
LAB_0c34f476:
  uVar6 = *(uint *)(pbVar19 + -0xb);
  if ((uVar6 != 0) && ((uVar6 & ~param_2) == 0)) {
    uVar9 = 0;
    piVar5 = (int *)(param_1 + -4);
    do {
      piVar5 = piVar5 + 1;
      if ((*piVar5 != 0) && (1 << (uVar9 & 0xff) == uVar6)) {
        iVar7 = *(int *)(param_1 + uVar9 * 4);
        pbVar10 = *(byte **)(iVar7 + 0x10);
        if ((pbVar10 != (byte *)0x0) &&
           (uVar6 = (uint)*(byte *)(*(int *)(iVar7 + 4) + 8), uVar6 != 0)) {
          pbVar13 = pbVar19;
          pbVar15 = pbVar10;
          goto LAB_0c34f4ee;
        }
        break;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 != 0x14);
  }
  goto LAB_0c34f482;
LAB_0c34f4ee:
  do {
    pbVar14 = pbVar15 + 1;
    bVar1 = *pbVar15;
    uVar9 = (uint)(bVar1 >> 5);
    if (pbVar19[-3] != 0) {
      uVar8 = (uint)abStack_38[uVar9];
      if (1 < uVar8) {
        uVar8 = 2;
      }
      sVar16 = *(short *)((uVar8 * 7 + (uint)pbVar19[-2]) * 2 + 0x2cd0b2d0);
      if (acStack_30[uVar9] != '\0') {
        sVar16 = sVar16 + 0x68;
      }
      FUN_0c34ec44(uVar9 * 0x1c + 0x110,0,3);
      FUN_0c34eb64((uVar9 + 0xf6) * 2,sVar16 + 0x50);
    }
    if (pbVar19[-7] == 0) {
      if (pbVar19[-1] != 0) goto LAB_0c34f594;
LAB_0c34f4dc:
      bVar1 = pbVar19[0x20];
    }
    else {
      uVar8 = (uint)*(ushort *)(pbVar19 + -5);
      if (uVar8 < 5) {
        uVar8 = 5;
      }
      if (999 < uVar8) {
        uVar8 = 1000;
      }
      FUN_0c34ec44(uVar9 * 0x1c + 0x10a,8,0xf,1000 / uVar8 - 1 & 0xffff);
      if (pbVar19[-1] == 0) goto LAB_0c34f4dc;
LAB_0c34f594:
      bVar3 = *pbVar13;
      if (0xc < bVar3) goto LAB_0c34f4dc;
      iVar17 = uVar9 * 0x1c + 0x112;
      uVar8 = basketball(iVar17);
      iVar7 = (((uint)bVar1 << 0x1b) >> 0x1e) << 2;
      FUN_0c34eb64(iVar17,(uVar8 & ~(0xf << iVar7) | (uint)bVar3 << iVar7) & 0xffff);
      bVar1 = pbVar19[0x20];
    }
    if (bVar1 != 0) {
      bVar1 = pbVar13[0x21];
      uVar8 = FUN_0c34ecc4(0x692,0,1);
      FUN_0c34ecc4(0x692,4,5);
      uVar8 = ((uint)bVar1 * 0xff) / (uint)*(byte *)((uVar8 & 0xff) + 0x2cd0b2fc);
      if (0xfe < uVar8) {
        uVar8 = 0xff;
      }
      bVar1 = pbVar13[0x41];
      FUN_0c34ecc4(0x692,0,1);
      bVar3 = FUN_0c34ecc4(0x692,4,5);
      uVar12 = ((uint)bVar1 * 0xff) / (uint)*(byte *)(bVar3 + 0x2cd0b2fc);
      iVar7 = uVar9 * 0x1c + 0x11e;
      if (0xfe < uVar12) {
        uVar12 = 0xff;
      }
      uVar4 = basketball(iVar7);
      iVar17 = uVar9 * 0x1c + 0x120;
      FUN_0c34eb64(iVar7,uVar8 | uVar4 & 0xff00);
      uVar9 = basketball(iVar17);
      FUN_0c34eb64(iVar17,uVar9 & 0xff00 | uVar12);
    }
    pbVar13 = pbVar13 + 1;
    pbVar15 = pbVar14;
  } while (pbVar10 + uVar6 != pbVar14);
LAB_0c34f482:
  pbVar19 = pbVar19 + 0x6c;
  if ((byte *)(param_4 * 0x6c + param_3 + 0xb) == pbVar19) {
    return;
  }
  goto LAB_0c34f476;
}


