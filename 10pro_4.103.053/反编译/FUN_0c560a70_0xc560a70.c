// FUN_0c560a70 @ 0xc560a70  (thumb)

undefined4 * FUN_0c560a70(undefined4 *param_1,int param_2,uint param_3)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  undefined1 uStack_7f;
  undefined4 uStack_7c;
  undefined2 uStack_6c;
  byte *pbStack_68;
  byte *pbStack_64;
  undefined1 uStack_60;
  undefined4 uStack_5c;
  byte *pbStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  char cStack_4b;
  byte *apbStack_48 [7];
  int iStack_2c;
  
  if (((param_3 < 0xe) || (*(char *)(param_2 + 0xd) != '/')) ||
     (pbVar3 = (byte *)FUN_0ca4ed90(param_2,0x2cc2fd50,0xd), pbVar3 != (byte *)0x0)) {
    uStack_60 = 1;
  }
  else {
    apbStack_48[0] = pbVar3;
    apbStack_48[1] = pbVar3;
    apbStack_48[2] = pbVar3;
    apbStack_48[3] = pbVar3;
    apbStack_48[4] = pbVar3;
    apbStack_48[5] = pbVar3;
    FUN_0c5659d4(&uStack_5c,param_2 + 0xe,param_3 - 0xe,0x2f);
    if (cStack_4b == '\0') {
      iVar13 = 0;
      do {
        iVar13 = iVar13 + 1;
        (&uStack_50)[iVar13 * 2] = uStack_54;
        *(undefined4 *)(&stack0xffffffb4 + iVar13 * 8) = uStack_50;
        FUN_0c565a24(&uStack_5c);
        pbVar3 = apbStack_48[0];
        if (cStack_4b != '\0') {
          if (iVar13 == 3) {
            if (apbStack_48[3] == (byte *)0x0) {
              uStack_60 = 5;
              goto LAB_0c560a9a;
            }
            bVar1 = *apbStack_48[2];
            if ((bVar1 != 0x70) && (bVar1 != 0x6e)) {
              uStack_60 = 6;
              goto LAB_0c560a9a;
            }
            if (apbStack_48[3] == (byte *)0x1) {
              uStack_60 = 7;
              goto LAB_0c560a9a;
            }
            if ((apbStack_48[3] != (byte *)0x2) && (apbStack_48[2][1] == 0x30)) goto LAB_0c560bbc;
            pbVar4 = apbStack_48[2];
            uVar8 = 0;
            goto LAB_0c560ba4;
          }
          break;
        }
      } while (iVar13 != 3);
    }
    uStack_60 = 2;
  }
  goto LAB_0c560a9a;
  while (uVar8 = uVar9, pbVar4 != apbStack_48[2] + (int)(apbStack_48[3] + -1)) {
LAB_0c560ba4:
    pbVar4 = pbVar4 + 1;
    uVar7 = *pbVar4 - 0x30 & 0xff;
    if ((9 < uVar7) || (uVar9 = uVar7 + uVar8 * 10 & 0xff, (0xff - uVar7) / 10 < uVar8))
    goto LAB_0c560bbc;
  }
  if (bVar1 == 0x6e) {
    uVar9 = -uVar9;
  }
  uStack_7f = (undefined1)uVar9;
  bVar2 = true;
  uStack_60 = 0;
