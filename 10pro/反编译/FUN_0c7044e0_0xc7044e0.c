// FUN_0c7044e0 @ 0xc7044e0  (thumb)

uint FUN_0c7044e0(uint *param_1,uint *param_2,uint param_3,uint param_4,undefined4 param_5,
                 uint param_6,uint param_7,uint param_8,uint param_9,uint param_10,uint param_11,
                 uint param_12,uint param_13,uint param_14,uint param_15,uint param_16,uint param_17
                 ,undefined4 param_18,uint param_19,uint param_20,uint param_21,uint param_22,
                 int param_23,uint param_24,ushort param_25,uint param_26,uint param_27,
                 uint param_28,uint param_29,int param_30,undefined4 param_31,undefined4 param_32,
                 uint param_33,int param_34)

{
  uint uVar1;
  uint uVar2;
  uint unaff_r4;
  uint unaff_r5;
  uint uVar3;
  uint unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  uint in_r12;
  int in_lr;
  bool bVar4;
  
  do {
    param_5 = param_4 * in_lr;
    uVar2 = param_3 * in_lr + param_7 * in_r12;
    uVar1 = 0xa8e2ea06;
    uVar3 = unaff_r5;
    if (CARRY4(param_3 * in_lr,param_7 * in_r12)) {
      uVar1 = unaff_r10;
    }
    do {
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
                          while (uVar1 == 0x90a79358) {
                            param_15 = *param_2 & 0xffff;
                            param_17 = param_15 * in_r12;
                            uVar3 = *param_2 >> 0x10;
                            param_19 = param_15 * in_lr + uVar3 * in_r12;
                            unaff_r8 = uVar3 * in_lr;
                            uVar1 = 0x656e4ac5;
                            if (CARRY4(param_15 * in_lr,uVar3 * in_r12)) {
                              uVar1 = 0x89d052e8;
                            }
                          }
                          if (uVar1 < 0x90a79359) break;
                          if (uVar1 == 0xce0d3812) {
                            unaff_r7 = unaff_r7 + 1;
                            uVar1 = 0x60cdeda0;
                          }
                          else if (uVar1 < 0xce0d3813) {
                            if (uVar1 == 0xb29c5e87) {
                              unaff_r5 = *param_1;
                              bVar4 = CARRY4(param_9,unaff_r5);
                              param_9 = param_9 + unaff_r5;
                              uVar1 = param_9;
                              if (bVar4) {
                                uVar1 = 1;
                              }
                              param_32._0_1_ = (byte)uVar1;
                              if (!bVar4) {
                                param_32._0_1_ = 0;
                              }
                              uVar1 = 0x1cc5eb12;
                            }
                            else if (uVar1 < 0xb29c5e88) {
                              if (uVar1 == 0xa101ef87) {
                                uVar1 = 0xdaada657;
                                if ((param_32._1_1_ & 1) == 0) {
                                  uVar1 = 0xe3e04d6b;
                                }
                              }
                              else if (uVar1 < 0xa101ef88) {
                                if (uVar1 == 0x98363abc) {
                                  uVar1 = 0xf1ab4f8a;
                                  unaff_r4 = unaff_r4 + 1;
                                }
                                else if (uVar1 < 0x98363abd) {
                                  if (uVar1 == 0x92a4d31d) {
                                    uVar1 = 0x217a29c3;
                                  }
                                  else if (uVar1 == 0x97852547) {
                                    unaff_r7 = unaff_r7 + 0x10000;
                                    uVar1 = 0xd1698a16;
                                  }
                                }
                                else if (uVar1 == 0x9d9f5c5a) {
                                  uVar1 = 0x85f3a028;
                                }
                                else if (uVar1 == 0xa0e3706c) {
                                  uVar1 = 0xe7e24f5b;
                                }
                              }
                              else if (uVar1 == 0xa8e2ea06) {
                                uVar1 = 0x90a25f5c;
                              }
                              else if (uVar1 < 0xa8e2ea07) {
                                if (uVar1 == 0xa76eeab7) {
                                  param_7 = param_7 + 1;
                                  uVar1 = 0x25f75ff0;
                                }
                                else if (uVar1 == 0xa7954c2a) {
                                  unaff_r5 = param_1[1];
                                  bVar4 = CARRY4(param_6,unaff_r5);
                                  param_6 = param_6 + unaff_r5;
                                  uVar1 = param_6;
                                  if (bVar4) {
                                    uVar1 = 1;
                                  }
                                  param_32._1_1_ = (byte)uVar1;
                                  if (!bVar4) {
                                    param_32._1_1_ = 0;
                                  }
                                  uVar1 = 0xa101ef87;
                                }
                              }
                              else if (uVar1 == 0xab037b9b) {
                                unaff_r5 = param_1[1];
                                param_6 = param_6 + unaff_r5;
                                uVar1 = 0xa7954c2a;
                              }
                              else if (uVar1 == 0xafc388a9) {
                                uVar1 = 0x5730321e;
                              }
                            }
                            else if (uVar1 == 0xc4f0b3b3) {
                              unaff_r5 = param_1[3];
                              bVar4 = CARRY4(unaff_r5,param_14);
                              param_14 = unaff_r5 + param_14;
                              uVar1 = 0x5730321e;
                              if (bVar4) {
                                uVar1 = 0xf0133af5;
                              }
                            }
                            else if (uVar1 < 0xc4f0b3b4) {
                              if (uVar1 == 0xbe0813ba) {
                                uVar1 = 0xbb6be3e0;
                                if (param_12 != 0) {
                                  uVar1 = 0x2171e6f8;
                                }
                              }
                              else if (uVar1 < 0xbe0813bb) {
                                if (uVar1 == 0xb6ad773d) {
                                  uVar1 = 0x7baf4be2;
                                  param_24 = unaff_r5;
                                }
                                else if (uVar1 == 0xbb6be3e0) {
                                  uVar1 = 0x7baf4be2;
                                }
                              }
                              else if (uVar1 == 0xbeb7a13d) {
                                param_6 = param_16 + unaff_r5;
                                param_7 = param_5;
                                uVar1 = 0x25f75ff0;
                                if (CARRY4(param_16,unaff_r5)) {
                                  uVar1 = 0xa76eeab7;
                                }
                              }
                              else if (uVar1 == 0xc476f31e) {
                                param_8 = param_8 + 1;
                                uVar1 = 0x4f6ea76d;
                              }
                            }
                            else if (uVar1 == 0xcb6a5647) {
                              unaff_r5 = *param_1;
                              param_9 = param_9 + unaff_r5;
                              uVar1 = 0xb29c5e87;
                            }
                            else if (uVar1 < 0xcb6a5648) {
                              if (uVar1 == 0xc6b92f80) {
                                uVar1 = 0xce4182ab;
                                if ((param_32._3_1_ & 1) != 0) {
                                  uVar1 = 0x45120043;
                                }
                              }
                              else if (uVar1 == 0xc74cf331) {
                                unaff_r8 = unaff_r8 + (param_19 >> 0x10);
                                param_17 = param_17 + param_19 * 0x10000;
                                uVar1 = 0x7cee36b8;
                              }
                            }
                            else if (uVar1 == 0xcd77a701) {
                              param_5 = param_5 + 1;
                              uVar1 = 0x3a311850;
                            }
                          }
                          else if (uVar1 == 0xdd957a68) {
                            unaff_r9 = unaff_r9 + (param_27 >> 0x10);
                            bVar4 = CARRY4(param_21,param_27 * 0x10000);
                            param_21 = param_21 + param_27 * 0x10000;
                            uVar1 = 0x1af5acef;
                            if (bVar4) {
                              uVar1 = 0x2b56f25b;
                            }
                          }
                          else if (uVar1 < 0xdd957a69) {
                            if (uVar1 == 0xd50a3faa) {
                              param_24 = 0;
                              uVar1 = 0x92a4d31d;
                            }
                            else if (uVar1 < 0xd50a3fab) {
                              if (uVar1 == 0xcef6c45a) {
                                uVar1 = 0x798b153d;
                              }
                              else if (uVar1 < 0xcef6c45b) {
                                if (uVar1 == 0xce4182ab) {
                                  param_15 = unaff_r5 + param_17;
                                  uVar1 = 0x474508b;
                                  uVar3 = unaff_r8;
                                  if (!CARRY4(unaff_r5,param_17)) {
                                    uVar1 = 0xe7e24f5b;
                                  }
                                }
                                else if (uVar1 == 0xcee2c668) {
                                  uVar1 = 0xc4f0b3b3;
                                  unaff_r4 = unaff_r4 + 1;
                                }
                              }
                              else if (uVar1 == 0xd1698a16) {
                                unaff_r7 = unaff_r7 + 0x10000;
                                uVar1 = 0xe934b8b5;
                              }
                              else if (uVar1 == 0xd41ed064) {
                                param_11 = param_11 + (param_28 >> 0x10);
                                bVar4 = CARRY4(param_22,param_28 * 0x10000);
                                param_22 = param_22 + param_28 * 0x10000;
                                uVar1 = 0x1f8e82cc;
                                if (bVar4) {
                                  uVar1 = 0x8e6fddc2;
                                }
                              }
                            }
                            else if (uVar1 == 0xd879a94f) {
                              unaff_r9 = unaff_r9 + 0x10000;
                              uVar1 = 0xdd957a68;
                            }
                            else if (uVar1 < 0xd879a950) {
                              if (uVar1 == 0xd70a1789) {
                                uVar1 = 0xd1698a16;
                              }
                              else if (uVar1 == 0xd7d2e498) {
                                unaff_r7 = unaff_r7 + 1;
                                uVar1 = 0xce0d3812;
                              }
                            }
                            else if (uVar1 == 0xd94a6b5d) {
                              param_10 = param_10 + 1;
                              uVar1 = 0x36e0ce5a;
                            }
                            else if (uVar1 == 0xdaada657) {
                              param_7 = param_7 + 1;
                              uVar1 = 0xe3e04d6b;
                            }
                          }
                          else if (uVar1 == 0xe934b8b5) {
                            uVar1 = 0x891f4d49;
                          }
                          else if (uVar1 < 0xe934b8b6) {
                            if (uVar1 == 0xe7cb6711) {
                              uVar1 = 0x1af5acef;
                            }
                            else if (uVar1 < 0xe7cb6712) {
                              if (uVar1 == 0xe3e04d6b) {
                                param_1[1] = param_6;
                                param_13 = param_2[2] & 0xffff;
                                param_8 = param_2[2] >> 0x10;
                                param_20 = in_r12 * param_13;
                                unaff_r7 = param_8 * in_lr;
                                param_26 = param_13 * in_lr + param_8 * in_r12;
                                uVar1 = 0x891f4d49;
                                unaff_r5 = param_7;
                                if (CARRY4(param_13 * in_lr,param_8 * in_r12)) {
                                  uVar1 = 0xd70a1789;
                                }
                              }
                              else if (uVar1 == 0xe743ec48) {
                                in_r12 = (uint)param_25;
                                uVar1 = 0x6cd3ede0;
                                in_lr = param_30;
                              }
                            }
                            else if (uVar1 == 0xe7e24f5b) {
                              unaff_r5 = *param_1;
                              bVar4 = CARRY4(unaff_r5,param_15);
                              param_15 = unaff_r5 + param_15;
                              uVar1 = 0x5c852b65;
                              if (bVar4) {
                                uVar1 = 0x56930a4;
                              }
                            }
                            else if (uVar1 == 0xe8d29fcd) {
                              uVar1 = 0x92a4d31d;
                            }
                          }
                          else if (uVar1 == 0xf0687b11) {
                            param_5 = param_5 + 1;
                            uVar1 = 0xcd77a701;
                          }
                          else if (uVar1 < 0xf0687b12) {
                            if (uVar1 == 0xe96fadc5) {
                              param_13 = param_20 + unaff_r5;
                              uVar1 = 0x495ac93b;
                              param_8 = unaff_r7;
                              if (CARRY4(param_20,unaff_r5)) {
                                uVar1 = 0x3e250cbd;
                              }
                            }
                            else if (uVar1 == 0xf0133af5) {
                              uVar1 = 0xf1ab4f8a;
                            }
                          }
                          else if (uVar1 == 0xf1ab4f8a) {
                            uVar1 = 0xafc388a9;
                            unaff_r4 = unaff_r4 + 1;
                          }
                        }
                        if (uVar1 != 0x49c72bc9) break;
                        unaff_r9 = unaff_r9 + 1;
                        uVar1 = 0x5f3d0b74;
                      }
                      if (0x49c72bc9 < uVar1) break;
                      if (uVar1 == 0x217a29c3) {
                        param_29 = param_24;
                        param_23 = 1;
                        uVar1 = 0x7d737cd;
                      }
                      else if (uVar1 < 0x217a29c4) {
                        if (uVar1 == 0x1a0aa2cf) {
                          param_11 = param_11 + 0x10000;
                          uVar1 = 0xd41ed064;
                        }
                        else if (uVar1 < 0x1a0aa2d0) {
                          if (uVar1 == 0x7d737cd) {
                            if (param_23 != 0) {
                              param_33 = param_29;
                            }
                            return param_33;
                          }
                          if (uVar1 < 0x7d737ce) {
                            if (uVar1 == 0x474508b) {
                              uVar1 = 0x4d43ddc0;
                            }
                            else if (uVar1 == 0x56930a4) {
                              uVar1 = 0x5c852b65;
                              uVar3 = uVar3 + 1;
                            }
                          }
                          else if (uVar1 == 0x14b1fa03) {
                            *param_1 = param_9;
                            param_2 = param_2 + 1;
                            param_12 = param_12 - 1;
                            param_1 = param_1 + 1;
                            unaff_r5 = param_10;
                            uVar1 = 0xbe0813ba;
                          }
                          else if (uVar1 == 0x1512c8b7) {
                            uVar1 = 0x9d9f5c5a;
                          }
                        }
                        else if (uVar1 == 0x1f8e82cc) {
                          param_9 = param_22 + unaff_r5;
                          param_10 = param_11;
                          uVar1 = 0x36e0ce5a;
                          if (CARRY4(param_22,unaff_r5)) {
                            uVar1 = 0xd94a6b5d;
                          }
                        }
                        else if (uVar1 < 0x1f8e82cd) {
                          if (uVar1 == 0x1af5acef) {
                            param_14 = param_21 + unaff_r5;
                            uVar1 = 0xc4f0b3b3;
                            unaff_r4 = unaff_r9;
                            if (CARRY4(param_21,unaff_r5)) {
                              uVar1 = 0xcee2c668;
                            }
                          }
                          else if ((uVar1 == 0x1cc5eb12) &&
                                  (uVar1 = 0x14b1fa03, ((byte)param_32 & 1) != 0)) {
                            uVar1 = 0x637acce8;
                          }
                        }
                        else if (uVar1 == 0x1fbe3388) {
                          param_5 = param_5 + 0x10000;
                          uVar1 = 0xa8e2ea06;
                        }
                        else if (uVar1 == 0x2171e6f8) {
                          param_9 = *param_2 & 0xffff;
                          param_10 = *param_2 >> 0x10;
                          param_22 = param_9 * in_r12;
                          param_11 = param_10 * in_lr;
                          param_28 = param_9 * in_lr + in_r12 * param_10;
                          uVar1 = 0xd41ed064;
                          if (CARRY4(param_9 * in_lr,in_r12 * param_10)) {
                            uVar1 = 0x1a0aa2cf;
                          }
                        }
                      }
                      else if (uVar1 == 0x3a311850) {
                        uVar1 = 0xbeb7a13d;
                      }
                      else if (uVar1 < 0x3a311851) {
                        if (uVar1 == 0x2b56f25b) {
                          uVar1 = 0x5f3d0b74;
                        }
                        else if (uVar1 < 0x2b56f25c) {
                          if (uVar1 == 0x25f75ff0) {
                            uVar1 = 0xa7954c2a;
                          }
                          else if (uVar1 == 0x28d3b419) {
                            uVar1 = 0x4d43ddc0;
                            uVar3 = uVar3 + 1;
                          }
                        }
                        else if (uVar1 == 0x34648474) {
                          uVar1 = 0x217a29c3;
                        }
                        else if (uVar1 == 0x36e0ce5a) {
                          uVar1 = 0xb29c5e87;
                        }
                      }
                      else if (uVar1 == 0x430e33cb) {
                        uVar1 = 0x3da3b43d;
                        if (param_34 < 1) {
                          uVar1 = 0xd50a3faa;
                        }
                      }
                      else if (uVar1 < 0x430e33cc) {
                        if (uVar1 == 0x3da3b43d) {
                          uVar1 = 0x6cd3ede0;
                        }
                        else if (uVar1 == 0x3e250cbd) {
                          param_8 = param_8 + 1;
                          uVar1 = 0x495ac93b;
                        }
                      }
                      else if (uVar1 == 0x45120043) {
                        unaff_r8 = unaff_r8 + 1;
                        uVar1 = 0xce4182ab;
                      }
                      else if (uVar1 == 0x495ac93b) {
                        unaff_r5 = param_1[2];
                        bVar4 = CARRY4(unaff_r5,param_13);
                        param_13 = unaff_r5 + param_13;
                        uVar1 = 0x4f6ea76d;
                        if (bVar4) {
                          uVar1 = 0xc476f31e;
                        }
                      }
                    }
                    if (uVar1 != 0x6cd3ede0) break;
                    in_r12 = (uint)param_25;
                    uVar1 = 0xcef6c45a;
                    in_lr = param_30;
                  }
                  if (uVar1 < 0x6cd3ede1) break;
                  if (uVar1 == 0x875cc37b) {
                    uVar1 = 0x9d9f5c5a;
                  }
                  else if (uVar1 < 0x875cc37c) {
                    if (uVar1 == 0x7baf4be2) {
                      uVar1 = 0xe8d29fcd;
                      param_24 = unaff_r5;
                    }
                    else if (uVar1 < 0x7baf4be3) {
                      if (uVar1 == 0x70e22793) {
                        uVar1 = 0xbeb7a13d;
                        if ((param_32._2_1_ & 1) != 0) {
                          uVar1 = 0x6240ca19;
                        }
                      }
                      else if ((uVar1 == 0x798b153d) &&
                              (uVar1 = 0x90a79358, (~param_12 | 3) == 0xffffffff)) {
                        uVar1 = 0x875cc37b;
                      }
                    }
                    else if (uVar1 == 0x7cee36b8) {
                      unaff_r8 = unaff_r8 + (param_19 >> 0x10);
                      uVar1 = param_19 * 0x10000;
                      bVar4 = CARRY4(uVar1,param_17);
                      param_17 = uVar1 + param_17;
                      uVar1 = param_17;
                      if (bVar4) {
                        uVar1 = 1;
                      }
                      param_32._3_1_ = (byte)uVar1;
                      if (!bVar4) {
                        param_32._3_1_ = 0;
                      }
                      uVar1 = 0xc6b92f80;
                    }
                    else if (uVar1 == 0x85f3a028) {
                      uVar1 = 0xbe0813ba;
                    }
                  }
                  else if (uVar1 == 0x8e6fddc2) {
                    param_11 = param_11 + 1;
                    uVar1 = 0x1f8e82cc;
                  }
                  else if (uVar1 < 0x8e6fddc3) {
                    if (uVar1 == 0x891f4d49) {
                      unaff_r7 = unaff_r7 + (param_26 >> 0x10);
                      bVar4 = CARRY4(param_20,param_26 * 0x10000);
                      param_20 = param_20 + param_26 * 0x10000;
                      uVar1 = 0x587e7958;
                      if (!bVar4) {
                        uVar1 = 0xe96fadc5;
                      }
                    }
                    else if (uVar1 == 0x89d052e8) {
                      unaff_r8 = unaff_r8 + 0x10000;
                      uVar1 = 0x656e4ac5;
                    }
                  }
                  else if (uVar1 == 0x90a25f5c) {
                    param_5 = param_5 + (uVar2 >> 0x10);
                    uVar1 = uVar2 * 0x10000;
                    bVar4 = CARRY4(param_16,uVar1);
                    param_16 = param_16 + uVar1;
                    uVar1 = param_16;
                    if (bVar4) {
                      uVar1 = 1;
                    }
                    param_32._2_1_ = (byte)uVar1;
                    if (!bVar4) {
                      param_32._2_1_ = 0;
                    }
                    uVar1 = 0x70e22793;
                  }
                }
                if (uVar1 != 0x5f3d0b74) break;
                unaff_r9 = unaff_r9 + 1;
                uVar1 = 0xe7cb6711;
              }
              if (uVar1 < 0x5f3d0b75) break;
              if (uVar1 == 0x62bd9bd4) {
                param_5 = param_5 + (uVar2 >> 0x10);
                param_16 = param_16 + uVar2 * 0x10000;
                uVar1 = 0x90a25f5c;
              }
              else if (uVar1 < 0x62bd9bd5) {
                if (uVar1 == 0x60cdeda0) {
                  uVar1 = 0xe96fadc5;
                }
                else if (uVar1 == 0x6240ca19) {
                  uVar1 = 0xcd77a701;
                }
              }
              else if (uVar1 == 0x637acce8) {
                param_10 = param_10 + 1;
                uVar1 = 0x14b1fa03;
              }
              else if (uVar1 == 0x656e4ac5) {
                uVar1 = 0x7cee36b8;
              }
            }
            if (uVar1 != 0x5730321e) break;
            param_1[3] = param_14;
            param_2 = param_2 + 4;
            param_12 = param_12 - 4;
            param_1 = param_1 + 4;
            unaff_r5 = unaff_r4;
            uVar1 = 0x798b153d;
          }
          if (0x5730321e < uVar1) break;
          if (uVar1 == 0x4d43ddc0) {
            uVar1 = 0xa0e3706c;
            uVar3 = uVar3 + 1;
          }
          else if (uVar1 == 0x4f6ea76d) {
            param_1[2] = param_13;
            param_14 = param_2[3] & 0xffff;
            param_21 = param_14 * in_r12;
            unaff_r4 = param_2[3] >> 0x10;
            param_27 = param_14 * in_lr + in_r12 * unaff_r4;
            unaff_r9 = unaff_r4 * in_lr;
            uVar1 = 0xdd957a68;
            unaff_r5 = param_8;
            if (CARRY4(param_14 * in_lr,in_r12 * unaff_r4)) {
              uVar1 = 0xd879a94f;
            }
          }
        }
        if (uVar1 != 0x587e7958) break;
        uVar1 = 0xce0d3812;
      }
    } while (uVar1 != 0x5c852b65);
    unaff_r10 = 0x1fbe3388;
    *param_1 = param_15;
    param_3 = param_2[1] & 0xffff;
    param_4 = param_2[1] >> 0x10;
    param_16 = param_3 * in_r12;
    unaff_r5 = uVar3;
    param_6 = param_3;
    param_7 = param_4;
  } while( true );
}


