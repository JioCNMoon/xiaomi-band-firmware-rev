// FUN_0c310828 @ 0xc310828  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * FUN_0c310828(int param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  byte *extraout_r1;
  byte *pbVar8;
  undefined4 uVar9;
  byte *pbVar10;
  undefined4 uVar11;
  int iVar12;
  byte *pbVar13;
  undefined4 uVar14;
  bool bVar15;
  
  uVar14 = *(undefined4 *)(param_1 + 0x24);
  pbVar8 = param_3;
  if (param_2 == param_3) goto LAB_0c31086e;
  uVar6 = (uint)*param_2;
  if (0x2e < uVar6) {
    if (uVar6 == 0x5e) {
LAB_0c31086e:
      pbVar13 = (byte *)FUN_0c3100e0(param_1,param_2,param_3);
      goto LAB_0c31087a;
    }
    if (0x5e < uVar6) {
      if (1 < uVar6 - 0x7b) goto LAB_0c3108de;
      goto LAB_0c31086e;
    }
    if (uVar6 == 0x3f) goto LAB_0c31086e;
    if (1 < uVar6 - 0x5b) goto LAB_0c3108de;
    if ((param_3 == param_2 + 1) || (uVar6 != 0x5c)) goto LAB_0c31086e;
LAB_0c31096c:
    pbVar13 = param_2 + 1;
    uVar6 = (uint)*pbVar13;
    if (0x3f < uVar6) {
      if (uVar6 != 0x5e) {
        if (uVar6 < 0x5f) {
          if (1 < uVar6 - 0x5b) {
LAB_0c310a42:
            if ((*(ushort *)(param_1 + 0xc) & 0x1f0) != 0x40) goto LAB_0c310a4c;
            goto LAB_0c310984;
          }
        }
        else if (2 < uVar6 - 0x7b) goto LAB_0c310a42;
      }
LAB_0c310a70:
      FUN_0c30dcd4(param_1);
      pbVar13 = param_2 + 2;
LAB_0c310992:
      if (param_2 != pbVar13) goto LAB_0c3108ec;
      uVar6 = (uint)*param_2;
      goto LAB_0c31099e;
    }
    if (uVar6 < 0x24) {
      if ((*(ushort *)(param_1 + 0xc) & 0x1f0) != 0x40) goto LAB_0c31086e;
LAB_0c310984:
      pbVar13 = (byte *)FUN_0c30df3c(param_1,pbVar13,param_3,0);
      goto LAB_0c310992;
    }
    pbVar8 = (byte *)(uVar6 - 0x24 & 0xff);
    if ((int)((0x80004f1U >> (int)pbVar8) << 0x1f) < 0) goto LAB_0c310a70;
    if ((*(ushort *)(param_1 + 0xc) & 0x1f0) == 0x40) goto LAB_0c310984;
    if ((uVar6 & 0xf8) == 0x30) {
      if (8 < uVar6 - 0x31) goto LAB_0c31086e;
    }
    else {
LAB_0c310a4c:
      if ((uVar6 & 0xfe) != 0x38) goto LAB_0c31086e;
    }
    if (uVar6 - 0x30 <= *(uint *)(param_1 + 0x10)) {
      FUN_0c30e040(param_1);
      pbVar13 = param_2 + 2;
      goto LAB_0c310992;
    }
LAB_0c310aba:
    heapcheck();
    iVar7 = iRam00000024;
    pbVar10 = pbVar8;
    pbVar4 = (byte *)FUN_0c310828();
    if ((byte *)((int)pbVar13 * 0x80000) != pbVar4) {
      do {
        pbVar10 = pbVar8;
        pbVar5 = (byte *)FUN_0c310828(0);
        bVar15 = pbVar4 != pbVar5;
        pbVar4 = pbVar5;
      } while (bVar15);
      iVar12 = iRam00000024;
      if ((byte *)((int)pbVar13 * 0x80000) != pbVar5) {
        while( true ) {
          if ((pbVar8 == pbVar4) || (*pbVar5 != 0x7c)) {
            iRam00000024 = iVar12;
            return pbVar5;
          }
          pbVar13 = pbVar5 + 1;
          pbVar10 = pbVar8;
          iRam00000024 = iVar12;
          pbVar5 = (byte *)FUN_0c310828(0,pbVar13);
          if (pbVar13 == pbVar5) break;
          do {
            pbVar4 = pbVar5;
            pbVar10 = pbVar8;
            pbVar5 = (byte *)FUN_0c310828(0);
          } while (pbVar4 != pbVar5);
          if (pbVar13 == pbVar5) break;
          puVar3 = (undefined4 *)FUN_0c689664(0xc);
          if (puVar3 != (undefined4 *)0x0) {
            uVar14 = *(undefined4 *)(iVar12 + 4);
            puVar3[1] = *(undefined4 *)(iVar7 + 4);
            puVar3[2] = uVar14;
            *puVar3 = 0x2cd00728;
          }
          *(undefined4 **)(iVar7 + 4) = puVar3;
          *(undefined4 *)(iVar12 + 4) = 0;
          puVar3 = (undefined4 *)FUN_0c689664(8);
          if (puVar3 != (undefined4 *)0x0) {
            uVar14 = *(undefined4 *)(iRam00000024 + 4);
            *puVar3 = 0x2cd006dc;
            puVar3[1] = uVar14;
          }
          *(undefined4 **)(iVar12 + 4) = puVar3;
          *(undefined4 *)(iRam00000024 + 4) = 0;
          puVar3 = (undefined4 *)FUN_0c689664(8);
          if (puVar3 != (undefined4 *)0x0) {
            puVar3[1] = *(undefined4 *)(iVar12 + 4);
            *puVar3 = 0x2cd00740;
          }
          *(undefined4 **)(iRam00000024 + 4) = puVar3;
          iVar12 = *(int *)(iVar12 + 4);
        }
      }
    }
    heapcheck();
    iVar7 = iRam00000024;
    pbVar13 = (byte *)func_0x0c4c8538(extraout_r1,10,(int)pbVar10 - (int)extraout_r1);
    pbVar8 = pbVar10;
    if (pbVar13 == (byte *)0x0) {
      pbVar13 = pbVar10;
      if (extraout_r1 != pbVar10) {
        FUN_0c310ad8(0,extraout_r1,pbVar10);
        return pbVar10;
      }
    }
    else if (extraout_r1 != pbVar13) {
      FUN_0c310ad8(0,extraout_r1,pbVar13);
      iVar12 = iRam00000024;
      uVar14 = _FUN_0c310cd0;
      goto joined_r0x0c310bec;
    }
    puVar3 = (undefined4 *)FUN_0c689664(8);
    iVar12 = iRam00000024;
    if (puVar3 != (undefined4 *)0x0) {
      uVar14 = *(undefined4 *)(iRam00000024 + 4);
      *puVar3 = _FUN_0c310cd0;
      puVar3[1] = uVar14;
    }
    *(undefined4 **)(iVar12 + 4) = puVar3;
    iVar12 = *(int *)(iRam00000024 + 4);
    uVar14 = _FUN_0c310cd0;
joined_r0x0c310bec:
    while ((uVar9 = _FUN_0c310cd0, pbVar10 != pbVar13 &&
           (pbVar4 = pbVar13 + 1, pbVar8 = pbVar10, pbVar10 != pbVar4))) {
      iRam00000024 = iVar12;
      _FUN_0c310cd0 = uVar14;
      pbVar13 = (byte *)func_0x0c4c8538(pbVar4,10,(int)pbVar10 - (int)pbVar4);
      if (pbVar13 == (byte *)0x0) {
        pbVar13 = pbVar10;
      }
      if (pbVar13 == pbVar4) {
        puVar3 = (undefined4 *)FUN_0c689664(8);
        iVar2 = iRam00000024;
        if (puVar3 != (undefined4 *)0x0) {
          uVar14 = *(undefined4 *)(iRam00000024 + 4);
          *puVar3 = uVar9;
          puVar3[1] = uVar14;
        }
        *(undefined4 **)(iVar2 + 4) = puVar3;
        iRam00000024 = *(int *)(iRam00000024 + 4);
      }
      else {
        FUN_0c310ad8(0,pbVar4,pbVar13);
      }
      puVar3 = (undefined4 *)FUN_0c689664(0xc);
      if (puVar3 != (undefined4 *)0x0) {
        uVar14 = *(undefined4 *)(iVar12 + 4);
        puVar3[1] = *(undefined4 *)(iVar7 + 4);
        puVar3[2] = uVar14;
        *puVar3 = 0x2cd00728;
      }
      *(undefined4 **)(iVar7 + 4) = puVar3;
      *(undefined4 *)(iVar12 + 4) = 0;
      puVar3 = (undefined4 *)FUN_0c689664(8);
      if (puVar3 != (undefined4 *)0x0) {
        uVar14 = *(undefined4 *)(iRam00000024 + 4);
        *puVar3 = uVar9;
        puVar3[1] = uVar14;
      }
      *(undefined4 **)(iVar12 + 4) = puVar3;
      *(undefined4 *)(iRam00000024 + 4) = 0;
      puVar3 = (undefined4 *)FUN_0c689664(8);
      if (puVar3 != (undefined4 *)0x0) {
        uVar14 = *(undefined4 *)(iVar12 + 4);
        *puVar3 = 0x2cd00740;
        puVar3[1] = uVar14;
      }
      *(undefined4 **)(iRam00000024 + 4) = puVar3;
      pbVar8 = pbVar13;
      iVar12 = *(int *)(iVar12 + 4);
      uVar14 = _FUN_0c310cd0;
      _FUN_0c310cd0 = uVar9;
    }
    iRam00000024 = iVar12;
    _FUN_0c310cd0 = uVar14;
    return pbVar8;
  }
  if (uVar6 < 0x24) {
LAB_0c3108de:
    FUN_0c30dcd4(param_1);
LAB_0c3108e6:
    pbVar13 = param_2 + 1;
    if (param_2 != pbVar13) goto LAB_0c3108ec;
    uVar6 = (uint)*param_2;
    if (uVar6 == 0x5c) goto LAB_0c31096c;
  }
  else {
    pbVar8 = (byte *)(uVar6 - 0x24 & 0xff);
    pbVar13 = param_2;
    if ((1 << (int)pbVar8 & 0x4d1U) == 0) {
      if (uVar6 != 0x29) goto LAB_0c3108de;
      if (*(int *)(param_1 + 0x18) != 0) goto LAB_0c31086e;
      FUN_0c30dcd4();
      goto LAB_0c3108e6;
    }
  }
