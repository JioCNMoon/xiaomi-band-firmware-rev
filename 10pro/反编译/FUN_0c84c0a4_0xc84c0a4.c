// FUN_0c84c0a4 @ 0xc84c0a4  (thumb)

byte * FUN_0c84c0a4(void)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *extraout_r1;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  byte *pbVar14;
  int unaff_r4;
  byte *unaff_r5;
  byte *unaff_r6;
  byte *unaff_r8;
  byte *pbVar15;
  bool bVar16;
  uint uStack_28;
  
  pbVar4 = (byte *)FUN_0c8497fc();
  if (unaff_r5 != pbVar4) goto LAB_0c84bf2e;
  if (*unaff_r5 == 0x2e) {
    puVar3 = (undefined4 *)FUN_0c689664(8);
    iVar12 = *(int *)(unaff_r4 + 0x24);
    if (puVar3 != (undefined4 *)0x0) {
      uVar8 = *(undefined4 *)(iVar12 + 4);
      *puVar3 = 0x2cd00830;
      puVar3[1] = uVar8;
    }
    *(undefined4 **)(iVar12 + 4) = puVar3;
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
        iVar12 = *(int *)(unaff_r4 + 0x24);
      }
      else {
        iVar12 = *(int *)(unaff_r4 + 0x24);
        iVar9 = *(int *)(unaff_r4 + 0x10) + 1;
        *(int *)(unaff_r4 + 0x10) = iVar9;
        uVar8 = *(undefined4 *)(iVar12 + 4);
        puVar3[2] = iVar9;
        *puVar3 = 0x2cd00788;
        puVar3[1] = uVar8;
      }
      *(undefined4 **)(iVar12 + 4) = puVar3;
      *(undefined4 *)(unaff_r4 + 0x24) = *(undefined4 *)(*(int *)(unaff_r4 + 0x24) + 4);
    }
    uVar11 = *(int *)(unaff_r4 + 0x18) + 1;
    *(uint *)(unaff_r4 + 0x18) = uVar11;
    uVar8 = *(undefined4 *)(unaff_r4 + 0x10);
    pbVar14 = unaff_r6;
    pbVar4 = (byte *)FUN_0c84c0ec();
    if ((unaff_r6 == pbVar4) || (uVar11 = (uint)*pbVar4, uVar11 != 0x29)) {
      heapcheck();
      pbVar15 = pbRam00000024;
      pbVar5 = (byte *)((int)unaff_r6 * 0x80000);
      pbVar10 = pbVar14;
      uStack_28 = uVar11;
      pbVar4 = (byte *)FUN_0c84be6c();
      if (pbVar5 != pbVar4) {
        do {
          unaff_r6 = pbVar4;
          pbVar10 = pbVar14;
          pbVar4 = (byte *)FUN_0c84be6c(0);
        } while (unaff_r6 != pbVar4);
        pbVar2 = pbRam00000024;
        pbVar6 = pbVar4;
        if (pbVar5 != pbVar4) {
          while( true ) {
            unaff_r6 = pbVar2;
            if ((pbVar14 == pbVar6) || (uVar11 = (uint)*pbVar4, uVar11 != 0x7c)) {
              pbRam00000024 = unaff_r6;
              return pbVar4;
            }
            pbVar5 = pbVar4 + 1;
            pbVar10 = pbVar14;
            pbRam00000024 = unaff_r6;
            pbVar4 = (byte *)FUN_0c84be6c(0,pbVar5);
            if (pbVar5 == pbVar4) break;
            do {
              pbVar6 = pbVar4;
              pbVar10 = pbVar14;
              pbVar4 = (byte *)FUN_0c84be6c(0);
            } while (pbVar6 != pbVar4);
            if (pbVar5 == pbVar4) break;
            puVar3 = (undefined4 *)FUN_0c689664(0xc);
            if (puVar3 != (undefined4 *)0x0) {
              uVar8 = *(undefined4 *)(unaff_r6 + 4);
              puVar3[1] = *(undefined4 *)(pbVar15 + 4);
              puVar3[2] = uVar8;
              *puVar3 = 0x2cd00728;
            }
            *(undefined4 **)(pbVar15 + 4) = puVar3;
            unaff_r6[4] = 0;
            unaff_r6[5] = 0;
            unaff_r6[6] = 0;
            unaff_r6[7] = 0;
            puVar3 = (undefined4 *)FUN_0c689664(8);
            if (puVar3 != (undefined4 *)0x0) {
              uVar8 = *(undefined4 *)(pbRam00000024 + 4);
              *puVar3 = 0x2cd006dc;
              puVar3[1] = uVar8;
            }
            *(undefined4 **)(unaff_r6 + 4) = puVar3;
            pbVar10 = pbRam00000024;
            pbVar10[4] = 0;
            pbVar10[5] = 0;
            pbVar10[6] = 0;
            pbVar10[7] = 0;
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
      uVar8 = 0xc84c1b7;
      heapcheck();
      if (pbVar10 == extraout_r1) {
        return extraout_r1;
      }
      uVar7 = (uint)*extraout_r1;
      if (uVar7 < 0x5d) {
        if (uVar7 < 0x28) {
          if (uVar7 < 0x24) goto LAB_0c84c2d6;
        }
        else {
          switch(uVar7) {
          case 0x28:
            pbVar15 = extraout_r1 + 1;
            if (pbVar10 != pbVar15) {
              if (((pbVar10 == extraout_r1 + 2) || (extraout_r1[1] != 0x3f)) ||
                 (extraout_r1[2] != 0x3a)) {
                pbVar4 = pbVar15;
                if ((int)((uint)uRam0000000c << 0x1e) < 0) goto LAB_0c84c23e;
                puVar3 = (undefined4 *)FUN_0c689664(0xc);
                pbVar4 = pbRam00000024;
                if (puVar3 == (undefined4 *)0x0) goto LAB_0c84c318;
                pbVar14 = pbRam00000010 + 1;
                pbRam00000010 = pbVar14;
                puVar3[1] = *(undefined4 *)(pbRam00000024 + 4);
                puVar3[2] = pbVar14;
                *puVar3 = 0x2cd00788;
                goto LAB_0c84c318;
              }
              iRam00000018 = iRam00000018 + 1;
              pbVar4 = (byte *)FUN_0c84c35c(0,extraout_r1 + 3,pbVar10);
              if ((pbVar10 != pbVar4) && (*pbVar4 == 0x29)) goto LAB_0c84c264;
            }
          case 0x2a:
          case 0x2b:
          case 0x3f:
LAB_0c84c344:
            do {
              puVar3 = (undefined4 *)heapcheck();
              pbVar4 = pbRam00000024;
LAB_0c84c318:
              *(undefined4 **)(pbVar4 + 4) = puVar3;
              pbRam00000024 = *(byte **)(pbRam00000024 + 4);
              pbVar4 = pbVar15;
LAB_0c84c23e:
              pbVar15 = pbRam00000010;
              iRam00000018 = iRam00000018 + 1;
              pbVar4 = (byte *)FUN_0c84c35c(0,pbVar4,pbVar10);
            } while ((pbVar10 == pbVar4) || (*pbVar4 != 0x29));
            if (-1 < (int)((uint)uRam0000000c << 0x1e)) {
              puVar3 = (undefined4 *)FUN_0c689664(0xc);
              pbVar14 = pbRam00000024;
              if (puVar3 != (undefined4 *)0x0) {
                puVar3[1] = *(undefined4 *)(pbRam00000024 + 4);
                puVar3[2] = pbVar15;
                *puVar3 = 0x2cd007a0;
              }
              *(undefined4 **)(pbVar14 + 4) = puVar3;
              pbRam00000024 = *(byte **)(pbRam00000024 + 4);
            }
LAB_0c84c264:
            iRam00000018 = iRam00000018 + -1;
            return pbVar4 + 1;
          default:
            if (0x3f < uVar7) goto LAB_0c84c2d6;
            break;
          case 0x2e:
            puVar3 = (undefined4 *)FUN_0c689664(8);
            pbVar4 = pbRam00000024;
            if (puVar3 != (undefined4 *)0x0) {
              uVar8 = *(undefined4 *)(pbRam00000024 + 4);
              *puVar3 = 0x2cd006ac;
              puVar3[1] = uVar8;
            }
            *(undefined4 **)(pbVar4 + 4) = puVar3;
            pbRam00000024 = (byte *)*(undefined4 *)(pbRam00000024 + 4);
            return extraout_r1 + 1;
          case 0x5b:
            pbVar4 = (byte *)FUN_0c84b718(0,extraout_r1,pbVar10);
            return pbVar4;
          case 0x5c:
            pbVar4 = (byte *)FUN_0c849904(0,extraout_r1,pbVar10,uVar7 - 0x28,uVar11 << 0x1b,pbVar14,
                                          unaff_r6,&uStack_28,pbVar15,uVar8);
            return pbVar4;
          }
        }
        if ((int)((0x80004e1U >> (uVar7 - 0x24 & 0xff)) << 0x1f) < 0) {
          return extraout_r1;
        }
LAB_0c84c2d6:
        FUN_0c30dcd4(0);
        return extraout_r1 + 1;
      }
      pbVar10 = unaff_r6;
      if (uVar7 != 0x7b) {
        if (uVar7 < 0x5f) {
          return extraout_r1;
        }
        if (uVar7 - 0x7b < 3) {
          return extraout_r1;
        }
        goto LAB_0c84c2d6;
      }
      goto LAB_0c84c344;
    }
    if (-1 < (int)((uint)*(ushort *)(unaff_r4 + 0xc) << 0x1e)) {
      puVar3 = (undefined4 *)FUN_0c689664(0xc);
      iVar12 = *(int *)(unaff_r4 + 0x24);
      if (puVar3 != (undefined4 *)0x0) {
        uVar13 = *(undefined4 *)(iVar12 + 4);
        puVar3[2] = uVar8;
        *puVar3 = 0x2cd007a0;
        puVar3[1] = uVar13;
      }
      *(undefined4 **)(iVar12 + 4) = puVar3;
      *(undefined4 *)(unaff_r4 + 0x24) = *(undefined4 *)(*(int *)(unaff_r4 + 0x24) + 4);
    }
    *(int *)(unaff_r4 + 0x18) = *(int *)(unaff_r4 + 0x18) + -1;
  }
  else {
    if (bVar1 == 0x5e) {
      puVar3 = (undefined4 *)FUN_0c689664(0xc);
      if (puVar3 == (undefined4 *)0x0) goto LAB_0c84c0cc;
      uVar11 = (uint)*(ushort *)(unaff_r4 + 0xc);
      iVar12 = *(int *)(unaff_r4 + 0x24);
      bVar16 = (*(ushort *)(unaff_r4 + 0xc) & 0x1f0) != 0;
      if (bVar16) {
        uVar11 = 0;
      }
      uVar8 = *(undefined4 *)(iVar12 + 4);
      if (!bVar16) {
        uVar11 = (uVar11 << 0x15) >> 0x1f;
      }
      *puVar3 = 0x2cd00758;
      puVar3[1] = uVar8;
      *(char *)(puVar3 + 2) = (char)uVar11;
    }
    else {
      if (bVar1 != 0x24) {
        return unaff_r8;
      }
      puVar3 = (undefined4 *)FUN_0c689664(0xc);
      if (puVar3 == (undefined4 *)0x0) {
LAB_0c84c0cc:
        iVar12 = *(int *)(unaff_r4 + 0x24);
      }
      else {
        uVar11 = (uint)*(ushort *)(unaff_r4 + 0xc);
        iVar12 = *(int *)(unaff_r4 + 0x24);
        bVar16 = (*(ushort *)(unaff_r4 + 0xc) & 0x1f0) != 0;
        if (bVar16) {
          uVar11 = 0;
        }
        uVar8 = *(undefined4 *)(iVar12 + 4);
        if (!bVar16) {
          uVar11 = (uVar11 << 0x15) >> 0x1f;
        }
        *puVar3 = 0x2cd00770;
        puVar3[1] = uVar8;
        *(char *)(puVar3 + 2) = (char)uVar11;
      }
    }
    *(undefined4 **)(iVar12 + 4) = puVar3;
    *(undefined4 *)(unaff_r4 + 0x24) = *(undefined4 *)(*(int *)(unaff_r4 + 0x24) + 4);
    pbVar4 = unaff_r8;
  }
  if (pbVar4 + 1 == unaff_r8) {
    return unaff_r8;
  }
LAB_0c84bf2e:
  pbVar4 = (byte *)FUN_0c848e90();
  return pbVar4;
}


