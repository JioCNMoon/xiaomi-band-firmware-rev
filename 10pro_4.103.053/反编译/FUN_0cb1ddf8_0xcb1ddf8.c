// FUN_0cb1ddf8 @ 0xcb1ddf8  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0cb1ddf8(int param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  uint *puVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint auStack_280 [4];
  byte bStack_270;
  byte bStack_26f;
  byte abStack_26e [66];
  undefined4 *puStack_22c;
  char acStack_228 [516];
  
  if (param_1 == 0) {
    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92d88,0x119,0x2cd138c4);
    uVar6 = 99;
  }
  else {
    FUN_0cb2a138(0x2cd138dc,0x2cbbff2c,0x2cd13724,0x2ce92d88,0x11a,param_1);
    iVar3 = FUN_0ca4ea60(param_1,0x2cd13904);
    if (iVar3 == 0) {
      FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92d88,0x11b,0x2cd13910);
      uVar6 = 99;
    }
    else {
      func_0x0cbbb510(acStack_228,0,0x200);
      iVar3 = FUN_0cb2aabc(param_1,0x2cd13940,acStack_228,0x200);
      if ((iVar3 == 0) && (acStack_228[0] != '\0')) {
        pcVar5 = acStack_228;
        FUN_0cb2a138(0x2cd139c0,0x2cbbff2c,0x2cd13724,0x2ce92d88,0x11e,acStack_228);
        iVar3 = FUN_0cb1a350(acStack_228);
        if (iVar3 == 0) {
          FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92d88,0x121,0x2cd139ec);
          uVar6 = 99;
        }
        else {
          iVar4 = FUN_0cb1a37c(iVar3,0x2cbbd408);
          if (iVar4 == 0) {
            FUN_0cb19f08(iVar3);
            FUN_0cb2a138(0x2cd13a00,0x2cd11cc8,0x2cd13724,0x2ce92d88,0x125,pcVar5);
            uVar6 = 99;
          }
          else {
            pcVar5 = (char *)FUN_0cb1a47e();
            if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
              FUN_0cb19f08(iVar3);
              FUN_0cb2a138(0x2cd13a30,0x2cd11cc8,0x2cd13724,0x2ce92d88,300);
              uVar6 = 99;
            }
            else {
              FUN_0cb2a138(0x2cd13a5c,0x2cbbff2c,0x2cd13724,0x2ce92d88,0x12f,pcVar5);
              puStack_22c = (undefined4 *)0x0;
              iVar4 = FUN_0cb21a9c(pcVar5,0x5f,&puStack_22c);
              if (iVar4 < 2) {
                FUN_0cb2a138(0x2cd13a88,0x2cd11cc8,0x2cd13724,0x2ce92d88,0x136,iVar4);
              }
              else {
                for (uVar10 = 0; (int)uVar10 < iVar4; uVar10 = uVar10 + 1 & 0xff) {
                  FUN_0cb2a138(0x2cd13abc,0x2cbbff2c,0x2cd13724,0x2ce92d88,0x13b,uVar10,
                               puStack_22c[uVar10]);
                }
                uVar12 = *puStack_22c;
                uVar6 = func_0x0cbbb1f8(uVar12);
                func_0x0cbbb388(param_2,uVar12,uVar6);
                FUN_0cb2a138(0x2cd13ae4,0x2cbbff2c,0x2cd13724,0x2ce92d88,0x140,param_2);
                uVar12 = puStack_22c[1];
                uVar6 = func_0x0cbbb1f8(uVar12);
                func_0x0cbbb388(param_3,uVar12,uVar6);
                FUN_0cb2a138(0x2cd13b0c,0x2cbbff2c,0x2cd13724,0x2ce92d88,0x143,param_3);
                if (6 < iVar4) {
                  auStack_280[1] = 0;
                  auStack_280[2] = 0;
                  auStack_280[3] = 0;
                  bStack_270 = 0;
                  bStack_26f = 0;
                  abStack_26e[0] = 0;
                  abStack_26e[1] = 0;
                  uVar6 = puStack_22c[6];
                  iVar7 = func_0x0cbbb1f8(uVar6);
                  if (iVar7 != 0) {
                    puVar1 = auStack_280 + 1;
                    func_0x0cbbb388(puVar1,uVar6,iVar7);
                    FUN_0cb2a138(0x2cd13b34,0x2cbbff2c,0x2cd13724,0x2ce92d88,0x14a,iVar7,puVar1);
                    iVar7 = (int)abStack_26e + 2;
                    func_0x0cbbb510(iVar7,0,0x40);
                    auStack_280[0] = 0x40;
                    iVar8 = FUN_0cb21bd4(puVar1,param_2,iVar7,auStack_280);
                    iVar9 = iVar7;
                    uVar10 = auStack_280[0];
                    FUN_0cb2a138(0x2cd13b5c,0x2cbbff2c,0x2cd13724,0x2ce92d88,0x151,iVar8,iVar7,
                                 auStack_280[0]);
                    if (iVar8 == 0) {
                      uVar11 = (uint)*(byte *)(iVar7 + (auStack_280[0] - 1));
                      FUN_0cb2a138(0x2cd13ba8,0x2cbbff2c,0x2cd13724,0x2ce92d88,0x156,uVar11,iVar9,
                                   uVar10);
                      if ((uVar11 - 0x30 & 0xff) < 10) {
                        uVar13 = uVar11 - 0x30;
                      }
                      else if ((uVar11 - 0x41 & 0xff) < 6) {
                        uVar13 = uVar11 - 0x37;
                      }
                      else {
                        uVar13 = 0;
                        if ((uVar11 - 0x61 & 0xff) < 6) {
                          uVar13 = uVar11 - 0x57;
                        }
                      }
                      FUN_0cb2a138(0x2cd13bd4,0x2cbbff2c,0x2cd13724,0x2ce92d88,0x163,uVar13,iVar9,
                                   uVar10);
                      cRam2014a02d = (char)(uVar13 & 1);
                      if ((uVar13 & 1) == 0) {
                        uVar6 = 0x2cbbcec4;
                      }
                      else {
                        uVar6 = 0x2cbbcebc;
                      }
                      FUN_0cb2a138(0x2cd13c04,0x2cbbff2c,0x2cd13724,0x2ce92d88,0x166,uVar6,iVar9,
                                   uVar10);
                      if ((param_4 != (undefined1 *)0x0) && (3 < auStack_280[0])) {
                        uVar2 = FUN_0cb1db92(abStack_26e[auStack_280[0]]);
                        *param_4 = uVar2;
                      }
                      if (cRam2014a02d != '\0') {
                        uRam2014a02c = 0;
                        FUN_0cb2a138(0x2cd138a4,0x2cbbff2c,0x2cd13724,0x2ce92d88,0x170,uVar6);
                        iVar9 = FUN_0cb1dd74();
                        iVar7 = iVar9;
                        FUN_0cb2a138(0x2cd13844,0x2cbbff2c,0x2cd13724,0x2ce92d88,0x178,iVar9);
                        if (iVar9 == 0) {
                          FUN_0cb2a138(0x2cd13c2c,0x2cbbff2c,0x2cd13724,0x2ce92d88,0x17a,iVar7);
                          FUN_0cb1dd64(1);
                        }
                        else if (iVar9 != 1) {
                          FUN_0cb2a138(0x2cd13c68,0x2cbbff2c,0x2cd13724,0x2ce92d88,0x185,iVar7);
                          uRam2014a02c = 1;
                        }
                      }
                    }
                  }
                }
                uRam2014a02e = 0;
                FUN_0cb19f08(iVar3);
                uRam2014a02e = 0;
              }
              uVar6 = 0;
              if (puStack_22c != (undefined4 *)0x0) {
                for (iVar3 = 0; iVar3 < iVar4; iVar3 = iVar3 + 1) {
                  if (puStack_22c[iVar3] != 0) {
                    FUN_0cb2a130();
                  }
                }
                FUN_0cb2a130(puStack_22c);
              }
            }
          }
        }
      }
      else {
        FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92d88,0x11d,0x2cd1394c);
        uVar6 = 99;
      }
    }
  }
  return uVar6;
}