LAB_0c31099e:
  if (uVar6 != 0x2e) goto LAB_0c31086e;
  puVar3 = (undefined4 *)FUN_0c689664(8);
  iVar7 = *(int *)(param_1 + 0x24);
  if (puVar3 != (undefined4 *)0x0) {
    uVar9 = *(undefined4 *)(iVar7 + 4);
    *puVar3 = 0x2cd00830;
    puVar3[1] = uVar9;
  }
  *(undefined4 **)(iVar7 + 4) = puVar3;
  pbVar13 = pbVar13 + 1;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
LAB_0c31087a:
  if (param_2 != pbVar13) goto LAB_0c3108ec;
  if (param_3 == param_2) {
    return pbVar13;
  }
  bVar1 = *param_2;
  if (bVar1 == 0x28) {
    if (-1 < (int)((uint)*(ushort *)(param_1 + 0xc) << 0x1e)) {
      puVar3 = (undefined4 *)FUN_0c689664(0xc);
      if (puVar3 == (undefined4 *)0x0) {
        iVar7 = *(int *)(param_1 + 0x24);
      }
      else {
        iVar7 = *(int *)(param_1 + 0x24);
        iVar12 = *(int *)(param_1 + 0x10) + 1;
        *(int *)(param_1 + 0x10) = iVar12;
        uVar9 = *(undefined4 *)(iVar7 + 4);
        puVar3[2] = iVar12;
        *puVar3 = 0x2cd00788;
        puVar3[1] = uVar9;
      }
      *(undefined4 **)(iVar7 + 4) = puVar3;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
    }
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    uVar9 = *(undefined4 *)(param_1 + 0x10);
    pbVar8 = param_3;
    pbVar13 = (byte *)FUN_0c310ad8(param_1,pbVar13 + 1);
    if ((param_3 == pbVar13) || (*pbVar13 != 0x29)) goto LAB_0c310aba;
    if (-1 < (int)((uint)*(ushort *)(param_1 + 0xc) << 0x1e)) {
      puVar3 = (undefined4 *)FUN_0c689664(0xc);
      iVar7 = *(int *)(param_1 + 0x24);
      if (puVar3 != (undefined4 *)0x0) {
        uVar11 = *(undefined4 *)(iVar7 + 4);
        puVar3[2] = uVar9;
        *puVar3 = 0x2cd007a0;
        puVar3[1] = uVar11;
      }
      *(undefined4 **)(iVar7 + 4) = puVar3;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
    }
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
  }
  else {
    if (bVar1 == 0x5e) {
      puVar3 = (undefined4 *)FUN_0c689664(0xc);
      if (puVar3 == (undefined4 *)0x0) goto LAB_0c310ab6;
      uVar6 = (uint)*(ushort *)(param_1 + 0xc);
      iVar7 = *(int *)(param_1 + 0x24);
      bVar15 = (*(ushort *)(param_1 + 0xc) & 0x1f0) != 0;
      if (bVar15) {
        uVar6 = 0;
      }
      uVar9 = *(undefined4 *)(iVar7 + 4);
      if (!bVar15) {
        uVar6 = (uVar6 << 0x15) >> 0x1f;
      }
      *puVar3 = 0x2cd00758;
      puVar3[1] = uVar9;
      *(char *)(puVar3 + 2) = (char)uVar6;
    }
    else {
      if (bVar1 != 0x24) {
        return param_2;
      }
      puVar3 = (undefined4 *)FUN_0c689664(0xc);
      if (puVar3 == (undefined4 *)0x0) {
LAB_0c310ab6:
        iVar7 = *(int *)(param_1 + 0x24);
      }
      else {
        uVar6 = (uint)*(ushort *)(param_1 + 0xc);
        iVar7 = *(int *)(param_1 + 0x24);
        bVar15 = (*(ushort *)(param_1 + 0xc) & 0x1f0) != 0;
        if (bVar15) {
          uVar6 = 0;
        }
        uVar9 = *(undefined4 *)(iVar7 + 4);
        if (!bVar15) {
          uVar6 = (uVar6 << 0x15) >> 0x1f;
        }
        *puVar3 = 0x2cd00770;
        puVar3[1] = uVar9;
        *(char *)(puVar3 + 2) = (char)uVar6;
      }
    }
    *(undefined4 **)(iVar7 + 4) = puVar3;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
  }
  pbVar13 = pbVar13 + 1;
  if (pbVar13 == param_2) {
    return param_2;
  }
LAB_0c3108ec:
  pbVar8 = (byte *)FUN_0c30d420(param_1,pbVar13,param_3,uVar14);
  return pbVar8;
}


