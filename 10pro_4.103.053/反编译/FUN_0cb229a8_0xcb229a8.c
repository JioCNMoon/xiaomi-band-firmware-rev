// FUN_0cb229a8 @ 0xcb229a8  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0cb229a8(char *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  int aiStack_478 [256];
  undefined1 auStack_78 [64];
  int iStack_38;
  int iStack_34;
  int aiStack_30 [3];
  
  FUN_0cb2a138(0x2cd15c88,0x2cbbff2c,0x2cd15c70,0x2ce93264,0x10a);
  FUN_0cb2eed0(0x2cd16538);
  uVar1 = FUN_0cb1a458();
  uVar2 = FUN_0cb1a410(param_1);
  FUN_0cb1a390(uVar1,0x2cbe39ac,uVar2);
  aiStack_30[1] = 0x20;
  iVar3 = FUN_0cb367d8(7,0x2014a034,aiStack_30 + 1);
  if (iVar3 == 0) {
    uVar2 = FUN_0cb1a458();
    uVar4 = FUN_0cb1a410(0x2014a034);
    FUN_0cb1a390(uVar2,0x2cc55418,uVar4);
    uVar4 = FUN_0cb1a458();
    uVar5 = FUN_0cb1a410(0x2cd165b8);
    FUN_0cb1a390(uVar4,0x2cc18754,uVar5);
    uVar5 = FUN_0cb1a410(0x2cd165cc);
    FUN_0cb1a390(uVar4,0x2cd165dc,uVar5);
    uVar5 = FUN_0cb1a458();
    uVar6 = FUN_0cb1a410(0x2cc43270);
    FUN_0cb1a390(uVar5,0x2cd165ec,uVar6);
    uVar6 = FUN_0cb1a410(0x2ccef414);
    FUN_0cb1a390(uVar5,0x2cc110c4,uVar6);
    FUN_0cb1a390(uVar5,0x2cd165f8,uVar1);
    FUN_0cb1a390(uVar5,0x2cd16604,uVar2);
    uVar1 = FUN_0cb1a410(0x2cd15ce4);
    FUN_0cb1a390(uVar5,0x2cd1660c,uVar1);
    FUN_0cb1a390(uVar5,0x2cd16614,uVar4);
    aiStack_30[0] = 0;
    FUN_0cb2a138(0x2cd15cec,0x2cbbff2c,0x2cd15c70,0x2ce93264,0x122,0x2cd16538);
    iVar3 = FUN_0cb30438(0x2cd16538,uVar5,aiStack_30);
    if (iVar3 == 0) {
      if (aiStack_30[0] == 0) {
        FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd15c70,0x2ce93264,0x124,0x2cd15d90);
        iVar3 = 99;
      }
      else {
        FUN_0cb2a138(0x2cd15da4,0x2cbbff2c,0x2cd15c70,0x2ce93264,0x125,0x2cd15dd4);
        if (aiStack_30[0] == 0) {
          FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd15c70,0x2ce93264,0x127,0x2cd15d90);
          iVar3 = 0x1d;
        }
        else {
          iVar3 = FUN_0cb1a37c(aiStack_30[0],0x2cbc4d90);
          if (iVar3 == 0) {
            FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd15c70,0x2ce93264,0x129,0x2cd16680);
            iVar3 = 0x1a;
          }
          else {
            pcVar9 = param_1;
            FUN_0cb2a138(0x2cd16694,0x2cbbff2c,0x2cd15c70,0x2ce93264,299,param_1);
            if (*(int *)(iVar3 + 0xc) == 2) {
              iVar3 = FUN_0cb22058(aiStack_30[0]);
              if (iVar3 == 0) {
                FUN_0cb2a138(0x2cd16788,0x2cbbff2c,0x2cd15c70,0x2ce93264,0x145,pcVar9);
                FUN_0cb19f08(aiStack_30[0]);
                FUN_0cb2a138(0x2cd167b4,0x2cbbff2c,0x2cd15c70,0x2ce93264,0x148,0x2014a0b8);
                iStack_34 = 0;
                iVar3 = FUN_0cb2a7d4(0x2cd15bb0,&iStack_34);
                if (iVar3 == 0) {
                  iVar3 = 99;
                }
                else if (iStack_34 == 0) {
                  iVar3 = 99;
                }
                else {
                  func_0x0cbbb388(0x2014a4b8,iVar3);
                  uVar1 = 0x2014a4b8;
                  FUN_0cb2a138(0x2cd167dc,0x2cbbff2c,0x2cd15c70,0x2ce93264,0x150,0x2014a4b8);
                  iVar3 = func_0x0cbbb310(0x2014a4b8,0x2cd16804);
                  if (iVar3 == 0) {
                    FUN_0cb2a138(0x2cd16810,0x2cbbff2c,0x2cd15c70,0x2ce93264,0x153,uVar1);
                    iVar3 = FUN_0cb221b8(param_1,param_2);
                    if (iVar3 == 0) {
                      FUN_0cb2a138(0x2cd16710,0x2cd11cc8,0x2cd15c70,0x2ce93264,0x155,uVar1);
                      iVar3 = 0x20;
                    }
                    else {
                      uRam2014a0b4 = 3;
                      aiStack_478[0] = 0;
                      iVar3 = FUN_0cb2a7d4(0x2cd15bbc,aiStack_478);
                      if (iVar3 == 0) {
                        iVar3 = 99;
                      }
                      else if (aiStack_478[0] == 0) {
                        iVar3 = 99;
                      }
                      else {
                        FUN_0cb2a138(0x2cd16844,0x2cbbff2c,0x2cd15c70,0x2ce93264,0x162,iVar3);
                        iVar3 = FUN_0cb1a350(iVar3);
                        if (iVar3 == 0) {
                          FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd15c70,0x2ce93264,0x164,0x2cd16874)
                          ;
                          iVar3 = 0x1d;
                        }
                        else {
                          iVar3 = FUN_0cb1a37c(iVar3,0x2ccd7e04);
                          if (iVar3 == 0) {
                            FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd15c70,0x2ce93264,0x167,
                                         0x2cd16888);
                            iVar3 = 0x1a;
                          }
                          else {
                            uVar2 = *(undefined4 *)(iVar3 + 0x10);
                            FUN_0cb2a138(0x2cd168a0,0x2cbbff2c,0x2cd15c70,0x2ce93264,0x169,uVar2);
                            uVar1 = func_0x0cbbb1f8(uVar2);
                            func_0x0cbbb388(0x2014a518,uVar2,uVar1);
                            iVar3 = 0;
                          }
                        }
                      }
                    }
                  }
                  else {
                    iStack_38 = 0;
                    iVar3 = FUN_0cb2a7d4(0x2cd15a28,&iStack_38);
                    if ((iVar3 == 0) || (iStack_38 == 0)) {
                      FUN_0cb2a138(0x2cd15a48,0x2cd11cc8,0x2cd15c70,0x2ce93264,0x172,uVar1);
                      iVar3 = 99;
                    }
                    else {
                      func_0x0cbbb510(auStack_78,0,0x40);
                      FUN_0cb2391c(iVar3,0x2cc6e0f4,auStack_78);
                      FUN_0cb2a138(0x2cd168cc,0x2cbbff2c,0x2cd15c70,0x2ce93264,0x178,auStack_78);
                      iVar8 = func_0x0cbbb310(auStack_78,0x2cd168f4);
                      if (iVar8 == 0) {
                        uRam2014a0b4 = 2;
                        uStack_480 = 0;
                        uStack_47c = 0;
                        FUN_0cb2391c(iVar3,0x2cd16900,&uStack_480);
                        FUN_0cb2a138(0x2cd1690c,0x2cbbff2c,0x2cd15c70,0x2ce93264,0x17f,&uStack_480);
                        func_0x0cbbb510(aiStack_478,0,0x400);
                        FUN_0cb2391c(iVar3,0x2cd15ce4,aiStack_478);
                        FUN_0cb2a138(0x2cd167b4,0x2cbbff2c,0x2cd15c70,0x2ce93264,0x183,aiStack_478);
                        iVar8 = iVar3;
                        FUN_0cb2a138(0x2cd16938,0x2cbbff2c,0x2cd15c70,0x2ce93264,0x185,iVar3);
                        FUN_0cb2391c(iVar3,0x2cd15ce4,0x2014a0b8);
                        iVar3 = func_0x0cbbb310(&uStack_480,0x2cbd9abc);
                        if (iVar3 != 0) {
                          FUN_0cb2a138(0x2cd16964,0x2cd11cc8,0x2cd15c70,0x2ce93264,0x189,iVar8);
                          iVar3 = 0x20;
                        }
                      }
                      else {
                        uRam2014a0b4 = 1;
                        iVar8 = param_2 + 9;
                        func_0x0cbbb510(iVar8,0,0x80);
                        FUN_0cb2391c(iVar3,0x2cd16998,iVar8);
                        if (*(char *)(param_2 + 9) == '\0') {
                          FUN_0cb2391c(iVar3,0x2cd169a0,iVar8);
                        }
                        iVar3 = FUN_0cb2391c(iVar3,0x2cbed1c4,param_2 + 0x489);
                        if (iVar3 != 0) {
                          func_0x0cbbb510(param_2 + 0x489,0,0x20);
                          iVar3 = 0;
                        }
                      }
                    }
                  }
                }
              }
              else {
                FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd15c70,0x2ce93264,0x144,0x2cd16778);
                iVar3 = 0x1d;
              }
            }
            else {
              uVar7 = func_0x0cbbb1f8(param_1);
              if ((uVar7 < 0x15) || (iVar3 = FUN_0ca4eea8(param_1,0x2cd166c4,0x15), iVar3 != 0)) {
                if (*param_1 == '\0') {
                  iVar3 = 0x20;
                }
                else {
                  FUN_0cb2a138(0x2cd16748,0x2cbbff2c,0x2cd15c70,0x2ce93264,0x138,pcVar9);
                  iVar3 = FUN_0cb2273c(param_1,param_2);
                  if (iVar3 != 0) {
                    FUN_0cb2a138(0x2cd16710,0x2cd11cc8,0x2cd15c70,0x2ce93264,0x13a);
                    iVar3 = 0x20;
                  }
                }
              }
              else {
                FUN_0cb2a138(0x2cd166dc,0x2cbbff2c,0x2cd15c70,0x2ce93264,0x12f,pcVar9);
                iVar3 = FUN_0cb221b8(param_1,param_2);
                if (iVar3 != 0) {
                  FUN_0cb2a138(0x2cd16710,0x2cd11cc8,0x2cd15c70,0x2ce93264,0x131);
                  iVar3 = 0x20;
                }
              }
            }
          }
        }
      }
    }
    else {
      FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd15c70,0x2ce93264,0x123,0x2cd16624);
      iVar3 = 99;
    }
  }
  else {
    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd15c70,0x2ce93264,0x110,0x2cd16554);
    iVar3 = 2;
  }
  return iVar3;
}


