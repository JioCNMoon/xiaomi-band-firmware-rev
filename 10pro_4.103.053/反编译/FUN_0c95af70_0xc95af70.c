// FUN_0c95af70 @ 0xc95af70  (thumb)

uint FUN_0c95af70(int param_1,int param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  byte bStack_36;
  byte abStack_35 [5];
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccea9b4,0x2ce0dec8,0x2cbd7268);
    return 0xffffffea;
  }
  puVar3 = (undefined4 *)FUN_0ca58054(0xb0);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccea9cc,0x2ce0dec8,0x2cbd7268);
    uVar4 = 0xfffffff4;
    goto LAB_0c95b668;
  }
  *puVar3 = 0x2ce0dedc;
  puVar3[0x11] = 0;
  puVar3[0x12] = 0;
  puVar3[9] = param_3;
  puVar3[8] = param_2;
  *(undefined1 *)(puVar3 + 0x10) = 0;
  uVar6 = *(undefined4 *)(param_3 + 0x14);
  puVar3[0x13] = uVar6;
  puVar3[0x14] = uVar6;
  *(undefined8 *)(puVar3 + 0x18) = 0;
  *(undefined2 *)(puVar3 + 0x15) = 0;
  puVar3[0x16] = 0;
  *(undefined2 *)(puVar3 + 0x17) = 0;
  *(undefined1 *)(puVar3 + 0x1a) = 0;
  uVar4 = FUN_0c959dd0(puVar3,0x1d,abStack_35);
  if (-1 < (int)uVar4) {
    abStack_35[0] = abStack_35[0] & 0xfe | 1;
    iVar5 = puVar3[8];
    uStack_30 = *(undefined4 *)(iVar5 + 0xc);
    uStack_2c = *(undefined2 *)(iVar5 + 8);
    abStack_35[1] = 0x1d;
    uStack_2a = 7;
    abStack_35[2] = abStack_35[0];
    uVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_30,abStack_35 + 1,2);
    if (-1 < (int)uVar4) {
      iVar5 = FUN_0c957eb4(*(int *)(puVar3[9] + 0x80) + 0x90,*(undefined4 *)(puVar3[9] + 4));
      uVar4 = FUN_0c959dd0(puVar3,0x10,abStack_35);
      if ((int)uVar4 < 0) {
LAB_0c95b6bc:
        uVar6 = 0x2cceb058;
      }
      else {
        abStack_35[0] = abStack_35[0] & 0xf | (byte)(iVar5 << 4);
        iVar5 = puVar3[8];
        uStack_30 = *(undefined4 *)(iVar5 + 0xc);
        uStack_2c = *(undefined2 *)(iVar5 + 8);
        uStack_2a = 7;
        abStack_35[1] = 0x10;
        abStack_35[2] = abStack_35[0];
        uVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_30,abStack_35 + 1,2);
        if ((int)uVar4 < 0) goto LAB_0c95b6bc;
        bVar2 = FUN_0c957eb4(*(int *)(puVar3[9] + 0x80) + 0x78,*(undefined4 *)(puVar3[9] + 8));
        uVar4 = FUN_0c959dd0(puVar3,0x10,abStack_35);
        if ((int)uVar4 < 0) {
LAB_0c95b6c6:
          uVar6 = 0x2cceb074;
        }
        else {
          abStack_35[0] = bVar2 | abStack_35[0] & 0xf0;
          iVar5 = puVar3[8];
          uStack_30 = *(undefined4 *)(iVar5 + 0xc);
          uStack_2c = *(undefined2 *)(iVar5 + 8);
          uStack_2a = 7;
          abStack_35[1] = 0x10;
          abStack_35[2] = abStack_35[0];
          uVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_30,abStack_35 + 1,2);
          if ((int)uVar4 < 0) goto LAB_0c95b6c6;
          cVar1 = *(char *)(puVar3[9] + 0x65);
          uVar4 = FUN_0c959dd0(puVar3,0x1a,abStack_35);
          if ((int)uVar4 < 0) {
LAB_0c95b67c:
            uVar6 = 0x2cceb090;
          }
          else {
            abStack_35[0] = abStack_35[0] & 0xdf | cVar1 << 5;
            iVar5 = puVar3[8];
            uStack_30 = *(undefined4 *)(iVar5 + 0xc);
            uStack_2c = *(undefined2 *)(iVar5 + 8);
            abStack_35[1] = 0x1a;
            uStack_2a = 7;
            abStack_35[2] = abStack_35[0];
            uVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_30,abStack_35 + 1,2);
            if ((int)uVar4 < 0) goto LAB_0c95b67c;
            cVar1 = *(char *)(puVar3[9] + 99);
            uVar4 = FUN_0c959dd0(puVar3,0x1d,abStack_35);
            if ((int)uVar4 < 0) {
LAB_0c95b6d0:
              uVar6 = 0x2cceb0b4;
            }
            else {
              abStack_35[0] = abStack_35[0] & 0xfb | cVar1 << 2;
              iVar5 = puVar3[8];
              uStack_30 = *(undefined4 *)(iVar5 + 0xc);
              uStack_2c = *(undefined2 *)(iVar5 + 8);
              uStack_2a = 7;
              abStack_35[1] = 0x1d;
              abStack_35[2] = abStack_35[0];
              uVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_30,abStack_35 + 1,2);
              if ((int)uVar4 < 0) goto LAB_0c95b6d0;
              bVar2 = *(byte *)(puVar3[9] + 0x3f);
              uVar4 = FUN_0c959dd0(puVar3,0x1d,abStack_35);
              if ((int)uVar4 < 0) {
LAB_0c95b6e8:
                uVar6 = 0x2cceb0d4;
              }
              else {
                abStack_35[0] = abStack_35[0] & 0xbf | (byte)((bVar2 ^ 1) << 6);
                iVar5 = puVar3[8];
                uStack_30 = *(undefined4 *)(iVar5 + 0xc);
                uStack_2c = *(undefined2 *)(iVar5 + 8);
                abStack_35[1] = 0x1d;
                uStack_2a = 7;
                abStack_35[2] = abStack_35[0];
                uVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_30,abStack_35 + 1,2);
                if ((int)uVar4 < 0) goto LAB_0c95b6e8;
                bVar2 = FUN_0c957eb4(*(int *)(puVar3[9] + 0x80) + 0xc0,
                                     *(undefined4 *)(puVar3[9] + 0x10));
                uVar4 = FUN_0c959dd0(puVar3,0x14,abStack_35);
                if ((int)uVar4 < 0) {
LAB_0c95b6f2:
                  uVar6 = 0x2cceb0f4;
                }
                else {
                  abStack_35[0] = bVar2 | abStack_35[0] & 0xf8;
                  iVar5 = puVar3[8];
                  uStack_30 = *(undefined4 *)(iVar5 + 0xc);
                  uStack_2c = *(undefined2 *)(iVar5 + 8);
                  abStack_35[1] = 0x14;
                  uStack_2a = 7;
                  abStack_35[2] = abStack_35[0];
                  uVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_30,abStack_35 + 1,2);
                  if ((int)uVar4 < 0) goto LAB_0c95b6f2;
                  iVar5 = puVar3[9];
                  iVar7 = *(int *)(iVar5 + 0x24);
                  if (*(char *)(iVar5 + 99) == '\0') {
                    iVar7 = iVar7 << 1;
                  }
                  iVar5 = FUN_0c957eb4(*(int *)(iVar5 + 0x80) + 0x18,iVar7);
                  bStack_36 = (byte)iVar5;
                  uVar4 = FUN_0c959dd0(puVar3,0x11,abStack_35);
                  if ((int)uVar4 < 0) {
LAB_0c95b6de:
                    uVar6 = 0x2cceb144;
                  }
                  else {
                    abStack_35[0] = abStack_35[0] & 0xf | (byte)(iVar5 << 4);
                    iVar5 = puVar3[8];
                    uStack_30 = *(undefined4 *)(iVar5 + 0xc);
                    uStack_2c = *(undefined2 *)(iVar5 + 8);
                    uStack_2a = 7;
                    abStack_35[1] = 0x11;
                    abStack_35[2] = abStack_35[0];
                    uVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_30,abStack_35 + 1,2);
                    if ((int)uVar4 < 0) goto LAB_0c95b6de;
                    iVar5 = *(int *)(puVar3[9] + 0x80);
                    uVar4 = FUN_0c959dd0(puVar3,0x11,&bStack_36);
                    if ((int)uVar4 < 0) goto LAB_0c95b6de;
                    iVar5 = *(int *)(iVar5 + 0x20) * ((int)(uint)bStack_36 >> 4) +
                            *(int *)(iVar5 + 0x24);
                    if (*(char *)(puVar3[9] + 99) == '\0') {
                      iVar5 = iVar5 / 2;
                    }
                    FUN_0ca4ef40(3,0,0x2cceb114,0x2ce0dd2c,0x2cbd7268,iVar7,(uint)bStack_36,iVar5);
                    iVar5 = puVar3[9];
                    iVar7 = *(int *)(iVar5 + 0x14);
                    if (*(char *)(iVar5 + 99) == '\0') {
                      iVar7 = iVar7 << 1;
                    }
                    bVar2 = FUN_0c957eb4(*(undefined4 *)(iVar5 + 0x80),iVar7);
                    bStack_36 = bVar2;
                    uVar4 = FUN_0c959dd0(puVar3,0x12,abStack_35);
                    if ((int)uVar4 < 0) {
LAB_0c95b6fc:
                      uVar6 = 0x2cceb164;
                    }
                    else {
                      iVar5 = puVar3[8];
                      uStack_30 = *(undefined4 *)(iVar5 + 0xc);
                      uStack_2c = *(undefined2 *)(iVar5 + 8);
                      uStack_2a = 7;
                      abStack_35[1] = 0x12;
                      abStack_35[0] = bVar2;
                      abStack_35[2] = bVar2;
                      uVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_30,abStack_35 + 1,2)
                      ;
                      if ((int)uVar4 < 0) goto LAB_0c95b6fc;
                      iVar5 = *(int *)(puVar3[9] + 0x80);
                      uVar4 = FUN_0c959dd0(puVar3,0x12,&bStack_36);
                      if ((int)uVar4 < 0) goto LAB_0c95b6fc;
                      iVar5 = *(int *)(iVar5 + 8) * (uint)bStack_36 + *(int *)(iVar5 + 0xc);
                      puVar3[0x14] = iVar5;
                      if (*(char *)(puVar3[9] + 99) == '\0') {
                        iVar5 = iVar5 / 2;
                        puVar3[0x14] = iVar5;
                      }
                      FUN_0ca4ef40(3,0,0x2ccead70,0x2ce0dd8c,0x2cbd7268,iVar7,(uint)bStack_36,iVar5)
                      ;
                      iVar5 = puVar3[9];
                      iVar7 = *(int *)(iVar5 + 0x20);
                      if (*(char *)(iVar5 + 99) == '\0') {
                        iVar7 = iVar7 << 1;
                      }
                      bVar2 = FUN_0c957eb4(*(int *)(iVar5 + 0x80) + 0x30,iVar7);
                      bStack_36 = bVar2;
                      uVar4 = FUN_0c959dd0(puVar3,0x11,abStack_35);
                      if ((int)uVar4 < 0) {
LAB_0c95b718:
                        uVar6 = 0x2cceb1ac;
                      }
                      else {
                        abStack_35[0] = bVar2 | abStack_35[0] & 0xf0;
                        iVar5 = puVar3[8];
                        uStack_30 = *(undefined4 *)(iVar5 + 0xc);
                        uStack_2c = *(undefined2 *)(iVar5 + 8);
                        uStack_2a = 7;
                        abStack_35[1] = 0x11;
                        abStack_35[2] = abStack_35[0];
                        uVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_30,abStack_35 + 1,
                                             2);
                        if ((int)uVar4 < 0) goto LAB_0c95b718;
                        iVar5 = *(int *)(puVar3[9] + 0x80);
                        uVar4 = FUN_0c959dd0(puVar3,0x11,&bStack_36);
                        if ((int)uVar4 < 0) goto LAB_0c95b718;
                        iVar5 = *(int *)(iVar5 + 0x38) * (bStack_36 & 0xf) + *(int *)(iVar5 + 0x3c);
                        if (*(char *)(puVar3[9] + 99) == '\0') {
                          iVar5 = iVar5 / 2;
                        }
                        FUN_0ca4ef40(3,0,0x2cceb180,0x2ce0dd18,0x2cbd7268,iVar7,(uint)bStack_36,
                                     iVar5);
                        uVar6 = *(undefined4 *)(puVar3[9] + 0x28);
                        bVar2 = FUN_0c957eb4(*(int *)(puVar3[9] + 0x80) + 0x60,uVar6);
                        FUN_0ca4ef40(3,0,0x2ccead18,0x2ce0dd64,0x2cbd7268,uVar6);
                        uVar4 = FUN_0c959dd0(puVar3,0x13,abStack_35);
                        if ((int)uVar4 < 0) {
LAB_0c95b7b4:
                          uVar6 = 0x2cceb1cc;
                        }
                        else {
                          abStack_35[0] = bVar2 | abStack_35[0] & 0x80;
                          iVar5 = puVar3[8];
                          uStack_30 = *(undefined4 *)(iVar5 + 0xc);
                          uStack_2c = *(undefined2 *)(iVar5 + 8);
                          abStack_35[1] = 0x13;
                          uStack_2a = 7;
                          abStack_35[2] = abStack_35[0];
                          uVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_30,
                                               abStack_35 + 1,2);
                          if ((int)uVar4 < 0) goto LAB_0c95b7b4;
                          uVar8 = (uint)*(byte *)(puVar3[9] + 0x38);
                          uVar4 = FUN_0c959dd0(puVar3,0x14,abStack_35);
                          if ((int)uVar4 < 0) {
LAB_0c95bbaa:
                            uVar6 = 0x2cceb1ec;
                          }
                          else {
                            if (uVar8 != 0) {
                              uVar8 = 1;
                            }
                            abStack_35[0] = abStack_35[0] & 0x7f | (byte)(uVar8 << 7);
                            iVar5 = puVar3[8];
                            uStack_30 = *(undefined4 *)(iVar5 + 0xc);
                            uStack_2c = *(undefined2 *)(iVar5 + 8);
                            abStack_35[1] = 0x14;
                            uStack_2a = 7;
                            abStack_35[2] = abStack_35[0];
                            uVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_30,
                                                 abStack_35 + 1,2);
                            if ((int)uVar4 < 0) goto LAB_0c95bbaa;
                            cVar1 = *(char *)(puVar3[9] + 0x39);
                            uVar4 = FUN_0c959dd0(puVar3,0x1a,abStack_35);
                            if ((int)uVar4 < 0) {
LAB_0c95bbb8:
                              uVar6 = 0x2cceb210;
                            }
                            else {
                              abStack_35[0] = abStack_35[0] & 0xe7 | cVar1 << 3;
                              iVar5 = puVar3[8];
                              uStack_30 = *(undefined4 *)(iVar5 + 0xc);
                              uStack_2c = *(undefined2 *)(iVar5 + 8);
                              abStack_35[1] = 0x1a;
                              uStack_2a = 7;
                              abStack_35[2] = abStack_35[0];
                              uVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_30,
                                                   abStack_35 + 1,2);
                              if ((int)uVar4 < 0) goto LAB_0c95bbb8;
                              FUN_0c959dd0(puVar3,0x31,&bStack_36);
                              if ((char)bStack_36 < '\0') {
                                FUN_0ca4ef40(3,0,0x2cceb238,0x2ce0dd00,0x2cbd7268);
                                iVar5 = FUN_0c959dd0(puVar3,0x5a,abStack_35);
                                if (-1 < iVar5) {
                                  abStack_35[0] = abStack_35[0] & 0xfe | 1;
                                  iVar5 = puVar3[8];
                                  uStack_30 = *(undefined4 *)(iVar5 + 0xc);
                                  uStack_2c = *(undefined2 *)(iVar5 + 8);
                                  uStack_2a = 7;
                                  abStack_35[1] = 0x5a;
                                  abStack_35[2] = abStack_35[0];
                                  FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_30,
                                               abStack_35 + 1,2);
                                }
                              }
                              iVar5 = puVar3[9];
                              if ((*(char *)(iVar5 + 0x3d) == '\0') || (*(int *)(iVar5 + 0x4c) < 1))
                              {
                                *(undefined1 *)(puVar3 + 0x22) = 0;
                                FUN_0ca6c348(0,puVar3 + 0x1c);
                                uVar4 = FUN_0c959dd0(puVar3,0x1c,abStack_35);
                                if (-1 < (int)uVar4) {
                                  abStack_35[0] = abStack_35[0] & 0xf9;
                                  iVar5 = puVar3[8];
                                  uStack_30 = *(undefined4 *)(iVar5 + 0xc);
                                  uStack_2c = *(undefined2 *)(iVar5 + 8);
                                  abStack_35[1] = 0x1c;
                                  uStack_2a = 7;
                                  abStack_35[2] = abStack_35[0];
                                  uVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_30,
                                                       abStack_35 + 1,2);
                                }
                                uVar8 = FUN_0c959dd0(puVar3,0x1c,abStack_35);
                                if ((int)uVar8 < 0) goto LAB_0c95bbb0;
                                abStack_35[0] = abStack_35[0] & 0xfe;
                                iVar5 = puVar3[8];
                                uStack_30 = *(undefined4 *)(iVar5 + 0xc);
                                uStack_2c = *(undefined2 *)(iVar5 + 8);
                                uStack_2a = 7;
                                abStack_35[1] = 0x1c;
                                abStack_35[2] = abStack_35[0];
                                uVar8 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_30,
                                                     abStack_35 + 1,2);
                                uVar4 = uVar4 | uVar8;
