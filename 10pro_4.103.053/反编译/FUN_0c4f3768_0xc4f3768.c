// FUN_0c4f3768 @ 0xc4f3768  (thumb)

undefined4
FUN_0c4f3768(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 extraout_r1_00;
  undefined4 uVar8;
  undefined4 extraout_r1_01;
  byte bVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 auStack_150 [4];
  int iStack_140;
  int iStack_138;
  byte *pbStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  byte *pbStack_128;
  undefined4 uStack_124;
  byte abStack_120 [232];
  int iStack_38;
  int iStack_34;
  undefined4 *puStack_2c;
  
  FUN_0c4f2bb8(*param_1);
  iStack_38 = 0x2cc6ebdc;
  uVar11 = FUN_0c4c204c(param_2,extraout_r1,param_3,param_4);
  uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar3 = (undefined4)uVar11;
  uVar11 = FUN_0c4c1014(param_2,uVar6,uVar3,uVar6);
  if ((int)uVar11 != 0) {
    uVar11 = FUN_0c4c225c(param_2,(int)((ulonglong)uVar11 >> 0x20),uVar3,uVar6);
    uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
    if ((int)uVar11 != 0) {
      iVar1 = 0;
      puStack_2c = param_1;
      do {
        iStack_38 = iVar1;
        uVar12 = FUN_0c4c22f4(param_2,uVar7,uVar3,uVar6);
        uVar8 = (undefined4)((ulonglong)uVar12 >> 0x20);
        uVar13 = FUN_0c4c0fec();
        uVar7 = (undefined4)((ulonglong)uVar13 >> 0x20);
        if ((int)uVar13 != 0) {
          uVar13 = FUN_0c4f3540(puStack_2c,param_2,(int)uVar12,uVar8);
          uVar7 = (undefined4)((ulonglong)uVar13 >> 0x20);
          if ((int)uVar13 != 1) {
            iStack_38 = 0xd1;
            iStack_34 = iVar1;
            FUN_0ca4ef40(3,0,0x2cc24b94,0x2cc24b84);
            uVar7 = extraout_r1_01;
          }
        }
        iVar1 = iVar1 + 1;
        FUN_0c4c1044(param_2,uVar7,(int)uVar12,uVar8);
        uVar7 = extraout_r1_00;
        param_1 = puStack_2c;
      } while ((int)uVar11 != iVar1);
    }
    FUN_0c4c1044(param_2,uVar7,uVar3,uVar6);
    FUN_0c4f2bcc(*param_1);
    return 1;
  }
  FUN_0c4f2bcc(*param_1);
  FUN_0c4c0444(auStack_150,param_2,param_3,param_4);
  iVar1 = FUN_0c4c04a8(auStack_150);
  uVar3 = uStack_130;
  uVar6 = uStack_12c;
  do {
    if (iVar1 == 0) {
      FUN_0c4c051c(auStack_150);
      return 1;
    }
    uStack_130 = uVar3;
    uStack_12c = uVar6;
    FUN_0c4f2bd8(*param_1);
    iVar1 = FUN_0c4c0fec(uVar3,uVar6);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc24b58,0x2cc24b4c,0x101);
      FUN_0c4f2be4(*param_1);
    }
    else {
      iVar1 = FUN_0c4f342c(param_1,param_2,uVar3,uVar6);
      if (iVar1 == 1) {
        if (pbStack_134 == (byte *)0x0) {
          pbStack_134 = (byte *)FUN_0c4c1b0c(auStack_150[0],
                                             *(undefined4 *)(iStack_140 + iStack_138 * 8 + 4));
        }
        uStack_124 = 0xffffffff;
        pbStack_128 = pbStack_134;
LAB_0c4f359a:
        if (pbStack_128 != (byte *)0x0) {
          do {
            bVar9 = *pbStack_128;
            if (bVar9 == 0) break;
            if (uStack_124 < 3) {
              if ((bVar9 != 0x20) && (bVar9 != 9)) {
LAB_0c4f35b2:
                do {
                  if (bVar9 == 0) goto LAB_0c4f36c4;
                  pbVar4 = pbStack_128 + 1;
                  uVar10 = (uint)*pbStack_128;
                  if (uVar10 < 0x3f) {
                    if (uVar10 < 0x23) goto LAB_0c4f3722;
                    switch(uVar10) {
                    case 0x23:
                      iVar1 = 1;
                      uStack_124 = 1;
                      pbStack_128 = pbVar4;
                      goto LAB_0c4f3656;
                    default:
                      if ((uVar10 == 0x2d) || (uVar10 - 0x30 < 10)) goto LAB_0c4f3732;
                      break;
                    case 0x2b:
                      uStack_124 = 0xb;
                      pbStack_128 = pbVar4;
                      goto LAB_0c4f3628;
                    case 0x2e:
                      iVar1 = 0;
                      uStack_124 = 0;
                      bVar9 = *pbVar4;
                      pbStack_128 = pbVar4;
                      goto joined_r0x0c4f36b2;
                    case 0x3e:
                      uStack_124 = 0xc;
                      pbStack_128 = pbVar4;
                      goto LAB_0c4f3628;
                    }
                  }
                  else {
                    if (uVar10 == 0x7c) {
                      if (pbStack_128[1] == 0x7c) {
                        pbStack_128 = pbStack_128 + 2;
                        uStack_124 = 0xd;
                      }
                      else {
                        uStack_124 = 0x10;
                        pbStack_128 = pbVar4;
                      }
                      goto LAB_0c4f3628;
                    }
                    if (uVar10 < 0x5b) {
                      if (0x40 < uVar10) {
LAB_0c4f3732:
                        iVar1 = 2;
                        uStack_124 = 2;
                        goto LAB_0c4f3656;
                      }
                    }
                    else if ((uVar10 == 0x5f) || (uVar10 - 0x61 < 0x1a)) goto LAB_0c4f3732;
                  }
LAB_0c4f3722:
                  bVar9 = *pbVar4;
                  pbStack_128 = pbVar4;
                } while( true );
              }
              uStack_124 = 0xf;
              bVar9 = *pbStack_128;
              while ((bVar9 != 0 && ((bVar9 == 0x20 || (bVar9 == 9))))) {
                bVar9 = pbStack_128[1];
                pbStack_128 = pbStack_128 + 1;
              }
            }
            else {
              do {
                while (bVar9 == 0x20) {
                  pbStack_128 = pbStack_128 + 1;
                  bVar9 = *pbStack_128;
                  if (bVar9 == 0) goto LAB_0c4f36c4;
                }
                if (bVar9 != 9) goto LAB_0c4f35b2;
                pbStack_128 = pbStack_128 + 1;
                bVar9 = *pbStack_128;
              } while (bVar9 != 0);
LAB_0c4f36c4:
              if (uStack_124 < 3) goto code_r0x0c4f36c8;
            }
LAB_0c4f3628:
            if (pbStack_128 == (byte *)0x0) break;
          } while( true );
        }
      }
      FUN_0c4f2be4(*param_1);
    }
    iVar1 = FUN_0c4c04a8(auStack_150);
    uVar3 = uStack_130;
    uVar6 = uStack_12c;
  } while( true );
code_r0x0c4f36c8:
  iVar1 = (int)(char)uStack_124;
LAB_0c4f3656:
  bVar9 = *pbStack_128;
joined_r0x0c4f36b2:
  uVar10 = (uint)bVar9;
  if (uVar10 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    pbVar4 = (byte *)((int)&uStack_124 + 3);
    do {
      pbVar5 = pbStack_128 + 1;
      if (uVar10 < 0x5b) {
        if ((uVar10 < 0x41) && ((uVar10 != 0x2d && (9 < uVar10 - 0x30)))) break;
      }
      else if ((uVar10 != 0x5f) && (0x19 < uVar10 - 0x61)) break;
      iVar2 = iVar2 + 1;
      pbVar4 = pbVar4 + 1;
      *pbVar4 = *pbStack_128;
      uVar10 = (uint)*pbVar5;
      pbStack_128 = pbVar5;
    } while (uVar10 != 0);
  }
  uVar3 = *param_1;
  abStack_120[iVar2] = 0;
  FUN_0c4f2c84(uVar3,abStack_120,iVar1);
  goto LAB_0c4f359a;
}


