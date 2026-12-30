// FUN_0c705204 @ 0xc705204  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c705204(undefined4 param_1,uint *param_2,uint param_3,uint param_4,uint *param_5,
                 uint param_6,uint param_7,uint param_8,uint param_9,uint param_10,uint param_11,
                 uint param_12,uint param_13,uint param_14,uint param_15,uint param_16,uint param_17
                 ,uint param_18,uint param_19,uint param_20,uint param_21,uint param_22,
                 uint param_23,uint param_24,uint param_25,uint param_26,ushort param_27,
                 int param_28,undefined4 param_29,undefined4 param_30,undefined4 param_31,
                 int param_32)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  uint unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  uint in_r12;
  uint in_lr;
  bool bVar4;
  
  do {
    if (param_4 == unaff_r10 - 5U) {
      unaff_r9 = unaff_r9 + 1;
      param_4 = 0xaf9c4c7f;
    }
    else if (param_4 == unaff_r10 + 0x253e5b8U) {
      unaff_r8 = unaff_r8 + 0x10000;
      param_4 = 0xc34a454b;
    }
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              while( true ) {
                while( true ) {
                  while( true ) {
                    while( true ) {
                      while (param_4 == _FUN_0c705140) {
                        param_4 = 0x468d909d;
                        if ((param_30._1_1_ & 1) == 0) {
                          param_4 = 0xeb84aa83;
                        }
                      }
                      if (param_4 <= _FUN_0c705140) break;
                      if (param_4 == 0xc8018524) {
                        param_4 = 0x2dab47ab;
                      }
                      else if (param_4 < 0xc8018525) {
                        if (param_4 == 0xa8cacf14) {
                          param_4 = 0xb7e3fc5e;
                          if ((param_31._1_1_ & 1) != 0) {
                            param_4 = 0x80d14eae;
                          }
                        }
                        else if (param_4 < 0xa8cacf15) {
                          if (param_4 == 0x9d682a69) {
                            unaff_r5 = unaff_r5 + 1;
                            param_4 = 0xbd838a8e;
                          }
                          else if (param_4 < 0x9d682a6a) {
                            if (param_4 == 0x9859bb34) {
                              unaff_r5 = unaff_r5 + (param_20 >> 0x10);
                              param_14 = param_14 + param_20 * 0x10000;
                              param_4 = 0x1fba8d2b;
                            }
                            else if (param_4 < 0x9859bb35) {
                              if (param_4 == 0x8bff908d) {
                                in_r12 = in_r12 + (param_18 >> 0x10);
                                uVar3 = param_18 * 0x10000;
                                bVar4 = CARRY4(param_13,uVar3);
                                param_13 = param_13 + uVar3;
                                uVar3 = param_13;
                                if (bVar4) {
                                  uVar3 = 1;
                                }
                                param_31._1_1_ = (byte)uVar3;
                                if (!bVar4) {
                                  param_31._1_1_ = 0;
                                }
                                param_4 = 0xa8cacf14;
                              }
                              else if (param_4 == 0x8c7eebb4) {
                                param_4 = 0xba70107c;
                                unaff_r4 = unaff_r4 + 1;
                              }
                            }
                            else if (param_4 == 0x991ca544) {
                              in_lr = in_lr + 0x10000;
                              param_4 = 0x3c8aee04;
                            }
                          }
                          else {
                            if (param_4 == 0xa4dbd566) {
                              return param_24;
                            }
                            if (param_4 < 0xa4dbd567) {
                              if (param_4 == 0x9fab0d05) {
                                param_4 = 0x85c38e6f;
                                if ((param_31._2_1_ & 1) == 0) {
                                  param_4 = 0xc34a454b;
                                }
                              }
                              else if (param_4 == 0xa49d0cae) {
                                in_lr = in_lr + 0x10000;
                                param_4 = 0x991ca544;
                              }
                            }
                            else if (param_4 == 0xa7805a8d) {
                              in_lr = in_lr + 1;
                              param_4 = 0xe6ace67a;
                            }
                          }
                        }
                        else if (param_4 == 0xb7e3fc5e) {
                          param_4 = 0x73ca0fb0;
                        }
                        else if (param_4 < 0xb7e3fc5f) {
                          if (param_4 == 0xaf9c4c7f) {
                            param_4 = 0x392152e6;
                          }
                          else if (param_4 < 0xaf9c4c80) {
                            if (param_4 == 0xa8f394e1) {
                              param_4 = 0x210f381;
                            }
                            else if (param_4 == 0xada73a5f) {
                              param_16 = param_19 + param_3;
                              param_4 = 0xe8cbc60e;
                              param_8 = in_lr;
                            }
                          }
                          else if (param_4 == 0xb4631ea5) {
                            param_17 = *param_2 & 0xffff;
                            param_9 = *param_2 >> 0x10;
                            param_14 = unaff_r7 * param_17;
                            unaff_r5 = param_9 * unaff_r6;
                            param_20 = unaff_r6 * param_17 + param_9 * unaff_r7;
                            param_4 = 0xf356e043;
                            if (CARRY4(unaff_r6 * param_17,param_9 * unaff_r7)) {
                              param_4 = 0xdc0e2a1d;
                            }
                          }
                        }
                        else if (param_4 == 0xc34a454b) {
                          unaff_r8 = unaff_r8 + (param_23 >> 0x10);
                          bVar4 = CARRY4(param_23 * 0x10000,param_21);
                          param_21 = param_23 * 0x10000 + param_21;
                          param_4 = 0x6f32cca6;
                          if (bVar4) {
                            param_4 = 0x21887f2;
                          }
                        }
                        else if (param_4 < 0xc34a454c) {
                          if (param_4 == 0xba70107c) {
                            param_5[1] = param_10;
                            param_15 = param_2[2] & 0xffff;
                            param_7 = param_2[2] >> 0x10;
                            param_13 = unaff_r7 * param_15;
                            in_r12 = param_7 * unaff_r6;
                            param_18 = unaff_r7 * param_7 + unaff_r6 * param_15;
                            param_4 = 0xf30ead38;
                            param_3 = unaff_r4;
                            if (CARRY4(unaff_r7 * param_7,unaff_r6 * param_15)) {
                              param_4 = 0x2b1df9fb;
                            }
                          }
                          else if (param_4 == 0xbd838a8e) {
                            unaff_r5 = unaff_r5 + 1;
                            param_4 = 0x3a55640b;
                          }
                        }
                        else if (param_4 == 0xc3d71aee) {
                          unaff_r8 = unaff_r8 + 1;
                          param_4 = 0x7e501df6;
                        }
                      }
                      else if (param_4 == 0xee461dd8) {
                        param_4 = 0x991ca544;
                      }
                      else if (param_4 < 0xee461dd9) {
                        if (param_4 == 0xe2c1be43) {
                          param_8 = param_8 + 1;
                          param_4 = 0xfb6cef5b;
                        }
                        else if (param_4 < 0xe2c1be44) {
                          if (param_4 == 0xd72f8b7b) {
                            param_17 = param_14 + param_3;
                            param_4 = 0x2dab47ab;
                            param_9 = unaff_r5;
                          }
                          else if (param_4 < 0xd72f8b7c) {
                            if (param_4 == 0xcde33bdd) {
                              param_6 = param_6 + 1;
                              param_4 = 0x5d8dda0f;
                            }
                            else if ((param_4 == 0xd3f6136d) &&
                                    (param_4 = 0xa8f394e1, (~param_11 | 3) != 0xffffffff)) {
                              param_4 = 0x535426df;
                            }
                          }
                          else if (param_4 == 0xdc0e2a1d) {
                            unaff_r5 = unaff_r5 + 0x10000;
                            param_4 = 0xf356e043;
                          }
                        }
                        else if (param_4 == 0xe8cbc60e) {
                          param_16 = param_19 + param_3;
                          uVar3 = param_16;
                          if (CARRY4(param_19,param_3)) {
                            uVar3 = 1;
                          }
                          param_30._3_1_ = (byte)uVar3;
                          if (!CARRY4(param_19,param_3)) {
                            param_30._3_1_ = 0;
                          }
                          param_4 = 0x620b0ec4;
                          param_8 = in_lr;
                        }
                        else if (param_4 < 0xe8cbc60f) {
                          if (param_4 == 0xe6ace67a) {
                            param_4 = 0x1413bc65;
                          }
                          else if (param_4 == 0xe7777716) {
                            unaff_r9 = unaff_r9 + 0x10000;
                            param_4 = 0x579779e8;
                          }
                        }
                        else if (param_4 == _FUN_0c705574) {
                          param_2 = param_2 + 1;
                          *param_5 = param_17;
                          param_11 = param_11 - 1;
                          param_3 = param_9;
                          param_4 = 0x210f381;
                          param_5 = param_5 + 1;
                        }
                      }
                      else if (param_4 == 0xf356e043) {
                        param_4 = 0x1fba8d2b;
                      }
                      else if (param_4 < 0xf356e044) {
                        if (param_4 == 0xf0c82542) {
                          param_24 = 0;
                          param_4 = 0xa4dbd566;
                        }
                        else if (param_4 < 0xf0c82543) {
                          if (param_4 == 0xeef535aa) {
                            unaff_r9 = unaff_r9 + (param_26 >> 0x10);
                            bVar4 = CARRY4(param_22,param_26 * 0x10000);
                            param_22 = param_22 + param_26 * 0x10000;
                            param_4 = 0xaf9c4c7f;
                            if (bVar4) {
                              param_4 = 0x836fa8b2;
                            }
                          }
                          else if (param_4 == 0xef13fd50) {
                            in_r12 = in_r12 + (param_18 >> 0x10);
                            param_13 = param_13 + param_18 * 0x10000;
                            param_4 = 0x8bff908d;
                          }
                        }
                        else if (param_4 == 0xf30ead38) {
                          param_4 = 0x8bff908d;
                        }
                      }
                      else if (param_4 == 0xfb6cef5b) {
                        param_2 = param_2 + 4;
                        param_5[3] = param_16;
                        param_5 = param_5 + 4;
                        param_11 = param_11 - 4;
                        param_3 = param_8;
                        param_4 = 0xd3f6136d;
                      }
                      else if (param_4 < 0xfb6cef5c) {
                        if (param_4 == 0xf393b1cb) {
                          in_r12 = in_r12 + 1;
                          param_4 = 0x2aacecb0;
                        }
                        else if (param_4 == 0xfa7f70a2) {
                          unaff_r8 = unaff_r8 + 1;
                          param_4 = 0xc3d71aee;
                        }
                      }
                      else if (param_4 == 0xfe4397cb) {
                        param_4 = 0xeef535aa;
                      }
                    }
                    if (param_4 != 0x4fa6ff2c) break;
                    param_4 = 0xc8018524;
                    if ((param_30._2_1_ & 1) != 0) {
                      param_4 = 0x633763ea;
                    }
                  }
                  if (0x4fa6ff2c < param_4) break;
                  if (param_4 == 0x2aacecb0) {
                    param_4 = 0xb7e3fc5e;
                  }
                  else if (param_4 < 0x2aacecb1) {
                    if (param_4 == 0x1413bc65) {
                      param_4 = 0xe8cbc60e;
                    }
                    else if (param_4 < 0x1413bc66) {
                      if (param_4 == 0xb4edda6) {
                        in_lr = in_lr + 1;
                        param_4 = 0xa7805a8d;
                      }
                      else if (param_4 < 0xb4edda7) {
                        if (param_4 == 0x210f381) {
                          param_4 = 0x25465485;
                          if (param_11 != 0) {
                            param_4 = 0xb4631ea5;
                          }
                        }
                        else if (param_4 == 0x21887f2) {
                          param_4 = uRam0c705144;
                        }
                      }
                      else if (param_4 == 0xf3ac835) {
                        *param_5 = param_12;
                        param_10 = param_2[1] & 0xffff;
                        param_21 = unaff_r7 * param_10;
                        unaff_r4 = param_2[1] >> 0x10;
                        param_23 = unaff_r4 * unaff_r7 + unaff_r6 * param_10;
                        unaff_r8 = unaff_r4 * unaff_r6;
                        param_3 = param_6;
                        param_4 = 0x4fa688ac;
                      }
                    }
                    else if (param_4 == 0x1fba8d2b) {
                      unaff_r5 = unaff_r5 + (param_20 >> 0x10);
                      uVar3 = param_20 * 0x10000;
                      bVar4 = CARRY4(param_14,uVar3);
                      param_14 = param_14 + uVar3;
                      uVar3 = param_14;
                      if (bVar4) {
                        uVar3 = 1;
                      }
                      param_30._2_1_ = (byte)uVar3;
                      param_4 = 0x4fa6ff2c;
                      if (!bVar4) {
                        param_30._2_1_ = 0;
                      }
                    }
                    else if (param_4 < 0x1fba8d2c) {
                      if (param_4 == 0x1964b4e9) {
                        param_4 = 0x7d2aa2ba;
                        if (param_32 < 1) {
                          param_4 = 0xf0c82542;
                        }
                      }
                      else if (param_4 == 0x1d5509ee) {
                        param_15 = param_13 + param_3;
                        param_4 = 0x73ca0fb0;
                        param_7 = in_r12;
                      }
                    }
                    else if (param_4 == 0x25465485) {
                      param_4 = 0xa4dbd566;
                      param_24 = param_3;
                    }
                  }
                  else if (param_4 == 0x3c8aee04) {
                    param_4 = 0x78c62da2;
                  }
                  else if (param_4 < 0x3c8aee05) {
                    if (param_4 == 0x392152e6) {
                      param_12 = param_22 + param_3;
                      uVar3 = param_12;
                      if (CARRY4(param_22,param_3)) {
                        uVar3 = 1;
                      }
                      param_31._3_1_ = (byte)uVar3;
                      if (!CARRY4(param_22,param_3)) {
                        param_31._3_1_ = 0;
                      }
                      param_4 = 0x558d0e0d;
                      param_6 = unaff_r9;
                    }
                    else if (param_4 < 0x392152e7) {
                      if (param_4 == 0x2b1df9fb) {
                        in_r12 = in_r12 + 0x10000;
                        param_4 = 0xf30ead38;
                      }
                      else if (param_4 == 0x2dab47ab) {
                        param_17 = param_14 + param_3;
                        uVar3 = param_17;
                        if (CARRY4(param_14,param_3)) {
                          uVar3 = 1;
                        }
                        param_30._1_1_ = (byte)uVar3;
                        param_4 = _FUN_0c705140;
                        param_9 = unaff_r5;
                        if (!CARRY4(param_14,param_3)) {
                          param_30._1_1_ = 0;
                          param_4 = _FUN_0c705140;
                        }
                      }
                    }
                    else if (param_4 == 0x3a55640b) {
                      param_4 = 0xc8018524;
                    }
                  }
                  else if (param_4 == 0x4972e66b) {
                    param_4 = 0x579779e8;
                  }
                  else if (param_4 < 0x4972e66c) {
                    if (param_4 == 0x3d73851d) {
                      param_7 = param_7 + 1;
                      param_4 = 0x50f74fba;
                    }
                    else if (param_4 == 0x468d909d) {
                      param_9 = param_9 + 1;
                      param_4 = 0xeb84aa83;
                    }
                  }
                  else if (param_4 == 0x4fa688ac) {
                    *param_5 = param_12;
                    param_10 = param_2[1] & 0xffff;
                    param_21 = unaff_r7 * param_10;
                    unaff_r4 = param_2[1] >> 0x10;
                    uVar1 = unaff_r4 * unaff_r7;
                    uVar2 = unaff_r6 * param_10;
                    param_23 = uVar2 + uVar1;
                    uVar3 = param_23;
                    if (CARRY4(uVar2,uVar1)) {
                      uVar3 = 1;
                    }
                    param_31._2_1_ = (byte)uVar3;
                    if (!CARRY4(uVar2,uVar1)) {
                      param_31._2_1_ = 0;
                    }
                    unaff_r8 = unaff_r4 * unaff_r6;
                    param_3 = param_6;
                    param_4 = 0x9fab0d05;
                  }
                }
                if (param_4 != 0x73e5b770) break;
                param_4 = 0x50f74fba;
                if (((byte)param_31 & 1) != 0) {
                  param_4 = 0x3d73851d;
                }
              }
              if (0x73e5b770 < param_4) break;
              if (param_4 == 0x5d8dda0f) {
                param_4 = 0x4fa688ac;
              }
              else if (param_4 < 0x5d8dda10) {
                if (param_4 == 0x558d0e0d) {
                  param_4 = 0xcde33bdd;
                  if ((param_31._3_1_ & 1) == 0) {
                    param_4 = 0x5d8dda0f;
                  }
                }
                else if (param_4 < 0x558d0e0e) {
                  if (param_4 == 0x50f74fba) {
                    param_5[2] = param_15;
                    param_16 = param_2[3] & 0xffff;
                    param_8 = param_2[3] >> 0x10;
                    param_19 = unaff_r7 * param_16;
                    in_lr = unaff_r6 * param_8;
                    param_25 = unaff_r6 * param_16 + unaff_r7 * param_8;
                    param_3 = param_7;
                    param_4 = 0x78c62da2;
                    if (CARRY4(unaff_r6 * param_16,unaff_r7 * param_8)) {
                      param_3 = param_7;
                      param_4 = 0xee461dd8;
                    }
                  }
                  else if (param_4 == 0x535426df) {
                    param_12 = *param_2 & 0xffff;
                    param_6 = *param_2 >> 0x10;
                    param_22 = unaff_r7 * param_12;
                    unaff_r9 = unaff_r6 * param_6;
                    param_26 = unaff_r6 * param_12 + unaff_r7 * param_6;
                    param_4 = 0xeef535aa;
                    if (CARRY4(unaff_r6 * param_12,unaff_r7 * param_6)) {
                      param_4 = 0x4972e66b;
                    }
                  }
                }
                else if (param_4 == 0x579779e8) {
                  unaff_r9 = unaff_r9 + 0x10000;
                  param_4 = 0xfe4397cb;
                }
              }
              else if (param_4 == 0x6f32cca6) {
                param_10 = param_3 + param_21;
                param_4 = 0xba70107c;
                unaff_r4 = unaff_r8;
                if (CARRY4(param_3,param_21)) {
                  param_4 = 0x8c7eebb4;
                }
              }
              else if (param_4 < 0x6f32cca7) {
                if (param_4 == 0x620b0ec4) {
                  param_4 = 0xfb6cef5b;
                  if ((param_30._3_1_ & 1) != 0) {
                    param_4 = 0xe2c1be43;
                  }
                }
                else if (param_4 == 0x633763ea) {
                  param_4 = 0xbd838a8e;
                }
              }
              else if (param_4 == 0x73ca0fb0) {
                param_15 = param_13 + param_3;
                uVar3 = param_15;
                if (CARRY4(param_13,param_3)) {
                  uVar3 = 1;
                }
                param_31._0_1_ = (byte)uVar3;
                if (!CARRY4(param_13,param_3)) {
                  param_31._0_1_ = 0;
                }
                param_4 = 0x73e5b770;
                param_7 = in_r12;
              }
            }
            if (param_4 != 0x80d14eae) break;
            param_4 = 0xf393b1cb;
          }
          if (0x80d14eae < param_4) break;
          if (param_4 == 0x7d2aa2ba) {
            unaff_r7 = (uint)param_27;
            param_4 = 0xd3f6136d;
            unaff_r6 = param_28;
          }
          else if (param_4 < 0x7d2aa2bb) {
            if (param_4 == 0x78c62da2) {
              in_lr = in_lr + (param_25 >> 0x10);
              bVar4 = CARRY4(param_19,param_25 * 0x10000);
              param_19 = param_19 + param_25 * 0x10000;
              param_4 = _FUN_0c70582c;
              if (bVar4) {
                param_4 = 0x85e7e377;
              }
            }
            else if (param_4 == 0x7ac340b7) {
              param_12 = param_22 + param_3;
              param_4 = 0x392152e6;
              param_6 = unaff_r9;
            }
          }
          else if (param_4 == 0x7e501df6) {
            param_4 = 0x6f32cca6;
          }
        }
        if (param_4 != 0x85e7e377) break;
        param_4 = 0xa7805a8d;
      }
      if (param_4 < 0x85e7e378) break;
      if (param_4 == _FUN_0c7055a4) {
        in_r12 = in_r12 + 1;
        param_4 = 0xf393b1cb;
      }
    }
    unaff_r10 = -0x7c905749;
  } while( true );
}


