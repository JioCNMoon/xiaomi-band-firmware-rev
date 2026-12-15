// FUN_0cb1e514 @ 0xcb1e514  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0cb1e514(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  char *pcVar10;
  int aiStack_134 [8];
  byte bStack_114;
  byte bStack_113;
  byte bStack_112;
  byte abStack_111 [65];
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  char acStack_c8 [4];
  undefined1 auStack_c4 [124];
  char acStack_48 [36];
  
  if (param_1 == 0) {
    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92cec,0x1be,0x2cd138c4);
    iVar2 = 99;
  }
  else {
    FUN_0cb2a138(0x2cd138dc,0x2cbbff2c,0x2cd13724,0x2ce92cec,0x1bf,param_1);
    iVar2 = FUN_0ca4ea60(param_1,0x2cd13ce0);
    if ((iVar2 == 0) || (iVar2 = FUN_0ca4ea60(param_1,0x2cd13ce4), iVar2 == 0)) {
      FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92cec,0x1c1,0x2cd13ce8);
      iVar2 = 99;
    }
    else {
      func_0x0cbbb510(acStack_48,0,0x20);
      iVar2 = FUN_0cb2aabc(param_1,0x2cd5055c,acStack_48,0x20);
      if ((iVar2 == 0) && (acStack_48[0] != '\0')) {
        FUN_0cb2a138(0x2cd13d98,0x2cbbff2c,0x2cd13724,0x2ce92cec,0x1c4,acStack_48);
        iVar2 = func_0x0cbbb310(acStack_48,0x2cd13ef4);
        if (iVar2 == 0) {
          func_0x0cbbb510(acStack_c8,0,0x80);
          iVar2 = FUN_0cb2aabc(param_1,0x2cc32aac,acStack_c8,0x80);
          if ((iVar2 == 0) && (acStack_c8[0] != '\0')) {
            pcVar10 = acStack_c8;
            FUN_0cb2a138(0x2cd13e40,0x2cbbff2c,0x2cd13724,0x2ce92cec,0x1c9,acStack_c8);
            uVar3 = func_0x0cbbb1f8(acStack_c8);
            iVar2 = 0;
            if (uVar3 < 7) {
              func_0x0cbbb0c0(param_2,acStack_c8);
            }
            else {
              iVar4 = FUN_0cb21b8a(0x2cd13f14,acStack_c8);
              if (iVar4 != 0) {
                FUN_0cb2a138(0x2cd13f1c,0x2cbbff2c,0x2cd13724,0x2ce92cec,0x1d0,pcVar10);
                func_0x0cbbb0c0(acStack_c8,auStack_c4);
              }
              puStack_cc = (undefined4 *)0x0;
              iVar4 = FUN_0cb21a9c(acStack_c8,0x7e,&puStack_cc);
              puStack_d0 = (undefined4 *)0x0;
              if (iVar4 < 5) {
                FUN_0cb2a138(0x2cd13a88,0x2cd11cc8,0x2cd13724,0x2ce92cec,0x1dd,iVar4);
                iVar2 = 99;
                iVar5 = 0;
              }
              else {
                FUN_0cb2a138(0x2cd13f44,0x2cbbff2c,0x2cd13724,0x2ce92cec,0x1e1,*puStack_cc);
                FUN_0cb2a138(0x2cd13f6c,0x2cbbff2c,0x2cd13724,0x2ce92cec,0x1e2,puStack_cc[1]);
                FUN_0cb2a138(0x2cd13f94,0x2cbbff2c,0x2cd13724,0x2ce92cec,0x1e3,puStack_cc[2]);
                FUN_0cb2a138(0x2cd13fbc,0x2cbbff2c,0x2cd13724,0x2ce92cec,0x1e4,puStack_cc[3]);
                FUN_0cb2a138(0x2cd13fe4,0x2cbbff2c,0x2cd13724,0x2ce92cec,0x1e5,puStack_cc[4]);
                iVar5 = FUN_0cb21a9c(puStack_cc[3],0x5f,&puStack_d0);
                if (iVar5 < 2) {
                  FUN_0cb2a138(0x2cd13a88,0x2cd11cc8,0x2cd13724,0x2ce92cec,0x1ea,iVar5);
                  iVar2 = 99;
                }
                else {
                  for (uVar3 = 0; (int)uVar3 < iVar5; uVar3 = uVar3 + 1 & 0xff) {
                    FUN_0cb2a138(0x2cd1400c,0x2cbbff2c,0x2cd13724,0x2ce92cec,0x1f1,uVar3,
                                 puStack_d0[uVar3]);
                  }
                  uVar9 = *puStack_d0;
                  uVar6 = func_0x0cbbb1f8(uVar9);
                  func_0x0cbbb388(param_2,uVar9,uVar6);
                  FUN_0cb2a138(0x2cd13ae4,0x2cbbff2c,0x2cd13724,0x2ce92cec,0x1f6,param_2);
                  aiStack_134[1] = 0;
                  aiStack_134[2] = 0;
                  aiStack_134[3] = 0;
                  aiStack_134[4] = 0;
                  uVar9 = puStack_d0[1];
                  uVar6 = func_0x0cbbb1f8(uVar9);
                  func_0x0cbbb388(aiStack_134 + 1,uVar9,uVar6);
                  FUN_0cb2a138(0x2cd13b0c,0x2cbbff2c,0x2cd13724,0x2ce92cec,0x1fa,aiStack_134 + 1);
                  if (6 < iVar5) {
                    aiStack_134[5] = 0;
                    aiStack_134[6] = 0;
                    aiStack_134[7] = 0;
                    bStack_114 = 0;
                    bStack_113 = 0;
                    bStack_112 = 0;
                    abStack_111[0] = 0;
                    uVar6 = puStack_d0[6];
                    iVar7 = func_0x0cbbb1f8(uVar6);
                    if (iVar7 != 0) {
                      piVar1 = aiStack_134 + 5;
                      func_0x0cbbb388(piVar1,uVar6,iVar7);
                      FUN_0cb2a138(0x2cd13b34,0x2cbbff2c,0x2cd13724,0x2ce92cec,0x201,iVar7,piVar1);
                      iVar7 = (int)abStack_111 + 1;
                      func_0x0cbbb510(iVar7,0,0x40);
                      aiStack_134[0] = 0x40;
                      iVar2 = FUN_0cb21bd4(piVar1,param_2,iVar7,aiStack_134);
                      iVar8 = aiStack_134[0];
                      FUN_0cb2a138(0x2cd13b5c,0x2cbbff2c,0x2cd13724,0x2ce92cec,0x208,iVar2,iVar7,
                                   aiStack_134[0]);
                      if (iVar2 == 0) {
                        uVar3 = (uint)abStack_111[aiStack_134[0]];
                        FUN_0cb2a138(0x2cd13ba8,0x2cbbff2c,0x2cd13724,0x2ce92cec,0x20d,uVar3,iVar7,
                                     iVar8);
                        if ((uVar3 - 0x30 & 0xff) < 10) {
                          uVar3 = uVar3 - 0x30;
                        }
                        else if ((uVar3 - 0x41 & 0xff) < 6) {
                          uVar3 = uVar3 - 0x37;
                        }
                        else if ((uVar3 - 0x61 & 0xff) < 6) {
                          uVar3 = uVar3 - 0x57;
                        }
                        else {
                          uVar3 = 0;
                        }
                        FUN_0cb2a138(0x2cd13bd4,0x2cbbff2c,0x2cd13724,0x2ce92cec,0x21a,uVar3,iVar7,
                                     iVar8);
                        cRam2014a02d = (char)(uVar3 & 1);
                        if ((uVar3 & 1) == 0) {
                          uVar6 = 0x2cbbcec4;
                        }
                        else {
                          uVar6 = 0x2cbbcebc;
                        }
                        FUN_0cb2a138(0x2cd13c04,0x2cbbff2c,0x2cd13724,0x2ce92cec,0x21d,uVar6,iVar7,
                                     iVar8);
                        if (cRam2014a02d != '\0') {
                          uRam2014a02c = 0;
                          FUN_0cb2a138(0x2cd138a4,0x2cbbff2c,0x2cd13724,0x2ce92cec,0x222,uVar6,iVar7
                                       ,iVar8);
                          iVar8 = FUN_0cb1dd74();
                          iVar7 = iVar8;
                          FUN_0cb2a138(0x2cd13844,0x2cbbff2c,0x2cd13724,0x2ce92cec,0x22a,iVar8);
                          if (iVar8 == 0) {
                            FUN_0cb2a138(0x2cd13c2c,0x2cbbff2c,0x2cd13724,0x2ce92cec,0x22c,iVar7);
                            FUN_0cb1dd64(1);
                          }
                          else if (iVar8 != 1) {
                            FUN_0cb2a138(0x2cd13c68,0x2cbbff2c,0x2cd13724,0x2ce92cec,0x237,iVar7);
                            uRam2014a02c = 1;
                          }
                        }
                      }
                    }
                  }
                  uRam2014a02e = 1;
                }
              }
              if (puStack_cc != (undefined4 *)0x0) {
                for (iVar7 = 0; iVar7 < iVar4; iVar7 = iVar7 + 1) {
                  if (puStack_cc[iVar7] != 0) {
                    FUN_0cb2a130();
                  }
                }
                FUN_0cb2a130(puStack_cc);
              }
              iVar4 = 0;
              if (puStack_d0 != (undefined4 *)0x0) {
                for (; iVar4 < iVar5; iVar4 = iVar4 + 1) {
                  if (puStack_d0[iVar4] != 0) {
                    FUN_0cb2a130();
                  }
                }
                FUN_0cb2a130(puStack_d0);
              }
            }
          }
          else {
            FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92cec,0x1c8,0x2cd13de0);
            iVar2 = 99;
          }
        }
        else {
          FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92cec,0x1c5,0x2cd13ef8);
          iVar2 = 99;
        }
      }
      else {
        FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92cec,0x1c3,0x2cd13d34);
        iVar2 = 99;
      }
    }
  }
  return iVar2;
}


