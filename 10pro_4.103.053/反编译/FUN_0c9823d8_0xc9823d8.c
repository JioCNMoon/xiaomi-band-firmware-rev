// FUN_0c9823d8 @ 0xc9823d8  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c9823d8(uint param_1,int param_2)

{
  short sVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  uint *puVar8;
  byte *pbVar9;
  int iVar10;
  bool bVar11;
  byte bStack_65;
  byte bStack_64;
  byte bStack_63;
  undefined4 uStack_60;
  undefined2 uStack_5c;
  byte abStack_5a [2];
  undefined4 uStack_58;
  undefined4 uStack_54;
  byte *pbStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  byte *pbStack_38;
  undefined4 uStack_34;
  
  iVar6 = *(int *)(**(int **)(param_1 + 0x38) + 8);
  if (param_2 == 0) {
    puVar8 = (uint *)(param_1 + 0x58);
    bVar11 = *puVar8 == 0x7fffffff;
    uVar3 = param_1;
    if (bVar11) {
      bVar2 = (bool)hasExclusiveAccess(puVar8);
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 0;
        *puVar8 = *(uint *)(iRam200b8060 + 0x34);
      }
    }
    if (bVar11) {
      bVar11 = uVar3 == 0;
    }
    while (!bVar11) {
      while( true ) {
        uVar4 = FUN_0ca67ca8(puVar8);
        uVar3 = uVar4;
        if ((-1 < (int)uVar4) || ((uVar3 = uVar4 + 4, uVar3 != 0 && (uVar4 != 0xffffff83))))
        goto LAB_0c98240e;
        bVar11 = *puVar8 == 0x7fffffff;
        if (!bVar11) break;
        bVar11 = (bool)hasExclusiveAccess(puVar8);
        if (bVar11) {
          *puVar8 = *(uint *)(iRam200b8060 + 0x34);
        }
        uVar3 = (uint)!bVar11;
        if (uVar3 == 0) goto LAB_0c98240e;
      }
    }
LAB_0c98240e:
    if (*(char *)(param_1 + 0x24) == '\0') {
      ExclusiveAccess(puVar8);
      bVar11 = *puVar8 == (*puVar8 & 0x7fffffff);
      if (bVar11) {
        *puVar8 = 0x7fffffff;
        uVar3 = 0;
      }
      if (bVar11 && uVar3 == 0) {
        return 0;
      }
      FUN_0ca67ffc(puVar8);
      return 0;
    }
    *(undefined1 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    ExclusiveAccess(puVar8);
    bVar11 = *puVar8 != (*puVar8 & 0x7fffffff);
    if (!bVar11) {
      *puVar8 = 0x7fffffff;
      uVar3 = 0;
    }
    if (bVar11 || uVar3 != 0) {
      FUN_0ca67ffc(puVar8);
    }
    iVar6 = FUN_0ca6c348(0,param_1 + 0x40);
    if ((iVar6 < 0) && (iVar6 != -2)) {
      FUN_0c983d6c(0x2ce0f48c,0x2ccef890);
    }
    do {
      bVar11 = *puVar8 == 0x7fffffff;
      if ((bVar11) && (bVar11 = (bool)hasExclusiveAccess(puVar8), bVar11)) {
        *puVar8 = *(uint *)(iRam200b8060 + 0x34);
      }
    } while (((!bVar11) && (iVar6 = FUN_0ca67ca8(puVar8), iVar6 < 0)) &&
            ((iVar6 == -4 || (iVar6 == -0x7d))));
    uVar3 = FUN_0c9817f4(param_1,0);
    if ((int)uVar3 < 0) {
      FUN_0c983d6c(0x2ce0f48c,0x2ccef67c,0x2ccef8a8,uVar3);
    }
    else {
      uVar3 = 0;
    }
    uVar4 = FUN_0c981658(param_1);
    if (((int)uVar4 < 0) && (FUN_0c983d6c(0x2ce0f48c,0x2ccef67c,0x2ccef8b4,uVar4), uVar3 == 0)) {
      uVar3 = uVar4;
    }
    uVar4 = FUN_0c9818c4(param_1,0);
    if (((int)uVar4 < 0) && (FUN_0c983d6c(0x2ce0f48c,0x2ccef67c,0x2ccef8c0,uVar4), uVar3 == 0)) {
      uVar3 = uVar4;
    }
    *(undefined2 *)(param_1 + 0x74) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined1 *)(param_1 + 0x76) = 0;
    ExclusiveAccess(puVar8);
    if (*puVar8 == (*puVar8 & 0x7fffffff)) {
      *puVar8 = 0x7fffffff;
      return uVar3;
    }
    FUN_0ca67ffc(puVar8);
    return uVar3;
  }
  puVar8 = (uint *)(param_1 + 0x58);
  bVar11 = *puVar8 == 0x7fffffff;
  uVar3 = param_1;
  if (bVar11) {
    bVar2 = (bool)hasExclusiveAccess(puVar8);
    uVar3 = 1;
    if (bVar2) {
      uVar3 = 0;
      *puVar8 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (bVar11) {
    bVar11 = uVar3 == 0;
  }
  while (!bVar11) {
    while( true ) {
      uVar3 = FUN_0ca67ca8(puVar8);
      if ((-1 < (int)uVar3) || ((uVar3 != 0xfffffffc && (uVar3 != 0xffffff83)))) goto LAB_0c9824e4;
      bVar11 = *puVar8 == 0x7fffffff;
      if (!bVar11) break;
      bVar11 = (bool)hasExclusiveAccess(puVar8);
      if (bVar11) {
        *puVar8 = *(uint *)(iRam200b8060 + 0x34);
      }
      uVar3 = (uint)!bVar11;
      if (uVar3 == 0) goto LAB_0c9824e4;
    }
  }
LAB_0c9824e4:
  if (*(char *)(param_1 + 0x24) != '\0') goto LAB_0c9827ae;
  FUN_0ca61a5c(2,&uStack_58);
  iVar10 = uStack_54 +
           ((((uStack_54 << 5 | uStack_58 >> 0x1b) - uStack_54) -
            (uint)(uStack_58 * 0x20 < uStack_58)) * 0x200 | uStack_58 * 0x1f >> 0x17) +
           (uint)CARRY4(uStack_58 * 0x3e00,uStack_58);
  uVar3 = (int)pbStack_50 / 1000;
  *(uint *)(param_1 + 0x30) = uStack_58 * 1000000 + uVar3;
  *(uint *)(param_1 + 0x34) =
       uStack_54 +
       (((iVar10 * 0x40 | uStack_58 * 0x3e01 >> 0x1a) - iVar10) -
       (uint)(uStack_58 * 0xf8040 < uStack_58 * 0x3e01)) +
       (uint)CARRY4(uStack_58 * 999999,uStack_58) +
       ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_58 * 1000000,uVar3);
  *(undefined2 *)(param_1 + 0x75) = 0;
  uVar3 = FUN_0c9818c4(param_1,1);
  if ((int)uVar3 < 0) goto LAB_0c982754;
  iVar10 = *(int *)(param_1 + 0x38);
  uStack_60 = CONCAT31(uStack_60._1_3_,0x6b);
  uStack_58 = *(uint *)(*(int *)(iVar10 + 4) + 8);
  pbVar9 = (byte *)&uStack_60;
  uStack_4c = 1;
  uStack_54 = CONCAT22(0x40,*(undefined2 *)(*(int *)(iVar10 + 4) + 4));
  uStack_40 = *(undefined4 *)(*(int *)(iVar10 + 4) + 8);
  uStack_3c = *(undefined2 *)(*(int *)(iVar10 + 4) + 4);
  uStack_34 = 1;
  uStack_3a = 1;
  pbStack_50 = pbVar9;
  pbStack_38 = &bStack_64;
  uVar3 = FUN_0c9810f0(param_1,&uStack_58,2);
  if ((int)uVar3 < 0) {
LAB_0c9827fe:
    FUN_0c983d6c(0x2ce0f48c,0x2cceed98,uVar3);
  }
  else {
    uStack_60 = CONCAT22(uStack_60._2_2_,CONCAT11(bStack_64,0x6b)) & 0xfffffeff;
    iVar10 = *(int *)(*(int *)(param_1 + 0x38) + 4);
    uStack_58 = *(uint *)(iVar10 + 8);
    uStack_54 = (uint)*(ushort *)(iVar10 + 4);
    uStack_4c = 2;
    bStack_64 = bStack_64 & 0xfe;
    pbStack_50 = pbVar9;
    uVar3 = FUN_0c9810f0(param_1,&uStack_58,1);
    if (-1 < (int)uVar3) {
      iVar10 = *(int *)(param_1 + 0x38);
      uStack_60 = CONCAT31(uStack_60._1_3_,0x6d);
      uStack_58 = *(uint *)(*(int *)(iVar10 + 4) + 8);
      uStack_4c = 1;
      uStack_54 = CONCAT22(0x40,*(undefined2 *)(*(int *)(iVar10 + 4) + 4));
      uStack_40 = *(undefined4 *)(*(int *)(iVar10 + 4) + 8);
      uStack_3c = *(undefined2 *)(*(int *)(iVar10 + 4) + 4);
      uStack_34 = 1;
      uStack_3a = 1;
      pbStack_50 = pbVar9;
      pbStack_38 = &bStack_64;
      uVar3 = FUN_0c9810f0(param_1,&uStack_58,2);
      if ((int)uVar3 < 0) goto LAB_0c9827fe;
      bVar7 = bStack_64 & 0xe0;
      bStack_64 = bVar7 | 10;
      uStack_60 = CONCAT22(uStack_60._2_2_,CONCAT11(bVar7,0x6d)) | 0xa00;
      iVar10 = *(int *)(*(int *)(param_1 + 0x38) + 4);
      uStack_58 = *(uint *)(iVar10 + 8);
      uStack_54 = (uint)*(ushort *)(iVar10 + 4);
      uStack_4c = 2;
      pbStack_50 = pbVar9;
      uVar3 = FUN_0c9810f0(param_1,&uStack_58,1);
      if (-1 < (int)uVar3) {
        uVar3 = FUN_0c9814e8(param_1);
        if ((int)uVar3 < 0) goto LAB_0c982754;
        iVar10 = *(int *)(**(int **)(param_1 + 0x38) + 8);
        uStack_58 = CONCAT13(uStack_58._3_1_,0x331060);
        uVar3 = FUN_0c981408(param_1,&uStack_58);
        if (-1 < (int)uVar3) {
          uStack_5c = 0x404;
          uStack_60 = 0xa408086c;
          do {
            bVar7 = *pbVar9;
            iVar5 = *(int *)(param_1 + 0x38);
            uStack_58 = *(uint *)(*(int *)(iVar5 + 4) + 8);
            uStack_4c = 1;
            uStack_54 = CONCAT22(0x40,*(undefined2 *)(*(int *)(iVar5 + 4) + 4));
            uStack_40 = *(undefined4 *)(*(int *)(iVar5 + 4) + 8);
            uStack_3c = *(undefined2 *)(*(int *)(iVar5 + 4) + 4);
            uStack_3a = 1;
            pbStack_38 = &bStack_65;
            uStack_34 = 1;
            bStack_64 = bVar7;
            pbStack_50 = &bStack_64;
            uVar3 = FUN_0c9810f0(param_1,&uStack_58,2);
            if ((int)uVar3 < 0) {
              FUN_0c983d6c(0x2ce0f48c,0x2cceed98,uVar3);
              goto LAB_0c982748;
            }
            bStack_65 = bStack_65 & ~pbVar9[2] | pbVar9[2] & pbVar9[1];
            iVar5 = *(int *)(*(int *)(param_1 + 0x38) + 4);
            pbVar9 = pbVar9 + 3;
            uStack_58 = *(uint *)(iVar5 + 8);
            uStack_54 = (uint)*(ushort *)(iVar5 + 4);
            uStack_4c = 2;
            bStack_64 = bVar7;
            bStack_63 = bStack_65;
            pbStack_50 = &bStack_64;
            uVar3 = FUN_0c9810f0(param_1,&uStack_58,1);
            if ((int)uVar3 < 0) {
              FUN_0c983d6c(0x2ce0f48c,0x2ccef65c,uVar3);
              goto LAB_0c982748;
            }
          } while (abStack_5a != pbVar9);
          uStack_58 = CONCAT13(uStack_58._3_1_,0x300000);
          uStack_58 = CONCAT22(uStack_58._2_2_,0x3069);
          uVar3 = FUN_0c981408(param_1,&uStack_58);
          if (-1 < (int)uVar3) {
            sVar1 = *(short *)(iVar10 + 0x1e);
            uStack_58._0_3_ = (undefined3)uRam2ce0f494;
            if (sVar1 == 0x80) {
              uStack_58._0_2_ = CONCAT11(0x10,(char)uRam2ce0f494);
            }
            else if (sVar1 != 0x100) {
              uVar3 = 0xffffffea;
              goto LAB_0c982748;
            }
            uVar3 = FUN_0c981408(param_1,&uStack_58);
            if (-1 < (int)uVar3) {
              uStack_58 = CONCAT13(uStack_58._3_1_,0x333060);
              uVar3 = FUN_0c981408(param_1,&uStack_58);
              if (-1 < (int)uVar3) {
                uVar3 = FUN_0c9817f4(param_1,1);
                if (-1 < (int)uVar3) {
                  *(undefined1 *)(param_1 + 0x74) = 1;
                  *(undefined1 *)(param_1 + 0x24) = 1;
                  *(undefined1 *)(param_1 + 0x7c) = 0;
                  iVar6 = *(int *)(iVar6 + 0xc);
                  if (iVar6 == 0) {
                    iVar6 = 1;
                  }
                  uVar3 = FUN_0ca6c144(0,param_1 + 0x40,&UNK_0c982c0d,param_1,(iVar6 + 99U) / 100,0)
                  ;
                  if (-1 < (int)uVar3) {
LAB_0c9827ae:
                    ExclusiveAccess(puVar8);
                    bVar11 = *puVar8 != (*puVar8 & 0x7fffffff);
                    if (!bVar11) {
                      *puVar8 = 0x7fffffff;
                      uVar3 = 0;
                    }
                    if (bVar11 || uVar3 != 0) {
                      FUN_0ca67ffc(puVar8);
                    }
                    return 0;
                  }
                  FUN_0c983d6c(0x2ce0f48c,0x2ccef804,uVar3);
                }
                goto LAB_0c982754;
              }
            }
          }
        }
LAB_0c982748:
        iVar6 = FUN_0c981658(param_1);
        if (iVar6 < 0) {
          FUN_0c983d6c(0x2ce0f48c,0x2ccef7d8);
        }
        goto LAB_0c982754;
      }
    }
    FUN_0c983d6c(0x2ce0f48c,0x2ccef65c,uVar3);
  }
LAB_0c982754:
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  *(undefined2 *)(param_1 + 0x74) = 0;
  *(undefined1 *)(param_1 + 0x76) = 0;
  iVar6 = FUN_0c9817f4(param_1);
  if (iVar6 < 0) {
    FUN_0c983d6c(0x2ce0f48c,0x2ccef824);
  }
  iVar6 = FUN_0c981658(param_1);
  if (iVar6 < 0) {
    FUN_0c983d6c(0x2ce0f48c,0x2ccef848);
  }
  iVar6 = FUN_0c9818c4(param_1,0);
  if (iVar6 < 0) {
    iVar6 = FUN_0c983d6c(0x2ce0f48c,0x2ccef86c);
  }
  ExclusiveAccess(puVar8);
  bVar11 = *puVar8 == (*puVar8 & 0x7fffffff);
  if (bVar11) {
    *puVar8 = 0x7fffffff;
    iVar6 = 0;
  }
  if (!bVar11 || iVar6 != 0) {
    FUN_0ca67ffc(puVar8);
    return uVar3;
  }
  return uVar3;
}


