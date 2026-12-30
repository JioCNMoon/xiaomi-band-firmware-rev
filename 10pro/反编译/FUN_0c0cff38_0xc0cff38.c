// FUN_0c0cff38 @ 0xc0cff38  (thumb)

int FUN_0c0cff38(undefined1 *param_1,uint param_2,uint param_3,float param_4,float param_5,
                undefined4 param_6,int *param_7)

{
  byte bVar1;
  undefined1 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  float fVar12;
  float fVar13;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  short sStack_56;
  short sStack_54;
  short asStack_52 [3];
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  
  uStack_a = (undefined1)(param_2 >> 0x10);
  uVar9 = param_3 >> 8 & 0xff;
  uStack_c = (undefined1)param_2;
  uStack_b = (undefined1)(param_2 >> 8);
  uStack_9 = (undefined1)(param_2 >> 0x18);
  if (param_1 == (undefined1 *)0x0) {
    uVar7 = 0x167;
    goto LAB_0c0cff80;
  }
  if (param_7 == (int *)0x0) {
    uVar7 = 0x168;
    goto LAB_0c0cff80;
  }
  FUN_0c67ddfc(param_5);
  FUN_0c67ddfc(param_4);
  FUN_0c36f218(2,0x2ccd366e,0x2ccd363c,0x2ccd362b,param_2 & 0xff,uStack_b,uStack_a,uStack_9,
               (undefined1)param_6,param_3 & 0xff,uVar9);
  iRam200ec27c = 0x638;
  puRam200ec280 = param_1;
  bthci_send(param_1,0,0x22c4);
  bthci_send(puRam200ec280,0,0x50);
  bthci_send(puRam200ec280 + 0x58,0,0x18);
  bthci_send(puRam200ec280 + 0x70,0,0x24);
  bthci_send(puRam200ec280 + 0x98,0,0x48);
  bthci_send(puRam200ec280 + 0xe0,0,0x1c8);
  bthci_send(puRam200ec280 + 0x2a8,0,0xcc);
  bthci_send(puRam200ec280 + 0x374,0,0xcc);
  bthci_send(puRam200ec280 + 0x450,0,0x30);
  if ((int)((uint)(param_4 < 0.8) << 0x1f) < 0) {
    param_4 = 0.8;
  }
  *puRam200ec280 = uStack_a;
  puVar2 = puRam200ec280;
  bVar11 = (param_2 & 0xff) == 6;
  *(uint *)(puRam200ec280 + 0x88) = (uint)bVar11 * 0x3f4ccccd + (uint)!bVar11 * 0x3f000000;
  *(undefined2 *)(puVar2 + 0x70) = 0x204;
  *(undefined4 *)(puVar2 + 0x8c) = 0x42200000;
  uVar10 = uVar9;
  if (uVar9 == 0) {
    uVar10 = 1;
  }
  uVar8 = (undefined1)uVar10;
  if (4 < uVar10) {
    uVar8 = 5;
  }
  puVar2[0x77] = uVar8;
  if (8 < (byte)(param_6._1_1_ - 1U)) {
    param_6._1_1_ = '\x01';
  }
  *(float *)(puVar2 + 0x7c) = param_4;
  *(undefined4 *)(puVar2 + 0x80) = 0x42c80000;
  *(uint *)(puVar2 + 0x84) = (uint)bVar11 * 0x40c00000 + (uint)!bVar11 * 0x40a00000;
  *(float *)(puVar2 + 0x90) = param_5;
  puVar2[0x73] = uStack_b;
  puVar2[0x72] = uStack_c;
  puVar2[0x74] = uStack_9;
  puVar2[0x75] = (undefined1)param_6;
  puVar2[0x78] = param_6._1_1_;
  *(undefined4 *)(puVar2 + 0x98) = 0;
  iVar3 = FUN_0c0d8e90(param_1,4);
  *(int *)(puVar2 + 0xb0) = iVar3;
  if (iVar3 == 0) {
    uVar7 = 0x145;
  }
  else {
    iVar3 = FUN_0c0d8e90(param_1,puVar2[0x70]);
    *(int *)(puVar2 + 0xb4) = iVar3;
    if (iVar3 == 0) {
      uVar7 = 0x148;
    }
    else {
      iVar3 = FUN_0c0d8e90(param_1,puVar2[0x70]);
      *(int *)(puVar2 + 0xb8) = iVar3;
      if (iVar3 == 0) {
        uVar7 = 0x14b;
      }
      else {
        iVar3 = FUN_0c0d8e90(param_1,puVar2[0x70]);
        *(int *)(puVar2 + 0xbc) = iVar3;
        if (iVar3 == 0) {
          uVar7 = 0x14e;
        }
        else {
          iVar3 = FUN_0c0d8e90(param_1,puVar2[0x70]);
          *(int *)(puVar2 + 0xc0) = iVar3;
          if (iVar3 == 0) {
            uVar7 = 0x151;
          }
          else {
            iVar3 = FUN_0c0d8e90(param_1,(byte)puVar2[0x70] - 1);
            *(int *)(puVar2 + 0xc4) = iVar3;
            if (iVar3 == 0) {
              uVar7 = 0x154;
            }
            else {
              iVar3 = FUN_0c0d8e90(param_1,(byte)puVar2[0x70] - 1);
              *(int *)(puVar2 + 0xcc) = iVar3;
              if (iVar3 == 0) {
                uVar7 = 0x157;
              }
              else {
                iVar3 = FUN_0c0d8e90(param_1,(uint)(byte)puVar2[0x70] - (uint)(byte)puVar2[0x71]);
                *(int *)(puVar2 + 200) = iVar3;
                if (iVar3 == 0) {
                  uVar7 = 0x15a;
                }
                else {
                  FUN_0c0d8eb8(&uStack_68,param_1,(byte)puVar2[0x70] + 2,4);
                  *(undefined4 *)(puVar2 + 0x28c) = uStack_68;
                  *(undefined4 *)(puVar2 + 0x290) = uStack_64;
                  *(undefined4 *)(puVar2 + 0x294) = uStack_60;
                  if (*(int *)(puVar2 + 0x294) == 0) {
                    uVar7 = 0x15e;
                  }
                  else {
                    iVar3 = FUN_0c0d8e90(param_1,0xf);
                    *(int *)(puVar2 + 0x288) = iVar3;
                    if (iVar3 != 0) {
                      if (((byte)puVar2[0x72] < 0x10) &&
                         ((int)((0x8036U >> (uint)(byte)puVar2[0x72]) << 0x1f) < 0)) {
                        uVar7 = 0x40340000;
                      }
                      else {
                        uVar7 = 0x40000000;
                      }
                      iVar3 = FUN_0c0d9544(param_1,4,puVar2 + 0x374);
                      if (iVar3 == 0) {
                        iVar3 = EF3i(0,*(undefined4 *)(puVar2 + 0x380),*(undefined4 *)(puVar2 + 900)
                                     ,*(undefined4 *)(puVar2 + 0x388));
                        if (iVar3 != 0) {
                          uVar7 = 0x37;
                          goto LAB_0c0d0228;
                        }
                        piVar4 = *(int **)(puVar2 + 0x388);
                        iVar3 = *piVar4;
                        *(undefined4 *)(iVar3 + 0x10) = 0xe0000000;
                        *(undefined4 *)(iVar3 + 0x14) = 0x3f50624d;
                        iVar3 = piVar4[1];
                        *(undefined4 *)(iVar3 + 0x18) = 0xe0000000;
                        *(undefined4 *)(iVar3 + 0x1c) = 0x3f50624d;
                        FUN_0c0d8f14(*(undefined4 *)(puVar2 + 0x38c),*(undefined4 *)(puVar2 + 0x390)
                                     ,*(undefined4 *)(puVar2 + 0x394));
                        *(undefined8 *)**(undefined4 **)(puVar2 + 0x394) = 0x3ff0000000000000;
                        *(undefined8 *)(*(int *)(*(int *)(puVar2 + 0x394) + 4) + 8) =
                             0x3ff0000000000000;
                        iVar3 = EF3i(0,*(undefined4 *)(puVar2 + 0x398),
                                     *(undefined4 *)(puVar2 + 0x39c),*(undefined4 *)(puVar2 + 0x3a0)
                                    );
                        if (iVar3 != 0) {
                          uVar7 = 0x3e;
                          goto LAB_0c0d0228;
                        }
                        puVar5 = (undefined4 *)**(undefined4 **)(puVar2 + 0x3a0);
                        *puVar5 = 0xa0000000;
                        puVar5[1] = 0x3eb0c6f7;
                        iVar3 = *(int *)(*(int *)(puVar2 + 0x3a0) + 4);
                        *(undefined4 *)(iVar3 + 8) = 0xa0000000;
                        *(undefined4 *)(iVar3 + 0xc) = 0x3eb0c6f7;
                        uVar7 = _fusion_async_cb(0,uVar7);
                        EF3i(uVar7,*(undefined4 *)(puVar2 + 0x3a4),*(undefined4 *)(puVar2 + 0x3a8),
                             *(undefined4 *)(puVar2 + 0x3ac));
                        uVar10 = (uint)(byte)puRam200ec280[0x72];
                        if (uVar10 < 0x10) {
                          if ((uVar10 != 0) && ((int)((0x8036U >> uVar10) << 0x1f) < 0))
                          goto LAB_0c0d040c;
LAB_0c0d0348:
                          puVar2 = puRam200ec280;
                          iVar3 = FUN_0c0d9544(param_1,2,puRam200ec280 + 0x2a8);
                          if (iVar3 == 0) {
                            iVar3 = EF3i(0,*(undefined4 *)(puVar2 + 0x2b4),
                                         *(undefined4 *)(puVar2 + 0x2b8),
                                         *(undefined4 *)(puVar2 + 700));
                            if (iVar3 != 0) {
                              uVar7 = 0x4d;
                              goto LAB_0c0d035e;
                            }
                            iVar3 = EF3i(0,*(undefined4 *)(puVar2 + 0x2c0),
                                         *(undefined4 *)(puVar2 + 0x2c4),
                                         *(undefined4 *)(puVar2 + 0x2c8));
                            if (iVar3 != 0) {
                              uVar7 = 0x4f;
                              goto LAB_0c0d035e;
                            }
                            iVar3 = EF3i(0,*(undefined4 *)(puVar2 + 0x2cc),
                                         *(undefined4 *)(puVar2 + 0x2d0),
                                         *(undefined4 *)(puVar2 + 0x2d4));
                            if (iVar3 != 0) {
                              uVar7 = 0x52;
                              goto LAB_0c0d035e;
                            }
                            iVar3 = EF3i(0,*(undefined4 *)(puVar2 + 0x2d8),
                                         *(undefined4 *)(puVar2 + 0x2dc),
                                         *(undefined4 *)(puVar2 + 0x2e0));
                            if (iVar3 != 0) {
                              uVar7 = 0x54;
                              goto LAB_0c0d035e;
                            }
                          }
                          else {
                            uVar7 = 0x4b;
LAB_0c0d035e:
                            connected(2,iVar3,uVar7);
                          }
                          puVar2 = puRam200ec280;
                          *(undefined1 **)(puRam200ec280 + 0x440) = param_1 + iRam200ec27c;
                          iVar6 = iRam200ec27c + 0x168;
                          if (iVar3 == 0) {
                            iRam200ec27c = iRam200ec27c + 600;
                            *(undefined8 *)(puVar2 + 0xa0) = 0x3ff0000000000000;
                            *(undefined1 **)(puVar2 + 0x50) = param_1 + iVar6;
                            *(undefined4 *)(puVar2 + 0x278) = 0;
                            *(undefined4 *)(puVar2 + 0x27c) = 0xc0d38800;
                            *(undefined4 *)(puVar2 + 0x170) = 0;
                            *(undefined4 *)(puVar2 + 0x174) = 0xc0d38800;
                            *(undefined8 *)(puVar2 + 0xa8) = 0xbff0000000000000;
                            *(undefined4 *)(puVar2 + 0x298) = 0x3f800000;
                            *(undefined4 *)(puVar2 + 600) = 0;
                            *(undefined4 *)(puVar2 + 0x25c) = 0xc0590000;
                            *(undefined4 *)(puVar2 + 0x260) = 0;
                            *(undefined4 *)(puVar2 + 0x264) = 0xc0590000;
                            *(undefined4 *)(puVar2 + 0x268) = 0;
                            *(undefined4 *)(puVar2 + 0x26c) = 0xc0590000;
                            *(undefined4 *)(puVar2 + 0x270) = 0;
                            *(undefined4 *)(puVar2 + 0x274) = 0xc0590000;
                            *(undefined4 *)(puVar2 + 0x158) = 0;
                            *(undefined4 *)(puVar2 + 0x15c) = 0xc0590000;
                            *(undefined4 *)(puVar2 + 0x160) = 0;
                            *(undefined4 *)(puVar2 + 0x164) = 0xc0590000;
                            *(undefined4 *)(puVar2 + 0x168) = 0;
                            *(undefined4 *)(puVar2 + 0x16c) = 0xc0590000;
                            *(undefined4 *)(puVar2 + 0x148) = 0;
                            *(undefined4 *)(puVar2 + 0x14c) = 0xc0590000;
                            *(undefined4 *)(puVar2 + 0x150) = 0;
                            *(undefined4 *)(puVar2 + 0x154) = 0xc0590000;
                            puVar2[0x23d] = 1;
                            puVar2[0x241] = 1;
                            puVar2[0x242] = 2;
                            *(undefined4 *)(puVar2 + 0x1dc) = 0;
                            puVar2[0x245] = 1;
                            *(undefined4 *)(puVar2 + 0x1ec) = 0;
                            iVar3 = FUN_0c0cfef0();
                            puVar2 = puRam200ec280;
                            if (iVar3 == 0) {
                              *(undefined8 *)(puRam200ec280 + 0x60) = 0xbff0000000000000;
                              uVar8 = puVar2[0x72];
                              if ((param_3 & 0xff) == 0) {
                                puVar2[0x76] = 0;
                              }
                              else {
                                puRam200ec298 = param_1 + iRam200ec27c;
                                bthci_send(puRam200ec298,0,2000);
                                bthci_send(0x200ec230,0,0x38);
                                puVar2 = puRam200ec298;
                                *(undefined4 *)(puRam200ec298 + 0x28) = 0xc61c4400;
                                *(undefined4 *)(puVar2 + 0x68) = 0x3dcccccd;
                                *(undefined4 *)(puVar2 + 0x6c) = 0x3a83126f;
                                *(undefined4 *)(puVar2 + 0x58) = 0x3c23d70a;
                                *(undefined4 *)(puVar2 + 100) = 0x3c23d70a;
                                *(undefined4 *)(puVar2 + 0x70) = 0x40b1999a;
                                fVar12 = (float)FUN_0c36f174(param_5 - 1013.25);
                                puVar2 = puRam200ec298;
                                iVar3 = (uint)(fVar12 < 100.0) << 0x1f;
                                if (iVar3 < 0) {
                                  *(float *)(puRam200ec298 + 0xb0) = param_5;
                                }
                                if (-1 < iVar3) {
                                  *(undefined4 *)(puVar2 + 0xb0) = 0x447d5000;
                                }
                                puVar2 = puRam200ec298;
                                uVar7 = *(undefined4 *)(puRam200ec298 + 0xb0);
                                *(undefined4 *)(puRam200ec298 + 0x180) = 0x40400000;
                                *(undefined4 *)(puVar2 + 0xac) = uVar7;
                                *(undefined4 *)(puVar2 + 0x1fc) = uVar7;
                                puVar2[0x208] = uVar8;
                                *(uint *)(puVar2 + 0x204) = uVar9;
                                iRam200ec27c = iRam200ec27c + 2000;
                                puRam200ec280[0x76] = 1;
                              }
                              puVar2 = puRam200ec280;
                              *(undefined4 *)(puRam200ec280 + 0x480) = 0x477fff00;
                              *(undefined4 *)(puVar2 + 0x5b0) = 0x45610000;
                              *(undefined2 *)(puVar2 + 0x60e) = 0x4ff;
                              puVar2[0x60d] = 0;
                              if (puVar2[0x72] == -0x30) {
                                bVar1 = puVar2[0x78];
                                puVar2[0x280] = -bVar1;
                                puVar2[0x631] = bVar1;
                                func_0x0c4c8980(puVar2 + 0x29c,(int)(char)-bVar1,6);
                                puRam200ec278 = param_1 + iRam200ec27c;
                                bthci_send(puRam200ec278,0);
                                puVar2 = puRam200ec278;
                                if (bVar1 - 1 < 10) {
                                  puRam200ec278[0x2b] = bVar1;
                                  puVar2[0x2d] = bVar1;
                                }
                                else {
                                  puRam200ec278[0x2b] = 1;
                                  puVar2[0x2d] = 1;
                                }
                                puVar2 = puRam200ec278;
                                *puRam200ec278 = 0;
                                *(undefined2 *)(puVar2 + 0x6c) = 0;
                                puVar2[0x6e] = 0;
                                *(undefined2 *)(puVar2 + 0xae) = 0;
                                puVar2[0xb0] = 0;
                                puVar2[0xa8] = 0;
                                *(undefined4 *)(puVar2 + 0x58) = 0xbf800000;
                                fVar12 = ((float)(byte)puVar2[0x2b] - 1.0) * 1.22 + 36.5 + 0.3;
                                fVar12 = fVar12 + fVar12;
                                if (puVar2[0x2b] == 1) {
                                  fVar13 = 400.0;
                                }
                                else {
                                  fVar13 = fVar12 * 3.1415925 + 168.78;
                                }
                                *(float *)(puVar2 + 0x20) = fVar12;
                                *(float *)(puVar2 + 0x24) = fVar13;
                                puVar2[0x8c] = 1;
                                *(undefined4 *)(puVar2 + 0xd8) = 0;
                                *(undefined4 *)(puVar2 + 0xdc) = 0xc0590000;
                                *(undefined4 *)(puVar2 + 0xe0) = 0;
                                *(undefined4 *)(puVar2 + 0xe4) = 0xc0590000;
                                *(undefined4 *)(puVar2 + 0x614) = 0x47c35000;
                                uRam200ec268 = 0;
                                uRam200ec26c = 0;
                                uRam200ec270 = 0;
                                xcE(0x2cb22a10,0x2ccd3679,&sStack_56,&sStack_54,asStack_52);
                                sRam200ec274 = sStack_54 * 10 + sStack_56 * 100 + asStack_52[0];
                                FUN_0c36f218(2,0x2ccd366e,0x2ccd3686,0x2cb22a10,(uint)bVar1);
                                iRam200ec27c = iRam200ec27c + 0x668;
                              }
                              puRam200ec280[0x632] = 0xff;
                              *param_7 = iRam200ec27c;
                              return 0;
                            }
                            uVar7 = 0x1b9;
                            goto LAB_0c0d0240;
                          }
                          uVar7 = 0x134;
                          iRam200ec27c = iVar6;
                        }
                        else {
                          if (uVar10 != 0xd0) goto LAB_0c0d0348;
LAB_0c0d040c:
                          iVar3 = Fxk(param_1,puRam200ec280 + 0x444);
                          if (iVar3 == 0) {
                            iVar3 = Fxk(param_1,puRam200ec280 + 0x448);
                            if (iVar3 == 0) goto LAB_0c0d0348;
                            uVar7 = 0x12e;
                          }
                          else {
                            uVar7 = 300;
                          }
                        }
                      }
                      else {
                        uVar7 = 0x35;
LAB_0c0d0228:
                        connected(2,iVar3,uVar7);
                        uVar7 = 0x129;
                      }
                      connected(2,iVar3,uVar7);
                      uVar7 = 0x19e;
LAB_0c0d0240:
                      connected(2,iVar3,uVar7);
                      return iVar3;
                    }
                    uVar7 = 0x161;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  connected(2,0xffffffff,uVar7);
  uVar7 = 0x19a;
LAB_0c0cff80:
  connected(2,0xffffffff,uVar7);
  return -1;
}


