// FUN_0c95d4f0 @ 0xc95d4f0  (thumb)

int FUN_0c95d4f0(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  char cStack_36;
  byte bStack_35;
  undefined2 uStack_34;
  uint uStack_30;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccec024);
    return -0x16;
  }
  if (param_3 == 0) {
    FUN_0ca4ef40(3,0,0x2ccec048);
    return -0x16;
  }
  puVar3 = (undefined4 *)FUN_0ca58054(0x140);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccec068);
    return -0xc;
  }
  puVar3[0x11] = 0;
  puVar3[0x12] = 0;
  puVar3[9] = param_3;
  *puVar3 = 0x2ce0df08;
  puVar3[8] = param_2;
  *(undefined1 *)(puVar3 + 0x10) = 0;
  uVar5 = *(undefined4 *)(param_3 + 0x14);
  *(undefined8 *)(puVar3 + 0x1a) = 0;
  puVar3[0x13] = uVar5;
  puVar3[0x14] = uVar5;
  *(undefined2 *)(puVar3 + 0x17) = 0;
  puVar3[0x18] = 0;
  *(undefined2 *)(puVar3 + 0x19) = 0;
  *(undefined1 *)(puVar3 + 0x1c) = 0;
  uStack_30 = uStack_30 & 0xffffff00;
  iVar4 = FUN_0c95bf5c(puVar3,10,&uStack_30);
  if (iVar4 < 0) {
LAB_0c95e00a:
    FUN_0ca4ef40(3,0,0x2ccec0a4);
  }
  else {
    if ((uStack_30 & 0xff) != 0xe0) {
      FUN_0ca4ef40(3,0,0x2ccec088);
      iVar4 = -0x13;
      goto LAB_0c95e00a;
    }
    iVar4 = puVar3[8];
    uStack_30 = *(uint *)(iVar4 + 0xc);
    uStack_2c = *(undefined2 *)(iVar4 + 8);
    uStack_2a = 7;
    uStack_34 = -0x7ffe;
    iVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar4 + 4),&uStack_30,&uStack_34,2);
    if (iVar4 < 0) {
      FUN_0ca4ef40(3,0,0x2ccec0c0);
    }
    else {
      uVar5 = *(undefined4 *)(puVar3[9] + 8);
      bStack_35 = 0;
      iVar4 = FUN_0c95bf5c(puVar3,0,&bStack_35);
      if (iVar4 < 0) {
LAB_0c95e034:
        FUN_0ca4ef40(3,0,0x2cceb6a0,iVar4);
      }
      else {
        bStack_35 = bStack_35 & 0xf8 | (byte)uVar5;
        iVar4 = puVar3[8];
        uStack_30 = *(uint *)(iVar4 + 0xc);
        uStack_2c = *(undefined2 *)(iVar4 + 8);
        uStack_2a = 7;
        uStack_34 = (ushort)bStack_35 << 8;
        iVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar4 + 4),&uStack_30,&uStack_34,2);
        if (iVar4 < 0) goto LAB_0c95e034;
        iVar4 = FUN_0c95c3f4(puVar3,*(undefined1 *)(puVar3[9] + 0x3f));
        if (-1 < iVar4) {
          bStack_35 = 0;
          iVar4 = FUN_0c95bf5c(puVar3,1,&bStack_35);
          if (iVar4 < 0) {
LAB_0c95e04e:
            FUN_0ca4ef40(3,0,0x2cceb8ac);
          }
          else {
            bStack_35 = bStack_35 & 0xf8 | 5;
            iVar4 = puVar3[8];
            uStack_30 = *(uint *)(iVar4 + 0xc);
            uStack_2c = *(undefined2 *)(iVar4 + 8);
            uStack_2a = 7;
            uStack_34 = CONCAT11(bStack_35,1);
            iVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar4 + 4),&uStack_30,&uStack_34,2);
            if (iVar4 < 0) goto LAB_0c95e04e;
          }
          bStack_35 = 0;
          iVar4 = FUN_0c95bf5c(puVar3,1,&bStack_35);
          if (iVar4 < 0) {
LAB_0c95e076:
            FUN_0ca4ef40(3,0,0x2cceb8ac);
          }
          else {
            bStack_35 = bStack_35 & 0xdf;
            iVar4 = puVar3[8];
            uStack_30 = *(uint *)(iVar4 + 0xc);
            uStack_2c = *(undefined2 *)(iVar4 + 8);
            uStack_2a = 7;
            uStack_34 = CONCAT11(bStack_35,1);
            iVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar4 + 4),&uStack_30,&uStack_34,2);
            if (iVar4 < 0) goto LAB_0c95e076;
          }
          uVar6 = *(uint *)(puVar3[9] + 0x14);
          bStack_35 = 0;
          iVar4 = FUN_0c95bf5c(puVar3,2,&bStack_35);
          if (-1 < iVar4) {
            bVar2 = FUN_0c957eb4(*(undefined4 *)(puVar3[9] + 0x80),(uVar6 & 0xffff) * 10);
            bStack_35 = bVar2 | bStack_35 & 0xc0;
            FUN_0ca4ef40(6,0,0x2cceb750);
            iVar4 = puVar3[8];
            uStack_30 = *(uint *)(iVar4 + 0xc);
            uStack_2c = *(undefined2 *)(iVar4 + 8);
            uStack_2a = 7;
            uStack_34 = CONCAT11(bStack_35,2);
            iVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar4 + 4),&uStack_30,&uStack_34,2);
            if (-1 < iVar4) {
              bStack_35 = 0;
              iVar4 = FUN_0c95bf5c(puVar3,3,&bStack_35);
              if (iVar4 < 0) {
LAB_0c95e092:
                FUN_0ca4ef40(3,0,0x2cceb8ac);
              }
              else {
                bStack_35 = bStack_35 | 0xf0;
                iVar4 = puVar3[8];
                uStack_30 = *(uint *)(iVar4 + 0xc);
                uStack_2c = *(undefined2 *)(iVar4 + 8);
                uStack_2a = 7;
                uStack_34 = CONCAT11(bStack_35,3);
                iVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar4 + 4),&uStack_30,&uStack_34,2);
                if (iVar4 < 0) goto LAB_0c95e092;
              }
              uVar6 = *(uint *)(puVar3[9] + 0x24);
              bStack_35 = 0;
              iVar4 = FUN_0c95bf5c(puVar3,3,&bStack_35);
              if (iVar4 < 0) {
LAB_0c95e084:
                FUN_0ca4ef40(3,0,0x2ccec178,iVar4);
                goto LAB_0c95e014;
              }
              iVar4 = puVar3[9];
              if ((uVar6 - 1 & 0xffff) < 0x1f) {
                bVar2 = FUN_0c957eb4(*(int *)(iVar4 + 0x80) + 0x18,uVar6 & 0xffff);
                bStack_35 = bVar2 | bStack_35 & 0xf0;
                FUN_0ca4ef40(6,0,0x2ccec13c);
                iVar4 = puVar3[8];
                uStack_30 = *(uint *)(iVar4 + 0xc);
                uStack_2c = *(undefined2 *)(iVar4 + 8);
                uStack_2a = 7;
                uStack_34 = CONCAT11(bStack_35,3);
                iVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar4 + 4),&uStack_30,&uStack_34,2);
                if (iVar4 < 0) goto LAB_0c95e084;
                iVar4 = puVar3[9];
              }
              iVar7 = *(int *)(iVar4 + 0x28);
              bStack_35 = 0;
              iVar4 = FUN_0c95bf5c(puVar3,4,&bStack_35);
              if (iVar4 < 0) {
LAB_0c95e114:
                FUN_0ca4ef40(3,0,0x2ccec1a8,iVar4);
                goto LAB_0c95e014;
              }
              fVar8 = (float)(longlong)iVar7;
              iVar4 = puVar3[9];
              if ((-1 < (int)((uint)(fVar8 < 4004.0) << 0x1f)) &&
                 (fVar8 == 4670.0 || fVar8 < 4670.0 != NAN(fVar8))) {
                iVar4 = FUN_0c957eb4(*(int *)(iVar4 + 0x80) + 0x60,(uint)(0.0 < fVar8) * (int)fVar8)
                ;
                bStack_35 = bStack_35 & 3 | (byte)(iVar4 << 2);
                iVar4 = puVar3[8];
                uStack_30 = *(uint *)(iVar4 + 0xc);
                uStack_2c = *(undefined2 *)(iVar4 + 8);
                uStack_2a = 7;
                uStack_34 = CONCAT11(bStack_35,4);
                iVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar4 + 4),&uStack_30,&uStack_34,2);
                if (iVar4 < 0) goto LAB_0c95e114;
                iVar4 = puVar3[9];
              }
              uVar6 = *(uint *)(iVar4 + 0x54);
              bStack_35 = 0;
              iVar4 = FUN_0c95bf5c(puVar3,4,&bStack_35);
              if (-1 < iVar4) {
                uVar6 = FUN_0c957eb4(*(int *)(puVar3[9] + 0x80) + 0xd8,uVar6 & 0xffff);
                bStack_35 = bStack_35 & 0xfd | (byte)((uVar6 & 1) << 1);
                FUN_0ca4ef40(6,0,0x2ccec1cc);
                iVar4 = puVar3[8];
                uStack_30 = *(uint *)(iVar4 + 0xc);
                uStack_2c = *(undefined2 *)(iVar4 + 8);
                uStack_2a = 7;
                uStack_34 = CONCAT11(bStack_35,4);
                iVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar4 + 4),&uStack_30,&uStack_34,2);
                if (-1 < iVar4) {
                  bVar2 = *(byte *)(puVar3[9] + 0x38);
                  bStack_35 = 0;
                  iVar4 = FUN_0c95bf5c(puVar3,4,&bStack_35);
                  if (iVar4 < 0) {
LAB_0c95e0f2:
                    FUN_0ca4ef40(3,0,0x2ccec230);
                  }
                  else {
                    bStack_35 = bVar2 | bStack_35 & 0xfe;
                    iVar4 = puVar3[8];
                    uStack_30 = *(uint *)(iVar4 + 0xc);
                    uStack_2c = *(undefined2 *)(iVar4 + 8);
                    uStack_2a = 7;
                    uStack_34 = CONCAT11(bStack_35,4);
                    iVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar4 + 4),&uStack_30,&uStack_34,2);
                    if (iVar4 < 0) goto LAB_0c95e0f2;
                  }
                  uVar6 = *(uint *)(puVar3[9] + 0x5c);
                  bStack_35 = 0;
                  iVar4 = FUN_0c95bf5c(puVar3,5,&bStack_35);
                  if (-1 < iVar4) {
                    iVar4 = FUN_0c957eb4(*(int *)(puVar3[9] + 0x80) + 0x108,uVar6 & 0xff);
                    bStack_35 = bStack_35 & 0xf9 | (byte)(iVar4 << 1);
                    iVar4 = puVar3[8];
                    uStack_30 = *(uint *)(iVar4 + 0xc);
                    uStack_2c = *(undefined2 *)(iVar4 + 8);
                    uStack_34 = CONCAT11(bStack_35,5);
                    uStack_2a = 7;
                    iVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar4 + 4),&uStack_30,&uStack_34,2);
                    if (-1 < iVar4) {
                      cVar1 = *(char *)(puVar3[9] + 0x66);
                      iVar4 = FUN_0c95bf5c(puVar3,0x1b,&bStack_35);
                      if (-1 < iVar4) {
                        bStack_35 = bStack_35 & 0xfb | -cVar1 & 4U;
                        iVar4 = puVar3[8];
                        uStack_30 = *(uint *)(iVar4 + 0xc);
                        uStack_2c = *(undefined2 *)(iVar4 + 8);
                        uStack_2a = 7;
                        uStack_34 = CONCAT11(bStack_35,0x1b);
                        iVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar4 + 4),&uStack_30,&uStack_34,2);
                        if (-1 < iVar4) {
                          cVar1 = *(char *)(puVar3[9] + 0x67);
                          iVar4 = FUN_0c95bf5c(puVar3,0x1b,&bStack_35);
                          if (-1 < iVar4) {
                            bStack_35 = bStack_35 & 0xdf | -cVar1 & 0x20U;
                            iVar4 = puVar3[8];
                            uStack_30 = *(uint *)(iVar4 + 0xc);
                            uStack_2c = *(undefined2 *)(iVar4 + 8);
                            uStack_2a = 7;
                            uStack_34 = CONCAT11(bStack_35,0x1b);
                            iVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar4 + 4),&uStack_30,&uStack_34,
                                                 2);
                            if (-1 < iVar4) {
                              bVar2 = *(byte *)(puVar3[9] + 0x65);
                              iVar4 = FUN_0c95bf5c(puVar3,0x1b,&bStack_35);
                              if (-1 < iVar4) {
                                bStack_35 = bVar2 | bStack_35 & 0xfe;
                                iVar4 = puVar3[8];
                                uStack_30 = *(uint *)(iVar4 + 0xc);
                                uStack_2c = *(undefined2 *)(iVar4 + 8);
                                uStack_34 = CONCAT11(bStack_35,0x1b);
                                uStack_2a = 7;
                                iVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar4 + 4),&uStack_30,
                                                     &uStack_34,2);
                                if (-1 < iVar4) {
                                  cVar1 = *(char *)(puVar3[9] + 0x68);
                                  bStack_35 = 0;
                                  iVar4 = FUN_0c95bf5c(puVar3,1,&bStack_35);
                                  if (iVar4 < 0) {
LAB_0c95e176:
                                    FUN_0ca4ef40(3,0,0x2cceb8ac);
                                  }
                                  else {
                                    bStack_35 = bStack_35 & 0x3f | cVar1 << 6;
                                    iVar4 = puVar3[8];
                                    uStack_30 = *(uint *)(iVar4 + 0xc);
                                    uStack_2c = *(undefined2 *)(iVar4 + 8);
                                    uStack_2a = 7;
                                    uStack_34 = CONCAT11(bStack_35,1);
                                    iVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar4 + 4),&uStack_30,
                                                         &uStack_34,2);
                                    if (iVar4 < 0) goto LAB_0c95e176;
                                  }
                                  cVar1 = *(char *)(puVar3[9] + 0x69);
                                  iVar4 = FUN_0c95bf5c(puVar3,0x1b,&bStack_35);
                                  if (-1 < iVar4) {
                                    bStack_35 = bStack_35 & 0xef | -cVar1 & 0x10U;
                                    iVar4 = puVar3[8];
                                    uStack_30 = *(uint *)(iVar4 + 0xc);
                                    uStack_2c = *(undefined2 *)(iVar4 + 8);
                                    uStack_34 = CONCAT11(bStack_35,0x1b);
                                    uStack_2a = 7;
                                    iVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar4 + 4),&uStack_30,
                                                         &uStack_34,2);
                                    if (-1 < iVar4) {
                                      iVar4 = FUN_0c95c2c8(puVar3,*(undefined1 *)(puVar3[9] + 0x4c))
                                      ;
                                      if (iVar4 < 0) {
                                        FUN_0ca4ef40(3,0,0x2ccebfcc,iVar4);
                                        goto LAB_0c95e014;
                                      }
                                      bStack_35 = 0;
                                      iVar4 = FUN_0c95bf5c(puVar3,5,&bStack_35);
                                      if (iVar4 < 0) {
LAB_0c95e1b0:
                                        FUN_0ca4ef40(3,0,0x2cceb8ac);
                                      }
                                      else {
                                        bStack_35 = bStack_35 | 0x80;
                                        iVar4 = puVar3[8];
                                        uStack_30 = *(uint *)(iVar4 + 0xc);
                                        uStack_2c = *(undefined2 *)(iVar4 + 8);
                                        uStack_2a = 7;
                                        uStack_34 = CONCAT11(bStack_35,5);
                                        iVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar4 + 4),&uStack_30
                                                             ,&uStack_34,2);
                                        if (iVar4 < 0) goto LAB_0c95e1b0;
                                      }
                                      iVar4 = puVar3[9];
                                      cVar1 = *(char *)(iVar4 + 0x62);
                                      if (cVar1 == '\x01') {
                                        bVar2 = 0x40;
LAB_0c95e1be:
                                        bStack_35 = 0;
                                        iVar4 = FUN_0c95bf5c(puVar3,6,&bStack_35);
                                        if (iVar4 < 0) {
LAB_0c95db42:
                                          FUN_0ca4ef40(3,0,0x2ccec33c,iVar4);
                                        }
                                        else {
                                          bStack_35 = bVar2 | bStack_35 & 0xbf;
                                          iVar4 = puVar3[8];
                                          uStack_30 = *(uint *)(iVar4 + 0xc);
                                          uStack_2c = *(undefined2 *)(iVar4 + 8);
                                          uStack_34 = CONCAT11(bStack_35,6);
                                          uStack_2a = 7;
                                          iVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar4 + 4),
                                                               &uStack_30,&uStack_34,2);
                                          if (iVar4 < 0) goto LAB_0c95db42;
                                        }
                                        iVar4 = puVar3[9];
                                      }
                                      else {
                                        if (cVar1 == '\x02') {
                                          bVar2 = 0;
                                          goto LAB_0c95e1be;
                                        }
                                        if (cVar1 != '\0') {
                                          iVar4 = -0x16;
                                          goto LAB_0c95db42;
                                        }
                                      }
                                      if (*(int *)(iVar4 + 4) != 0) {
                                        iVar7 = FUN_0c957eb4(*(int *)(iVar4 + 0x80) + 0x90);
                                        bStack_35 = 0;
                                        iVar4 = FUN_0c95bf5c(puVar3,0,&bStack_35);
                                        if (-1 < iVar4) {
                                          bStack_35 = bStack_35 & 0xf | (byte)(iVar7 << 4);
                                          iVar4 = puVar3[8];
                                          uStack_30 = *(uint *)(iVar4 + 0xc);
                                          uStack_2c = *(undefined2 *)(iVar4 + 8);
                                          uStack_2a = 7;
                                          uStack_34 = (ushort)bStack_35 << 8;
                                          iVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar4 + 4),
                                                               &uStack_30,&uStack_34,2);
                                          if (-1 < iVar4) {
                                            iVar4 = puVar3[9];
                                            goto LAB_0c95dbb4;
                                          }
                                        }
                                        FUN_0ca4ef40(3,0,0x2cceb6a0,iVar4);
                                        FUN_0ca4ef40(3,0,0x2ccec378,iVar4);
                                        goto LAB_0c95e014;
                                      }
