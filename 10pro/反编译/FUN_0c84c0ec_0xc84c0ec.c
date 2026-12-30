// FUN_0c84c0ec @ 0xc84c0ec  (thumb)

byte * FUN_0c84c0ec(int param_1,byte *param_2,byte *param_3,uint param_4)

{
  byte *pbVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  byte *extraout_r1;
  uint uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  int iVar7;
  byte *unaff_r6;
  byte *pbVar8;
  byte *pbVar9;
  uint uStack_28;
  
  pbVar8 = *(byte **)(param_1 + 0x24);
  pbVar5 = param_3;
  uStack_28 = param_4;
  pbVar1 = (byte *)FUN_0c84be6c();
  if (param_2 != pbVar1) {
    do {
      unaff_r6 = pbVar1;
      pbVar5 = param_3;
      pbVar1 = (byte *)FUN_0c84be6c(param_1);
    } while (unaff_r6 != pbVar1);
    pbVar3 = pbVar1;
    if (param_2 != pbVar1) {
      while( true ) {
        if ((param_3 == pbVar3) || (param_4 = (uint)*pbVar1, param_4 != 0x7c)) {
          return pbVar1;
        }
        pbVar9 = pbVar1 + 1;
        unaff_r6 = *(byte **)(param_1 + 0x24);
        pbVar5 = param_3;
        pbVar1 = (byte *)FUN_0c84be6c(param_1,pbVar9);
        if (pbVar9 == pbVar1) break;
        do {
          pbVar3 = pbVar1;
          pbVar5 = param_3;
          pbVar1 = (byte *)FUN_0c84be6c(param_1);
        } while (pbVar3 != pbVar1);
        if (pbVar9 == pbVar1) break;
        puVar2 = (undefined4 *)FUN_0c689664(0xc);
        if (puVar2 != (undefined4 *)0x0) {
          uVar6 = *(undefined4 *)(unaff_r6 + 4);
          puVar2[1] = *(undefined4 *)(pbVar8 + 4);
          puVar2[2] = uVar6;
          *puVar2 = 0x2cd00728;
        }
        *(undefined4 **)(pbVar8 + 4) = puVar2;
        unaff_r6[4] = 0;
        unaff_r6[5] = 0;
        unaff_r6[6] = 0;
        unaff_r6[7] = 0;
        puVar2 = (undefined4 *)FUN_0c689664(8);
        if (puVar2 != (undefined4 *)0x0) {
          uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
          *puVar2 = 0x2cd006dc;
          puVar2[1] = uVar6;
        }
        *(undefined4 **)(unaff_r6 + 4) = puVar2;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 4) = 0;
        puVar2 = (undefined4 *)FUN_0c689664(8);
        if (puVar2 == (undefined4 *)0x0) {
          iVar7 = *(int *)(param_1 + 0x24);
        }
        else {
          iVar7 = *(int *)(param_1 + 0x24);
          puVar2[1] = *(undefined4 *)(unaff_r6 + 4);
          *puVar2 = 0x2cd00740;
        }
        *(undefined4 **)(iVar7 + 4) = puVar2;
        *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(unaff_r6 + 4);
      }
    }
  }
  uVar6 = 0xc84c1b7;
  heapcheck();
  if (pbVar5 == extraout_r1) {
    return extraout_r1;
  }
  uVar4 = (uint)*extraout_r1;
  if (uVar4 < 0x5d) {
    if (uVar4 < 0x28) {
      if (uVar4 < 0x24) goto LAB_0c84c2d6;
    }
    else {
      switch(uVar4) {
      case 0x28:
        pbVar8 = extraout_r1 + 1;
        if (pbVar5 != pbVar8) {
          if (((pbVar5 == extraout_r1 + 2) || (extraout_r1[1] != 0x3f)) || (extraout_r1[2] != 0x3a))
          {
            pbVar1 = pbVar8;
            if ((int)((uint)uRam0000000c << 0x1e) < 0) goto LAB_0c84c23e;
            puVar2 = (undefined4 *)FUN_0c689664(0xc);
            iVar7 = iRam00000024;
            if (puVar2 == (undefined4 *)0x0) goto LAB_0c84c318;
            pbVar1 = pbRam00000010 + 1;
            pbRam00000010 = pbVar1;
            puVar2[1] = *(undefined4 *)(iRam00000024 + 4);
            puVar2[2] = pbVar1;
            *puVar2 = 0x2cd00788;
            goto LAB_0c84c318;
          }
          iRam00000018 = iRam00000018 + 1;
          pbVar1 = (byte *)FUN_0c84c35c(0,extraout_r1 + 3,pbVar5);
          if ((pbVar5 != pbVar1) && (*pbVar1 == 0x29)) goto LAB_0c84c264;
        }
      case 0x2a:
      case 0x2b:
      case 0x3f:
LAB_0c84c344:
        do {
          puVar2 = (undefined4 *)heapcheck();
          iVar7 = iRam00000024;
LAB_0c84c318:
          *(undefined4 **)(iVar7 + 4) = puVar2;
          iRam00000024 = *(int *)(iRam00000024 + 4);
          pbVar1 = pbVar8;
LAB_0c84c23e:
          pbVar8 = pbRam00000010;
          iRam00000018 = iRam00000018 + 1;
          pbVar1 = (byte *)FUN_0c84c35c(0,pbVar1,pbVar5);
        } while ((pbVar5 == pbVar1) || (*pbVar1 != 0x29));
        if (-1 < (int)((uint)uRam0000000c << 0x1e)) {
          puVar2 = (undefined4 *)FUN_0c689664(0xc);
          iVar7 = iRam00000024;
          if (puVar2 != (undefined4 *)0x0) {
            puVar2[1] = *(undefined4 *)(iRam00000024 + 4);
            puVar2[2] = pbVar8;
            *puVar2 = 0x2cd007a0;
          }
          *(undefined4 **)(iVar7 + 4) = puVar2;
          iRam00000024 = *(int *)(iRam00000024 + 4);
        }
LAB_0c84c264:
        iRam00000018 = iRam00000018 + -1;
        return pbVar1 + 1;
      default:
        if (0x3f < uVar4) goto LAB_0c84c2d6;
        break;
      case 0x2e:
        puVar2 = (undefined4 *)FUN_0c689664(8);
        iVar7 = iRam00000024;
        if (puVar2 != (undefined4 *)0x0) {
          uVar6 = *(undefined4 *)(iRam00000024 + 4);
          *puVar2 = 0x2cd006ac;
          puVar2[1] = uVar6;
        }
        *(undefined4 **)(iVar7 + 4) = puVar2;
        iRam00000024 = *(undefined4 *)(iRam00000024 + 4);
        return extraout_r1 + 1;
      case 0x5b:
        pbVar1 = (byte *)FUN_0c84b718(0,extraout_r1,pbVar5);
        return pbVar1;
      case 0x5c:
        pbVar1 = (byte *)FUN_0c849904(0,extraout_r1,pbVar5,uVar4 - 0x28,param_4 << 0x1b,param_3,
                                      unaff_r6,&uStack_28,pbVar8,uVar6);
        return pbVar1;
      }
    }
    if ((int)((0x80004e1U >> (uVar4 - 0x24 & 0xff)) << 0x1f) < 0) {
      return extraout_r1;
    }
LAB_0c84c2d6:
    FUN_0c30dcd4(0);
    return extraout_r1 + 1;
  }
  pbVar5 = unaff_r6;
  if (uVar4 != 0x7b) {
    if (uVar4 < 0x5f) {
      return extraout_r1;
    }
    if (uVar4 - 0x7b < 3) {
      return extraout_r1;
    }
    goto LAB_0c84c2d6;
  }
  goto LAB_0c84c344;
}


