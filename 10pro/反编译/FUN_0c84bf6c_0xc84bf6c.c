// FUN_0c84bf6c @ 0xc84bf6c  (thumb)

byte * FUN_0c84bf6c(undefined4 param_1,uint param_2,byte *param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *extraout_r1;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  byte *pbVar11;
  undefined4 uVar12;
  byte *pbVar13;
  int unaff_r4;
  byte *unaff_r5;
  byte *unaff_r6;
  byte *pbVar14;
  byte *pbVar15;
  bool bVar16;
  uint uStack_28;
  
  pbVar14 = unaff_r5 + 1;
  if (param_3 == pbVar14) {
LAB_0c84beb4:
    pbVar14 = (byte *)FUN_0c84b718();
  }
  else {
    if (param_2 == 0x5c) {
      uVar5 = (uint)unaff_r5[1];
      if (uVar5 < 0x40) {
        if ((uVar5 < 0x24) || (-1 < (int)((0x80004f1U >> (uVar5 - 0x24 & 0xff)) << 0x1f)))
        goto LAB_0c84bf86;
LAB_0c84c07e:
        FUN_0c30dcd4();
        pbVar15 = unaff_r5 + 2;
LAB_0c84bf9e:
        if (unaff_r5 != pbVar15) goto LAB_0c84bf2e;
      }
      else {
        if (uVar5 == 0x5e) goto LAB_0c84c07e;
        if (0x5e < uVar5) {
          if (2 < uVar5 - 0x7b) goto LAB_0c84bf86;
          goto LAB_0c84c07e;
        }
        if (uVar5 - 0x5b < 2) goto LAB_0c84c07e;
LAB_0c84bf86:
        if ((*(ushort *)(unaff_r4 + 0xc) & 0x1f0) == 0x40) {
          pbVar15 = (byte *)FUN_0c8497fc();
          goto LAB_0c84bf9e;
        }
        iVar3 = FUN_0c849758();
        if (iVar3 != 0) {
          pbVar15 = unaff_r5 + 2;
          goto LAB_0c84bf9e;
        }
      }
      param_2 = (uint)*unaff_r5;
    }
    if (param_2 != 0x2e) goto LAB_0c84beb4;
    puVar4 = (undefined4 *)FUN_0c689664(8);
    iVar3 = *(int *)(unaff_r4 + 0x24);
    if (puVar4 != (undefined4 *)0x0) {
      uVar9 = *(undefined4 *)(iVar3 + 4);
      *puVar4 = 0x2cd00830;
      puVar4[1] = uVar9;
    }
    *(undefined4 **)(iVar3 + 4) = puVar4;
    *(undefined4 *)(unaff_r4 + 0x24) = *(undefined4 *)(*(int *)(unaff_r4 + 0x24) + 4);
  }
  if (unaff_r5 != pbVar14) goto LAB_0c84bf2e;
  if (unaff_r6 == pbVar14) {
    return pbVar14;
  }
  bVar1 = *pbVar14;
  if (bVar1 == 0x28) {
    if (-1 < (int)((uint)*(ushort *)(unaff_r4 + 0xc) << 0x1e)) {
      puVar4 = (undefined4 *)FUN_0c689664(0xc);
      if (puVar4 == (undefined4 *)0x0) {
        iVar3 = *(int *)(unaff_r4 + 0x24);
      }
      else {
        iVar3 = *(int *)(unaff_r4 + 0x24);
        iVar10 = *(int *)(unaff_r4 + 0x10) + 1;
        *(int *)(unaff_r4 + 0x10) = iVar10;
        uVar9 = *(undefined4 *)(iVar3 + 4);
        puVar4[2] = iVar10;
        *puVar4 = 0x2cd00788;
        puVar4[1] = uVar9;
      }
      *(undefined4 **)(iVar3 + 4) = puVar4;
      *(undefined4 *)(unaff_r4 + 0x24) = *(undefined4 *)(*(int *)(unaff_r4 + 0x24) + 4);
    }
    uVar5 = *(int *)(unaff_r4 + 0x18) + 1;
    *(uint *)(unaff_r4 + 0x18) = uVar5;
    uVar9 = *(undefined4 *)(unaff_r4 + 0x10);
    pbVar13 = unaff_r6;
    pbVar15 = (byte *)FUN_0c84c0ec();
    if ((unaff_r6 == pbVar15) || (uVar5 = (uint)*pbVar15, uVar5 != 0x29)) {
      heapcheck();
      pbVar15 = pbRam00000024;
      pbVar6 = (byte *)((int)unaff_r6 * 0x80000);
      pbVar11 = pbVar13;
      uStack_28 = uVar5;
      pbVar14 = (byte *)FUN_0c84be6c();
      if (pbVar6 != pbVar14) {
        do {
          unaff_r6 = pbVar14;
          pbVar11 = pbVar13;
          pbVar14 = (byte *)FUN_0c84be6c(0);
        } while (unaff_r6 != pbVar14);
        pbVar2 = pbRam00000024;
        pbVar7 = pbVar14;
        if (pbVar6 != pbVar14) {
          while( true ) {
            unaff_r6 = pbVar2;
            if ((pbVar13 == pbVar7) || (uVar5 = (uint)*pbVar14, uVar5 != 0x7c)) {
              pbRam00000024 = unaff_r6;
              return pbVar14;
            }
            pbVar6 = pbVar14 + 1;
            pbVar11 = pbVar13;
            pbRam00000024 = unaff_r6;
            pbVar14 = (byte *)FUN_0c84be6c(0,pbVar6);
            if (pbVar6 == pbVar14) break;
            do {
              pbVar7 = pbVar14;
              pbVar11 = pbVar13;
              pbVar14 = (byte *)FUN_0c84be6c(0);
            } while (pbVar7 != pbVar14);
            if (pbVar6 == pbVar14) break;
            puVar4 = (undefined4 *)FUN_0c689664(0xc);
            if (puVar4 != (undefined4 *)0x0) {
              uVar9 = *(undefined4 *)(unaff_r6 + 4);
              puVar4[1] = *(undefined4 *)(pbVar15 + 4);
              puVar4[2] = uVar9;
              *puVar4 = 0x2cd00728;
            }
            *(undefined4 **)(pbVar15 + 4) = puVar4;
            unaff_r6[4] = 0;
            unaff_r6[5] = 0;
            unaff_r6[6] = 0;
            unaff_r6[7] = 0;
            puVar4 = (undefined4 *)FUN_0c689664(8);
            if (puVar4 != (undefined4 *)0x0) {
              uVar9 = *(undefined4 *)(pbRam00000024 + 4);
              *puVar4 = 0x2cd006dc;
              puVar4[1] = uVar9;
            }
            *(undefined4 **)(unaff_r6 + 4) = puVar4;
            pbVar11 = pbRam00000024;
            pbVar11[4] = 0;
            pbVar11[5] = 0;
            pbVar11[6] = 0;
            pbVar11[7] = 0;
            puVar4 = (undefined4 *)FUN_0c689664(8);
            if (puVar4 != (undefined4 *)0x0) {
              puVar4[1] = *(undefined4 *)(unaff_r6 + 4);
              *puVar4 = 0x2cd00740;
            }
            *(undefined4 **)(pbRam00000024 + 4) = puVar4;
            pbVar2 = *(byte **)(unaff_r6 + 4);
          }
        }
      }
      uVar9 = 0xc84c1b7;
      heapcheck();
      if (pbVar11 == extraout_r1) {
        return extraout_r1;
      }
      uVar8 = (uint)*extraout_r1;
      if (uVar8 < 0x5d) {
        if (uVar8 < 0x28) {
          if (uVar8 < 0x24) goto LAB_0c84c2d6;
        }
        else {
          switch(uVar8) {
          case 0x28:
            pbVar15 = extraout_r1 + 1;
            if (pbVar11 != pbVar15) {
              if (((pbVar11 == extraout_r1 + 2) || (extraout_r1[1] != 0x3f)) ||
                 (extraout_r1[2] != 0x3a)) {
                pbVar14 = pbVar15;
                if ((int)((uint)uRam0000000c << 0x1e) < 0) goto LAB_0c84c23e;
                puVar4 = (undefined4 *)FUN_0c689664(0xc);
                pbVar14 = pbRam00000024;
                if (puVar4 == (undefined4 *)0x0) goto LAB_0c84c318;
                pbVar13 = pbRam00000010 + 1;
                pbRam00000010 = pbVar13;
                puVar4[1] = *(undefined4 *)(pbRam00000024 + 4);
                puVar4[2] = pbVar13;
                *puVar4 = 0x2cd00788;
                goto LAB_0c84c318;
              }
              iRam00000018 = iRam00000018 + 1;
              pbVar14 = (byte *)FUN_0c84c35c(0,extraout_r1 + 3,pbVar11);
              if ((pbVar11 != pbVar14) && (*pbVar14 == 0x29)) goto LAB_0c84c264;
            }
          case 0x2a:
          case 0x2b:
          case 0x3f:
LAB_0c84c344:
            do {
              puVar4 = (undefined4 *)heapcheck();
              pbVar14 = pbRam00000024;
LAB_0c84c318:
              *(undefined4 **)(pbVar14 + 4) = puVar4;
              pbRam00000024 = *(byte **)(pbRam00000024 + 4);
              pbVar14 = pbVar15;
LAB_0c84c23e:
              pbVar15 = pbRam00000010;
              iRam00000018 = iRam00000018 + 1;
              pbVar14 = (byte *)FUN_0c84c35c(0,pbVar14,pbVar11);
            } while ((pbVar11 == pbVar14) || (*pbVar14 != 0x29));
            if (-1 < (int)((uint)uRam0000000c << 0x1e)) {
              puVar4 = (undefined4 *)FUN_0c689664(0xc);
              pbVar13 = pbRam00000024;
              if (puVar4 != (undefined4 *)0x0) {
                puVar4[1] = *(undefined4 *)(pbRam00000024 + 4);
                puVar4[2] = pbVar15;
                *puVar4 = 0x2cd007a0;
              }
              *(undefined4 **)(pbVar13 + 4) = puVar4;
              pbRam00000024 = *(byte **)(pbRam00000024 + 4);
            }
LAB_0c84c264:
            iRam00000018 = iRam00000018 + -1;
            return pbVar14 + 1;
          default:
            if (0x3f < uVar8) goto LAB_0c84c2d6;
            break;
          case 0x2e:
            puVar4 = (undefined4 *)FUN_0c689664(8);
            pbVar14 = pbRam00000024;
            if (puVar4 != (undefined4 *)0x0) {
              uVar9 = *(undefined4 *)(pbRam00000024 + 4);
              *puVar4 = 0x2cd006ac;
              puVar4[1] = uVar9;
            }
            *(undefined4 **)(pbVar14 + 4) = puVar4;
            pbRam00000024 = (byte *)*(undefined4 *)(pbRam00000024 + 4);
            return extraout_r1 + 1;
          case 0x5b:
            pbVar14 = (byte *)FUN_0c84b718(0,extraout_r1,pbVar11);
            return pbVar14;
          case 0x5c:
            pbVar14 = (byte *)FUN_0c849904(0,extraout_r1,pbVar11,uVar8 - 0x28,uVar5 << 0x1b,pbVar13,
                                           unaff_r6,&uStack_28,pbVar15,uVar9);
            return pbVar14;
          }
        }
        if ((int)((0x80004e1U >> (uVar8 - 0x24 & 0xff)) << 0x1f) < 0) {
          return extraout_r1;
        }
LAB_0c84c2d6:
        FUN_0c30dcd4(0);
        return extraout_r1 + 1;
      }
      pbVar11 = unaff_r6;
      if (uVar8 != 0x7b) {
        if (uVar8 < 0x5f) {
          return extraout_r1;
        }
        if (uVar8 - 0x7b < 3) {
          return extraout_r1;
        }
        goto LAB_0c84c2d6;
      }
      goto LAB_0c84c344;
    }
    if (-1 < (int)((uint)*(ushort *)(unaff_r4 + 0xc) << 0x1e)) {
      puVar4 = (undefined4 *)FUN_0c689664(0xc);
      iVar3 = *(int *)(unaff_r4 + 0x24);
      if (puVar4 != (undefined4 *)0x0) {
        uVar12 = *(undefined4 *)(iVar3 + 4);
        puVar4[2] = uVar9;
        *puVar4 = 0x2cd007a0;
        puVar4[1] = uVar12;
      }
      *(undefined4 **)(iVar3 + 4) = puVar4;
      *(undefined4 *)(unaff_r4 + 0x24) = *(undefined4 *)(*(int *)(unaff_r4 + 0x24) + 4);
    }
    *(int *)(unaff_r4 + 0x18) = *(int *)(unaff_r4 + 0x18) + -1;
  }
  else {
    if (bVar1 == 0x5e) {
      puVar4 = (undefined4 *)FUN_0c689664(0xc);
      if (puVar4 == (undefined4 *)0x0) goto LAB_0c84c0cc;
      uVar5 = (uint)*(ushort *)(unaff_r4 + 0xc);
      iVar3 = *(int *)(unaff_r4 + 0x24);
      bVar16 = (*(ushort *)(unaff_r4 + 0xc) & 0x1f0) != 0;
      if (bVar16) {
        uVar5 = 0;
      }
      uVar9 = *(undefined4 *)(iVar3 + 4);
      if (!bVar16) {
        uVar5 = (uVar5 << 0x15) >> 0x1f;
      }
      *puVar4 = 0x2cd00758;
      puVar4[1] = uVar9;
      *(char *)(puVar4 + 2) = (char)uVar5;
    }
    else {
      if (bVar1 != 0x24) {
        return pbVar14;
      }
      puVar4 = (undefined4 *)FUN_0c689664(0xc);
      if (puVar4 == (undefined4 *)0x0) {
LAB_0c84c0cc:
        iVar3 = *(int *)(unaff_r4 + 0x24);
      }
      else {
        uVar5 = (uint)*(ushort *)(unaff_r4 + 0xc);
        iVar3 = *(int *)(unaff_r4 + 0x24);
        bVar16 = (*(ushort *)(unaff_r4 + 0xc) & 0x1f0) != 0;
        if (bVar16) {
          uVar5 = 0;
        }
        uVar9 = *(undefined4 *)(iVar3 + 4);
        if (!bVar16) {
          uVar5 = (uVar5 << 0x15) >> 0x1f;
        }
        *puVar4 = 0x2cd00770;
        puVar4[1] = uVar9;
        *(char *)(puVar4 + 2) = (char)uVar5;
      }
    }
    *(undefined4 **)(iVar3 + 4) = puVar4;
    *(undefined4 *)(unaff_r4 + 0x24) = *(undefined4 *)(*(int *)(unaff_r4 + 0x24) + 4);
    pbVar15 = pbVar14;
  }
  if (pbVar15 + 1 == pbVar14) {
    return pbVar14;
  }
LAB_0c84bf2e:
  pbVar14 = (byte *)FUN_0c848e90();
  return pbVar14;
}


