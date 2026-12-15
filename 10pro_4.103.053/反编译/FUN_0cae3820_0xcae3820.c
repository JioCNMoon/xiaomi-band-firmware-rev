// FUN_0cae3820 @ 0xcae3820  (thumb)

int FUN_0cae3820(undefined1 *param_1,uint param_2,uint param_3,float param_4,undefined4 param_5,
                undefined4 param_6,int *param_7)

{
  char cVar1;
  short sVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 uVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int aiStack_4c [2];
  undefined2 uStack_c;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  
  uStack_a = (undefined1)(param_2 >> 0x10);
  uVar8 = param_3 >> 8 & 0xff;
  uStack_c = (undefined2)param_2;
  uVar13 = param_2 & 0xffff;
  uStack_9 = (undefined1)(param_2 >> 0x18);
  uStack_8 = (undefined1)param_3;
  uVar14 = param_3 >> 0x10 & 0xff;
  if (param_1 == (undefined1 *)0x0) {
    uVar7 = 0x189;
    goto LAB_0cae3868;
  }
  if (param_7 == (int *)0x0) {
    uVar7 = 0x18a;
    goto LAB_0cae3868;
  }
  uVar10 = 0;
  FUN_0ca9d35c(param_5);
  FUN_0ca9d35c(param_4);
  FUN_0c561638(2,0x2ce1a379,0x2ce1a347,0x2ce1a336,uVar13,uStack_a,uStack_9,param_3 & 0xff,
               (undefined1)param_6,uVar8,uVar14);
  iRam2013f280 = 0x680;
  puRam2013ea58 = param_1;
  FUN_0c561498(param_1,0,0x22c4);
  FUN_0c561498(puRam2013ea58,0,0x50);
  FUN_0c561498(puRam2013ea58 + 0x58,0,0x18);
  FUN_0c561498(puRam2013ea58 + 0x70,0,0x28);
  FUN_0c561498(puRam2013ea58 + 0x98,0,0x48);
  FUN_0c561498(puRam2013ea58 + 0xe0,0,0x1f0);
  FUN_0c561498(puRam2013ea58 + 0x2d0,0,0xcc);
  FUN_0c561498(puRam2013ea58 + 0x39c,0,0xcc);
  FUN_0c561498(puRam2013ea58 + 0x478,0,0x30);
  if ((int)((uint)(param_4 < 0.8) << 0x1f) < 0) {
    param_4 = 0.8;
  }
  *puRam2013ea58 = uStack_9;
  puVar3 = puRam2013ea58;
  uVar9 = uVar13 - 100;
  if (((uVar9 & 0xffff) < 0x10) &&
     (uVar11 = 0xa1fbU >> (uVar9 & 0xff) & 1, uVar10 = (undefined1)uVar11, uVar11 != 0)) {
    uStack_8 = 0;
  }
  puRam2013ea58[0x94] = param_6._2_1_;
  *(undefined2 *)(puVar3 + 0x70) = 0x204;
  *(float *)(puVar3 + 0x7c) = param_4;
  puVar3[0x74] = uStack_a;
  *(undefined2 *)(puVar3 + 0x72) = uStack_c;
  puVar3[0x7a] = uVar10;
  puVar3[0x75] = uStack_8;
  if (uVar13 < 0x74) {
    if ((99 < uVar13) && ((int)((0xa1fbU >> (uVar9 & 0xff)) << 0x1f) < 0)) {
LAB_0cae3a08:
      *(undefined2 *)(puVar3 + 0x72) = 0xffff;
    }
  }
  else if (uVar13 - 0x32e < 2) goto LAB_0cae3a08;
  sVar2 = *(short *)(puVar3 + 0x72);
  *(uint *)(puVar3 + 0x80) = (uint)(sVar2 == -1) * 0x430c0000 + (uint)(sVar2 != -1) * 0x42c80000;
  if ((sVar2 == 6) || (uVar13 == 0x6c)) {
    *(undefined4 *)(puVar3 + 0x88) = 0x3f4ccccd;
    *(undefined4 *)(puVar3 + 0x8c) = 0x42200000;
    if (sVar2 != 6) {
      if (sVar2 == -1) goto LAB_0cae3a20;
      goto LAB_0cae3a90;
    }
    uVar7 = 0x40c00000;
  }
  else if (sVar2 == -1) {
    *(undefined4 *)(puVar3 + 0x8c) = 0x42200000;
    *(undefined4 *)(puVar3 + 0x88) = 0x3e99999a;
LAB_0cae3a20:
    uVar7 = 0x41200000;
  }
  else {
    *(undefined4 *)(puVar3 + 0x8c) = 0x42200000;
    *(undefined4 *)(puVar3 + 0x88) = 0x3f000000;
LAB_0cae3a90:
    uVar7 = 0x40a00000;
  }
  *(undefined4 *)(puVar3 + 0x84) = uVar7;
  *(undefined4 *)(puVar3 + 0x90) = param_5;
  puVar3[0x76] = (undefined1)param_6;
  uVar13 = uVar14;
  if (uVar14 == 0) {
    uVar13 = 1;
  }
  uVar10 = (undefined1)uVar13;
  if (4 < uVar13) {
    uVar10 = 5;
  }
  puVar3[0x78] = uVar10;
  if (8 < (byte)(param_6._1_1_ - 1U)) {
    param_6._1_1_ = '\x01';
  }
  *(undefined4 *)(puVar3 + 0x98) = 0;
  puVar3[0x79] = param_6._1_1_;
  uVar7 = FUN_0caee3c4(param_1,4);
  *(undefined4 *)(puVar3 + 0xb0) = uVar7;
  puVar3 = puRam2013ea58;
  if (*(int *)(puRam2013ea58 + 0xb0) == 0) {
    uVar7 = 0x167;
  }
  else {
    uVar7 = FUN_0caee3c4(param_1,puRam2013ea58[0x70]);
    *(undefined4 *)(puVar3 + 0xb4) = uVar7;
    puVar3 = puRam2013ea58;
    if (*(int *)(puRam2013ea58 + 0xb4) == 0) {
      uVar7 = 0x16a;
    }
    else {
      uVar7 = FUN_0caee3c4(param_1,puRam2013ea58[0x70]);
      *(undefined4 *)(puVar3 + 0xb8) = uVar7;
      puVar3 = puRam2013ea58;
      if (*(int *)(puRam2013ea58 + 0xb8) == 0) {
        uVar7 = 0x16d;
      }
      else {
        uVar7 = FUN_0caee3c4(param_1,puRam2013ea58[0x70]);
        *(undefined4 *)(puVar3 + 0xbc) = uVar7;
        puVar3 = puRam2013ea58;
        if (*(int *)(puRam2013ea58 + 0xbc) == 0) {
          uVar7 = 0x170;
        }
        else {
          uVar7 = FUN_0caee3c4(param_1,puRam2013ea58[0x70]);
          *(undefined4 *)(puVar3 + 0xc0) = uVar7;
          puVar3 = puRam2013ea58;
          if (*(int *)(puRam2013ea58 + 0xc0) == 0) {
            uVar7 = 0x173;
          }
          else {
            uVar7 = FUN_0caee3c4(param_1,(byte)puRam2013ea58[0x70] - 1);
            *(undefined4 *)(puVar3 + 0xc4) = uVar7;
            puVar3 = puRam2013ea58;
            if (*(int *)(puRam2013ea58 + 0xc4) == 0) {
              uVar7 = 0x176;
            }
            else {
              uVar7 = FUN_0caee3c4(param_1,(byte)puRam2013ea58[0x70] - 1);
              *(undefined4 *)(puVar3 + 0xcc) = uVar7;
              puVar3 = puRam2013ea58;
              if (*(int *)(puRam2013ea58 + 0xcc) == 0) {
                uVar7 = 0x179;
              }
              else {
                uVar7 = FUN_0caee3c4(param_1,(uint)(byte)puRam2013ea58[0x70] -
                                             (uint)(byte)puRam2013ea58[0x71]);
                *(undefined4 *)(puVar3 + 200) = uVar7;
                puVar3 = puRam2013ea58;
                if (*(int *)(puRam2013ea58 + 200) == 0) {
                  uVar7 = 0x17c;
                }
                else {
                  puVar12 = (undefined4 *)(puRam2013ea58 + 0x29c);
                  FUN_0caee3ec(&uStack_60,param_1,(byte)puRam2013ea58[0x70] + 2,4);
                  *puVar12 = uStack_60;
                  *(undefined4 *)(puVar3 + 0x2a0) = uStack_5c;
                  *(undefined4 *)(puVar3 + 0x2a4) = uStack_58;
                  puVar3 = puRam2013ea58;
                  if (*(int *)(puRam2013ea58 + 0x2a4) == 0) {
                    uVar7 = 0x180;
                  }
                  else {
                    uVar7 = FUN_0caee3c4(param_1,0xf);
                    puVar4 = puRam2013ea58;
                    *(undefined4 *)(puVar3 + 0x298) = uVar7;
                    if (*(int *)(puVar4 + 0x298) != 0) {
                      iVar5 = FUN_0caed1a0(0,param_1,4,2,puVar4 + 0x39c);
                      if (iVar5 != 0) {
                        uVar7 = 0x14b;
                        goto LAB_0cae3c14;
                      }
                      uVar13 = (uint)*(ushort *)(puRam2013ea58 + 0x72);
                      if (uVar13 < 0x10) {
                        if ((uVar13 == 0) || (-1 < (int)((0x8036U >> (uVar13 & 0xff)) << 0x1f)))
                        goto LAB_0cae3c48;
LAB_0cae3d06:
                        iVar5 = FUN_0caedfa8(param_1,puRam2013ea58 + 0x46c);
                        if (iVar5 == 0) {
                          iVar5 = FUN_0caedfa8(param_1,puRam2013ea58 + 0x470);
                          if (iVar5 == 0) goto LAB_0cae3c48;
                          uVar7 = 0x150;
                        }
                        else {
                          uVar7 = 0x14e;
                        }
                      }
                      else {
                        if (uVar13 == 0xd0) goto LAB_0cae3d06;
LAB_0cae3c48:
                        iVar5 = FUN_0caed298(0,param_1,2,2,puRam2013ea58 + 0x2d0);
                        puVar3 = puRam2013ea58;
                        *(undefined1 **)(puRam2013ea58 + 0x468) = param_1 + iRam2013f280;
                        iVar6 = iRam2013f280 + 0x168;
                        if (iVar5 == 0) {
                          iRam2013f280 = iRam2013f280 + 600;
                          *(undefined1 **)(puVar3 + 0x50) = param_1 + iVar6;
                          *(undefined4 *)(puVar3 + 0xa0) = 0;
                          *(undefined4 *)(puVar3 + 0xa4) = 0x3ff00000;
                          *(undefined4 *)(puVar3 + 0x1ec) = 0;
                          *(undefined4 *)(puVar3 + 0x1fc) = 0;
                          *(undefined8 *)(puVar3 + 0xa8) = 0xbff0000000000000;
                          *(undefined8 *)(puVar3 + 0x288) = 0xc0d3880000000000;
                          *(undefined8 *)(puVar3 + 0x170) = 0xc0d3880000000000;
                          *(undefined4 *)(puVar3 + 0x268) = 0;
                          *(undefined4 *)(puVar3 + 0x26c) = 0xc0590000;
                          *(undefined4 *)(puVar3 + 0x270) = 0;
                          *(undefined4 *)(puVar3 + 0x274) = 0xc0590000;
                          *(undefined4 *)(puVar3 + 0x278) = 0;
                          *(undefined4 *)(puVar3 + 0x27c) = 0xc0590000;
                          *(undefined4 *)(puVar3 + 0x280) = 0;
                          *(undefined4 *)(puVar3 + 0x284) = 0xc0590000;
                          *(undefined4 *)(puVar3 + 0x158) = 0;
                          *(undefined4 *)(puVar3 + 0x15c) = 0xc0590000;
                          *(undefined4 *)(puVar3 + 0x160) = 0;
                          *(undefined4 *)(puVar3 + 0x164) = 0xc0590000;
                          *(undefined4 *)(puVar3 + 0x168) = 0;
                          *(undefined4 *)(puVar3 + 0x16c) = 0xc0590000;
                          *(undefined4 *)(puVar3 + 0x148) = 0;
                          *(undefined4 *)(puVar3 + 0x14c) = 0xc0590000;
                          *(undefined4 *)(puVar3 + 0x150) = 0;
                          *(undefined4 *)(puVar3 + 0x154) = 0xc0590000;
                          *(undefined4 *)(puVar3 + 0x2c0) = 0;
                          *(undefined4 *)(puVar3 + 0x2c4) = 0xc0590000;
                          *(undefined4 *)(puVar3 + 0x2b8) = 0;
                          *(undefined4 *)(puVar3 + 700) = 0xc0590000;
                          puVar3[0x24d] = 1;
                          puVar3[0x251] = 1;
                          puVar3[0x252] = 2;
                          puVar3[0x255] = 1;
                          *(undefined4 *)(puVar3 + 0x2a8) = 0x3f800000;
                          iVar5 = FUN_0cae1ee8();
                          puVar3 = puRam2013ea58;
                          if (iVar5 == 0) {
                            *(undefined8 *)(puRam2013ea58 + 0x60) = 0xbff0000000000000;
                            if (uVar8 == 0) {
                              puVar3[0x77] = 0;
                            }
                            else {
                              aiStack_4c[0] = iVar5;
                              iVar5 = FUN_0cae0b3c(param_5,param_1 + iRam2013f280,aiStack_4c,uVar14,
                                                   *(undefined2 *)(puVar3 + 0x72));
                              if (iVar5 != 0) {
                                FUN_0caed17c(2,iVar5,0x1ff);
                                return iVar5;
                              }
                              iRam2013f280 = iRam2013f280 + aiStack_4c[0];
                              puRam2013ea58[0x77] = 1;
                            }
                            puVar3 = puRam2013ea58;
                            *(undefined4 *)(puRam2013ea58 + 0x4a8) = 0x477fff00;
                            *(undefined4 *)(puVar3 + 0x5d8) = 0x45610000;
                            *(undefined2 *)(puVar3 + 0x636) = 0x4ff;
                            puVar3[0x635] = 0;
                            if (*(short *)(puVar3 + 0x72) == 0xd0) {
                              cVar1 = puVar3[0x79];
                              puVar3[0x290] = -cVar1;
                              puVar3[0x679] = cVar1;
                              func_0x0cbbb510(puVar3 + 0x2ac,(int)-cVar1,6);
                              aiStack_4c[0] = 0;
                              FUN_0caea3f0(param_1 + iRam2013f280,cVar1,aiStack_4c);
                              iRam2013f280 = iRam2013f280 + aiStack_4c[0];
                            }
                            puRam2013ea58[0x67a] = 0xff;
                            *param_7 = iRam2013f280;
                            return 0;
                          }
                          uVar7 = 0x1f7;
                          goto LAB_0cae3c20;
                        }
                        uVar7 = 0x156;
                        iRam2013f280 = iVar6;
                      }
LAB_0cae3c14:
                      FUN_0caed17c(2,iVar5,uVar7);
                      uVar7 = 0x1da;
LAB_0cae3c20:
                      FUN_0caed17c(2,iVar5,uVar7);
                      return iVar5;
                    }
                    uVar7 = 0x183;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_0caed17c(2,0xffffffff,uVar7);
  uVar7 = 0x1d6;
LAB_0cae3868:
  FUN_0caed17c(2,0xffffffff,uVar7);
  return -1;
}