LAB_0c95b7aa:
                                if (-1 < (int)uVar4) {
                                  iVar5 = puVar3[9];
                                  goto LAB_0c95b626;
                                }
LAB_0c95bbb2:
                                uVar6 = 0x2cceb280;
                              }
                              else {
                                iVar5 = FUN_0c957eb4(*(int *)(iVar5 + 0x80) + 0x120);
                                uVar4 = FUN_0c959dd0(puVar3,0x1c,abStack_35);
                                if (-1 < (int)uVar4) {
                                  abStack_35[0] = abStack_35[0] & 0xf9 | (byte)(iVar5 << 1);
                                  iVar5 = puVar3[8];
                                  uStack_30 = *(undefined4 *)(iVar5 + 0xc);
                                  uStack_2c = *(undefined2 *)(iVar5 + 8);
                                  abStack_35[1] = 0x1c;
                                  uStack_2a = 7;
                                  abStack_35[2] = abStack_35[0];
                                  uVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_30,
                                                       abStack_35 + 1,2);
                                }
                                uVar8 = FUN_0c959dd0(puVar3,0x1c,abStack_35);
                                if ((int)uVar8 < 0) {
LAB_0c95bbb0:
                                  uVar4 = uVar4 | uVar8;
                                  goto LAB_0c95bbb2;
                                }
                                abStack_35[0] = abStack_35[0] & 0xfe | 1;
                                iVar5 = puVar3[8];
                                uStack_30 = *(undefined4 *)(iVar5 + 0xc);
                                uStack_2c = *(undefined2 *)(iVar5 + 8);
                                uStack_2a = 7;
                                abStack_35[1] = 0x1c;
                                abStack_35[2] = abStack_35[0];
                                uVar8 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_30,
                                                     abStack_35 + 1,2);
                                uVar4 = uVar4 | uVar8;
                                if ((int)uVar4 < 0) goto LAB_0c95bbb2;
                                iVar5 = puVar3[9];
                                if (puVar3[0x20] == 0) {
                                  iVar5 = *(int *)(iVar5 + 0x50) / 100;
                                  uVar4 = FUN_0ca6c144(0,puVar3 + 0x1c,0xc95a1e1,puVar3,iVar5,
                                                       iVar5 >> 0x1f);
                                  if (uVar4 != 0) {
                                    FUN_0ca4ef40(3,0,0x2cceb258,0x2ce0de98,0x2cbd7268,uVar4);
                                    goto LAB_0c95b7aa;
                                  }
                                  *(undefined1 *)(puVar3 + 0x22) = 1;
                                  iVar5 = puVar3[9];
                                }
