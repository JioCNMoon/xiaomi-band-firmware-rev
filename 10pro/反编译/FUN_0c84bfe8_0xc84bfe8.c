// FUN_0c84bfe8 @ 0xc84bfe8  (thumb)

byte * FUN_0c84bfe8(byte *param_1,undefined4 param_2,byte *param_3,uint param_4)

{
  byte *pbVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *extraout_r1;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 uVar9;
  int unaff_r4;
  undefined4 unaff_r5;
  byte *unaff_r6;
  byte *unaff_r8;
  byte *pbVar10;
  char in_ZR;
  uint uStack_28;
  
  if ((in_ZR == '\0') && (param_4 = (uint)*param_1, param_4 == 0x29)) {
    if (-1 < (int)((uint)*(ushort *)(unaff_r4 + 0xc) << 0x1e)) {
      puVar2 = (undefined4 *)FUN_0c689664(0xc);
      iVar7 = *(int *)(unaff_r4 + 0x24);
      if (puVar2 != (undefined4 *)0x0) {
        uVar9 = *(undefined4 *)(iVar7 + 4);
        puVar2[2] = unaff_r5;
        *puVar2 = 0x2cd007a0;
        puVar2[1] = uVar9;
      }
      *(undefined4 **)(iVar7 + 4) = puVar2;
      *(undefined4 *)(unaff_r4 + 0x24) = *(undefined4 *)(*(int *)(unaff_r4 + 0x24) + 4);
    }
    *(int *)(unaff_r4 + 0x18) = *(int *)(unaff_r4 + 0x18) + -1;
    if (param_1 + 1 != unaff_r8) {
      unaff_r8 = (byte *)FUN_0c848e90();
    }
    return unaff_r8;
  }
  heapcheck();
  pbVar10 = pbRam00000024;
  pbVar4 = (byte *)((int)unaff_r6 * 0x80000);
  pbVar8 = param_3;
  uStack_28 = param_4;
  pbVar3 = (byte *)FUN_0c84be6c();
  if (pbVar4 != pbVar3) {
    do {
      unaff_r6 = pbVar3;
      pbVar8 = param_3;
      pbVar3 = (byte *)FUN_0c84be6c(0);
    } while (unaff_r6 != pbVar3);
    pbVar1 = pbRam00000024;
    pbVar5 = pbVar3;
    if (pbVar4 != pbVar3) {
      while( true ) {
        unaff_r6 = pbVar1;
        if ((param_3 == pbVar5) || (param_4 = (uint)*pbVar3, param_4 != 0x7c)) {
          pbRam00000024 = unaff_r6;
          return pbVar3;
        }
        pbVar4 = pbVar3 + 1;
        pbVar8 = param_3;
        pbRam00000024 = unaff_r6;
        pbVar3 = (byte *)FUN_0c84be6c(0,pbVar4);
        if (pbVar4 == pbVar3) break;
        do {
          pbVar5 = pbVar3;
          pbVar8 = param_3;
          pbVar3 = (byte *)FUN_0c84be6c(0);
        } while (pbVar5 != pbVar3);
        if (pbVar4 == pbVar3) break;
        puVar2 = (undefined4 *)FUN_0c689664(0xc);
        if (puVar2 != (undefined4 *)0x0) {
          uVar9 = *(undefined4 *)(unaff_r6 + 4);
          puVar2[1] = *(undefined4 *)(pbVar10 + 4);
          puVar2[2] = uVar9;
          *puVar2 = 0x2cd00728;
        }
        *(undefined4 **)(pbVar10 + 4) = puVar2;
        unaff_r6[4] = 0;
        unaff_r6[5] = 0;
        unaff_r6[6] = 0;
        unaff_r6[7] = 0;
        puVar2 = (undefined4 *)FUN_0c689664(8);
        if (puVar2 != (undefined4 *)0x0) {
          uVar9 = *(undefined4 *)(pbRam00000024 + 4);
          *puVar2 = 0x2cd006dc;
          puVar2[1] = uVar9;
        }
        *(undefined4 **)(unaff_r6 + 4) = puVar2;
        pbVar8 = pbRam00000024;
        pbVar8[4] = 0;
        pbVar8[5] = 0;
        pbVar8[6] = 0;
        pbVar8[7] = 0;
        puVar2 = (undefined4 *)FUN_0c689664(8);
        if (puVar2 != (undefined4 *)0x0) {
          puVar2[1] = *(undefined4 *)(unaff_r6 + 4);
          *puVar2 = 0x2cd00740;
        }
        *(undefined4 **)(pbRam00000024 + 4) = puVar2;
        pbVar1 = *(byte **)(unaff_r6 + 4);
      }
    }
  }
  uVar9 = 0xc84c1b7;
  heapcheck();
  if (pbVar8 == extraout_r1) {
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
        pbVar10 = extraout_r1 + 1;
        if (pbVar8 != pbVar10) {
          if (((pbVar8 == extraout_r1 + 2) || (extraout_r1[1] != 0x3f)) || (extraout_r1[2] != 0x3a))
          {
            pbVar3 = pbVar10;
            if ((int)((uint)uRam0000000c << 0x1e) < 0) goto LAB_0c84c23e;
            puVar2 = (undefined4 *)FUN_0c689664(0xc);
            pbVar3 = pbRam00000024;
            if (puVar2 == (undefined4 *)0x0) goto LAB_0c84c318;
            pbVar4 = pbRam00000010 + 1;
            pbRam00000010 = pbVar4;
            puVar2[1] = *(undefined4 *)(pbRam00000024 + 4);
            puVar2[2] = pbVar4;
            *puVar2 = 0x2cd00788;
            goto LAB_0c84c318;
          }
          iRam00000018 = iRam00000018 + 1;
          pbVar3 = (byte *)FUN_0c84c35c(0,extraout_r1 + 3,pbVar8);
          if ((pbVar8 != pbVar3) && (*pbVar3 == 0x29)) goto LAB_0c84c264;
        }
      case 0x2a:
      case 0x2b:
      case 0x3f:
LAB_0c84c344:
        do {
          puVar2 = (undefined4 *)heapcheck();
          pbVar3 = pbRam00000024;
LAB_0c84c318:
          *(undefined4 **)(pbVar3 + 4) = puVar2;
          pbRam00000024 = *(byte **)(pbRam00000024 + 4);
          pbVar3 = pbVar10;
LAB_0c84c23e:
          pbVar10 = pbRam00000010;
          iRam00000018 = iRam00000018 + 1;
          pbVar3 = (byte *)FUN_0c84c35c(0,pbVar3,pbVar8);
        } while ((pbVar8 == pbVar3) || (*pbVar3 != 0x29));
        if (-1 < (int)((uint)uRam0000000c << 0x1e)) {
          puVar2 = (undefined4 *)FUN_0c689664(0xc);
          pbVar8 = pbRam00000024;
          if (puVar2 != (undefined4 *)0x0) {
            puVar2[1] = *(undefined4 *)(pbRam00000024 + 4);
            puVar2[2] = pbVar10;
            *puVar2 = 0x2cd007a0;
          }
          *(undefined4 **)(pbVar8 + 4) = puVar2;
          pbRam00000024 = *(byte **)(pbRam00000024 + 4);
        }
LAB_0c84c264:
        iRam00000018 = iRam00000018 + -1;
        return pbVar3 + 1;
      default:
        if (0x3f < uVar6) goto LAB_0c84c2d6;
        break;
      case 0x2e:
        puVar2 = (undefined4 *)FUN_0c689664(8);
        pbVar3 = pbRam00000024;
        if (puVar2 != (undefined4 *)0x0) {
          uVar9 = *(undefined4 *)(pbRam00000024 + 4);
          *puVar2 = 0x2cd006ac;
          puVar2[1] = uVar9;
        }
        *(undefined4 **)(pbVar3 + 4) = puVar2;
        pbRam00000024 = (byte *)*(undefined4 *)(pbRam00000024 + 4);
        return extraout_r1 + 1;
      case 0x5b:
        pbVar3 = (byte *)FUN_0c84b718(0,extraout_r1,pbVar8);
        return pbVar3;
      case 0x5c:
        pbVar3 = (byte *)FUN_0c849904(0,extraout_r1,pbVar8,uVar6 - 0x28,param_4 << 0x1b,param_3,
                                      unaff_r6,&uStack_28,pbVar10,uVar9);
        return pbVar3;
      }
    }
    if ((int)((0x80004e1U >> (uVar6 - 0x24 & 0xff)) << 0x1f) < 0) {
      return extraout_r1;
    }
LAB_0c84c2d6:
    FUN_0c30dcd4(0);
    return extraout_r1 + 1;
  }
  pbVar8 = unaff_r6;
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


