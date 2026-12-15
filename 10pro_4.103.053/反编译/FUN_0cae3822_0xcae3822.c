// FUN_0cae3822 @ 0xcae3822  (thumb)

int FUN_0cae3822(undefined1 *param_1,uint param_2,uint param_3,float param_4)

{
  char cVar1;
  short sVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined2 uVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 uVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined1 uVar17;
  uint uVar18;
  undefined2 uStack00000004;
  undefined1 uStack00000006;
  undefined1 uStack00000007;
  undefined1 uStack00000008;
  float fStack0000000c;
  undefined4 in_stack_00000010;
  undefined1 uStack00000014;
  char cStack00000015;
  undefined1 uStack00000016;
  int *in_stack_00000018;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int aiStack_3c [2];
  
  uStack00000006 = (undefined1)(param_2 >> 0x10);
  uVar10 = uStack00000006;
  uVar11 = param_3 >> 8 & 0xff;
  uStack00000004 = (undefined2)param_2;
  uVar5 = uStack00000004;
  uVar16 = param_2 & 0xffff;
  uStack00000007 = (undefined1)(param_2 >> 0x18);
  uVar6 = uStack00000007;
  uStack00000008 = (undefined1)param_3;
  uVar17 = uStack00000008;
  uVar18 = param_3 >> 0x10 & 0xff;
  _uStack00000004 = param_2;
  _uStack00000008 = param_3;
  fStack0000000c = param_4;
  if (param_1 == (undefined1 *)0x0) {
    uVar9 = 0x189;
    goto LAB_0cae3868;
  }
  if (in_stack_00000018 == (int *)0x0) {
    uVar9 = 0x18a;
    goto LAB_0cae3868;
  }
  uVar13 = 0;
  FUN_0ca9d35c(in_stack_00000010);
  FUN_0ca9d35c(param_4);
  FUN_0c561638(2,0x2ce1a379,0x2ce1a347,0x2ce1a336,uVar16,uVar10,uVar6,param_3 & 0xff,uStack00000014,
               uVar11,uVar18);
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
  *puRam2013ea58 = uVar6;
  puVar3 = puRam2013ea58;
  uVar12 = uVar16 - 100;
  if (((uVar12 & 0xffff) < 0x10) &&
     (uVar14 = 0xa1fbU >> (uVar12 & 0xff) & 1, uVar13 = (undefined1)uVar14, uVar14 != 0)) {
    uVar17 = 0;
  }
  puRam2013ea58[0x94] = uStack00000016;
  *(undefined2 *)(puVar3 + 0x70) = 0x204;
  *(float *)(puVar3 + 0x7c) = param_4;
  puVar3[0x74] = uVar10;
  *(undefined2 *)(puVar3 + 0x72) = uVar5;
  puVar3[0x7a] = uVar13;
  puVar3[0x75] = uVar17;
  if (uVar16 < 0x74) {
    if ((99 < uVar16) && ((int)((0xa1fbU >> (uVar12 & 0xff)) << 0x1f) < 0)) {
LAB_0cae3a08:
      *(undefined2 *)(puVar3 + 0x72) = 0xffff;
    }
  }
  else if (uVar16 - 0x32e < 2) goto LAB_0cae3a08;
  sVar2 = *(short *)(puVar3 + 0x72);
  *(uint *)(puVar3 + 0x80) = (uint)(sVar2 == -1) * 0x430c0000 + (uint)(sVar2 != -1) * 0x42c80000;
  if ((sVar2 == 6) || (uVar16 == 0x6c)) {
    *(undefined4 *)(puVar3 + 0x88) = 0x3f4ccccd;
    *(undefined4 *)(puVar3 + 0x8c) = 0x42200000;
    if (sVar2 != 6) {
      if (sVar2 == -1) goto LAB_0cae3a20;
      goto LAB_0cae3a90;
    }
    uVar9 = 0x40c00000;
  }
  else if (sVar2 == -1) {
    *(undefined4 *)(puVar3 + 0x8c) = 0x42200000;
    *(undefined4 *)(puVar3 + 0x88) = 0x3e99999a;
LAB_0cae3a20:
    uVar9 = 0x41200000;
  }
  else {
    *(undefined4 *)(puVar3 + 0x8c) = 0x42200000;
    *(undefined4 *)(puVar3 + 0x88) = 0x3f000000;
LAB_0cae3a90:
    uVar9 = 0x40a00000;
  }
  *(undefined4 *)(puVar3 + 0x84) = uVar9;
  *(undefined4 *)(puVar3 + 0x90) = in_stack_00000010;
  puVar3[0x76] = uStack00000014;
  uVar16 = uVar18;
  if (uVar18 == 0) {
    uVar16 = 1;
  }
  uVar10 = (undefined1)uVar16;
  if (4 < uVar16) {
    uVar10 = 5;
  }
  puVar3[0x78] = uVar10;
  if (8 < (byte)(cStack00000015 - 1U)) {
    cStack00000015 = '\x01';
  }
  *(undefined4 *)(puVar3 + 0x98) = 0;
  puVar3[0x79] = cStack00000015;
  uVar9 = FUN_0caee3c4(param_1,4);
  *(undefined4 *)(puVar3 + 0xb0) = uVar9;
  puVar3 = puRam2013ea58;
  if (*(int *)(puRam2013ea58 + 0xb0) == 0) {
    uVar9 = 0x167;
  }
  else {
    uVar9 = FUN_0caee3c4(param_1,puRam2013ea58[0x70]);
    *(undefined4 *)(puVar3 + 0xb4) = uVar9;
    puVar3 = puRam2013ea58;
    if (*(int *)(puRam2013ea58 + 0xb4) == 0) {
      uVar9 = 0x16a;
    }
    else {
      uVar9 = FUN_0caee3c4(param_1,puRam2013ea58[0x70]);
      *(undefined4 *)(puVar3 + 0xb8) = uVar9;
      puVar3 = puRam2013ea58;
      if (*(int *)(puRam2013ea58 + 0xb8) == 0) {
        uVar9 = 0x16d;
      }
      else {
        uVar9 = FUN_0caee3c4(param_1,puRam2013ea58[0x70]);
        *(undefined4 *)(puVar3 + 0xbc) = uVar9;
        puVar3 = puRam2013ea58;
        if (*(int *)(puRam2013ea58 + 0xbc) == 0) {
          uVar9 = 0x170;
        }
        else {
          uVar9 = FUN_0caee3c4(param_1,puRam2013ea58[0x70]);
          *(undefined4 *)(puVar3 + 0xc0) = uVar9;
          puVar3 = puRam2013ea58;
          if (*(int *)(puRam2013ea58 + 0xc0) == 0) {
            uVar9 = 0x173;
          }
          else {
            uVar9 = FUN_0caee3c4(param_1,(byte)puRam2013ea58[0x70] - 1);
            *(undefined4 *)(puVar3 + 0xc4) = uVar9;
            puVar3 = puRam2013ea58;
            if (*(int *)(puRam2013ea58 + 0xc4) == 0) {
              uVar9 = 0x176;
            }
            else {
              uVar9 = FUN_0caee3c4(param_1,(byte)puRam2013ea58[0x70] - 1);
              *(undefined4 *)(puVar3 + 0xcc) = uVar9;
              puVar3 = puRam2013ea58;
              if (*(int *)(puRam2013ea58 + 0xcc) == 0) {
                uVar9 = 0x179;
              }
              else {
                uVar9 = FUN_0caee3c4(param_1,(uint)(byte)puRam2013ea58[0x70] -
                                             (uint)(byte)puRam2013ea58[0x71]);
                *(undefined4 *)(puVar3 + 200) = uVar9;
                puVar3 = puRam2013ea58;
                if (*(int *)(puRam2013ea58 + 200) == 0) {
                  uVar9 = 0x17c;
                }
                else {
                  puVar15 = (undefined4 *)(puRam2013ea58 + 0x29c);
                  FUN_0caee3ec(&uStack_50,param_1,(byte)puRam2013ea58[0x70] + 2,4);
                  *puVar15 = uStack_50;
                  *(undefined4 *)(puVar3 + 0x2a0) = uStack_4c;
                  *(undefined4 *)(puVar3 + 0x2a4) = uStack_48;
                  puVar3 = puRam2013ea58;
                  if (*(int *)(puRam2013ea58 + 0x2a4) == 0) {
                    uVar9 = 0x180;
                  }
                  else {
                    uVar9 = FUN_0caee3c4(param_1,0xf);
                    puVar4 = puRam2013ea58;
                    *(undefined4 *)(puVar3 + 0x298) = uVar9;
                    if (*(int *)(puVar4 + 0x298) != 0) {
                      iVar7 = FUN_0caed1a0(0,param_1,4,2,puVar4 + 0x39c);
                      if (iVar7 != 0) {
                        uVar9 = 0x14b;
                        goto LAB_0cae3c14;
                      }
                      uVar16 = (uint)*(ushort *)(puRam2013ea58 + 0x72);
                      if (uVar16 < 0x10) {
                        if ((uVar16 == 0) || (-1 < (int)((0x8036U >> (uVar16 & 0xff)) << 0x1f)))
                        goto LAB_0cae3c48;
LAB_0cae3d06:
                        iVar7 = FUN_0caedfa8(param_1,puRam2013ea58 + 0x46c);
                        if (iVar7 == 0) {
                          iVar7 = FUN_0caedfa8(param_1,puRam2013ea58 + 0x470);
                          if (iVar7 == 0) goto LAB_0cae3c48;
                          uVar9 = 0x150;
                        }
                        else {
                          uVar9 = 0x14e;
                        }
                      }
                      else {
                        if (uVar16 == 0xd0) goto LAB_0cae3d06;
LAB_0cae3c48:
                        iVar7 = FUN_0caed298(0,param_1,2,2,puRam2013ea58 + 0x2d0);
                        puVar3 = puRam2013ea58;
                        *(undefined1 **)(puRam2013ea58 + 0x468) = param_1 + iRam2013f280;
                        iVar8 = iRam2013f280 + 0x168;
                        if (iVar7 == 0) {
                          iRam2013f280 = iRam2013f280 + 600;
                          *(undefined1 **)(puVar3 + 0x50) = param_1 + iVar8;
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
                          iVar7 = FUN_0cae1ee8();
                          puVar3 = puRam2013ea58;
                          if (iVar7 == 0) {
                            *(undefined8 *)(puRam2013ea58 + 0x60) = 0xbff0000000000000;
                            if (uVar11 == 0) {
                              puVar3[0x77] = 0;
                            }
                            else {
                              aiStack_3c[0] = iVar7;
                              iVar7 = FUN_0cae0b3c(in_stack_00000010,param_1 + iRam2013f280,
                                                   aiStack_3c,uVar18,*(undefined2 *)(puVar3 + 0x72))
                              ;
                              if (iVar7 != 0) {
                                FUN_0caed17c(2,iVar7,0x1ff);
                                return iVar7;
                              }
                              iRam2013f280 = iRam2013f280 + aiStack_3c[0];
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
                              aiStack_3c[0] = 0;
                              FUN_0caea3f0(param_1 + iRam2013f280,cVar1,aiStack_3c);
                              iRam2013f280 = iRam2013f280 + aiStack_3c[0];
                            }
                            puRam2013ea58[0x67a] = 0xff;
                            *in_stack_00000018 = iRam2013f280;
                            return 0;
                          }
                          uVar9 = 0x1f7;
                          goto LAB_0cae3c20;
                        }
                        uVar9 = 0x156;
                        iRam2013f280 = iVar8;
                      }
LAB_0cae3c14:
                      FUN_0caed17c(2,iVar7,uVar9);
                      uVar9 = 0x1da;
LAB_0cae3c20:
                      FUN_0caed17c(2,iVar7,uVar9);
                      return iVar7;
                    }
                    uVar9 = 0x183;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_0caed17c(2,0xffffffff,uVar9);
  uVar9 = 0x1d6;
LAB_0cae3868:
  FUN_0caed17c(2,0xffffffff,uVar9);
  return -1;
}