LAB_0c95dbb4:
                                      cVar1 = *(char *)(iVar4 + 0x60);
                                      bStack_35 = 0;
                                      iVar4 = FUN_0c95bf5c(puVar3,7,&bStack_35);
                                      if (-1 < iVar4) {
                                        bStack_35 = bStack_35 & 0xbf | -cVar1 & 0x40U;
                                        iVar4 = puVar3[8];
                                        uStack_30 = *(uint *)(iVar4 + 0xc);
                                        uStack_2c = *(undefined2 *)(iVar4 + 8);
                                        uStack_2a = 7;
                                        uStack_34 = CONCAT11(bStack_35,7);
                                        iVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar4 + 4),&uStack_30
                                                             ,&uStack_34,2);
                                        if (-1 < iVar4) {
                                          bStack_35 = 0;
                                          iVar4 = FUN_0c95bf5c(puVar3,7,&bStack_35);
                                          if (iVar4 < 0) {
LAB_0c95e228:
                                            FUN_0ca4ef40(3,0,0x2cceb8ac);
                                          }
                                          else {
                                            bStack_35 = bStack_35 & 0xf8 | 3;
                                            iVar4 = puVar3[8];
                                            uStack_30 = *(uint *)(iVar4 + 0xc);
                                            uStack_2c = *(undefined2 *)(iVar4 + 8);
                                            uStack_2a = 7;
                                            uStack_34 = CONCAT11(bStack_35,7);
                                            iVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar4 + 4),
                                                                 &uStack_30,&uStack_34,2);
                                            if (iVar4 < 0) goto LAB_0c95e228;
                                          }
                                          cVar1 = *(char *)(puVar3[9] + 0x61);
                                          bStack_35 = 0;
                                          iVar4 = FUN_0c95bf5c(puVar3,7,&bStack_35);
                                          if (-1 < iVar4) {
                                            bStack_35 = bStack_35 & 0x7f;
                                            if (cVar1 == '\0') {
                                              bStack_35 = bStack_35 | 0x80;
                                            }
                                            iVar4 = puVar3[8];
                                            uStack_30 = *(uint *)(iVar4 + 0xc);
                                            uStack_2c = *(undefined2 *)(iVar4 + 8);
                                            uStack_2a = 7;
                                            uStack_34 = CONCAT11(bStack_35,7);
                                            iVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar4 + 4),
                                                                 &uStack_30,&uStack_34,2);
                                            if (-1 < iVar4) {
                                              bStack_35 = 0;
                                              iVar4 = FUN_0c95bf5c(puVar3,9,&bStack_35);
                                              if (iVar4 < 0) {
LAB_0c95e24e:
                                                FUN_0ca4ef40(3,0,0x2cceb8ac);
                                              }
                                              else {
                                                bStack_35 = bStack_35 & 0x3f | 0x40;
                                                iVar4 = puVar3[8];
                                                uStack_30 = *(uint *)(iVar4 + 0xc);
                                                uStack_2c = *(undefined2 *)(iVar4 + 8);
                                                uStack_2a = 7;
                                                uStack_34 = CONCAT11(bStack_35,9);
                                                iVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar4 + 4),
                                                                     &uStack_30,&uStack_34,2);
                                                if (iVar4 < 0) goto LAB_0c95e24e;
                                              }
                                              uVar6 = *(uint *)(puVar3[9] + 0x20);
                                              bStack_35 = 0;
                                              iVar4 = FUN_0c95bf5c(puVar3,0xc,&bStack_35);
                                              if (iVar4 < 0) {
LAB_0c95e240:
                                                FUN_0ca4ef40(3,0,0x2ccec3fc,iVar4);
                                                goto LAB_0c95e014;
                                              }
                                              iVar4 = puVar3[9];
                                              if ((uVar6 - 4 & 0xffff) < 0x79) {
                                                bVar2 = FUN_0c957eb4(*(int *)(iVar4 + 0x80) + 0x30,
                                                                     uVar6 & 0xffff);
                                                bStack_35 = bVar2 | bStack_35 & 0xf0;
                                                iVar4 = puVar3[8];
                                                uStack_30 = *(uint *)(iVar4 + 0xc);
                                                uStack_2c = *(undefined2 *)(iVar4 + 8);
                                                uStack_2a = 7;
                                                uStack_34 = CONCAT11(bStack_35,0xc);
                                                iVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar4 + 4),
                                                                     &uStack_30,&uStack_34,2);
                                                if (iVar4 < 0) goto LAB_0c95e240;
                                                iVar4 = puVar3[9];
                                              }
                                              uVar6 = *(uint *)(iVar4 + 0x58);
                                              bStack_35 = 0;
                                              iVar4 = FUN_0c95bf5c(puVar3,0xd,&bStack_35);
                                              if (iVar4 < 0) {
LAB_0c95e25a:
                                                FUN_0ca4ef40(3,0,0x2ccec428,iVar4);
                                                goto LAB_0c95e014;
                                              }
                                              iVar4 = puVar3[9];
                                              if ((uVar6 - 4 & 0xffff) < 0x79) {
                                                bVar2 = FUN_0c957eb4(*(int *)(iVar4 + 0x80) + 0x48,
                                                                     uVar6 & 0xffff);
                                                bStack_35 = bVar2 | bStack_35 & 0xf0;
                                                iVar4 = puVar3[8];
                                                uStack_30 = *(uint *)(iVar4 + 0xc);
                                                uStack_2c = *(undefined2 *)(iVar4 + 8);
                                                uStack_2a = 7;
                                                uStack_34 = CONCAT11(bStack_35,0xd);
                                                iVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar4 + 4),
                                                                     &uStack_30,&uStack_34,2);
                                                if (iVar4 < 0) goto LAB_0c95e25a;
                                                iVar4 = puVar3[9];
                                              }
                                              cVar1 = *(char *)(iVar4 + 100);
                                              iVar4 = FUN_0c95bf5c(puVar3,0xd,&bStack_35);
                                              if (-1 < iVar4) {
                                                bStack_35 = bStack_35 & 0xef | -cVar1 & 0x10U;
                                                iVar4 = puVar3[8];
                                                uStack_30 = *(uint *)(iVar4 + 0xc);
                                                uStack_2c = *(undefined2 *)(iVar4 + 8);
                                                uStack_34 = CONCAT11(bStack_35,0xd);
                                                uStack_2a = 7;
                                                iVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar4 + 4),
                                                                     &uStack_30,&uStack_34,2);
                                                if (-1 < iVar4) {
                                                  bStack_35 = 0;
                                                  iVar4 = FUN_0c95bf5c(puVar3,0x15,&bStack_35);
                                                  if (iVar4 < 0) {
LAB_0c95e290:
                                                    FUN_0ca4ef40(3,0,0x2cceb8ac);
                                                  }
                                                  else {
                                                    bStack_35 = bStack_35 & 0x20 | 1;
                                                    iVar4 = puVar3[8];
                                                    uStack_30 = *(uint *)(iVar4 + 0xc);
                                                    uStack_2c = *(undefined2 *)(iVar4 + 8);
                                                    uStack_2a = 7;
                                                    uStack_34 = CONCAT11(bStack_35,0x15);
                                                    iVar4 = FUN_0c9eb27c(**(undefined4 **)
                                                                           (iVar4 + 4),&uStack_30,
                                                                         &uStack_34,2);
                                                    if (iVar4 < 0) goto LAB_0c95e290;
                                                  }
                                                  bStack_35 = 0;
                                                  iVar4 = FUN_0c95bf5c(puVar3,0x19,&bStack_35);
                                                  if (iVar4 < 0) {
LAB_0c95e2aa:
                                                    FUN_0ca4ef40(3,0,0x2cceb8ac);
                                                  }
                                                  else {
                                                    bStack_35 = bStack_35 & 0xfb | 4;
                                                    iVar4 = puVar3[8];
                                                    uStack_30 = *(uint *)(iVar4 + 0xc);
                                                    uStack_2c = *(undefined2 *)(iVar4 + 8);
                                                    uStack_2a = 7;
                                                    uStack_34 = CONCAT11(bStack_35,0x19);
                                                    iVar4 = FUN_0c9eb27c(**(undefined4 **)
                                                                           (iVar4 + 4),&uStack_30,
                                                                         &uStack_34,2);
                                                    if (iVar4 < 0) goto LAB_0c95e2aa;
                                                  }
                                                  cVar1 = *(char *)(puVar3[9] + 0x3d);
                                                  bStack_35 = 0;
                                                  iVar4 = FUN_0c95bf5c(puVar3,0x1b,&bStack_35);
                                                  if (-1 < iVar4) {
                                                    bStack_35 = -cVar1 & 0x80U | bStack_35 & 0x7f;
                                                    iVar4 = puVar3[8];
                                                    uStack_30 = *(uint *)(iVar4 + 0xc);
                                                    uStack_2c = *(undefined2 *)(iVar4 + 8);
                                                    uStack_34 = CONCAT11(bStack_35,0x1b);
                                                    uStack_2a = 7;
                                                    iVar4 = FUN_0c9eb27c(**(undefined4 **)
                                                                           (iVar4 + 4),&uStack_30,
                                                                         &uStack_34,2);
                                                    if (-1 < iVar4) {
                                                      cVar1 = *(char *)(puVar3[9] + 0x3e);
                                                      iVar4 = FUN_0c95bf5c(puVar3,5,&bStack_35);
                                                      if (-1 < iVar4) {
                                                        bStack_35 = -cVar1 & 0x80U |
                                                                    bStack_35 & 0x7f;
                                                        iVar4 = puVar3[8];
                                                        uStack_30 = *(uint *)(iVar4 + 0xc);
                                                        uStack_2c = *(undefined2 *)(iVar4 + 8);
                                                        uStack_34 = CONCAT11(bStack_35,5);
                                                        uStack_2a = 7;
                                                        iVar4 = FUN_0c9eb27c(**(undefined4 **)
                                                                               (iVar4 + 4),
                                                                             &uStack_30,&uStack_34,2
                                                                            );
                                                        if (-1 < iVar4) {
                                                          if ((*(char *)(puVar3[9] + 0x3d) != '\0')
                                                             && (0 < *(int *)(puVar3[9] + 0x4c))) {
                                                            FUN_0c95bf5c(puVar3,8,&cStack_36);
                                                            if (cStack_36 < '\0') {
                                                              FUN_0ca4ef40(3,0,0x2ccec4e0);
                                                              iVar4 = FUN_0c95bf5c(puVar3,2,&
                                                  bStack_35);
                                                  if (-1 < iVar4) {
                                                    bStack_35 = bStack_35 & 0xbf | 0x40;
                                                    iVar4 = puVar3[8];
                                                    uStack_30 = *(uint *)(iVar4 + 0xc);
                                                    uStack_2c = *(undefined2 *)(iVar4 + 8);
                                                    uStack_2a = 7;
                                                    uStack_34 = CONCAT11(bStack_35,2);
                                                    FUN_0c9eb27c(**(undefined4 **)(iVar4 + 4),
                                                                 &uStack_30,&uStack_34);
                                                  }
                                                  }
                                                  iVar4 = FUN_0c95bf5c(puVar3,2,&bStack_35);
                                                  if (-1 < iVar4) {
                                                    bStack_35 = bStack_35 & 0xbf | 0x40;
                                                    iVar4 = puVar3[8];
                                                    uStack_30 = *(uint *)(iVar4 + 0xc);
                                                    uStack_2c = *(undefined2 *)(iVar4 + 8);
                                                    uStack_2a = 7;
                                                    uStack_34 = CONCAT11(bStack_35,2);
                                                    FUN_0c9eb27c(**(undefined4 **)(iVar4 + 4),
                                                                 &uStack_30,&uStack_34);
                                                  }
                                                  if (puVar3[0x44] == 0) {
                                                    iVar4 = *(int *)(puVar3[9] + 0x50) / 100;
                                                    iVar4 = FUN_0ca6c144(0,puVar3 + 0x40,0xc95c5d5,
                                                                         puVar3,iVar4,iVar4 >> 0x1f)
                                                    ;
                                                    if (iVar4 == 0) {
                                                      *(undefined1 *)(puVar3 + 0x46) = 1;
                                                    }
                                                    else {
                                                      FUN_0ca4ef40(3,0,0x2cceb874,iVar4);
                                                    }
                                                  }
                                                  }
                                                  bStack_35 = 0;
                                                  iVar4 = FUN_0c95bf5c(puVar3,0x1b,&bStack_35);
                                                  if (-1 < iVar4) {
                                                    bStack_35 = bStack_35 & 0xfd | 2;
                                                    iVar4 = puVar3[8];
                                                    uStack_30 = *(uint *)(iVar4 + 0xc);
                                                    uStack_2c = *(undefined2 *)(iVar4 + 8);
                                                    uStack_2a = 7;
                                                    uStack_34 = CONCAT11(bStack_35,0x1b);
                                                    iVar4 = FUN_0c9eb27c(**(undefined4 **)
                                                                           (iVar4 + 4),&uStack_30,
                                                                         &uStack_34,2);
                                                    if (-1 < iVar4) {
                                                      bStack_35 = 0;
                                                      iVar4 = FUN_0c95bf5c(puVar3,0x1b,&bStack_35);
                                                      if (-1 < iVar4) {
                                                        puVar3[0x49] = 0x2ccea590;
                                                        puVar3[0x47] = 0xc95c179;
                                                        puRam2011b798 = puVar3;
                                                        FUN_0c92a560(puVar3 + 0x47);
                                                        puVar3[0x4d] = 0xc95d071;
                                                        puVar3[0x4f] = 0;
                                                        FUN_0ca63934(puVar3 + 0x4d);
                                                        iVar4 = FUN_0c9f2590(param_1,puVar3);
                                                        if (-1 < iVar4) {
                                                          return 0;
                                                        }
                                                        FUN_0ca4ef40(3,0,0x2ccec530,iVar4);
                                                        FUN_0ca639d4(puVar3 + 0x4d);
                                                        goto LAB_0c95e020;
                                                      }
                                                    }
                                                  }
                                                  FUN_0ca4ef40(3,0,0x2cceb8ac,iVar4);
                                                  if (*(char *)(puVar3[9] + 0x3d) != '\0') {
                                                    *(undefined1 *)(puVar3 + 0x46) = 0;
                                                    FUN_0ca6c348(0,puVar3 + 0x40);
                                                  }
                                                  goto LAB_0c95e014;
                                                  }
                                                  }
                                                  FUN_0ca4ef40(3,0,0x2ccec4b4,iVar4);
                                                  goto LAB_0c95e014;
                                                  }
                                                  }
                                                  FUN_0ca4ef40(3,0,0x2ccec488,iVar4);
                                                  goto LAB_0c95e014;
                                                }
                                              }
                                              FUN_0ca4ef40(3,0,0x2ccec458,iVar4);
                                              goto LAB_0c95e014;
                                            }
                                          }
                                          FUN_0ca4ef40(3,0,0x2ccec3d0,iVar4);
                                          goto LAB_0c95e014;
                                        }
                                      }
                                      FUN_0ca4ef40(3,0,0x2ccec3a8,iVar4);
                                      goto LAB_0c95e014;
                                    }
                                  }
                                  FUN_0ca4ef40(3,0,0x2ccec30c,iVar4);
                                  goto LAB_0c95e014;
                                }
                              }
                              FUN_0ca4ef40(3,0,0x2ccec2dc,iVar4);
                              goto LAB_0c95e014;
                            }
                          }
                          FUN_0ca4ef40(3,0,0x2ccec2b0,iVar4);
                          goto LAB_0c95e014;
                        }
                      }
                      FUN_0ca4ef40(3,0,0x2ccec288,iVar4);
                      goto LAB_0c95e014;
                    }
                  }
                  FUN_0ca4ef40(3,0,0x2ccec25c,iVar4);
                  goto LAB_0c95e014;
                }
              }
              FUN_0ca4ef40(3,0,0x2ccec204,iVar4);
              goto LAB_0c95e014;
            }
          }
          FUN_0ca4ef40(3,0,0x2ccec110,iVar4);
          goto LAB_0c95e014;
        }
      }
      FUN_0ca4ef40(3,0,0x2ccec0e0,iVar4);
    }
  }
LAB_0c95e014:
  FUN_0ca4ef40(3,0,0x2ccec514);
LAB_0c95e020:
  puRam2011b798 = (undefined4 *)0x0;
  FUN_0ca57f88(puVar3);
  return iVar4;
}


