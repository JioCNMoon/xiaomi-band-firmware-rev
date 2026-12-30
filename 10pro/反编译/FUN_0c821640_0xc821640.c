// FUN_0c821640 @ 0xc821640  (thumb)

undefined4 FUN_0c821640(undefined4 *param_1,undefined4 param_2)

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
  
  FUN_0c7d57f0(auStack_150);
  iVar2 = FUN_0c7d5854(auStack_150);
  uVar4 = uStack_130;
  uVar1 = uStack_12c;
  do {
    if (iVar2 == 0) {
      FUN_0c7d58c8(auStack_150);
      return 1;
    }
    uStack_130 = uVar4;
    uStack_12c = uVar1;
    FUN_0c820b04(*param_1);
    iVar2 = FUN_0c7d63a0(uVar4,uVar1);
    if (iVar2 == 0) {
      FUN_0c85475c(3,0x2cc9df90,0x2cc9df84,0xff);
      FUN_0c820b10(*param_1);
    }
    else {
      iVar2 = FUN_0c82153c(param_1,param_2,uVar4,uVar1);
      if (iVar2 == 1) {
        if (pbStack_134 == (byte *)0x0) {
          pbStack_134 = (byte *)app_mijia_start_timer
                                          (auStack_150[0],
                                           *(undefined4 *)(iStack_140 + iStack_138 * 8 + 4));
        }
        uStack_124 = 0xffffffff;
        pbStack_128 = pbStack_134;
LAB_0c82169a:
        if (pbStack_128 != (byte *)0x0) {
          do {
            bVar7 = *pbStack_128;
            if (bVar7 == 0) break;
            if (uStack_124 < 3) {
              if ((bVar7 != 0x20) && (bVar7 != 9)) {
LAB_0c8216b2:
                do {
                  if (bVar7 == 0) goto LAB_0c8217c4;
                  pbVar5 = pbStack_128 + 1;
                  uVar8 = (uint)*pbStack_128;
                  if (uVar8 < 0x3f) {
                    if (uVar8 < 0x23) goto LAB_0c82181a;
                    switch(uVar8) {
                    case 0x23:
                      iVar2 = 1;
                      uStack_124 = 1;
                      pbStack_128 = pbVar5;
                      goto LAB_0c821756;
                    default:
                      if ((uVar8 == 0x2d) || (uVar8 - 0x30 < 10)) goto LAB_0c82182a;
                      break;
                    case 0x2b:
                      uStack_124 = 0xb;
                      pbStack_128 = pbVar5;
                      goto LAB_0c821728;
                    case 0x2e:
                      iVar2 = 0;
                      uStack_124 = 0;
                      bVar7 = *pbVar5;
                      pbStack_128 = pbVar5;
                      goto joined_r0x0c8217b2;
                    case 0x3e:
                      uStack_124 = 0xc;
                      pbStack_128 = pbVar5;
                      goto LAB_0c821728;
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
                      goto LAB_0c821728;
                    }
                    if (uVar8 < 0x5b) {
                      if (0x40 < uVar8) {
LAB_0c82182a:
                        iVar2 = 2;
                        uStack_124 = 2;
                        goto LAB_0c821756;
                      }
                    }
                    else if ((uVar8 == 0x5f) || (uVar8 - 0x61 < 0x1a)) goto LAB_0c82182a;
                  }
LAB_0c82181a:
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
                  if (bVar7 == 0) goto LAB_0c8217c4;
                }
                if (bVar7 != 9) goto LAB_0c8216b2;
                pbStack_128 = pbStack_128 + 1;
                bVar7 = *pbStack_128;
              } while (bVar7 != 0);
LAB_0c8217c4:
              if (uStack_124 < 3) goto code_r0x0c8217c8;
            }
LAB_0c821728:
            if (pbStack_128 == (byte *)0x0) break;
          } while( true );
        }
      }
      FUN_0c820b10(*param_1);
    }
    iVar2 = FUN_0c7d5854(auStack_150);
    uVar4 = uStack_130;
    uVar1 = uStack_12c;
  } while( true );
code_r0x0c8217c8:
  iVar2 = (int)(char)uStack_124;
LAB_0c821756:
  bVar7 = *pbStack_128;
joined_r0x0c8217b2:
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
  FUN_0c820ba8(uVar4,abStack_120,iVar2);
  goto LAB_0c82169a;
}