LAB_0c95b626:
                                bVar2 = *(byte *)(iVar5 + 0x62);
                                if (bVar2 == 1) {
LAB_0c95b812:
                                  uVar4 = FUN_0c959dd0(puVar3,0x1b,abStack_35);
                                  if (-1 < (int)uVar4) {
                                    abStack_35[0] = bVar2 | abStack_35[0] & 0xfe;
                                    iVar5 = puVar3[8];
                                    uStack_30 = *(undefined4 *)(iVar5 + 0xc);
                                    uStack_2c = *(undefined2 *)(iVar5 + 8);
                                    uStack_2a = 7;
                                    abStack_35[1] = 0x1b;
                                    abStack_35[2] = abStack_35[0];
                                    uVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_30,
                                                         abStack_35 + 1,2);
                                    if (-1 < (int)uVar4) {
                                      iVar5 = puVar3[9];
                                      goto LAB_0c95b858;
                                    }
                                  }
LAB_0c95b640:
                                  uVar6 = 0x2cceb29c;
                                }
                                else {
                                  if (bVar2 == 2) {
                                    bVar2 = 0;
                                    goto LAB_0c95b812;
                                  }
                                  if (bVar2 != 0) {
                                    uVar4 = 0xffffffea;
                                    goto LAB_0c95b640;
                                  }
LAB_0c95b858:
                                  iVar5 = *(int *)(iVar5 + 0x48);
                                  uVar4 = FUN_0c959dd0(puVar3,0x1b,abStack_35);
                                  if (-1 < (int)uVar4) {
                                    abStack_35[0] = abStack_35[0] & 0xf9 | (byte)(iVar5 << 1);
                                    iVar5 = puVar3[8];
                                    uStack_30 = *(undefined4 *)(iVar5 + 0xc);
                                    uStack_2c = *(undefined2 *)(iVar5 + 8);
                                    abStack_35[1] = 0x1b;
                                    uStack_2a = 7;
                                    abStack_35[2] = abStack_35[0];
                                    uVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_30,
                                                         abStack_35 + 1,2);
                                    if (-1 < (int)uVar4) {
                                      cVar1 = *(char *)(puVar3[9] + 0x3c);
                                      uVar4 = FUN_0c959dd0(puVar3,0x1d,abStack_35);
                                      if (-1 < (int)uVar4) {
                                        abStack_35[0] = abStack_35[0] & 0x7f | cVar1 << 7;
                                        iVar5 = puVar3[8];
                                        uStack_30 = *(undefined4 *)(iVar5 + 0xc);
                                        uStack_2c = *(undefined2 *)(iVar5 + 8);
                                        abStack_35[1] = 0x1d;
                                        uStack_2a = 7;
                                        abStack_35[2] = abStack_35[0];
                                        uVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_30
                                                             ,abStack_35 + 1,2);
                                        if (-1 < (int)uVar4) {
                                          bVar2 = FUN_0c957eb4(*(int *)(puVar3[9] + 0x80) + 0xa8,
                                                               0xc80);
                                          uVar4 = FUN_0c959dd0(puVar3,0x15,abStack_35);
                                          if (-1 < (int)uVar4) {
                                            abStack_35[0] = bVar2 | abStack_35[0] & 0xf0;
                                            iVar5 = puVar3[8];
                                            uStack_30 = *(undefined4 *)(iVar5 + 0xc);
                                            uStack_2c = *(undefined2 *)(iVar5 + 8);
                                            abStack_35[1] = 0x15;
                                            uStack_2a = 7;
                                            abStack_35[2] = abStack_35[0];
                                            uVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),
                                                                 &uStack_30,abStack_35 + 1,2);
                                            if (-1 < (int)uVar4) {
                                              uVar4 = FUN_0c959dd0(puVar3,0x16,abStack_35);
                                              if (-1 < (int)uVar4) {
                                                abStack_35[0] = abStack_35[0] & 0x3f | 0x40;
                                                iVar5 = puVar3[8];
                                                uStack_30 = *(undefined4 *)(iVar5 + 0xc);
                                                uStack_2c = *(undefined2 *)(iVar5 + 8);
                                                abStack_35[1] = 0x16;
                                                uStack_2a = 7;
                                                abStack_35[2] = abStack_35[0];
                                                uVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),
                                                                     &uStack_30,abStack_35 + 1,2);
                                                if (-1 < (int)uVar4) {
                                                  uVar4 = FUN_0c959dd0(puVar3,0x1a,abStack_35);
                                                  if (-1 < (int)uVar4) {
                                                    abStack_35[0] = abStack_35[0] & 0xf9 | 6;
                                                    iVar5 = puVar3[8];
                                                    uStack_30 = *(undefined4 *)(iVar5 + 0xc);
                                                    uStack_2c = *(undefined2 *)(iVar5 + 8);
                                                    abStack_35[1] = 0x1a;
                                                    uStack_2a = 7;
                                                    abStack_35[2] = abStack_35[0];
                                                    uVar4 = FUN_0c9eb27c(**(undefined4 **)
                                                                           (iVar5 + 4),&uStack_30,
                                                                         abStack_35 + 1,2);
                                                    if (-1 < (int)uVar4) {
                                                      cVar1 = *(char *)(puVar3[9] + 0x68);
                                                      uVar4 = FUN_0c959dd0(puVar3,0x1a,abStack_35);
                                                      if (-1 < (int)uVar4) {
                                                        abStack_35[0] =
                                                             abStack_35[0] & 0xf9 | cVar1 << 1;
                                                        iVar5 = puVar3[8];
                                                        uStack_30 = *(undefined4 *)(iVar5 + 0xc);
                                                        uStack_2c = *(undefined2 *)(iVar5 + 8);
                                                        abStack_35[1] = 0x1a;
                                                        uStack_2a = 7;
                                                        abStack_35[2] = abStack_35[0];
                                                        uVar4 = FUN_0c9eb27c(**(undefined4 **)
                                                                               (iVar5 + 4),
                                                                             &uStack_30,
                                                                             abStack_35 + 1,2);
                                                        if (-1 < (int)uVar4) {
                                                          uVar4 = FUN_0c959dd0(puVar3,0x18,
                                                                               abStack_35);
                                                          if (-1 < (int)uVar4) {
                                                            abStack_35[0] = abStack_35[0] & 0xef;
                                                            iVar5 = puVar3[8];
                                                            uStack_30 = *(undefined4 *)(iVar5 + 0xc)
                                                            ;
                                                            uStack_2c = *(undefined2 *)(iVar5 + 8);
                                                            uStack_2a = 7;
                                                            abStack_35[1] = 0x18;
                                                            abStack_35[2] = abStack_35[0];
                                                            uVar4 = FUN_0c9eb27c(**(undefined4 **)
                                                                                   (iVar5 + 4),
                                                                                 &uStack_30,
                                                                                 abStack_35 + 1,2);
                                                            if (-1 < (int)uVar4) {
                                                              uVar4 = FUN_0c959dd0(puVar3,0x18,
                                                                                   abStack_35);
                                                              if (-1 < (int)uVar4) {
                                                                abStack_35[0] =
                                                                     abStack_35[0] & 0xf7 | 8;
                                                                iVar5 = puVar3[8];
                                                                uStack_30 = *(undefined4 *)
                                                                             (iVar5 + 0xc);
                                                                uStack_2c = *(undefined2 *)
                                                                             (iVar5 + 8);
                                                                uStack_2a = 7;
                                                                abStack_35[1] = 0x18;
                                                                abStack_35[2] = abStack_35[0];
                                                                uVar4 = FUN_0c9eb27c(**(undefined4
                                                                                        **)(iVar5 + 
                                                  4),&uStack_30,abStack_35 + 1,2);
                                                  if (-1 < (int)uVar4) {
                                                    uVar4 = FUN_0c959dd0(puVar3,0x18,abStack_35);
                                                    if (-1 < (int)uVar4) {
                                                      abStack_35[0] = abStack_35[0] & 0xf9;
                                                      iVar5 = puVar3[8];
                                                      uStack_30 = *(undefined4 *)(iVar5 + 0xc);
                                                      uStack_2c = *(undefined2 *)(iVar5 + 8);
                                                      abStack_35[1] = 0x18;
                                                      uStack_2a = 7;
                                                      abStack_35[2] = abStack_35[0];
                                                      uVar4 = FUN_0c9eb27c(**(undefined4 **)
                                                                             (iVar5 + 4),&uStack_30,
                                                                           abStack_35 + 1,2);
                                                      if (-1 < (int)uVar4) {
                                                        iVar5 = FUN_0c957eb4(*(int *)(puVar3[9] +
                                                                                     0x80) + 0x138,
                                                                             *(undefined4 *)
                                                                              (puVar3[9] + 0x34));
                                                        uVar4 = FUN_0c959dd0(puVar3,0x15,abStack_35)
                                                        ;
                                                        if (-1 < (int)uVar4) {
                                                          abStack_35[0] =
                                                               abStack_35[0] & 0xf |
                                                               (byte)(iVar5 << 4);
                                                          iVar5 = puVar3[8];
                                                          uStack_30 = *(undefined4 *)(iVar5 + 0xc);
                                                          uStack_2c = *(undefined2 *)(iVar5 + 8);
                                                          uStack_2a = 7;
                                                          abStack_35[1] = 0x15;
                                                          abStack_35[2] = abStack_35[0];
                                                          uVar4 = FUN_0c9eb27c(**(undefined4 **)
                                                                                 (iVar5 + 4),
                                                                               &uStack_30,
                                                                               abStack_35 + 1,2);
                                                          if (-1 < (int)uVar4) {
                                                            puVar3[0x25] = 0x2ccea590;
                                                            puVar3[0x23] = 0xc959e91;
                                                            puRam2011b794 = puVar3;
                                                            FUN_0c92a560(puVar3 + 0x23);
                                                            puVar3[0x29] = 0xc95a2d1;
                                                            puVar3[0x2b] = 0;
                                                            FUN_0ca63934(puVar3 + 0x29);
                                                            uVar4 = FUN_0c9f2590(param_1,puVar3);
                                                            if (-1 < (int)uVar4) {
                                                              return 0;
                                                            }
                                                            FUN_0ca4ef40(3,0,0x2cceabd8,0x2ce0dec8,
                                                                         0x2cbd7268,uVar4);
                                                            FUN_0ca639d4(puVar3 + 0x29);
                                                            goto LAB_0c95b668;
                                                          }
                                                        }
                                                        uVar6 = 0x2cceb400;
                                                        goto LAB_0c95b684;
                                                      }
                                                    }
                                                    uVar6 = 0x2cceb3dc;
                                                    goto LAB_0c95b684;
                                                  }
                                                  }
                                                  uVar6 = 0x2cceb3bc;
                                                  goto LAB_0c95b684;
                                                  }
                                                  }
                                                  uVar6 = 0x2cceb39c;
                                                  goto LAB_0c95b684;
                                                  }
                                                  }
                                                  uVar6 = 0x2cceb378;
                                                  goto LAB_0c95b684;
                                                  }
                                                  }
                                                  uVar6 = 0x2cceb34c;
                                                  goto LAB_0c95b684;
                                                }
                                              }
                                              uVar6 = 0x2cceb324;
                                              goto LAB_0c95b684;
                                            }
                                          }
                                          uVar6 = 0x2cceb300;
                                          goto LAB_0c95b684;
                                        }
                                      }
                                      uVar6 = 0x2cceb2e0;
                                      goto LAB_0c95b684;
                                    }
                                  }
                                  uVar6 = 0x2cceb2bc;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
LAB_0c95b684:
      FUN_0ca4ef40(3,0,uVar6,0x2ce0dd44,0x2cbd7268,uVar4);
      FUN_0ca4ef40(3,0,0x2cceabc4,0x2ce0dec8,0x2cbd7268);
      goto LAB_0c95b668;
    }
  }
  FUN_0ca4ef40(3,0,0x2cceae20,0x2ce0dd50,0x2cbd7268,uVar4);
  FUN_0ca4ef40(3,0,0x2cceb044,0x2ce0dec8,0x2cbd7268);
LAB_0c95b668:
  puRam2011b794 = (undefined4 *)0x0;
  FUN_0ca57f88(puVar3);
  return uVar4;
}


