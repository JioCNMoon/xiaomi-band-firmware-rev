// FUN_0c4f3540 @ 0xc4f3540  (thumb)

undefined4 FUN_0c4f3540(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte bVar7;
  uint uVar8;
  undefined4 auStack_150 [4];
  int iStack_140;
  int iStack_138;
  byte *pbStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  byte *pbStack_128;
  undefined4 uStack_124;
  byte abStack_120 [260];
  
  FUN_0c4c0444(auStack_150);
  iVar2 = FUN_0c4c04a8(auStack_150);
  uVar4 = uStack_130;
  uVar1 = uStack_12c;
  do {
    if (iVar2 == 0) {
      FUN_0c4c051c(auStack_150);
      return 1;
    }
    uStack_130 = uVar4;
    uStack_12c = uVar1;
    FUN_0c4f2bd8(*param_1);
    iVar2 = FUN_0c4c0fec(uVar4,uVar1);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc24b58,0x2cc24b4c,0x101);
      FUN_0c4f2be4(*param_1);
    }
    else {
      iVar2 = FUN_0c4f342c(param_1,param_2,uVar4,uVar1);
      if (iVar2 == 1) {
        if (pbStack_134 == (byte *)0x0) {
          pbStack_134 = (byte *)FUN_0c4c1b0c(auStack_150[0],
                                             *(undefined4 *)(iStack_140 + iStack_138 * 8 + 4));
        }
        uStack_124 = 0xffffffff;
        pbStack_128 = pbStack_134;
LAB_0c4f359a:
        if (pbStack_128 != (byte *)0x0) {
          do {
            bVar7 = *pbStack_128;
            if (bVar7 == 0) break;
            if (uStack_124 < 3) {
              if ((bVar7 != 0x20) && (bVar7 != 9)) {
LAB_0c4f35b2:
                do {
                  if (bVar7 == 0) goto LAB_0c4f36c4;
                  pbVar5 = pbStack_128 + 1;
                  uVar8 = (uint)*pbStack_128;
                  if (uVar8 < 0x3f) {
                    if (uVar8 < 0x23) goto LAB_0c4f3722;
                    switch(uVar8) {
                    case 0x23:
                      iVar2 = 1;
                      uStack_124 = 1;
                      pbStack_128 = pbVar5;
                      goto LAB_0c4f3656;
                    default:
                      if ((uVar8 == 0x2d) || (uVar8 - 0x30 < 10)) goto LAB_0c4f3732;
                      break;
                    case 0x2b:
                      uStack_124 = 0xb;
                      pbStack_128 = pbVar5;
                      goto LAB_0c4f3628;
                    case 0x2e:
                      iVar2 = 0;
                      uStack_124 = 0;
                      bVar7 = *pbVar5;
                      pbStack_128 = pbVar5;
                      goto joined_r0x0c4f36b2;
                    case 0x3e:
                      uStack_124 = 0xc;
                      pbStack_128 = pbVar5;
                      goto LAB_0c4f3628;
                    }
                  }
                  else {
                    if (uVar8 == 0x7c) {
                      if (pbStack_128[1] == 0x7c) {
                        pbStack_128 = pbStack_128 + 2;
                        uStack_124 = 0xd;
                      }
                      else {
                        uStack_124 = 0x10;
                        pbStack_128 = pbVar5;
                      }
                      goto LAB_0c4f3628;
                    }
                    if (uVar8 < 0x5b) {
                      if (0x40 < uVar8) {
LAB_0c4f3732:
                        iVar2 = 2;
                        uStack_124 = 2;
                        goto LAB_0c4f3656;
                      }
                    }
                    else if ((uVar8 == 0x5f) || (uVar8 - 0x61 < 0x1a)) goto LAB_0c4f3732;
                  }
LAB_0c4f3722:
                  bVar7 = *pbVar5;
                  pbStack_128 = pbVar5;
                } while( true );
              }
              uStack_124 = 0xf;
              bVar7 = *pbStack_128;
              while ((bVar7 != 0 && ((bVar7 == 0x20 || (bVar7 == 9))))) {
                bVar7 = pbStack_128[1];
                pbStack_128 = pbStack_128 + 1;
              }
            }
            else {
              do {
                while (bVar7 == 0x20) {
                  pbStack_128 = pbStack_128 + 1;
                  bVar7 = *pbStack_128;
                  if (bVar7 == 0) goto LAB_0c4f36c4;
                }
                if (bVar7 != 9) goto LAB_0c4f35b2;
                pbStack_128 = pbStack_128 + 1;
                bVar7 = *pbStack_128;
              } while (bVar7 != 0);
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
    iVar2 = FUN_0c4c04a8(auStack_150);
    uVar4 = uStack_130;
    uVar1 = uStack_12c;
  } while( true );
code_r0x0c4f36c8:
  iVar2 = (int)(char)uStack_124;
LAB_0c4f3656:
  bVar7 = *pbStack_128;
joined_r0x0c4f36b2:
  uVar8 = (uint)bVar7;
  if (uVar8 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    pbVar5 = (byte *)((int)&uStack_124 + 3);
    do {
      pbVar6 = pbStack_128 + 1;
      if (uVar8 < 0x5b) {
        if ((uVar8 < 0x41) && ((uVar8 != 0x2d && (9 < uVar8 - 0x30)))) break;
      }
      else if ((uVar8 != 0x5f) && (0x19 < uVar8 - 0x61)) break;
      iVar3 = iVar3 + 1;
      pbVar5 = pbVar5 + 1;
      *pbVar5 = *pbStack_128;
      uVar8 = (uint)*pbVar6;
      pbStack_128 = pbVar6;
    } while (uVar8 != 0);
  }
  uVar4 = *param_1;
  abStack_120[iVar3] = 0;
  FUN_0c4f2c84(uVar4,abStack_120,iVar2);
  goto LAB_0c4f359a;
}