LAB_0c560bc2:
  if (bVar2) {
    if (apbStack_48[1] == (byte *)0x0) {
      uStack_60 = 3;
    }
    else {
      if (apbStack_48[1] == (byte *)0x5) {
        iVar13 = FUN_0ca4ed90(apbStack_48[0],0x2cc2fd60,5);
        if (iVar13 == 0) {
          iVar13 = 0x2cdbc464;
        }
        else {
          iVar13 = FUN_0ca4ed90(pbVar3,0x2cca1904,5);
          if (iVar13 != 0) goto LAB_0c560be2;
          iVar13 = 0x2cdbc46c;
        }
        pbStack_58 = apbStack_48[4];
        uStack_54 = apbStack_48[5];
        bVar2 = true;
        uStack_60 = 0;
        uStack_5c._0_2_ = CONCAT11(uStack_7f,*(undefined1 *)(iVar13 + 4));
        uStack_6c = (undefined2)uStack_5c;
        pbStack_68 = apbStack_48[4];
        pbStack_64 = apbStack_48[5];
      }
      else {
LAB_0c560be2:
        uStack_60 = 4;
        bVar2 = false;
        uStack_6c = 0;
        pbStack_68 = (byte *)0x0;
        pbStack_64 = (byte *)0x0;
      }
      if (bVar2) {
        if (pbStack_64 != (byte *)0x0) {
          func_0x0c596e18(apbStack_48,0,0x20);
          FUN_0c5659d4(&uStack_5c,pbStack_68,pbStack_64,0x5f);
          if (cStack_4b == '\0') {
            iVar13 = 0;
            do {
              iVar13 = iVar13 + 1;
              (&uStack_50)[iVar13 * 2] = uStack_54;
              *(undefined4 *)(&stack0xffffffb4 + iVar13 * 8) = uStack_50;
              FUN_0c565a24(&uStack_5c);
              pbVar3 = apbStack_48[4];
              if (cStack_4b != '\0') {
                if (iVar13 == 4) {
                  if (apbStack_48[1] == (byte *)0x0) {
                    uVar6 = 10;
                    goto LAB_0c560cc0;
                  }
                  if ((apbStack_48[1] != (byte *)0x1) && (*apbStack_48[0] == 0x30))
                  goto LAB_0c560cbe;
                  pbVar4 = apbStack_48[0] + -1;
                  pbVar10 = (byte *)0x0;
                  goto LAB_0c560cae;
                }
                break;
              }
            } while (iVar13 != 4);
          }
        }
        uStack_50 = CONCAT31(uStack_50._1_3_,9);
        goto LAB_0c560c12;
      }
    }
  }
LAB_0c560a9a:
  uVar5 = 0x2cc2fd68;
  goto LAB_0c560aaa;
LAB_0c560bbc:
  uStack_7f = 0;
  bVar2 = false;
  uStack_60 = 8;
  goto LAB_0c560bc2;
LAB_0c560cbe:
  uVar6 = 0xb;
