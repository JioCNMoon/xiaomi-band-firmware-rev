// FUN_0c7047b8 @ 0xc7047b8  (thumb)

uint FUN_0c7047b8(uint *param_1,uint *param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                 uint param_7,uint param_8,uint param_9,uint param_10,uint param_11,uint param_12,
                 uint param_13,uint param_14,uint param_15,uint param_16,uint param_17,uint param_18
                 ,uint param_19,uint param_20,uint param_21,uint param_22,int param_23,uint param_24
                 ,ushort param_25,uint param_26,uint param_27,uint param_28,uint param_29,
                 int param_30,undefined4 param_31,undefined4 param_32,uint param_33,int param_34)

{
  uint uVar1;
  uint unaff_r4;
  uint unaff_r5;
  uint unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint in_r12;
  int in_lr;
  char in_ZR;
  bool bVar2;
  
  do {
    if (in_ZR != '\0') {
      param_4 = 0x5730321e;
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
                      while( true ) {
                        while (param_4 == 0x90a79358) {
                          param_15 = *param_2 & 0xffff;
                          param_17 = param_15 * in_r12;
                          unaff_r5 = *param_2 >> 0x10;
                          param_19 = param_15 * in_lr + unaff_r5 * in_r12;
                          unaff_r8 = unaff_r5 * in_lr;
                          param_4 = 0x656e4ac5;
                          if (CARRY4(param_15 * in_lr,unaff_r5 * in_r12)) {
                            param_4 = 0x89d052e8;
                          }
                        }
                        if (0x90a79358 < param_4) break;
                        if (param_4 == 0x49c72bc9) {
                          param_4 = 0x5f3d0b74;
                          unaff_r9 = unaff_r9 + 1;
                        }
                        else if (param_4 < 0x49c72bca) {
                          if (param_4 == 0x217a29c3) {
                            param_29 = param_24;
                            param_23 = 1;
                            param_4 = 0x7d737cd;
                          }
                          else if (param_4 < 0x217a29c4) {
                            if (param_4 == 0x1a0aa2cf) {
                              param_11 = param_11 + 0x10000;
                              param_4 = 0xd41ed064;
                            }
                            else if (param_4 < 0x1a0aa2d0) {
                              if (param_4 == 0x7d737cd) {
                                if (param_23 != 0) {
                                  param_33 = param_29;
                                }
                                return param_33;
                              }
                              if (param_4 < 0x7d737ce) {
                                if (param_4 == 0x474508b) {
                                  param_4 = 0x4d43ddc0;
                                }
                                else if (param_4 == 0x56930a4) {
                                  param_4 = 0x5c852b65;
                                  unaff_r5 = unaff_r5 + 1;
                                }
                              }
                              else if (param_4 == 0x14b1fa03) {
                                *param_1 = param_9;
                                param_2 = param_2 + 1;
                                param_12 = param_12 - 1;
                                param_4 = 0xbe0813ba;
                                param_1 = param_1 + 1;
                                param_3 = param_10;
                              }
                              else if (param_4 == 0x1512c8b7) {
                                param_4 = 0x9d9f5c5a;
                              }
                            }
                            else if (param_4 == 0x1f8e82cc) {
                              param_9 = param_22 + param_3;
                              param_10 = param_11;
                              param_4 = 0x36e0ce5a;
                              if (CARRY4(param_22,param_3)) {
                                param_4 = 0xd94a6b5d;
                              }
                            }
                            else if (param_4 < 0x1f8e82cd) {
                              if (param_4 == 0x1af5acef) {
                                param_14 = param_21 + param_3;
                                param_4 = 0xc4f0b3b3;
                                unaff_r4 = unaff_r9;
                                if (CARRY4(param_21,param_3)) {
                                  param_4 = 0xcee2c668;
                                }
                              }
                              else if ((param_4 == 0x1cc5eb12) &&
                                      (param_4 = 0x14b1fa03, ((byte)param_32 & 1) != 0)) {
                                param_4 = 0x637acce8;
                              }
                            }
                            else if (param_4 == 0x1fbe3388) {
                              param_5 = param_5 + 0x10000;
                              param_4 = 0xa8e2ea06;
                            }
                            else if (param_4 == 0x2171e6f8) {
                              param_9 = *param_2 & 0xffff;
                              param_10 = *param_2 >> 0x10;
                              param_22 = param_9 * in_r12;
                              param_11 = param_10 * in_lr;
                              param_28 = param_9 * in_lr + in_r12 * param_10;
                              param_4 = 0xd41ed064;
                              if (CARRY4(param_9 * in_lr,in_r12 * param_10)) {
                                param_4 = 0x1a0aa2cf;
                              }
                            }
                          }
                          else if (param_4 == 0x3a311850) {
                            param_4 = 0xbeb7a13d;
                          }
                          else if (param_4 < 0x3a311851) {
                            if (param_4 == 0x2b56f25b) {
                              param_4 = 0x5f3d0b74;
                            }
                            else if (param_4 < 0x2b56f25c) {
                              if (param_4 == 0x25f75ff0) {
                                param_4 = 0xa7954c2a;
                              }
                              else if (param_4 == 0x28d3b419) {
                                param_4 = 0x4d43ddc0;
                                unaff_r5 = unaff_r5 + 1;
                              }
                            }
                            else if (param_4 == 0x34648474) {
                              param_4 = 0x217a29c3;
                            }
                            else if (param_4 == 0x36e0ce5a) {
                              param_4 = 0xb29c5e87;
                            }
                          }
                          else if (param_4 == 0x430e33cb) {
                            param_4 = 0x3da3b43d;
                            if (param_34 < 1) {
                              param_4 = 0xd50a3faa;
                            }
                          }
                          else if (param_4 < 0x430e33cc) {
                            if (param_4 == 0x3da3b43d) {
                              param_4 = 0x6cd3ede0;
                            }
                            else if (param_4 == 0x3e250cbd) {
                              param_8 = param_8 + 1;
                              param_4 = 0x495ac93b;
                            }
                          }
                          else if (param_4 == 0x45120043) {
                            param_4 = 0xce4182ab;
                            unaff_r8 = unaff_r8 + 1;
                          }
                          else if (param_4 == 0x495ac93b) {
                            param_3 = param_1[2];
                            bVar2 = CARRY4(param_3,param_13);
                            param_13 = param_3 + param_13;
                            param_4 = 0x4f6ea76d;
                            if (bVar2) {
                              param_4 = 0xc476f31e;
                            }
                          }
                        }
                        else if (param_4 == 0x6cd3ede0) {
                          in_r12 = (uint)param_25;
                          param_4 = 0xcef6c45a;
                          in_lr = param_30;
                        }
                        else if (param_4 < 0x6cd3ede1) {
                          if (param_4 == 0x5f3d0b74) {
                            param_4 = 0xe7cb6711;
                            unaff_r9 = unaff_r9 + 1;
                          }
                          else if (param_4 < 0x5f3d0b75) {
                            if (param_4 == 0x5730321e) {
                              param_1[3] = param_14;
                              param_2 = param_2 + 4;
                              param_12 = param_12 - 4;
                              param_1 = param_1 + 4;
                              param_4 = 0x798b153d;
                              param_3 = unaff_r4;
                            }
                            else if (param_4 < 0x5730321f) {
                              if (param_4 == 0x4d43ddc0) {
                                param_4 = 0xa0e3706c;
                                unaff_r5 = unaff_r5 + 1;
                              }
                              else if (param_4 == 0x4f6ea76d) {
                                param_1[2] = param_13;
                                param_14 = param_2[3] & 0xffff;
                                param_21 = param_14 * in_r12;
                                unaff_r4 = param_2[3] >> 0x10;
                                param_27 = param_14 * in_lr + in_r12 * unaff_r4;
                                unaff_r9 = unaff_r4 * in_lr;
                                param_4 = 0xdd957a68;
                                param_3 = param_8;
                                if (CARRY4(param_14 * in_lr,in_r12 * unaff_r4)) {
                                  param_4 = 0xd879a94f;
                                }
                              }
                            }
                            else if (param_4 == 0x587e7958) {
                              param_4 = 0xce0d3812;
                            }
                            else if (param_4 == 0x5c852b65) {
                              *param_1 = param_15;
                              param_6 = param_2[1] & 0xffff;
                              param_7 = param_2[1] >> 0x10;
                              param_16 = param_6 * in_r12;
                              param_5 = param_7 * in_lr;
                              param_18 = param_6 * in_lr + param_7 * in_r12;
                              param_4 = 0xa8e2ea06;
                              param_3 = unaff_r5;
                              if (CARRY4(param_6 * in_lr,param_7 * in_r12)) {
                                param_4 = 0x1fbe3388;
                              }
                            }
                          }
                          else if (param_4 == 0x62bd9bd4) {
                            param_5 = param_5 + (param_18 >> 0x10);
                            param_16 = param_16 + param_18 * 0x10000;
                            param_4 = 0x90a25f5c;
                          }
                          else if (param_4 < 0x62bd9bd5) {
                            if (param_4 == 0x60cdeda0) {
                              param_4 = 0xe96fadc5;
                            }
                            else if (param_4 == 0x6240ca19) {
                              param_4 = 0xcd77a701;
                            }
                          }
                          else if (param_4 == 0x637acce8) {
                            param_10 = param_10 + 1;
                            param_4 = 0x14b1fa03;
                          }
                          else if (param_4 == 0x656e4ac5) {
                            param_4 = 0x7cee36b8;
                          }
                        }
                        else if (param_4 == 0x875cc37b) {
                          param_4 = 0x9d9f5c5a;
                        }
                        else if (param_4 < 0x875cc37c) {
                          if (param_4 == 0x7baf4be2) {
                            param_4 = 0xe8d29fcd;
                            param_24 = param_3;
                          }
                          else if (param_4 < 0x7baf4be3) {
                            if (param_4 == 0x70e22793) {
                              param_4 = 0xbeb7a13d;
                              if ((param_32._2_1_ & 1) != 0) {
                                param_4 = 0x6240ca19;
                              }
                            }
                            else if ((param_4 == 0x798b153d) &&
                                    (param_4 = 0x90a79358, (~param_12 | 3) == 0xffffffff)) {
                              param_4 = 0x875cc37b;
                            }
                          }
                          else if (param_4 == 0x7cee36b8) {
                            unaff_r8 = unaff_r8 + (param_19 >> 0x10);
                            uVar1 = param_19 * 0x10000;
                            bVar2 = CARRY4(uVar1,param_17);
                            param_17 = uVar1 + param_17;
                            uVar1 = param_17;
                            if (bVar2) {
                              uVar1 = 1;
                            }
                            param_32._3_1_ = (byte)uVar1;
                            if (!bVar2) {
                              param_32._3_1_ = 0;
                            }
                            param_4 = 0xc6b92f80;
                          }
                          else if (param_4 == 0x85f3a028) {
                            param_4 = 0xbe0813ba;
                          }
                        }
                        else if (param_4 == 0x8e6fddc2) {
                          param_11 = param_11 + 1;
                          param_4 = 0x1f8e82cc;
                        }
                        else if (param_4 < 0x8e6fddc3) {
                          if (param_4 == 0x891f4d49) {
                            unaff_r7 = unaff_r7 + (param_26 >> 0x10);
                            bVar2 = CARRY4(param_20,param_26 * 0x10000);
                            param_20 = param_20 + param_26 * 0x10000;
                            param_4 = 0x587e7958;
                            if (!bVar2) {
                              param_4 = 0xe96fadc5;
                            }
                          }
                          else if (param_4 == 0x89d052e8) {
                            param_4 = 0x656e4ac5;
                            unaff_r8 = unaff_r8 + 0x10000;
                          }
                        }
                        else if (param_4 == 0x90a25f5c) {
                          param_5 = param_5 + (param_18 >> 0x10);
                          uVar1 = param_18 * 0x10000;
                          bVar2 = CARRY4(param_16,uVar1);
                          param_16 = param_16 + uVar1;
                          uVar1 = param_16;
                          if (bVar2) {
                            uVar1 = 1;
                          }
                          param_32._2_1_ = (byte)uVar1;
                          if (!bVar2) {
                            param_32._2_1_ = 0;
                          }
                          param_4 = 0x70e22793;
                        }
                      }
                      if (param_4 != 0xce0d3812) break;
                      param_4 = 0x60cdeda0;
                      unaff_r7 = unaff_r7 + 1;
                    }
                    if (param_4 < 0xce0d3813) break;
                    if (param_4 == 0xdd957a68) {
                      unaff_r9 = unaff_r9 + (param_27 >> 0x10);
                      bVar2 = CARRY4(param_21,param_27 * 0x10000);
                      param_21 = param_21 + param_27 * 0x10000;
                      param_4 = 0x1af5acef;
                      if (bVar2) {
                        param_4 = 0x2b56f25b;
                      }
                    }
                    else if (param_4 < 0xdd957a69) {
                      if (param_4 == 0xd50a3faa) {
                        param_4 = 0x92a4d31d;
                        param_24 = 0;
                      }
                      else if (param_4 < 0xd50a3fab) {
                        if (param_4 == 0xcef6c45a) {
                          param_4 = 0x798b153d;
                        }
                        else if (param_4 < 0xcef6c45b) {
                          if (param_4 == 0xce4182ab) {
                            param_15 = param_3 + param_17;
                            param_4 = 0x474508b;
                            unaff_r5 = unaff_r8;
                            if (!CARRY4(param_3,param_17)) {
                              param_4 = 0xe7e24f5b;
                            }
                          }
                          else if (param_4 == 0xcee2c668) {
                            param_4 = 0xc4f0b3b3;
                            unaff_r4 = unaff_r4 + 1;
                          }
                        }
                        else if (param_4 == 0xd1698a16) {
                          param_4 = 0xe934b8b5;
                          unaff_r7 = unaff_r7 + 0x10000;
                        }
                        else if (param_4 == 0xd41ed064) {
                          param_11 = param_11 + (param_28 >> 0x10);
                          bVar2 = CARRY4(param_22,param_28 * 0x10000);
                          param_22 = param_22 + param_28 * 0x10000;
                          param_4 = 0x1f8e82cc;
                          if (bVar2) {
                            param_4 = 0x8e6fddc2;
                          }
                        }
                      }
                      else if (param_4 == 0xd879a94f) {
                        param_4 = 0xdd957a68;
                        unaff_r9 = unaff_r9 + 0x10000;
                      }
                      else if (param_4 < 0xd879a950) {
                        if (param_4 == 0xd70a1789) {
                          param_4 = 0xd1698a16;
                        }
                        else if (param_4 == 0xd7d2e498) {
                          param_4 = 0xce0d3812;
                          unaff_r7 = unaff_r7 + 1;
                        }
                      }
                      else if (param_4 == 0xd94a6b5d) {
                        param_10 = param_10 + 1;
                        param_4 = 0x36e0ce5a;
                      }
                      else if (param_4 == 0xdaada657) {
                        param_7 = param_7 + 1;
                        param_4 = 0xe3e04d6b;
                      }
                    }
                    else if (param_4 == 0xe934b8b5) {
                      param_4 = 0x891f4d49;
                    }
                    else if (param_4 < 0xe934b8b6) {
                      if (param_4 == 0xe7cb6711) {
                        param_4 = 0x1af5acef;
                      }
                      else if (param_4 < 0xe7cb6712) {
                        if (param_4 == 0xe3e04d6b) {
                          param_1[1] = param_6;
                          param_13 = param_2[2] & 0xffff;
                          param_8 = param_2[2] >> 0x10;
                          param_20 = in_r12 * param_13;
                          unaff_r7 = param_8 * in_lr;
                          param_26 = param_13 * in_lr + param_8 * in_r12;
                          param_4 = 0x891f4d49;
                          param_3 = param_7;
                          if (CARRY4(param_13 * in_lr,param_8 * in_r12)) {
                            param_4 = 0xd70a1789;
                            param_3 = param_7;
                          }
                        }
                        else if (param_4 == 0xe743ec48) {
                          in_r12 = (uint)param_25;
                          param_4 = 0x6cd3ede0;
                          in_lr = param_30;
                        }
                      }
                      else if (param_4 == 0xe7e24f5b) {
                        param_3 = *param_1;
                        bVar2 = CARRY4(param_3,param_15);
                        param_15 = param_3 + param_15;
                        param_4 = 0x5c852b65;
                        if (bVar2) {
                          param_4 = 0x56930a4;
                        }
                      }
                      else if (param_4 == 0xe8d29fcd) {
                        param_4 = 0x92a4d31d;
                      }
                    }
                    else if (param_4 == 0xf0687b11) {
                      param_5 = param_5 + 1;
                      param_4 = 0xcd77a701;
                    }
                    else if (param_4 < 0xf0687b12) {
                      if (param_4 == 0xe96fadc5) {
                        param_13 = param_20 + param_3;
                        param_4 = 0x495ac93b;
                        param_8 = unaff_r7;
                        if (CARRY4(param_20,param_3)) {
                          param_4 = 0x3e250cbd;
                        }
                      }
                      else if (param_4 == 0xf0133af5) {
                        param_4 = 0xf1ab4f8a;
                      }
                    }
                    else if (param_4 == 0xf1ab4f8a) {
                      param_4 = 0xafc388a9;
                      unaff_r4 = unaff_r4 + 1;
                    }
                  }
                  if (param_4 != 0xb29c5e87) break;
                  param_3 = *param_1;
                  bVar2 = CARRY4(param_9,param_3);
                  param_9 = param_9 + param_3;
                  uVar1 = param_9;
                  if (bVar2) {
                    uVar1 = 1;
                  }
                  param_32._0_1_ = (byte)uVar1;
                  if (!bVar2) {
                    param_32._0_1_ = 0;
                  }
                  param_4 = 0x1cc5eb12;
                }
                if (param_4 < 0xb29c5e88) break;
                if (param_4 == 0xc4f0b3b3) {
                  param_3 = param_1[3];
                  bVar2 = CARRY4(param_3,param_14);
                  param_14 = param_3 + param_14;
                  param_4 = 0x5730321e;
                  if (bVar2) {
                    param_4 = 0xf0133af5;
                  }
                }
                else if (param_4 < 0xc4f0b3b4) {
                  if (param_4 == 0xbe0813ba) {
                    param_4 = 0xbb6be3e0;
                    if (param_12 != 0) {
                      param_4 = 0x2171e6f8;
                    }
                  }
                  else if (param_4 < 0xbe0813bb) {
                    if (param_4 == 0xb6ad773d) {
                      param_4 = 0x7baf4be2;
                      param_24 = param_3;
                    }
                    else if (param_4 == 0xbb6be3e0) {
                      param_4 = 0x7baf4be2;
                    }
                  }
                  else if (param_4 == 0xbeb7a13d) {
                    param_6 = param_16 + param_3;
                    param_7 = param_5;
                    param_4 = 0x25f75ff0;
                    if (CARRY4(param_16,param_3)) {
                      param_4 = 0xa76eeab7;
                    }
                  }
                  else if (param_4 == 0xc476f31e) {
                    param_8 = param_8 + 1;
                    param_4 = 0x4f6ea76d;
                  }
                }
                else if (param_4 == 0xcb6a5647) {
                  param_9 = param_9 + *param_1;
                  param_4 = 0xb29c5e87;
                  param_3 = *param_1;
                }
                else if (param_4 < 0xcb6a5648) {
                  if (param_4 == 0xc6b92f80) {
                    param_4 = 0xce4182ab;
                    if ((param_32._3_1_ & 1) != 0) {
                      param_4 = 0x45120043;
                    }
                  }
                  else if (param_4 == 0xc74cf331) {
                    unaff_r8 = unaff_r8 + (param_19 >> 0x10);
                    param_17 = param_17 + param_19 * 0x10000;
                    param_4 = 0x7cee36b8;
                  }
                }
                else if (param_4 == 0xcd77a701) {
                  param_5 = param_5 + 1;
                  param_4 = 0x3a311850;
                }
              }
              if (param_4 != 0xa101ef87) break;
              param_4 = 0xdaada657;
              if ((param_32._1_1_ & 1) == 0) {
                param_4 = 0xe3e04d6b;
              }
            }
            if (0xa101ef87 < param_4) break;
            if (param_4 == 0x98363abc) {
              param_4 = 0xf1ab4f8a;
              unaff_r4 = unaff_r4 + 1;
            }
            else if (param_4 < 0x98363abd) {
              if (param_4 == 0x92a4d31d) {
                param_4 = 0x217a29c3;
              }
              else if (param_4 == 0x97852547) {
                param_4 = 0xd1698a16;
                unaff_r7 = unaff_r7 + 0x10000;
              }
            }
            else if (param_4 == 0x9d9f5c5a) {
              param_4 = 0x85f3a028;
            }
            else if (param_4 == 0xa0e3706c) {
              param_4 = 0xe7e24f5b;
            }
          }
          if (param_4 != 0xa8e2ea06) break;
          param_4 = 0x90a25f5c;
        }
        if (0xa8e2ea06 < param_4) break;
        if (param_4 == 0xa76eeab7) {
          param_7 = param_7 + 1;
          param_4 = 0x25f75ff0;
        }
        else if (param_4 == 0xa7954c2a) {
          param_3 = param_1[1];
          bVar2 = CARRY4(param_6,param_3);
          param_6 = param_6 + param_3;
          uVar1 = param_6;
          if (bVar2) {
            uVar1 = 1;
          }
          param_32._1_1_ = (byte)uVar1;
          if (!bVar2) {
            param_32._1_1_ = 0;
          }
          param_4 = 0xa101ef87;
        }
      }
      if (param_4 != 0xab037b9b) break;
      param_6 = param_6 + param_1[1];
      param_4 = 0xa7954c2a;
      param_3 = param_1[1];
    }
    in_ZR = param_4 == 0xafc388a9;
  } while( true );
}


