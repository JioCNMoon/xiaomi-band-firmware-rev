// FUN_0c0cff3a @ 0xc0cff3a  (thumb)

int FUN_0c0cff3a(undefined1 *param_1,uint param_2,uint param_3,float param_4)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  undefined1 uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  float fVar15;
  float fVar16;
  undefined1 uStack00000004;
  undefined1 uStack00000005;
  undefined1 uStack00000006;
  undefined1 uStack00000007;
  uint uStack00000008;
  float fStack0000000c;
  float in_stack_00000010;
  undefined1 uStack00000014;
  char cStack00000015;
  int *in_stack_00000018;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  short sStack_46;
  short sStack_44;
  short asStack_42 [3];
  
  uStack00000006 = (undefined1)(param_2 >> 0x10);
  uVar11 = uStack00000006;
  uVar12 = param_3 >> 8 & 0xff;
  uStack00000004 = (undefined1)param_2;
  uVar1 = uStack00000004;
  uStack00000005 = (undefined1)(param_2 >> 8);
  uVar4 = uStack00000005;
  uStack00000007 = (undefined1)(param_2 >> 0x18);
  uVar5 = uStack00000007;
  _uStack00000004 = param_2;
  uStack00000008 = param_3;
  fStack0000000c = param_4;
  if (param_1 == (undefined1 *)0x0) {
    uVar10 = 0x167;
    goto LAB_0c0cff80;
  }
  if (in_stack_00000018 == (int *)0x0) {
    uVar10 = 0x168;
    goto LAB_0c0cff80;
  }
  FUN_0c67ddfc(in_stack_00000010);
  FUN_0c67ddfc(param_4);
  FUN_0c36f218(2,0x2ccd366e,0x2ccd363c,0x2ccd362b,param_2 & 0xff,uVar4,uVar11,uVar5,uStack00000014,
               param_3 & 0xff,uVar12);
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
  *puRam200ec280 = uVar11;
  puVar3 = puRam200ec280;
  bVar14 = (param_2 & 0xff) == 6;
  *(uint *)(puRam200ec280 + 0x88) = (uint)bVar14 * 0x3f4ccccd + (uint)!bVar14 * 0x3f000000;
  *(undefined2 *)(puVar3 + 0x70) = 0x204;
  *(undefined4 *)(puVar3 + 0x8c) = 0x42200000;
  uVar13 = uVar12;
  if (uVar12 == 0) {
    uVar13 = 1;
  }
  uVar11 = (undefined1)uVar13;
  if (4 < uVar13) {
    uVar11 = 5;
  }
  puVar3[0x77] = uVar11;
  if (8 < (byte)(cStack00000015 - 1U)) {
    cStack00000015 = '\x01';
  }
  *(float *)(puVar3 + 0x7c) = param_4;
  *(undefined4 *)(puVar3 + 0x80) = 0x42c80000;
  *(uint *)(puVar3 + 0x84) = (uint)bVar14 * 0x40c00000 + (uint)!bVar14 * 0x40a00000;
  *(float *)(puVar3 + 0x90) = in_stack_00000010;
  puVar3[0x73] = uVar4;
  puVar3[0x72] = uVar1;
  puVar3[0x74] = uVar5;
  puVar3[0x75] = uStack00000014;
  puVar3[0x78] = cStack00000015;
  *(undefined4 *)(puVar3 + 0x98) = 0;
  iVar6 = FUN_0c0d8e90(param_1,4);
  *(int *)(puVar3 + 0xb0) = iVar6;
  if (iVar6 == 0) {
    uVar10 = 0x145;
  }
  else {
    iVar6 = FUN_0c0d8e90(param_1,puVar3[0x70]);
    *(int *)(puVar3 + 0xb4) = iVar6;
    if (iVar6 == 0) {
      uVar10 = 0x148;
    }
    else {
      iVar6 = FUN_0c0d8e90(param_1,puVar3[0x70]);
      *(int *)(puVar3 + 0xb8) = iVar6;
      if (iVar6 == 0) {
        uVar10 = 0x14b;
      }
      else {
        iVar6 = FUN_0c0d8e90(param_1,puVar3[0x70]);
        *(int *)(puVar3 + 0xbc) = iVar6;
        if (iVar6 == 0) {
          uVar10 = 0x14e;
        }
        else {
          iVar6 = FUN_0c0d8e90(param_1,puVar3[0x70]);
          *(int *)(puVar3 + 0xc0) = iVar6;
          if (iVar6 == 0) {
            uVar10 = 0x151;
          }
          else {
            iVar6 = FUN_0c0d8e90(param_1,(byte)puVar3[0x70] - 1);
            *(int *)(puVar3 + 0xc4) = iVar6;
            if (iVar6 == 0) {
              uVar10 = 0x154;
            }
            else {
              iVar6 = FUN_0c0d8e90(param_1,(byte)puVar3[0x70] - 1);
              *(int *)(puVar3 + 0xcc) = iVar6;
              if (iVar6 == 0) {
                uVar10 = 0x157;
              }
              else {
                iVar6 = FUN_0c0d8e90(param_1,(uint)(byte)puVar3[0x70] - (uint)(byte)puVar3[0x71]);
                *(int *)(puVar3 + 200) = iVar6;
                if (iVar6 == 0) {
                  uVar10 = 0x15a;
                }
                else {
                  FUN_0c0d8eb8(&uStack_58,param_1,(byte)puVar3[0x70] + 2,4);
                  *(undefined4 *)(puVar3 + 0x28c) = uStack_58;
                  *(undefined4 *)(puVar3 + 0x290) = uStack_54;
                  *(undefined4 *)(puVar3 + 0x294) = uStack_50;
                  if (*(int *)(puVar3 + 0x294) == 0) {
                    uVar10 = 0x15e;
                  }
                  else {
                    iVar6 = FUN_0c0d8e90(param_1,0xf);
                    *(int *)(puVar3 + 0x288) = iVar6;
                    if (iVar6 != 0) {
                      if (((byte)puVar3[0x72] < 0x10) &&
                         ((int)((0x8036U >> (uint)(byte)puVar3[0x72]) << 0x1f) < 0)) {
                        uVar10 = 0x40340000;
                      }
                      else {
                        uVar10 = 0x40000000;
                      }
                      iVar6 = FUN_0c0d9544(param_1,4,puVar3 + 0x374);
                      if (iVar6 == 0) {
                        iVar6 = EF3i(0,*(undefined4 *)(puVar3 + 0x380),*(undefined4 *)(puVar3 + 900)
                                     ,*(undefined4 *)(puVar3 + 0x388));
                        if (iVar6 != 0) {
                          uVar10 = 0x37;
                          goto LAB_0c0d0228;
                        }
                        piVar7 = *(int **)(puVar3 + 0x388);
                        iVar6 = *piVar7;
                        *(undefined4 *)(iVar6 + 0x10) = 0xe0000000;
                        *(undefined4 *)(iVar6 + 0x14) = 0x3f50624d;
                        iVar6 = piVar7[1];
                        *(undefined4 *)(iVar6 + 0x18) = 0xe0000000;
                        *(undefined4 *)(iVar6 + 0x1c) = 0x3f50624d;
                        FUN_0c0d8f14(*(undefined4 *)(puVar3 + 0x38c),*(undefined4 *)(puVar3 + 0x390)
                                     ,*(undefined4 *)(puVar3 + 0x394));
                        *(undefined8 *)**(undefined4 **)(puVar3 + 0x394) = 0x3ff0000000000000;
                        *(undefined8 *)(*(int *)(*(int *)(puVar3 + 0x394) + 4) + 8) =
                             0x3ff0000000000000;
                        iVar6 = EF3i(0,*(undefined4 *)(puVar3 + 0x398),
                                     *(undefined4 *)(puVar3 + 0x39c),*(undefined4 *)(puVar3 + 0x3a0)
                                    );
                        if (iVar6 != 0) {
                          uVar10 = 0x3e;
                          goto LAB_0c0d0228;
                        }
                        puVar8 = (undefined4 *)**(undefined4 **)(puVar3 + 0x3a0);
                        *puVar8 = 0xa0000000;
                        puVar8[1] = 0x3eb0c6f7;
                        iVar6 = *(int *)(*(int *)(puVar3 + 0x3a0) + 4);
                        *(undefined4 *)(iVar6 + 8) = 0xa0000000;
                        *(undefined4 *)(iVar6 + 0xc) = 0x3eb0c6f7;
                        uVar10 = _fusion_async_cb(0,uVar10);
                        EF3i(uVar10,*(undefined4 *)(puVar3 + 0x3a4),*(undefined4 *)(puVar3 + 0x3a8),
                             *(undefined4 *)(puVar3 + 0x3ac));
                        uVar13 = (uint)(byte)puRam200ec280[0x72];
                        if (uVar13 < 0x10) {
                          if ((uVar13 != 0) && ((int)((0x8036U >> uVar13) << 0x1f) < 0))
                          goto LAB_0c0d040c;
LAB_0c0d0348:
                          puVar3 = puRam200ec280;
                          iVar6 = FUN_0c0d9544(param_1,2,puRam200ec280 + 0x2a8);
                          if (iVar6 == 0) {
                            iVar6 = EF3i(0,*(undefined4 *)(puVar3 + 0x2b4),
                                         *(undefined4 *)(puVar3 + 0x2b8),
                                         *(undefined4 *)(puVar3 + 700));
                            if (iVar6 != 0) {
                              uVar10 = 0x4d;
                              goto LAB_0c0d035e;
                            }
                            iVar6 = EF3i(0,*(undefined4 *)(puVar3 + 0x2c0),
                                         *(undefined4 *)(puVar3 + 0x2c4),
                                         *(undefined4 *)(puVar3 + 0x2c8));
                            if (iVar6 != 0) {
                              uVar10 = 0x4f;
                              goto LAB_0c0d035e;
                            }
                            iVar6 = EF3i(0,*(undefined4 *)(puVar3 + 0x2cc),
                                         *(undefined4 *)(puVar3 + 0x2d0),
                                         *(undefined4 *)(puVar3 + 0x2d4));
                            if (iVar6 != 0) {
                              uVar10 = 0x52;
                              goto LAB_0c0d035e;
                            }
                            iVar6 = EF3i(0,*(undefined4 *)(puVar3 + 0x2d8),
                                         *(undefined4 *)(puVar3 + 0x2dc),
                                         *(undefined4 *)(puVar3 + 0x2e0));
                            if (iVar6 != 0) {
                              uVar10 = 0x54;
                              goto LAB_0c0d035e;
                            }
                          }
                          else {
                            uVar10 = 0x4b;
LAB_0c0d035e:
                            connected(2,iVar6,uVar10);
                          }
                          puVar3 = puRam200ec280;
                          *(undefined1 **)(puRam200ec280 + 0x440) = param_1 + iRam200ec27c;
                          iVar9 = iRam200ec27c + 0x168;
                          if (iVar6 == 0) {
                            iRam200ec27c = iRam200ec27c + 600;
                            *(undefined8 *)(puVar3 + 0xa0) = 0x3ff0000000000000;
                            *(undefined1 **)(puVar3 + 0x50) = param_1 + iVar9;
                            *(undefined4 *)(puVar3 + 0x278) = 0;
                            *(undefined4 *)(puVar3 + 0x27c) = 0xc0d38800;
                            *(undefined4 *)(puVar3 + 0x170) = 0;
                            *(undefined4 *)(puVar3 + 0x174) = 0xc0d38800;
                            *(undefined8 *)(puVar3 + 0xa8) = 0xbff0000000000000;
                            *(undefined4 *)(puVar3 + 0x298) = 0x3f800000;
                            *(undefined4 *)(puVar3 + 600) = 0;
                            *(undefined4 *)(puVar3 + 0x25c) = 0xc0590000;
                            *(undefined4 *)(puVar3 + 0x260) = 0;
                            *(undefined4 *)(puVar3 + 0x264) = 0xc0590000;
                            *(undefined4 *)(puVar3 + 0x268) = 0;
                            *(undefined4 *)(puVar3 + 0x26c) = 0xc0590000;
                            *(undefined4 *)(puVar3 + 0x270) = 0;
                            *(undefined4 *)(puVar3 + 0x274) = 0xc0590000;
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
                            puVar3[0x23d] = 1;
                            puVar3[0x241] = 1;
                            puVar3[0x242] = 2;
                            *(undefined4 *)(puVar3 + 0x1dc) = 0;
                            puVar3[0x245] = 1;
                            *(undefined4 *)(puVar3 + 0x1ec) = 0;
                            iVar6 = FUN_0c0cfef0();
                            puVar3 = puRam200ec280;
                            if (iVar6 == 0) {
                              *(undefined8 *)(puRam200ec280 + 0x60) = 0xbff0000000000000;
                              uVar1 = puVar3[0x72];
                              if ((param_3 & 0xff) == 0) {
                                puVar3[0x76] = 0;
                              }
                              else {
                                puRam200ec298 = param_1 + iRam200ec27c;
                                bthci_send(puRam200ec298,0,2000);
                                bthci_send(0x200ec230,0,0x38);
                                puVar3 = puRam200ec298;
                                *(undefined4 *)(puRam200ec298 + 0x28) = 0xc61c4400;
                                *(undefined4 *)(puVar3 + 0x68) = 0x3dcccccd;
                                *(undefined4 *)(puVar3 + 0x6c) = 0x3a83126f;
                                *(undefined4 *)(puVar3 + 0x58) = 0x3c23d70a;
                                *(undefined4 *)(puVar3 + 100) = 0x3c23d70a;
                                *(undefined4 *)(puVar3 + 0x70) = 0x40b1999a;
                                fVar15 = (float)FUN_0c36f174(in_stack_00000010 - 1013.25);
                                puVar3 = puRam200ec298;
                                iVar6 = (uint)(fVar15 < 100.0) << 0x1f;
                                if (iVar6 < 0) {
                                  *(float *)(puRam200ec298 + 0xb0) = in_stack_00000010;
                                }
                                if (-1 < iVar6) {
                                  *(undefined4 *)(puVar3 + 0xb0) = 0x447d5000;
                                }
                                puVar3 = puRam200ec298;
                                uVar10 = *(undefined4 *)(puRam200ec298 + 0xb0);
                                *(undefined4 *)(puRam200ec298 + 0x180) = 0x40400000;
                                *(undefined4 *)(puVar3 + 0xac) = uVar10;
                                *(undefined4 *)(puVar3 + 0x1fc) = uVar10;
                                puVar3[0x208] = uVar1;
                                *(uint *)(puVar3 + 0x204) = uVar12;
                                iRam200ec27c = iRam200ec27c + 2000;
                                puRam200ec280[0x76] = 1;
                              }
                              puVar3 = puRam200ec280;
                              *(undefined4 *)(puRam200ec280 + 0x480) = 0x477fff00;
                              *(undefined4 *)(puVar3 + 0x5b0) = 0x45610000;
                              *(undefined2 *)(puVar3 + 0x60e) = 0x4ff;
                              puVar3[0x60d] = 0;
                              if (puVar3[0x72] == -0x30) {
                                bVar2 = puVar3[0x78];
                                puVar3[0x280] = -bVar2;
                                puVar3[0x631] = bVar2;
                                func_0x0c4c8980(puVar3 + 0x29c,(int)(char)-bVar2,6);
                                puRam200ec278 = param_1 + iRam200ec27c;
                                bthci_send(puRam200ec278,0);
                                puVar3 = puRam200ec278;
                                if (bVar2 - 1 < 10) {
                                  puRam200ec278[0x2b] = bVar2;
                                  puVar3[0x2d] = bVar2;
                                }
                                else {
                                  puRam200ec278[0x2b] = 1;
                                  puVar3[0x2d] = 1;
                                }
                                puVar3 = puRam200ec278;
                                *puRam200ec278 = 0;
                                *(undefined2 *)(puVar3 + 0x6c) = 0;
                                puVar3[0x6e] = 0;
                                *(undefined2 *)(puVar3 + 0xae) = 0;
                                puVar3[0xb0] = 0;
                                puVar3[0xa8] = 0;
                                *(undefined4 *)(puVar3 + 0x58) = 0xbf800000;
                                fVar15 = ((float)(byte)puVar3[0x2b] - 1.0) * 1.22 + 36.5 + 0.3;
                                fVar15 = fVar15 + fVar15;
                                if (puVar3[0x2b] == 1) {
                                  fVar16 = 400.0;
                                }
                                else {
                                  fVar16 = fVar15 * 3.1415925 + 168.78;
                                }
                                *(float *)(puVar3 + 0x20) = fVar15;
                                *(float *)(puVar3 + 0x24) = fVar16;
                                puVar3[0x8c] = 1;
                                *(undefined4 *)(puVar3 + 0xd8) = 0;
                                *(undefined4 *)(puVar3 + 0xdc) = 0xc0590000;
                                *(undefined4 *)(puVar3 + 0xe0) = 0;
                                *(undefined4 *)(puVar3 + 0xe4) = 0xc0590000;
                                *(undefined4 *)(puVar3 + 0x614) = 0x47c35000;
                                uRam200ec268 = 0;
                                uRam200ec26c = 0;
                                uRam200ec270 = 0;
                                xcE(0x2cb22a10,0x2ccd3679,&sStack_46,&sStack_44,asStack_42);
                                sRam200ec274 = sStack_44 * 10 + sStack_46 * 100 + asStack_42[0];
                                FUN_0c36f218(2,0x2ccd366e,0x2ccd3686,0x2cb22a10,(uint)bVar2);
                                iRam200ec27c = iRam200ec27c + 0x668;
                              }
                              puRam200ec280[0x632] = 0xff;
                              *in_stack_00000018 = iRam200ec27c;
                              return 0;
                            }
                            uVar10 = 0x1b9;
                            goto LAB_0c0d0240;
                          }
                          uVar10 = 0x134;
                          iRam200ec27c = iVar9;
                        }
                        else {
                          if (uVar13 != 0xd0) goto LAB_0c0d0348;
LAB_0c0d040c:
                          iVar6 = Fxk(param_1,puRam200ec280 + 0x444);
                          if (iVar6 == 0) {
                            iVar6 = Fxk(param_1,puRam200ec280 + 0x448);
                            if (iVar6 == 0) goto LAB_0c0d0348;
                            uVar10 = 0x12e;
                          }
                          else {
                            uVar10 = 300;
                          }
                        }
                      }
                      else {
                        uVar10 = 0x35;
LAB_0c0d0228:
                        connected(2,iVar6,uVar10);
                        uVar10 = 0x129;
                      }
                      connected(2,iVar6,uVar10);
                      uVar10 = 0x19e;
LAB_0c0d0240:
                      connected(2,iVar6,uVar10);
                      return iVar6;
                    }
                    uVar10 = 0x161;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  connected(2,0xffffffff,uVar10);
  uVar10 = 0x19a;
LAB_0c0cff80:
  connected(2,0xffffffff,uVar10);
  return -1;
}


