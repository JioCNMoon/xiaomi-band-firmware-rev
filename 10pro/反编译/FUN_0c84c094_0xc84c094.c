// FUN_0c84c094 @ 0xc84c094  (thumb)

byte * FUN_0c84c094(void)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *extraout_r1;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  int in_r3;
  byte *pbVar13;
  int unaff_r4;
  byte *unaff_r5;
  byte *unaff_r6;
  byte *unaff_r8;
  byte *pbVar14;
  byte *pbVar15;
  bool bVar16;
  uint uStack_28;
  
  if (in_r3 << 0x1f < 0) {
    FUN_0c30dcd4();
    pbVar15 = unaff_r5 + 2;
LAB_0c84bf9e:
    if (unaff_r5 != pbVar15) goto LAB_0c84bf2e;
  }
  else {
    if ((*(ushort *)(unaff_r4 + 0xc) & 0x1f0) == 0x40) {
      pbVar15 = (byte *)FUN_0c8497fc();
      goto LAB_0c84bf9e;
    }
    iVar11 = FUN_0c849758();
    if (iVar11 != 0) {
      pbVar15 = unaff_r5 + 2;
      goto LAB_0c84bf9e;
    }
  }
  if (*unaff_r5 == 0x2e) {
    puVar3 = (undefined4 *)FUN_0c689664(8);
    iVar11 = *(int *)(unaff_r4 + 0x24);
    if (puVar3 != (undefined4 *)0x0) {
      uVar7 = *(undefined4 *)(iVar11 + 4);
      *puVar3 = 0x2cd00830;
      puVar3[1] = uVar7;
    }
    *(undefined4 **)(iVar11 + 4) = puVar3;
    *(undefined4 *)(unaff_r4 + 0x24) = *(undefined4 *)(*(int *)(unaff_r4 + 0x24) + 4);
  }
  else {
    unaff_r8 = (byte *)FUN_0c84b718();
  }
  if (unaff_r5 != unaff_r8) goto LAB_0c84bf2e;
  if (unaff_r6 == unaff_r8) {
    return unaff_r8;
  }
  bVar1 = *unaff_r8;
  if (bVar1 == 0x28) {
    if (-1 < (int)((uint)*(ushort *)(unaff_r4 + 0xc) << 0x1e)) {
      puVar3 = (undefined4 *)FUN_0c689664(0xc);
      if (puVar3 == (undefined4 *)0x0) {
        iVar11 = *(int *)(unaff_r4 + 0x24);
      }
      else {
        iVar11 = *(int *)(unaff_r4 + 0x24);
        iVar8 = *(int *)(unaff_r4 + 0x10) + 1;
        *(int *)(unaff_r4 + 0x10) = iVar8;
        uVar7 = *(undefined4 *)(iVar11 + 4);
        puVar3[2] = iVar8;
        *puVar3 = 0x2cd00788;
        puVar3[1] = uVar7;
      }
      *(undefined4 **)(iVar11 + 4) = puVar3;
      *(undefined4 *)(unaff_r4 + 0x24) = *(undefined4 *)(*(int *)(unaff_r4 + 0x24) + 4);
    }
    uVar10 = *(int *)(unaff_r4 + 0x18) + 1;
    *(uint *)(unaff_r4 + 0x18) = uVar10;
    uVar7 = *(undefined4 *)(unaff_r4 + 0x10);
    pbVar13 = unaff_r6;
    pbVar15 = (byte *)FUN_0c84c0ec();
    if ((unaff_r6 == pbVar15) || (uVar10 = (uint)*pbVar15, uVar10 != 0x29)) {
      heapcheck();
      pbVar14 = pbRam00000024;
      pbVar4 = (byte *)((int)unaff_r6 * 0x80000);
      pbVar9 = pbVar13;
      uStack_28 = uVar10;
      pbVar15 = (byte *)FUN_0c84be6c();
      if (pbVar4 != pbVar15) {
        do {
          unaff_r6 = pbVar15;
          pbVar9 = pbVar13;
          pbVar15 = (byte *)FUN_0c84be6c(0);
        } while (unaff_r6 != pbVar15);
        pbVar2 = pbRam00000024;
        pbVar5 = pbVar15;
        if (pbVar4 != pbVar15) {
          while( true ) {
            unaff_r6 = pbVar2;
            if ((pbVar13 == pbVar5) || (uVar10 = (uint)*pbVar15, uVar10 != 0x7c)) {
              pbRam00000024 = unaff_r6;
              return pbVar15;
            }
            pbVar4 = pbVar15 + 1;
            pbVar9 = pbVar13;
            pbRam00000024 = unaff_r6;
            pbVar15 = (byte *)FUN_0c84be6c(0,pbVar4);
            if (pbVar4 == pbVar15) break;
            do {
              pbVar5 = pbVar15;
              pbVar9 = pbVar13;
              pbVar15 = (byte *)FUN_0c84be6c(0);
            } while (pbVar5 != pbVar15);
            if (pbVar4 == pbVar15) break;
            puVar3 = (undefined4 *)FUN_0c689664(0xc);
            if (puVar3 != (undefined4 *)0x0) {
              uVar7 = *(undefined4 *)(unaff_r6 + 4);
              puVar3[1] = *(undefined4 *)(pbVar14 + 4);
              puVar3[2] = uVar7;
              *puVar3 = 0x2cd00728;
            }
            *(undefined4 **)(pbVar14 + 4) = puVar3;
            unaff_r6[4] = 0;
            unaff_r6[5] = 0;
            unaff_r6[6] = 0;
            unaff_r6[7] = 0;
            puVar3 = (undefined4 *)FUN_0c689664(8);
            if (puVar3 != (undefined4 *)0x0) {
              uVar7 = *(undefined4 *)(pbRam00000024 + 4);
              *puVar3 = 0x2cd006dc;
              puVar3[1] = uVar7;
            }
            *(undefined4 **)(unaff_r6 + 4) = puVar3;
            pbVar9 = pbRam00000024;
            pbVar9[4] = 0;
            pbVar9[5] = 0;
            pbVar9[6] = 0;
            pbVar9[7] = 0;
            puVar3 = (undefined4 *)FUN_0c689664(8);
            if (puVar3 != (undefined4 *)0x0) {
              puVar3[1] = *(undefined4 *)(unaff_r6 + 4);
              *puVar3 = 0x2cd00740;
            }
            *(undefined4 **)(pbRam00000024 + 4) = puVar3;
            pbVar2 = *(byte **)(unaff_r6 + 4);
          }
        }
      }
      uVar7 = 0xc84c1b7;
      heapcheck();
      if (pbVar9 == extraout_r1) {
        return extraout_r1;
      }
      uVar6 = (uint)*extraout_r1;
      if (uVar6 < 0x5d) {
        if (uVar6 < 0x28) {
          if (uVar6 < 0x24) goto LAB_0c84c2d6;
        }
        else {
          switch(uVar6) {
          case 0x28:
            pbVar14 = extraout_r1 + 1;
            if (pbVar9 != pbVar14) {
              if (((pbVar9 == extraout_r1 + 2) || (extraout_r1[1] != 0x3f)) ||
                 (extraout_r1[2] != 0x3a)) {
                pbVar15 = pbVar14;
                if ((int)((uint)uRam0000000c << 0x1e) < 0) goto LAB_0c84c23e;
                puVar3 = (undefined4 *)FUN_0c689664(0xc);
                pbVar15 = pbRam00000024;
                if (puVar3 == (undefined4 *)0x0) goto LAB_0c84c318;
                pbVar13 = pbRam00000010 + 1;
                pbRam00000010 = pbVar13;
                puVar3[1] = *(undefined4 *)(pbRam00000024 + 4);
                puVar3[2] = pbVar13;
                *puVar3 = 0x2cd00788;
                goto LAB_0c84c318;
              }
              iRam00000018 = iRam00000018 + 1;
              pbVar15 = (byte *)FUN_0c84c35c(0,extraout_r1 + 3,pbVar9);
              if ((pbVar9 != pbVar15) && (*pbVar15 == 0x29)) goto LAB_0c84c264;
            }
          case 0x2a:
          case 0x2b:
          case 0x3f:
LAB_0c84c344:
            do {
              puVar3 = (undefined4 *)heapcheck();
              pbVar15 = pbRam00000024;
LAB_0c84c318:
              *(undefined4 **)(pbVar15 + 4) = puVar3;
              pbRam00000024 = *(byte **)(pbRam00000024 + 4);
              pbVar15 = pbVar14;
LAB_0c84c23e:
              pbVar14 = pbRam00000010;
              iRam00000018 = iRam00000018 + 1;
              pbVar15 = (byte *)FUN_0c84c35c(0,pbVar15,pbVar9);
            } while ((pbVar9 == pbVar15) || (*pbVar15 != 0x29));
            if (-1 < (int)((uint)uRam0000000c << 0x1e)) {
              puVar3 = (undefined4 *)FUN_0c689664(0xc);
              pbVar13 = pbRam00000024;
              if (puVar3 != (undefined4 *)0x0) {
                puVar3[1] = *(undefined4 *)(pbRam00000024 + 4);
                puVar3[2] = pbVar14;
                *puVar3 = 0x2cd007a0;
              }
              *(undefined4 **)(pbVar13 + 4) = puVar3;
              pbRam00000024 = *(byte **)(pbRam00000024 + 4);
            }
LAB_0c84c264:
            iRam00000018 = iRam00000018 + -1;
            return pbVar15 + 1;
          default:
            if (0x3f < uVar6) goto LAB_0c84c2d6;
            break;
          case 0x2e:
            puVar3 = (undefined4 *)FUN_0c689664(8);
            pbVar15 = pbRam00000024;
            if (puVar3 != (undefined4 *)0x0) {
              uVar7 = *(undefined4 *)(pbRam00000024 + 4);
              *puVar3 = 0x2cd006ac;
              puVar3[1] = uVar7;
            }
            *(undefined4 **)(pbVar15 + 4) = puVar3;
            pbRam00000024 = (byte *)*(undefined4 *)(pbRam00000024 + 4);
            return extraout_r1 + 1;
          case 0x5b:
            pbVar15 = (byte *)FUN_0c84b718(0,extraout_r1,pbVar9);
            return pbVar15;
          case 0x5c:
            pbVar15 = (byte *)FUN_0c849904(0,extraout_r1,pbVar9,uVar6 - 0x28,uVar10 << 0x1b,pbVar13,
                                           unaff_r6,&uStack_28,pbVar14,uVar7);
            return pbVar15;
          }
        }
        if ((int)((0x80004e1U >> (uVar6 - 0x24 & 0xff)) << 0x1f) < 0) {
          return extraout_r1;
        }
LAB_0c84c2d6:
        FUN_0c30dcd4(0);
        return extraout_r1 + 1;
      }
      pbVar9 = unaff_r6;
      if (uVar6 != 0x7b) {
        if (uVar6 < 0x5f) {
          return extraout_r1;
        }
        if (uVar6 - 0x7b < 3) {
          return extraout_r1;
        }
        goto LAB_0c84c2d6;
      }
      goto LAB_0c84c344;
    }
    if (-1 < (int)((uint)*(ushort *)(unaff_r4 + 0xc) << 0x1e)) {
      puVar3 = (undefined4 *)FUN_0c689664(0xc);
      iVar11 = *(int *)(unaff_r4 + 0x24);
      if (puVar3 != (undefined4 *)0x0) {
        uVar12 = *(undefined4 *)(iVar11 + 4);
        puVar3[2] = uVar7;
        *puVar3 = 0x2cd007a0;
        puVar3[1] = uVar12;
      }
      *(undefined4 **)(iVar11 + 4) = puVar3;
      *(undefined4 *)(unaff_r4 + 0x24) = *(undefined4 *)(*(int *)(unaff_r4 + 0x24) + 4);
    }
    *(int *)(unaff_r4 + 0x18) = *(int *)(unaff_r4 + 0x18) + -1;
  }
  else {
    if (bVar1 == 0x5e) {
      puVar3 = (undefined4 *)FUN_0c689664(0xc);
      if (puVar3 == (undefined4 *)0x0) goto LAB_0c84c0cc;
      uVar10 = (uint)*(ushort *)(unaff_r4 + 0xc);
      iVar11 = *(int *)(unaff_r4 + 0x24);
      bVar16 = (*(ushort *)(unaff_r4 + 0xc) & 0x1f0) != 0;
      if (bVar16) {
        uVar10 = 0;
      }
      uVar7 = *(undefined4 *)(iVar11 + 4);
      if (!bVar16) {
        uVar10 = (uVar10 << 0x15) >> 0x1f;
      }
      *puVar3 = 0x2cd00758;
      puVar3[1] = uVar7;
      *(char *)(puVar3 + 2) = (char)uVar10;
    }
    else {
      if (bVar1 != 0x24) {
        return unaff_r8;
      }
      puVar3 = (undefined4 *)FUN_0c689664(0xc);
      if (puVar3 == (undefined4 *)0x0) {
LAB_0c84c0cc:
        iVar11 = *(int *)(unaff_r4 + 0x24);
      }
      else {
        uVar10 = (uint)*(ushort *)(unaff_r4 + 0xc);
        iVar11 = *(int *)(unaff_r4 + 0x24);
        bVar16 = (*(ushort *)(unaff_r4 + 0xc) & 0x1f0) != 0;
        if (bVar16) {
          uVar10 = 0;
        }
        uVar7 = *(undefined4 *)(iVar11 + 4);
        if (!bVar16) {
          uVar10 = (uVar10 << 0x15) >> 0x1f;
        }
        *puVar3 = 0x2cd00770;
        puVar3[1] = uVar7;
        *(char *)(puVar3 + 2) = (char)uVar10;
      }
    }
    *(undefined4 **)(iVar11 + 4) = puVar3;
    *(undefined4 *)(unaff_r4 + 0x24) = *(undefined4 *)(*(int *)(unaff_r4 + 0x24) + 4);
    pbVar15 = unaff_r8;
  }
  if (pbVar15 + 1 == unaff_r8) {
    return unaff_r8;
  }
LAB_0c84bf2e:
  pbVar15 = (byte *)FUN_0c848e90();
  return pbVar15;
}


