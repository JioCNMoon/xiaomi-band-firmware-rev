// FUN_0c548b7c @ 0xc548b7c  (thumb)

uint FUN_0c548b7c(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined1 auStack_160 [16];
  undefined1 uStack_150;
  int aiStack_14c [9];
  int aiStack_128 [4];
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined2 uStack_ec;
  undefined1 uStack_ea;
  
  aiStack_128[0] = iRam2cc2dbec;
  aiStack_128[1] = iRam2cc2dbf0;
  aiStack_128[2] = uRam2cc2dbf4;
  aiStack_128[3] = uRam2cc2dbf8;
  uStack_118 = uRam2cc2dbfc;
  uStack_114 = uRam2cc2dc00;
  uStack_110 = uRam2cc2dc04;
  uStack_10c = uRam2cc2dc08;
  uStack_108 = uRam2cc2dc0c;
  uStack_104 = uRam2cc2dc10;
  uStack_100 = uRam2cc2dc14;
  uStack_fc = uRam2cc2dc18;
  uStack_f8 = uRam2cc2dc1c;
  uStack_f4 = uRam2cc2dc20;
  uStack_f0 = uRam2cc2dc24;
  uStack_ec = (undefined2)uRam2cc2dc28;
  uStack_ea = (undefined1)((uint)uRam2cc2dc28 >> 0x10);
  FUN_0ca4fa14(0);
  FUN_0ca4846c();
  puVar8 = (undefined1 *)((int)&uStack_164 + 3);
  do {
    uVar1 = FUN_0ca48458();
    uVar2 = func_0x0c5975d8(aiStack_128);
    puVar8 = puVar8 + 1;
    *puVar8 = *(undefined1 *)((int)aiStack_128 + (uVar1 - (uVar1 / uVar2) * uVar2));
  } while (puVar8 != auStack_160 + 0xf);
  uStack_150 = 0;
  uStack_168 = 0;
  aiStack_14c[0] = 0;
  if (param_1 == 0) {
LAB_0c549172:
    FUN_0ca4ef40(3,0,0x2cc2d8cc,0x2cdbbe18,0x19d);
    return 0xfffffff4;
  }
  iVar10 = param_1 + 0xaf0;
  iVar9 = param_1 + 0x9b0;
  FUN_0ca7fe94(iVar10);
  FUN_0ca79888(iVar9);
  piVar7 = (int *)(param_1 + 0xe80);
  FUN_0ca798d8(iVar9,&UNK_0ca7ff11,iVar10,0,0);
  FUN_0ca8562c(piVar7);
  iVar3 = FUN_0c547c8c(0x2cc2d7a8,&uStack_168,&uStack_164);
  if (iVar3 < 0) {
    FUN_0ca4ef40(3,0,0x2cc2d884,0x2cdbbdf8,0x156);
  }
  else {
    iVar3 = FUN_0ca87914(piVar7,uStack_168,uStack_164);
    if (iVar3 == 0) {
      aiStack_128[0] = *piVar7;
      aiStack_128[1] = *(int *)(param_1 + 0xe84);
      iVar4 = FUN_0ca85a78(aiStack_128);
      iVar3 = aiStack_128[1];
      if ((iVar4 == 1) && (aiStack_128[1] != 0)) {
        iVar4 = FUN_0ca58054(0x200);
        if (iVar4 != 0) {
          FUN_0ca8ae8c(iVar3,&UNK_0ca79ae1,iVar9,0x10,auStack_160,iVar4);
          uVar5 = FUN_0ca8a564(iVar3);
          iVar6 = FUN_0c547d1c(iVar4,uVar5,aiStack_14c,aiStack_128);
          if (iVar6 < 0) {
            FUN_0ca4ef40(3,0,0x2cc2d8a8,0x2cdbbdf8,0x16d);
          }
          FUN_0ca57f88(iVar4);
        }
        FUN_0ca8b8d8(iVar3);
      }
    }
    FUN_0ca57f88(uStack_168);
  }
  FUN_0ca85640(piVar7);
  FUN_0ca798b0(iVar9);
  FUN_0ca7fee4(iVar10);
  iVar3 = aiStack_14c[0];
  if (aiStack_14c[0] == 0) goto LAB_0c549172;
  func_0x0c596e18(aiStack_14c,0,0x21);
  uVar1 = FUN_0ca58054(0x400);
  if (uVar1 != 0) {
    iVar9 = FUN_0c548af8(0x2cc2d8f0);
    if (iVar9 != 0) {
      FUN_0ca4ec80(uVar1,iVar9,0x400);
      FUN_0ca4ec80(uVar1,0x2cbe8ba0,0x400);
      FUN_0ca57f88(iVar9);
      iVar9 = FUN_0c548af8(iVar3);
      if (iVar9 != 0) {
        FUN_0ca4ec80(uVar1,iVar9,0x400);
        FUN_0ca57f88(iVar9);
        FUN_0ca4ec80(uVar1,0x2cbd6500,0x400);
        FUN_0ca4ec80(uVar1,0x2cc2d2a0,0x400);
        FUN_0ca4ec80(uVar1,0x2cbe8ba0,0x400);
        FUN_0ca4ec80(aiStack_128,0x2cc2d8f0,0x100);
        FUN_0ca4ec80(aiStack_128,iVar3,0x100);
        uVar5 = FUN_0ca4ec80(aiStack_128,0x2cc2d8fc,0x100);
        iVar9 = FUN_0c547b64(aiStack_128,aiStack_14c,uVar5,0);
        if (iVar9 < 0) {
          FUN_0ca4ef40(3,0,0x2cc2d91c,0x2cdbbddc,0xe8);
        }
        else {
          iVar9 = FUN_0c548af8(aiStack_14c);
          if (iVar9 != 0) {
            FUN_0ca4ec80(uVar1,iVar9,0x400);
            uVar11 = param_1 + 0x2f0;
            FUN_0ca57f88(iVar9);
            uVar2 = FUN_0c54751c(param_1,uVar11,param_1 + 0x3f0);
            if ((int)uVar2 < 0) {
              uVar15 = uVar2;
              FUN_0ca4ef40(3,0,0x2cc2cdd0,0x2cdbbdc0,0x9c,uVar11,uVar2);
              FUN_0c5474e8(param_1);
LAB_0c5490f4:
              FUN_0ca4ef40(3,0,0x2cc2dbc8,0x2cdbbe18,0x1aa,uVar11,uVar15);
            }
            else {
              uVar13 = param_1 + 0x10c8;
              func_0x0c596e18(uVar13,0,0x400);
              uVar5 = func_0x0c5975d8(uVar1);
              uVar15 = uVar1;
              uVar11 = FUN_0ca46938(uVar13,0x400,0x2cc2d974,param_1 + 0x370,uVar11,uVar5,uVar1);
              if (uVar11 < 0x401) {
                uVar14 = uVar13;
                FUN_0ca4ef40(6,0,0x2cc2d9fc,0x2cdbbdc0,0xa5,uVar13);
                if (uVar11 != 0) {
                  iVar9 = 0;
                  do {
                    uVar2 = FUN_0ca93a68(param_1 + 0x778,uVar13 + iVar9,uVar11 - iVar9);
                    if ((int)uVar2 < 1) {
                      if ((uVar2 & 0xffffff7f) != 0xffff9700) {
                        uVar14 = -uVar2;
                        FUN_0ca4ef40(3,0,0x2cc2da18,0x2cdbbdc0,0xab,uVar14);
                        goto LAB_0c5490b4;
                      }
                    }
                    else {
                      iVar9 = iVar9 + uVar2;
                    }
                  } while (iVar9 < (int)uVar11);
                }
                iStack_16c = param_1 + 0x778;
                iVar9 = 0;
                uVar11 = param_1 + 0x14c8;
                do {
                  uVar2 = FUN_0ca93790(iStack_16c,uVar11 + iVar9,1);
                  iVar9 = iVar9 + uVar2;
                  if ((int)uVar2 < 1) goto LAB_0c5490b4;
                } while ((iVar9 < 4) ||
                        ((iVar10 = FUN_0ca4eea8(iVar9 + -4 + uVar11,0x2cc2d414,4), iVar10 != 0 &&
                         (iVar9 < 0x3ff))));
                iVar9 = FUN_0c5476e4(uVar11,iVar9);
                if (-1 < iVar9) {
                  uVar2 = FUN_0c5479e0(param_1);
                  if ((int)uVar2 < 0) {
                    uVar11 = -uVar2;
                    FUN_0ca4ef40(3,0,0x2cc2da60,0x2cdbbdc0,0xc6,uVar11);
                    FUN_0c5474e8(param_1);
                    goto LAB_0c5490f4;
                  }
                  uVar2 = param_1 + 0x60;
                  uVar15 = uVar11;
                  FUN_0ca4ef40(6,0,0x2cc2da8c,0x2cdbbdc0,0xca,uVar2,uVar11);
                  iVar9 = FUN_0c1ff578(uVar11);
                  if (iVar9 == 0) {
                    FUN_0ca4ef40(3,0,0x2cc2daa8,0x2cdbbda0,0x72,uVar11,uVar15);
                  }
                  else {
                    iVar10 = FUN_0c1ff808(iVar9,0x2cbef4a4);
                    if (iVar10 != 0) {
                      iVar4 = FUN_0c1ff808(iVar10,0x2cd0096c);
                      iVar10 = FUN_0c1ff808(iVar10,0x2cc2db80);
                      if ((iVar4 != 0) && (iVar10 != 0)) {
                        uVar5 = FUN_0c1fefa8(iVar4);
                        aiStack_128[0] = 0;
                        aiStack_14c[0] = 0;
                        iVar4 = FUN_0c547c8c(uVar5,aiStack_14c,aiStack_128);
                        if (iVar4 < 0) {
                          FUN_0ca4ef40(3,0,0x2cc2daec,0x2cdbbd84,0x4a);
                          FUN_0c1fefa8(iVar10);
LAB_0c5491b2:
                          iVar4 = 0;
                        }
                        else {
                          FUN_0ca4ef40(6,0,0x2cc2db10,0x2cdbbd84,0x4d,auStack_160,aiStack_128[0]);
                          iVar4 = FUN_0ca58054(aiStack_128[0]);
                          if (iVar4 == 0) {
                            FUN_0ca57f88(aiStack_14c[0]);
                            FUN_0c1fefa8(iVar10);
                            goto LAB_0c5491b2;
                          }
                          iVar6 = param_1 + 0xd68;
                          FUN_0ca6de9c(iVar6);
                          FUN_0ca6e600(iVar6,auStack_160,0x80);
                          FUN_0ca6effc(iVar6,0,aiStack_14c[0],iVar4);
                          FUN_0ca6effc(iVar6,0,aiStack_14c[0] + 0x10,iVar4 + 0x10);
                          FUN_0ca6deb0(iVar6);
                          FUN_0ca57f88(aiStack_14c[0]);
                          aiStack_14c[0] = 0;
                          iVar6 = FUN_0c547d1c(iVar4,0x10,aiStack_14c,aiStack_128);
                          if (iVar6 < 0) {
                            FUN_0ca4ef40(3,0,0x2cc2db34,0x2cdbbd84,0x65);
                          }
                          FUN_0ca4ef40(6,0,0x2cc2db58,0x2cdbbd84,0x68,aiStack_14c[0],aiStack_128[0])
                          ;
                          FUN_0ca57f88(iVar4);
                          iVar4 = aiStack_14c[0];
                          iVar10 = FUN_0c1fefa8(iVar10);
                          if (iVar4 == 0) goto LAB_0c5491b2;
                          if (iVar10 != 0) {
                            iVar12 = param_1 + 0xfc8;
                            FUN_0ca4ecfc(iVar12,iVar4,0x100);
                            iVar6 = param_1 + 0xec8;
                            FUN_0ca4ecfc(iVar6,iVar10,0x100);
                            FUN_0c542b7c(0x2cc2db7c,iVar6);
                            FUN_0c542b7c(0x2cc2db84,iVar12);
                            FUN_0ca4ef40(6,0,0x2cc2db8c,0x2cdbbda0,0x88,iVar6,iVar12);
                          }
                        }
                        FUN_0ca57f88(iVar4);
                      }
                      FUN_0c1feff0(iVar9);
                      FUN_0c5474e8(param_1);
                      goto LAB_0c5490bc;
                    }
                    FUN_0ca4ef40(3,0,0x2cc2dac8,0x2cdbbda0,0x78,uVar2,uVar15);
                    FUN_0c1feff0(iVar9);
                    uVar11 = uVar2;
                  }
                  FUN_0ca4ef40(3,0,0x2cc2dbac,0x2cdbbdc0,0xcd,uVar11,uVar15);
                  FUN_0c5474e8(param_1);
                  uVar2 = 0xffffffea;
                  goto LAB_0c5490f4;
                }
                FUN_0ca4ef40(3,0,0x2cc2da3c,0x2cdbbdc0,0xc0);
                FUN_0c5474e8(param_1);
              }
              else {
                FUN_0ca4ef40(3,0,0x2cc2d9dc,0x2cdbbdc0,0xa2,uVar11);
                FUN_0c5474e8(param_1);
              }
            }
LAB_0c5490be:
            FUN_0ca57f88(uVar1);
            goto LAB_0c549084;
          }
        }
      }
    }
    FUN_0ca57f88(uVar1);
  }
  FUN_0ca4ef40(3,0,0x2cc2d94c,0x2cdbbe18,0x1a4);
  uVar2 = 0xffffffea;
LAB_0c549084:
  FUN_0ca57f88(iVar3);
  return uVar2;
LAB_0c5490b4:
  uVar11 = uVar14;
  FUN_0c5474e8(param_1);
  if (uVar2 != 0) goto LAB_0c5490f4;
LAB_0c5490bc:
  uVar2 = 0;
  goto LAB_0c5490be;
}


