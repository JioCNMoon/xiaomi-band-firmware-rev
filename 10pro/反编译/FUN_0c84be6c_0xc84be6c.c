// FUN_0c84be6c @ 0xc84be6c  (thumb)

byte * FUN_0c84be6c(int param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  byte *extraout_r1;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  byte *pbVar12;
  undefined4 uVar13;
  byte *pbVar14;
  int iVar15;
  byte *pbVar16;
  undefined4 uVar17;
  bool bVar18;
  uint uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  byte *pbStack_4c;
  undefined1 *puStack_48;
  byte *pbStack_44;
  int iStack_40;
  byte *pbStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  undefined1 auStack_28 [4];
  
  uVar17 = *(undefined4 *)(param_1 + 0x24);
  iVar15 = *(int *)(param_1 + 0x10);
  if (param_3 == param_2) goto LAB_0c84beb4;
  uVar6 = (uint)*param_2;
  if (uVar6 < 0x2f) {
    if (uVar6 < 0x24) {
LAB_0c84bf1e:
      FUN_0c30dcd4(param_1);
LAB_0c84bf28:
      pbVar16 = param_2 + 1;
      if (param_2 != param_2 + 1) goto LAB_0c84bf2e;
      uVar6 = (uint)*param_2;
      pbVar3 = param_2;
LAB_0c84bf74:
      if (uVar6 == 0x5c) {
        uVar6 = (uint)param_2[1];
        if (uVar6 < 0x40) {
          if ((uVar6 < 0x24) || (-1 < (int)((0x80004f1U >> (uVar6 - 0x24 & 0xff)) << 0x1f)))
          goto LAB_0c84bf86;
LAB_0c84c07e:
          FUN_0c30dcd4(param_1);
          pbVar16 = param_2 + 2;
LAB_0c84bf9e:
          if (param_2 != pbVar16) goto LAB_0c84bf2e;
        }
        else {
          if (uVar6 == 0x5e) goto LAB_0c84c07e;
          if (0x5e < uVar6) {
            if (2 < uVar6 - 0x7b) goto LAB_0c84bf86;
            goto LAB_0c84c07e;
          }
          if (uVar6 - 0x5b < 2) goto LAB_0c84c07e;
LAB_0c84bf86:
          if ((*(ushort *)(param_1 + 0xc) & 0x1f0) == 0x40) {
            pbVar16 = (byte *)FUN_0c8497fc(param_1,pbVar3,param_3,0);
            goto LAB_0c84bf9e;
          }
          iVar7 = FUN_0c849758(param_1);
          if (iVar7 != 0) {
            pbVar16 = param_2 + 2;
            goto LAB_0c84bf9e;
          }
        }
        uVar6 = (uint)*param_2;
      }
    }
    else {
      if ((1 << (uVar6 - 0x24 & 0xff) & 0x4d1U) == 0) {
        if (uVar6 != 0x29) goto LAB_0c84bf1e;
        if (*(int *)(param_1 + 0x18) != 0) goto LAB_0c84beb4;
        FUN_0c30dcd4();
        goto LAB_0c84bf28;
      }
      pbVar3 = param_2 + 1;
    }
    if (uVar6 != 0x2e) goto LAB_0c84beb4;
    puVar4 = (undefined4 *)FUN_0c689664(8);
    iVar7 = *(int *)(param_1 + 0x24);
    if (puVar4 != (undefined4 *)0x0) {
      uVar10 = *(undefined4 *)(iVar7 + 4);
      *puVar4 = 0x2cd00830;
      puVar4[1] = uVar10;
    }
    *(undefined4 **)(iVar7 + 4) = puVar4;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
  }
  else {
    if (uVar6 != 0x5e) {
      if (uVar6 < 0x5f) {
        if (uVar6 == 0x3f) goto LAB_0c84beb4;
        if (1 < uVar6 - 0x5b) goto LAB_0c84bf1e;
        pbVar3 = param_2 + 1;
        if (param_3 == pbVar3) goto LAB_0c84beb4;
        goto LAB_0c84bf74;
      }
      if (1 < uVar6 - 0x7b) goto LAB_0c84bf1e;
    }
LAB_0c84beb4:
    pbVar3 = (byte *)FUN_0c84b718(param_1,param_2,param_3);
  }
  pbVar16 = pbVar3;
  if (param_2 != pbVar3) goto LAB_0c84bf2e;
  if (param_3 == pbVar3) {
    return pbVar3;
  }
  bVar1 = *pbVar3;
  if (bVar1 == 0x28) {
    if (-1 < (int)((uint)*(ushort *)(param_1 + 0xc) << 0x1e)) {
      puVar4 = (undefined4 *)FUN_0c689664(0xc);
      if (puVar4 == (undefined4 *)0x0) {
        iVar7 = *(int *)(param_1 + 0x24);
      }
      else {
        iVar7 = *(int *)(param_1 + 0x24);
        iVar11 = *(int *)(param_1 + 0x10) + 1;
        *(int *)(param_1 + 0x10) = iVar11;
        uVar10 = *(undefined4 *)(iVar7 + 4);
        puVar4[2] = iVar11;
        *puVar4 = 0x2cd00788;
        puVar4[1] = uVar10;
      }
      *(undefined4 **)(iVar7 + 4) = puVar4;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
    }
    uVar6 = *(int *)(param_1 + 0x18) + 1;
    *(uint *)(param_1 + 0x18) = uVar6;
    uVar10 = *(undefined4 *)(param_1 + 0x10);
    pbVar16 = param_3;
    pbVar5 = (byte *)FUN_0c84c0ec(param_1,pbVar3 + 1);
    if ((param_3 == pbVar5) || (uVar6 = (uint)*pbVar5, uVar6 != 0x29)) {
      uVar13 = 0xc84c0d5;
      heapcheck();
      pbVar14 = pbRam00000024;
      pbVar8 = (byte *)((int)param_3 * 0x80000);
      pbVar12 = pbVar16;
      uStack_58 = uVar6;
      iStack_54 = param_1;
      uStack_50 = uVar10;
      pbStack_4c = param_3;
      puStack_48 = auStack_28;
      pbStack_44 = pbVar3;
      iStack_40 = iVar15;
      pbStack_3c = pbVar5;
      uStack_38 = uVar17;
      uStack_34 = uVar13;
      pbVar3 = (byte *)FUN_0c84be6c();
      if (pbVar8 != pbVar3) {
        do {
          param_3 = pbVar3;
          pbVar12 = pbVar16;
          pbVar3 = (byte *)FUN_0c84be6c(0);
        } while (param_3 != pbVar3);
        pbVar2 = pbRam00000024;
        pbVar5 = pbVar3;
        if (pbVar8 != pbVar3) {
          while( true ) {
            param_3 = pbVar2;
            if ((pbVar16 == pbVar5) || (uVar6 = (uint)*pbVar3, uVar6 != 0x7c)) {
              pbRam00000024 = param_3;
              return pbVar3;
            }
            pbVar8 = pbVar3 + 1;
            pbVar12 = pbVar16;
            pbRam00000024 = param_3;
            pbVar3 = (byte *)FUN_0c84be6c(0,pbVar8);
            if (pbVar8 == pbVar3) break;
            do {
              pbVar5 = pbVar3;
              pbVar12 = pbVar16;
              pbVar3 = (byte *)FUN_0c84be6c(0);
            } while (pbVar5 != pbVar3);
            if (pbVar8 == pbVar3) break;
            puVar4 = (undefined4 *)FUN_0c689664(0xc);
            if (puVar4 != (undefined4 *)0x0) {
              uVar17 = *(undefined4 *)(param_3 + 4);
              puVar4[1] = *(undefined4 *)(pbVar14 + 4);
              puVar4[2] = uVar17;
              *puVar4 = 0x2cd00728;
            }
            *(undefined4 **)(pbVar14 + 4) = puVar4;
            param_3[4] = 0;
            param_3[5] = 0;
            param_3[6] = 0;
            param_3[7] = 0;
            puVar4 = (undefined4 *)FUN_0c689664(8);
            if (puVar4 != (undefined4 *)0x0) {
              uVar17 = *(undefined4 *)(pbRam00000024 + 4);
              *puVar4 = 0x2cd006dc;
              puVar4[1] = uVar17;
            }
            *(undefined4 **)(param_3 + 4) = puVar4;
            pbVar12 = pbRam00000024;
            pbVar12[4] = 0;
            pbVar12[5] = 0;
            pbVar12[6] = 0;
            pbVar12[7] = 0;
            puVar4 = (undefined4 *)FUN_0c689664(8);
            if (puVar4 != (undefined4 *)0x0) {
              puVar4[1] = *(undefined4 *)(param_3 + 4);
              *puVar4 = 0x2cd00740;
            }
            *(undefined4 **)(pbRam00000024 + 4) = puVar4;
            pbVar2 = *(byte **)(param_3 + 4);
          }
        }
      }
      uVar17 = 0xc84c1b7;
      heapcheck();
      if (pbVar12 == extraout_r1) {
        return extraout_r1;
      }
      uVar9 = (uint)*extraout_r1;
      if (uVar9 < 0x5d) {
        if (uVar9 < 0x28) {
          if (uVar9 < 0x24) goto LAB_0c84c2d6;
        }
        else {
          switch(uVar9) {
          case 0x28:
            pbVar14 = extraout_r1 + 1;
            if (pbVar12 != pbVar14) {
              if (((pbVar12 == extraout_r1 + 2) || (extraout_r1[1] != 0x3f)) ||
                 (extraout_r1[2] != 0x3a)) {
                pbVar3 = pbVar14;
                if ((int)((uint)uRam0000000c << 0x1e) < 0) goto LAB_0c84c23e;
                puVar4 = (undefined4 *)FUN_0c689664(0xc);
                pbVar3 = pbRam00000024;
                if (puVar4 == (undefined4 *)0x0) goto LAB_0c84c318;
                pbVar16 = pbRam00000010 + 1;
                pbRam00000010 = pbVar16;
                puVar4[1] = *(undefined4 *)(pbRam00000024 + 4);
                puVar4[2] = pbVar16;
                *puVar4 = 0x2cd00788;
                goto LAB_0c84c318;
              }
              iRam00000018 = iRam00000018 + 1;
              pbVar3 = (byte *)FUN_0c84c35c(0,extraout_r1 + 3,pbVar12);
              if ((pbVar12 != pbVar3) && (*pbVar3 == 0x29)) goto LAB_0c84c264;
            }
          case 0x2a:
          case 0x2b:
          case 0x3f:
LAB_0c84c344:
            do {
              puVar4 = (undefined4 *)heapcheck();
              pbVar3 = pbRam00000024;
LAB_0c84c318:
              *(undefined4 **)(pbVar3 + 4) = puVar4;
              pbRam00000024 = *(byte **)(pbRam00000024 + 4);
              pbVar3 = pbVar14;
LAB_0c84c23e:
              pbVar14 = pbRam00000010;
              iRam00000018 = iRam00000018 + 1;
              pbVar3 = (byte *)FUN_0c84c35c(0,pbVar3,pbVar12);
            } while ((pbVar12 == pbVar3) || (*pbVar3 != 0x29));
            if (-1 < (int)((uint)uRam0000000c << 0x1e)) {
              puVar4 = (undefined4 *)FUN_0c689664(0xc);
              pbVar16 = pbRam00000024;
              if (puVar4 != (undefined4 *)0x0) {
                puVar4[1] = *(undefined4 *)(pbRam00000024 + 4);
                puVar4[2] = pbVar14;
                *puVar4 = 0x2cd007a0;
              }
              *(undefined4 **)(pbVar16 + 4) = puVar4;
              pbRam00000024 = *(byte **)(pbRam00000024 + 4);
            }
LAB_0c84c264:
            iRam00000018 = iRam00000018 + -1;
            return pbVar3 + 1;
          default:
            if (0x3f < uVar9) goto LAB_0c84c2d6;
            break;
          case 0x2e:
            puVar4 = (undefined4 *)FUN_0c689664(8);
            pbVar3 = pbRam00000024;
            if (puVar4 != (undefined4 *)0x0) {
              uVar17 = *(undefined4 *)(pbRam00000024 + 4);
              *puVar4 = 0x2cd006ac;
              puVar4[1] = uVar17;
            }
            *(undefined4 **)(pbVar3 + 4) = puVar4;
            pbRam00000024 = (byte *)*(undefined4 *)(pbRam00000024 + 4);
            return extraout_r1 + 1;
          case 0x5b:
            pbVar3 = (byte *)FUN_0c84b718(0,extraout_r1,pbVar12);
            return pbVar3;
          case 0x5c:
            pbVar3 = (byte *)FUN_0c849904(0,extraout_r1,pbVar12,uVar9 - 0x28,uVar6 << 0x1b,pbVar16,
                                          param_3,&uStack_58,pbVar14,uVar17);
            return pbVar3;
          }
        }
        if ((int)((0x80004e1U >> (uVar9 - 0x24 & 0xff)) << 0x1f) < 0) {
          return extraout_r1;
        }
LAB_0c84c2d6:
        FUN_0c30dcd4(0);
        return extraout_r1 + 1;
      }
      pbVar12 = param_3;
      if (uVar9 != 0x7b) {
        if (uVar9 < 0x5f) {
          return extraout_r1;
        }
        if (uVar9 - 0x7b < 3) {
          return extraout_r1;
        }
        goto LAB_0c84c2d6;
      }
      goto LAB_0c84c344;
    }
    if (-1 < (int)((uint)*(ushort *)(param_1 + 0xc) << 0x1e)) {
      puVar4 = (undefined4 *)FUN_0c689664(0xc);
      iVar7 = *(int *)(param_1 + 0x24);
      if (puVar4 != (undefined4 *)0x0) {
        uVar13 = *(undefined4 *)(iVar7 + 4);
        puVar4[2] = uVar10;
        *puVar4 = 0x2cd007a0;
        puVar4[1] = uVar13;
      }
      *(undefined4 **)(iVar7 + 4) = puVar4;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
    }
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
  }
  else {
    if (bVar1 == 0x5e) {
      puVar4 = (undefined4 *)FUN_0c689664(0xc);
      if (puVar4 == (undefined4 *)0x0) goto LAB_0c84c0cc;
      uVar6 = (uint)*(ushort *)(param_1 + 0xc);
      iVar7 = *(int *)(param_1 + 0x24);
      bVar18 = (*(ushort *)(param_1 + 0xc) & 0x1f0) != 0;
      if (bVar18) {
        uVar6 = 0;
      }
      uVar10 = *(undefined4 *)(iVar7 + 4);
      if (!bVar18) {
        uVar6 = (uVar6 << 0x15) >> 0x1f;
      }
      *puVar4 = 0x2cd00758;
      puVar4[1] = uVar10;
      *(char *)(puVar4 + 2) = (char)uVar6;
    }
    else {
      if (bVar1 != 0x24) {
        return pbVar3;
      }
      puVar4 = (undefined4 *)FUN_0c689664(0xc);
      if (puVar4 == (undefined4 *)0x0) {
LAB_0c84c0cc:
        iVar7 = *(int *)(param_1 + 0x24);
      }
      else {
        uVar6 = (uint)*(ushort *)(param_1 + 0xc);
        iVar7 = *(int *)(param_1 + 0x24);
        bVar18 = (*(ushort *)(param_1 + 0xc) & 0x1f0) != 0;
        if (bVar18) {
          uVar6 = 0;
        }
        uVar10 = *(undefined4 *)(iVar7 + 4);
        if (!bVar18) {
          uVar6 = (uVar6 << 0x15) >> 0x1f;
        }
        *puVar4 = 0x2cd00770;
        puVar4[1] = uVar10;
        *(char *)(puVar4 + 2) = (char)uVar6;
      }
    }
    *(undefined4 **)(iVar7 + 4) = puVar4;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
    pbVar5 = pbVar3;
  }
  pbVar16 = pbVar5 + 1;
  if (pbVar5 + 1 == pbVar3) {
    return pbVar3;
  }
LAB_0c84bf2e:
  iStack_30 = iVar15 + 1;
  iStack_2c = *(int *)(param_1 + 0x10) + 1;
  pbVar3 = (byte *)FUN_0c848e90(param_1,pbVar16,param_3,uVar17);
  return pbVar3;
}


