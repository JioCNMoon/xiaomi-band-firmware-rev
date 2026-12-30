// FUN_0c70421c @ 0xc70421c  (thumb)

uint FUN_0c70421c(uint *param_1,uint *param_2,uint param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint unaff_r4;
  uint unaff_r5;
  uint unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint in_r12;
  uint in_lr;
  bool bVar4;
  uint uStack_a0;
  uint uStack_9c;
  uint uStack_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_54;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  byte bStack_34;
  byte bStack_33;
  byte bStack_32;
  byte bStack_31;
  uint uStack_30;
  
  uStack_40 = uStack_30;
  bVar1 = false;
  uVar3 = 0x430e33cb;
  uVar2 = 0;
  uStack_84 = param_3;
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              while( true ) {
                while( true ) {
                  while (uVar3 == 0x90a79358) {
                    uStack_78 = *param_2 & 0xffff;
                    uStack_70 = uStack_78 * in_r12;
                    unaff_r5 = *param_2 >> 0x10;
                    uStack_68 = uStack_78 * in_lr + unaff_r5 * in_r12;
                    unaff_r8 = unaff_r5 * in_lr;
                    uVar3 = 0x656e4ac5;
                    if (CARRY4(uStack_78 * in_lr,unaff_r5 * in_r12)) {
                      uVar3 = 0x89d052e8;
                    }
                  }
                  if (uVar3 < 0x90a79359) break;
                  if (uVar3 == 0xce0d3812) {
                    uVar3 = 0x60cdeda0;
                    unaff_r7 = unaff_r7 + 1;
                  }
                  else if (uVar3 < 0xce0d3813) {
                    if (uVar3 == 0xb29c5e87) {
                      uVar2 = *param_1;
                      bVar4 = CARRY4(uStack_90,uVar2);
                      uStack_90 = uStack_90 + uVar2;
                      uVar3 = uStack_90;
                      if (bVar4) {
                        uVar3 = 1;
                      }
                      bStack_34 = (byte)uVar3;
                      if (!bVar4) {
                        bStack_34 = 0;
                      }
                      uVar3 = 0x1cc5eb12;
                    }
                    else if (uVar3 < 0xb29c5e88) {
                      if (uVar3 == 0xa101ef87) {
                        uVar3 = 0xdaada657;
                        if ((bStack_33 & 1) == 0) {
                          uVar3 = 0xe3e04d6b;
                        }
                      }
                      else if (uVar3 < 0xa101ef88) {
                        if (uVar3 == 0x98363abc) {
                          uVar3 = 0xf1ab4f8a;
                          unaff_r4 = unaff_r4 + 1;
                        }
                        else if (uVar3 < 0x98363abd) {
                          if (uVar3 == 0x92a4d31d) {
                            uVar3 = 0x217a29c3;
                          }
                          else if (uVar3 == 0x97852547) {
                            uVar3 = 0xd1698a16;
                            unaff_r7 = unaff_r7 + 0x10000;
                          }
                        }
                        else if (uVar3 == 0x9d9f5c5a) {
                          uVar3 = 0x85f3a028;
                        }
                        else if (uVar3 == 0xa0e3706c) {
                          uVar3 = 0xe7e24f5b;
                        }
                      }
                      else if (uVar3 == 0xa8e2ea06) {
                        uVar3 = 0x90a25f5c;
                      }
                      else if (uVar3 < 0xa8e2ea07) {
                        if (uVar3 == 0xa76eeab7) {
                          uStack_98 = uStack_98 + 1;
                          uVar3 = 0x25f75ff0;
                        }
                        else if (uVar3 == 0xa7954c2a) {
                          uVar2 = param_1[1];
                          bVar4 = CARRY4(uStack_9c,uVar2);
                          uStack_9c = uStack_9c + uVar2;
                          uVar3 = uStack_9c;
                          if (bVar4) {
                            uVar3 = 1;
                          }
                          bStack_33 = (byte)uVar3;
                          if (!bVar4) {
                            bStack_33 = 0;
                          }
                          uVar3 = 0xa101ef87;
                        }
                      }
                      else if (uVar3 == 0xab037b9b) {
                        uStack_9c = uStack_9c + param_1[1];
                        uVar3 = 0xa7954c2a;
                        uVar2 = param_1[1];
                      }
                      else if (uVar3 == 0xafc388a9) {
                        uVar3 = 0x5730321e;
                      }
                    }
                    else if (uVar3 == 0xc4f0b3b3) {
                      uVar2 = param_1[3];
                      bVar4 = CARRY4(uVar2,uStack_7c);
                      uStack_7c = uVar2 + uStack_7c;
                      uVar3 = 0x5730321e;
                      if (bVar4) {
                        uVar3 = 0xf0133af5;
                      }
                    }
                    else if (uVar3 < 0xc4f0b3b4) {
                      if (uVar3 == 0xbe0813ba) {
                        uVar3 = 0xbb6be3e0;
                        if (uStack_84 != 0) {
                          uVar3 = 0x2171e6f8;
                        }
                      }
                      else if (uVar3 < 0xbe0813bb) {
                        if (uVar3 == 0xb6ad773d) {
                          uVar3 = 0x7baf4be2;
                          uStack_54 = uVar2;
                        }
                        else if (uVar3 == 0xbb6be3e0) {
                          uVar3 = 0x7baf4be2;
                        }
                      }
                      else if (uVar3 == 0xbeb7a13d) {
                        uStack_9c = uStack_74 + uVar2;
                        uStack_98 = uStack_a0;
                        uVar3 = 0x25f75ff0;
                        if (CARRY4(uStack_74,uVar2)) {
                          uVar3 = 0xa76eeab7;
                        }
                      }
                      else if (uVar3 == 0xc476f31e) {
                        uStack_94 = uStack_94 + 1;
                        uVar3 = 0x4f6ea76d;
                      }
                    }
                    else if (uVar3 == 0xcb6a5647) {
                      uStack_90 = uStack_90 + *param_1;
                      uVar3 = 0xb29c5e87;
                      uVar2 = *param_1;
                    }
                    else if (uVar3 < 0xcb6a5648) {
                      if (uVar3 == 0xc6b92f80) {
                        uVar3 = 0xce4182ab;
                        if ((bStack_31 & 1) != 0) {
                          uVar3 = 0x45120043;
                        }
                      }
                      else if (uVar3 == 0xc74cf331) {
                        unaff_r8 = unaff_r8 + (uStack_68 >> 0x10);
                        uStack_70 = uStack_70 + uStack_68 * 0x10000;
                        uVar3 = 0x7cee36b8;
                      }
                    }
                    else if (uVar3 == 0xcd77a701) {
                      uStack_a0 = uStack_a0 + 1;
                      uVar3 = 0x3a311850;
                    }
                  }
                  else if (uVar3 == 0xdd957a68) {
                    unaff_r9 = unaff_r9 + (uStack_48 >> 0x10);
                    bVar4 = CARRY4(uStack_60,uStack_48 * 0x10000);
                    uStack_60 = uStack_60 + uStack_48 * 0x10000;
                    uVar3 = 0x1af5acef;
                    if (bVar4) {
                      uVar3 = 0x2b56f25b;
                    }
                  }
                  else if (uVar3 < 0xdd957a69) {
                    if (uVar3 == 0xd50a3faa) {
                      uVar3 = 0x92a4d31d;
                      uStack_54 = 0;
                    }
                    else if (uVar3 < 0xd50a3fab) {
                      if (uVar3 == 0xcef6c45a) {
                        uVar3 = 0x798b153d;
                      }
                      else if (uVar3 < 0xcef6c45b) {
                        if (uVar3 == 0xce4182ab) {
                          uStack_78 = uVar2 + uStack_70;
                          uVar3 = 0x474508b;
                          unaff_r5 = unaff_r8;
                          if (!CARRY4(uVar2,uStack_70)) {
                            uVar3 = 0xe7e24f5b;
                          }
                        }
                        else if (uVar3 == 0xcee2c668) {
                          uVar3 = 0xc4f0b3b3;
                          unaff_r4 = unaff_r4 + 1;
                        }
                      }
                      else if (uVar3 == 0xd1698a16) {
                        uVar3 = 0xe934b8b5;
                        unaff_r7 = unaff_r7 + 0x10000;
                      }
                      else if (uVar3 == 0xd41ed064) {
                        uStack_88 = uStack_88 + (uStack_44 >> 0x10);
                        bVar4 = CARRY4(uStack_5c,uStack_44 * 0x10000);
                        uStack_5c = uStack_5c + uStack_44 * 0x10000;
                        uVar3 = 0x1f8e82cc;
                        if (bVar4) {
                          uVar3 = 0x8e6fddc2;
                        }
                      }
                    }
                    else if (uVar3 == 0xd879a94f) {
                      uVar3 = 0xdd957a68;
                      unaff_r9 = unaff_r9 + 0x10000;
                    }
                    else if (uVar3 < 0xd879a950) {
                      if (uVar3 == 0xd70a1789) {
                        uVar3 = 0xd1698a16;
                      }
                      else if (uVar3 == 0xd7d2e498) {
                        uVar3 = 0xce0d3812;
                        unaff_r7 = unaff_r7 + 1;
                      }
                    }
                    else if (uVar3 == 0xd94a6b5d) {
                      uStack_8c = uStack_8c + 1;
                      uVar3 = 0x36e0ce5a;
                    }
                    else if (uVar3 == 0xdaada657) {
                      uStack_98 = uStack_98 + 1;
                      uVar3 = 0xe3e04d6b;
                    }
                  }
                  else if (uVar3 == 0xe934b8b5) {
                    uVar3 = 0x891f4d49;
                  }
                  else if (uVar3 < 0xe934b8b6) {
                    if (uVar3 == 0xe7cb6711) {
                      uVar3 = 0x1af5acef;
                    }
                    else if (uVar3 < 0xe7cb6712) {
                      if (uVar3 == 0xe3e04d6b) {
                        param_1[1] = uStack_9c;
                        uStack_80 = param_2[2] & 0xffff;
                        uStack_94 = param_2[2] >> 0x10;
                        uStack_64 = in_r12 * uStack_80;
                        unaff_r7 = uStack_94 * in_lr;
                        uStack_4c = uStack_80 * in_lr + uStack_94 * in_r12;
                        uVar3 = 0x891f4d49;
                        uVar2 = uStack_98;
                        if (CARRY4(uStack_80 * in_lr,uStack_94 * in_r12)) {
                          uVar3 = 0xd70a1789;
                        }
                      }
                      else if (uVar3 == 0xe743ec48) {
                        in_r12 = param_4 & 0xffff;
                        uVar3 = 0x6cd3ede0;
                        in_lr = param_4 >> 0x10;
                      }
                    }
                    else if (uVar3 == 0xe7e24f5b) {
                      uVar2 = *param_1;
                      bVar4 = CARRY4(uVar2,uStack_78);
                      uStack_78 = uVar2 + uStack_78;
                      uVar3 = 0x5c852b65;
                      if (bVar4) {
                        uVar3 = 0x56930a4;
                      }
                    }
                    else if (uVar3 == 0xe8d29fcd) {
                      uVar3 = 0x92a4d31d;
                    }
                  }
                  else if (uVar3 == 0xf0687b11) {
                    uStack_a0 = uStack_a0 + 1;
                    uVar3 = 0xcd77a701;
                  }
                  else if (uVar3 < 0xf0687b12) {
                    if (uVar3 == 0xe96fadc5) {
                      uStack_80 = uStack_64 + uVar2;
                      uVar3 = 0x495ac93b;
                      uStack_94 = unaff_r7;
                      if (CARRY4(uStack_64,uVar2)) {
                        uVar3 = 0x3e250cbd;
                      }
                    }
                    else if (uVar3 == 0xf0133af5) {
                      uVar3 = 0xf1ab4f8a;
                    }
                  }
                  else if (uVar3 == 0xf1ab4f8a) {
                    uVar3 = 0xafc388a9;
                    unaff_r4 = unaff_r4 + 1;
                  }
                }
                if (uVar3 != 0x49c72bc9) break;
                uVar3 = 0x5f3d0b74;
                unaff_r9 = unaff_r9 + 1;
              }
              if (uVar3 < 0x49c72bca) break;
              if (uVar3 == 0x6cd3ede0) {
                in_r12 = param_4 & 0xffff;
                uVar3 = 0xcef6c45a;
                in_lr = param_4 >> 0x10;
              }
              else if (uVar3 < 0x6cd3ede1) {
                if (uVar3 == 0x5f3d0b74) {
                  uVar3 = 0xe7cb6711;
                  unaff_r9 = unaff_r9 + 1;
                }
                else if (uVar3 < 0x5f3d0b75) {
                  if (uVar3 == 0x5730321e) {
                    param_1[3] = uStack_7c;
                    param_2 = param_2 + 4;
                    uStack_84 = uStack_84 - 4;
                    param_1 = param_1 + 4;
                    uVar3 = 0x798b153d;
                    uVar2 = unaff_r4;
                  }
                  else if (uVar3 < 0x5730321f) {
                    if (uVar3 == 0x4d43ddc0) {
                      uVar3 = 0xa0e3706c;
                      unaff_r5 = unaff_r5 + 1;
                    }
                    else if (uVar3 == 0x4f6ea76d) {
                      param_1[2] = uStack_80;
                      uStack_7c = param_2[3] & 0xffff;
                      uStack_60 = uStack_7c * in_r12;
                      unaff_r4 = param_2[3] >> 0x10;
                      uStack_48 = uStack_7c * in_lr + in_r12 * unaff_r4;
                      unaff_r9 = unaff_r4 * in_lr;
                      uVar3 = 0xdd957a68;
                      uVar2 = uStack_94;
                      if (CARRY4(uStack_7c * in_lr,in_r12 * unaff_r4)) {
                        uVar3 = 0xd879a94f;
                      }
                    }
                  }
                  else if (uVar3 == 0x587e7958) {
                    uVar3 = 0xce0d3812;
                  }
                  else if (uVar3 == 0x5c852b65) {
                    *param_1 = uStack_78;
                    uStack_9c = param_2[1] & 0xffff;
                    uStack_98 = param_2[1] >> 0x10;
                    uStack_74 = uStack_9c * in_r12;
                    uStack_a0 = uStack_98 * in_lr;
                    uStack_6c = uStack_9c * in_lr + uStack_98 * in_r12;
                    uVar3 = 0xa8e2ea06;
                    uVar2 = unaff_r5;
                    if (CARRY4(uStack_9c * in_lr,uStack_98 * in_r12)) {
                      uVar3 = 0x1fbe3388;
                    }
                  }
                }
                else if (uVar3 == 0x62bd9bd4) {
                  uStack_a0 = uStack_a0 + (uStack_6c >> 0x10);
                  uStack_74 = uStack_74 + uStack_6c * 0x10000;
                  uVar3 = 0x90a25f5c;
                }
                else if (uVar3 < 0x62bd9bd5) {
                  if (uVar3 == 0x60cdeda0) {
                    uVar3 = 0xe96fadc5;
                  }
                  else if (uVar3 == 0x6240ca19) {
                    uVar3 = 0xcd77a701;
                  }
                }
                else if (uVar3 == 0x637acce8) {
                  uStack_8c = uStack_8c + 1;
                  uVar3 = 0x14b1fa03;
                }
                else if (uVar3 == 0x656e4ac5) {
                  uVar3 = 0x7cee36b8;
                }
              }
              else if (uVar3 == 0x875cc37b) {
                uVar3 = 0x9d9f5c5a;
              }
              else if (uVar3 < 0x875cc37c) {
                if (uVar3 == 0x7baf4be2) {
                  uVar3 = 0xe8d29fcd;
                  uStack_54 = uVar2;
                }
                else if (uVar3 < 0x7baf4be3) {
                  if (uVar3 == 0x70e22793) {
                    uVar3 = 0xbeb7a13d;
                    if ((bStack_32 & 1) != 0) {
                      uVar3 = 0x6240ca19;
                    }
                  }
                  else if ((uVar3 == 0x798b153d) &&
                          (uVar3 = 0x90a79358, (~uStack_84 | 3) == 0xffffffff)) {
                    uVar3 = 0x875cc37b;
                  }
                }
                else if (uVar3 == 0x7cee36b8) {
                  unaff_r8 = unaff_r8 + (uStack_68 >> 0x10);
                  uVar3 = uStack_68 * 0x10000;
                  bVar4 = CARRY4(uVar3,uStack_70);
                  uStack_70 = uVar3 + uStack_70;
                  uVar3 = uStack_70;
                  if (bVar4) {
                    uVar3 = 1;
                  }
                  bStack_31 = (byte)uVar3;
                  if (!bVar4) {
                    bStack_31 = 0;
                  }
                  uVar3 = 0xc6b92f80;
                }
                else if (uVar3 == 0x85f3a028) {
                  uVar3 = 0xbe0813ba;
                }
              }
              else if (uVar3 == 0x8e6fddc2) {
                uStack_88 = uStack_88 + 1;
                uVar3 = 0x1f8e82cc;
              }
              else if (uVar3 < 0x8e6fddc3) {
                if (uVar3 == 0x891f4d49) {
                  unaff_r7 = unaff_r7 + (uStack_4c >> 0x10);
                  bVar4 = CARRY4(uStack_64,uStack_4c * 0x10000);
                  uStack_64 = uStack_64 + uStack_4c * 0x10000;
                  uVar3 = 0x587e7958;
                  if (!bVar4) {
                    uVar3 = 0xe96fadc5;
                  }
                }
                else if (uVar3 == 0x89d052e8) {
                  uVar3 = 0x656e4ac5;
                  unaff_r8 = unaff_r8 + 0x10000;
                }
              }
              else if (uVar3 == 0x90a25f5c) {
                uStack_a0 = uStack_a0 + (uStack_6c >> 0x10);
                uVar3 = uStack_6c * 0x10000;
                bVar4 = CARRY4(uStack_74,uVar3);
                uStack_74 = uStack_74 + uVar3;
                uVar3 = uStack_74;
                if (bVar4) {
                  uVar3 = 1;
                }
                bStack_32 = (byte)uVar3;
                if (!bVar4) {
                  bStack_32 = 0;
                }
                uVar3 = 0x70e22793;
              }
            }
            if (uVar3 != 0x217a29c3) break;
            uStack_40 = uStack_54;
            bVar1 = true;
            uVar3 = 0x7d737cd;
          }
          if (uVar3 < 0x217a29c4) break;
          if (uVar3 == 0x3a311850) {
            uVar3 = 0xbeb7a13d;
          }
          else if (uVar3 < 0x3a311851) {
            if (uVar3 == 0x2b56f25b) {
              uVar3 = 0x5f3d0b74;
            }
            else if (uVar3 < 0x2b56f25c) {
              if (uVar3 == 0x25f75ff0) {
                uVar3 = 0xa7954c2a;
              }
              else if (uVar3 == 0x28d3b419) {
                uVar3 = 0x4d43ddc0;
                unaff_r5 = unaff_r5 + 1;
              }
            }
            else if (uVar3 == 0x34648474) {
              uVar3 = 0x217a29c3;
            }
            else if (uVar3 == 0x36e0ce5a) {
              uVar3 = 0xb29c5e87;
            }
          }
          else if (uVar3 == 0x430e33cb) {
            uVar3 = 0x3da3b43d;
            if ((int)param_3 < 1) {
              uVar3 = 0xd50a3faa;
            }
          }
          else if (uVar3 < 0x430e33cc) {
            if (uVar3 == 0x3da3b43d) {
              uVar3 = 0x6cd3ede0;
            }
            else if (uVar3 == 0x3e250cbd) {
              uStack_94 = uStack_94 + 1;
              uVar3 = 0x495ac93b;
            }
          }
          else if (uVar3 == 0x45120043) {
            uVar3 = 0xce4182ab;
            unaff_r8 = unaff_r8 + 1;
          }
          else if (uVar3 == 0x495ac93b) {
            uVar2 = param_1[2];
            bVar4 = CARRY4(uVar2,uStack_80);
            uStack_80 = uVar2 + uStack_80;
            uVar3 = 0x4f6ea76d;
            if (bVar4) {
              uVar3 = 0xc476f31e;
            }
          }
        }
        if (uVar3 != 0x1a0aa2cf) break;
        uStack_88 = uStack_88 + 0x10000;
        uVar3 = 0xd41ed064;
      }
      if (uVar3 < 0x1a0aa2d0) break;
      if (uVar3 == 0x1f8e82cc) {
        uStack_90 = uStack_5c + uVar2;
        uStack_8c = uStack_88;
        uVar3 = 0x36e0ce5a;
        if (CARRY4(uStack_5c,uVar2)) {
          uVar3 = 0xd94a6b5d;
        }
      }
      else if (uVar3 < 0x1f8e82cd) {
        if (uVar3 == 0x1af5acef) {
          uStack_7c = uStack_60 + uVar2;
          uVar3 = 0xc4f0b3b3;
          unaff_r4 = unaff_r9;
          if (CARRY4(uStack_60,uVar2)) {
            uVar3 = 0xcee2c668;
          }
        }
        else if ((uVar3 == 0x1cc5eb12) && (uVar3 = 0x14b1fa03, (bStack_34 & 1) != 0)) {
          uVar3 = 0x637acce8;
        }
      }
      else if (uVar3 == 0x1fbe3388) {
        uStack_a0 = uStack_a0 + 0x10000;
        uVar3 = 0xa8e2ea06;
      }
      else if (uVar3 == 0x2171e6f8) {
        uStack_90 = *param_2 & 0xffff;
        uStack_8c = *param_2 >> 0x10;
        uStack_5c = uStack_90 * in_r12;
        uStack_88 = uStack_8c * in_lr;
        uStack_44 = uStack_90 * in_lr + in_r12 * uStack_8c;
        uVar3 = 0xd41ed064;
        if (CARRY4(uStack_90 * in_lr,in_r12 * uStack_8c)) {
          uVar3 = 0x1a0aa2cf;
        }
      }
    }
    if (uVar3 == 0x7d737cd) break;
    if (uVar3 < 0x7d737ce) {
      if (uVar3 == 0x474508b) {
        uVar3 = 0x4d43ddc0;
      }
      else if (uVar3 == 0x56930a4) {
        uVar3 = 0x5c852b65;
        unaff_r5 = unaff_r5 + 1;
      }
    }
    else if (uVar3 == 0x14b1fa03) {
      *param_1 = uStack_90;
      param_2 = param_2 + 1;
      uStack_84 = uStack_84 - 1;
      uVar3 = 0xbe0813ba;
      param_1 = param_1 + 1;
      uVar2 = uStack_8c;
    }
    else if (uVar3 == 0x1512c8b7) {
      uVar3 = 0x9d9f5c5a;
    }
  }
  if (bVar1) {
    uStack_30 = uStack_40;
  }
  return uStack_30;
}