LAB_0c560cc0:
  uStack_50 = CONCAT31(uStack_50._1_3_,uVar6);
  goto LAB_0c560c12;
  while (pbVar10 = pbVar11, apbStack_48[0] + (int)(apbStack_48[1] + -1) != pbVar4) {
LAB_0c560cae:
    pbVar4 = pbVar4 + 1;
    uVar8 = *pbVar4 - 0x30;
    if ((9 < (uVar8 & 0xff)) ||
       (pbVar11 = (byte *)(uVar8 + (int)pbVar10 * 10), (byte *)(~uVar8 / 10) < pbVar10))
    goto LAB_0c560cbe;
  }
  if (apbStack_48[3] == (byte *)0x0) {
    uVar6 = 0xc;
    goto LAB_0c560cc0;
  }
  if ((apbStack_48[3] != (byte *)0x1) && (*apbStack_48[2] == 0x30)) {
LAB_0c560d16:
    uVar6 = 0xd;
    goto LAB_0c560cc0;
  }
  pbVar4 = apbStack_48[2] + -1;
  uVar8 = 0;
  do {
    pbVar4 = pbVar4 + 1;
    uVar9 = *pbVar4 - 0x30 & 0xff;
    uVar7 = uVar9 + uVar8 * 10;
    if (9 < uVar9) goto LAB_0c560d16;
    iVar13 = (0xff - uVar9) * -0x33333333;
    uVar12 = uVar7 & 0xff;
    if ((0xff - uVar9) / 10 < uVar8) goto LAB_0c560d16;
    uVar8 = uVar12;
  } while (pbVar4 != apbStack_48[2] + (int)(apbStack_48[3] + -1));
  if (0x1f < uVar12) goto LAB_0c560d16;
  if (apbStack_48[5] == (byte *)0x0) {
    uVar6 = 0xe;
    goto LAB_0c560cc0;
  }
  if (apbStack_48[5] == (byte *)0x6) {
    iVar13 = FUN_0ca4ed90(apbStack_48[4],0x2cc0a628,6,iVar13);
    if (iVar13 == 0) {
      iVar13 = 0x2cdbc474;
    }
    else {
      iVar13 = FUN_0ca4ed90(pbVar3,0x2cc2fd20,6);
      if (iVar13 != 0) goto LAB_0c560d46;
      iVar13 = 0x2cdbc47c;
    }
LAB_0c560dea:
    pbVar3 = uStack_54;
    if (iStack_2c == 0) {
      uStack_7c = 0x100000;
    }
    else if (*apbStack_48[6] == 'v') {
      if (iStack_2c == 1) {
        uStack_7c = 0x120000;
      }
      else if ((iStack_2c == 2) || (apbStack_48[6][1] != '0')) {
        uVar8 = 0;
        pbVar4 = apbStack_48[6] + 1;
        do {
          pbVar10 = pbVar4 + 1;
          uVar9 = *pbVar4 - 0x30 & 0xff;
          uVar12 = uVar9 + uVar8 * 10;
          if ((9 < uVar9) || ((0xff - uVar9) / 10 < uVar8)) goto LAB_0c560efc;
          uVar8 = uVar12 & 0xff;
          pbVar4 = pbVar10;
        } while (apbStack_48[6] + iStack_2c != pbVar10);
        uStack_7c = (uint)CONCAT11((char)uVar12,1);
      }
      else {
LAB_0c560efc:
        uStack_7c = 0x130000;
      }
    }
    else {
      uStack_7c = 0x110000;
    }
    if ((uStack_7c & 0xff) == 0) {
      uStack_5c = 0;
      uStack_54 = (byte *)0x0;
      uStack_50 = 0;
      pbStack_58 = (byte *)0x0;
    }
    else {
      uStack_7c._2_1_ = 0;
      uStack_54._3_1_ = SUB41(pbVar3,3);
      uStack_54._0_3_ = CONCAT12(uStack_7c._1_1_,CONCAT11(*(undefined1 *)(iVar13 + 4),(char)uVar7));
      uStack_5c = CONCAT31(uStack_5c._1_3_,1);
      pbStack_58 = pbVar11;
    }
    uStack_50 = CONCAT31(uStack_50._1_3_,uStack_7c._2_1_);
  }
  else {
    if (apbStack_48[5] == (byte *)0x3) {
      iVar13 = FUN_0ca4ed90(apbStack_48[4],0x2cc2fd84,3,iVar13);
      if (iVar13 == 0) {
        iVar13 = 0x2cdbc484;
        goto LAB_0c560dea;
      }
    }
    else if ((apbStack_48[5] == (byte *)0x8) &&
            (iVar13 = FUN_0ca4ed90(apbStack_48[4],0x2cceddb4,8,iVar13), iVar13 == 0)) {
      iVar13 = 0x2cdbc48c;
      goto LAB_0c560dea;
    }
LAB_0c560d46:
    uStack_5c = 0;
    pbStack_58 = (byte *)0x0;
    uStack_54 = (byte *)0x0;
    uStack_50 = 0xf;
  }
  if ((char)uStack_5c != '\0') {
    *(byte **)((int)param_1 + 1) = pbStack_58;
    *(byte *)((int)param_1 + 7) =
         ((byte)uStack_54 & 0x1f) << 2 | uStack_54._1_1_ & 3 | (char)uStack_6c << 7;
    *(undefined1 *)param_1 = 1;
    *(undefined1 *)((int)param_1 + 5) = uStack_6c._1_1_;
    *(undefined1 *)((int)param_1 + 6) = uStack_54._2_1_;
    *(undefined1 *)(param_1 + 2) = 0;
    return param_1;
  }
LAB_0c560c12:
  uVar5 = 0x2cc2fd88;
  uStack_60 = (undefined1)uStack_50;
LAB_0c560aaa:
  FUN_0ca4ef40(3,0,uVar5,0x2cc2ef2c,uStack_60,param_3,param_2);
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = uStack_60;
  return param_1;
}


