// FUN_0c704e40 @ 0xc704e40  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c704e40(uint *param_1,uint *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint in_r12;
  uint in_lr;
  bool bVar4;
  uint *puStack_98;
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
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  byte bStack_33;
  byte bStack_32;
  byte bStack_31;
  byte bStack_30;
  byte bStack_2f;
  byte bStack_2e;
  byte bStack_2d;
  
  uStack_4c = 0;
  uVar2 = 0;
  uVar3 = 0x1964b4e9;
  puStack_98 = param_1;
  uStack_80 = param_3;
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              while( true ) {
                while( true ) {
                  while (uVar3 == _FUN_0c705140) {
                    uVar3 = 0x468d909d;
                    if ((bStack_33 & 1) == 0) {
                      uVar3 = 0xeb84aa83;
                    }
                  }
                  if (_FUN_0c705140 < uVar3) break;
                  if (uVar3 == 0x4fa6ff2c) {
                    uVar3 = 0xc8018524;
                    if ((bStack_32 & 1) != 0) {
                      uVar3 = 0x633763ea;
                    }
                  }
                  else if (uVar3 < 0x4fa6ff2d) {
                    if (uVar3 == 0x2aacecb0) {
                      uVar3 = 0xb7e3fc5e;
                    }
                    else if (uVar3 < 0x2aacecb1) {
                      if (uVar3 == 0x1413bc65) {
                        uVar3 = 0xe8cbc60e;
                      }
                      else if (uVar3 < 0x1413bc66) {
                        if (uVar3 == 0xb4edda6) {
                          in_lr = in_lr + 1;
                          uVar3 = 0xa7805a8d;
                        }
                        else if (uVar3 < 0xb4edda7) {
                          if (uVar3 == 0x210f381) {
                            uVar3 = 0x25465485;
                            if (uStack_80 != 0) {
                              uVar3 = 0xb4631ea5;
                            }
                          }
                          else if (uVar3 == 0x21887f2) {
                            uVar3 = 0xc3d71aee;
                          }
                        }
                        else if (uVar3 == 0xf3ac835) {
                          *puStack_98 = uStack_7c;
                          uStack_84 = param_2[1] & 0xffff;
                          uStack_58 = unaff_r7 * uStack_84;
                          unaff_r4 = param_2[1] >> 0x10;
                          uStack_50 = unaff_r4 * unaff_r7 + unaff_r6 * uStack_84;
                          unaff_r8 = unaff_r4 * unaff_r6;
                          uVar2 = uStack_94;
                          uVar3 = 0x4fa688ac;
                        }
                      }
                      else if (uVar3 == 0x1fba8d2b) {
                        unaff_r5 = unaff_r5 + (uStack_5c >> 0x10);
                        uVar3 = uStack_5c * 0x10000;
                        bVar4 = CARRY4(uStack_74,uVar3);
                        uStack_74 = uStack_74 + uVar3;
                        uVar3 = uStack_74;
                        if (bVar4) {
                          uVar3 = 1;
                        }
                        bStack_32 = (byte)uVar3;
                        uVar3 = 0x4fa6ff2c;
                        if (!bVar4) {
                          bStack_32 = 0;
                        }
                      }
                      else if (uVar3 < 0x1fba8d2c) {
                        if (uVar3 == 0x1964b4e9) {
                          uVar3 = 0x7d2aa2ba;
                          if ((int)param_3 < 1) {
                            uVar3 = 0xf0c82542;
                          }
                        }
                        else if (uVar3 == 0x1d5509ee) {
                          uStack_70 = uStack_78 + uVar2;
                          uVar3 = 0x73ca0fb0;
                          uStack_90 = in_r12;
                        }
                      }
                      else if (uVar3 == 0x25465485) {
                        uVar3 = 0xa4dbd566;
                        uStack_4c = uVar2;
                      }
                    }
                    else if (uVar3 == 0x3c8aee04) {
                      uVar3 = 0x78c62da2;
                    }
                    else if (uVar3 < 0x3c8aee05) {
                      if (uVar3 == 0x392152e6) {
                        uStack_7c = uStack_54 + uVar2;
                        uVar3 = uStack_7c;
                        if (CARRY4(uStack_54,uVar2)) {
                          uVar3 = 1;
                        }
                        bStack_2d = (byte)uVar3;
                        if (!CARRY4(uStack_54,uVar2)) {
                          bStack_2d = 0;
                        }
                        uVar3 = 0x558d0e0d;
                        uStack_94 = unaff_r9;
                      }
                      else if (uVar3 < 0x392152e7) {
                        if (uVar3 == 0x2b1df9fb) {
                          in_r12 = in_r12 + 0x10000;
                          uVar3 = 0xf30ead38;
                        }
                        else if (uVar3 == 0x2dab47ab) {
                          uStack_68 = uStack_74 + uVar2;
                          uVar3 = uStack_68;
                          if (CARRY4(uStack_74,uVar2)) {
                            uVar3 = 1;
                          }
                          bStack_33 = (byte)uVar3;
                          uVar3 = _FUN_0c705140;
                          uStack_88 = unaff_r5;
                          if (!CARRY4(uStack_74,uVar2)) {
                            bStack_33 = 0;
                            uVar3 = _FUN_0c705140;
                          }
                        }
                      }
                      else if (uVar3 == 0x3a55640b) {
                        uVar3 = 0xc8018524;
                      }
                    }
                    else if (uVar3 == 0x4972e66b) {
                      uVar3 = 0x579779e8;
                    }
                    else if (uVar3 < 0x4972e66c) {
                      if (uVar3 == 0x3d73851d) {
                        uStack_90 = uStack_90 + 1;
                        uVar3 = 0x50f74fba;
                      }
                      else if (uVar3 == 0x468d909d) {
                        uStack_88 = uStack_88 + 1;
                        uVar3 = 0xeb84aa83;
                      }
                    }
                    else if (uVar3 == 0x4fa688ac) {
                      *puStack_98 = uStack_7c;
                      uStack_84 = param_2[1] & 0xffff;
                      uStack_58 = unaff_r7 * uStack_84;
                      unaff_r4 = param_2[1] >> 0x10;
                      uVar3 = unaff_r4 * unaff_r7;
                      uVar1 = unaff_r6 * uStack_84;
                      uStack_50 = uVar1 + uVar3;
                      uVar2 = uStack_50;
                      if (CARRY4(uVar1,uVar3)) {
                        uVar2 = 1;
                      }
                      bStack_2e = (byte)uVar2;
                      if (!CARRY4(uVar1,uVar3)) {
                        bStack_2e = 0;
                      }
                      unaff_r8 = unaff_r4 * unaff_r6;
                      uVar2 = uStack_94;
                      uVar3 = 0x9fab0d05;
                    }
                  }
                  else if (uVar3 == 0x73e5b770) {
                    uVar3 = 0x50f74fba;
                    if ((bStack_30 & 1) != 0) {
                      uVar3 = 0x3d73851d;
                    }
                  }
                  else if (uVar3 < 0x73e5b771) {
                    if (uVar3 == 0x5d8dda0f) {
                      uVar3 = 0x4fa688ac;
                    }
                    else if (uVar3 < 0x5d8dda10) {
                      if (uVar3 == 0x558d0e0d) {
                        uVar3 = 0xcde33bdd;
                        if ((bStack_2d & 1) == 0) {
                          uVar3 = 0x5d8dda0f;
                        }
                      }
                      else if (uVar3 < 0x558d0e0e) {
                        if (uVar3 == 0x50f74fba) {
                          puStack_98[2] = uStack_70;
                          uStack_6c = param_2[3] & 0xffff;
                          uStack_8c = param_2[3] >> 0x10;
                          uStack_60 = unaff_r7 * uStack_6c;
                          in_lr = unaff_r6 * uStack_8c;
                          uStack_48 = unaff_r6 * uStack_6c + unaff_r7 * uStack_8c;
                          uVar2 = uStack_90;
                          uVar3 = 0x78c62da2;
                          if (CARRY4(unaff_r6 * uStack_6c,unaff_r7 * uStack_8c)) {
                            uVar3 = 0xee461dd8;
                          }
                        }
                        else if (uVar3 == 0x535426df) {
                          uStack_7c = *param_2 & 0xffff;
                          uStack_94 = *param_2 >> 0x10;
                          uStack_54 = unaff_r7 * uStack_7c;
                          unaff_r9 = unaff_r6 * uStack_94;
                          uStack_44 = unaff_r6 * uStack_7c + unaff_r7 * uStack_94;
                          uVar3 = 0xeef535aa;
                          if (CARRY4(unaff_r6 * uStack_7c,unaff_r7 * uStack_94)) {
                            uVar3 = 0x4972e66b;
                          }
                        }
                      }
                      else if (uVar3 == 0x579779e8) {
                        unaff_r9 = unaff_r9 + 0x10000;
                        uVar3 = 0xfe4397cb;
                      }
                    }
                    else if (uVar3 == 0x6f32cca6) {
                      uStack_84 = uVar2 + uStack_58;
                      uVar3 = 0xba70107c;
                      unaff_r4 = unaff_r8;
                      if (CARRY4(uVar2,uStack_58)) {
                        uVar3 = 0x8c7eebb4;
                      }
                    }
                    else if (uVar3 < 0x6f32cca7) {
                      if (uVar3 == 0x620b0ec4) {
                        uVar3 = 0xfb6cef5b;
                        if ((bStack_31 & 1) != 0) {
                          uVar3 = 0xe2c1be43;
                        }
                      }
                      else if (uVar3 == 0x633763ea) {
                        uVar3 = 0xbd838a8e;
                      }
                    }
                    else if (uVar3 == 0x73ca0fb0) {
                      uStack_70 = uStack_78 + uVar2;
                      uVar3 = uStack_70;
                      if (CARRY4(uStack_78,uVar2)) {
                        uVar3 = 1;
                      }
                      bStack_30 = (byte)uVar3;
                      if (!CARRY4(uStack_78,uVar2)) {
                        bStack_30 = 0;
                      }
                      uVar3 = 0x73e5b770;
                      uStack_90 = in_r12;
                    }
                  }
                  else if (uVar3 == 0x80d14eae) {
                    uVar3 = 0xf393b1cb;
                  }
                  else if (uVar3 < 0x80d14eaf) {
                    if (uVar3 == 0x7d2aa2ba) {
                      unaff_r7 = param_4 & 0xffff;
                      uVar3 = 0xd3f6136d;
                      unaff_r6 = param_4 >> 0x10;
                    }
                    else if (uVar3 < 0x7d2aa2bb) {
                      if (uVar3 == 0x78c62da2) {
                        in_lr = in_lr + (uStack_48 >> 0x10);
                        bVar4 = CARRY4(uStack_60,uStack_48 * 0x10000);
                        uStack_60 = uStack_60 + uStack_48 * 0x10000;
                        uVar3 = _FUN_0c70582c;
                        if (bVar4) {
                          uVar3 = 0x85e7e377;
                        }
                      }
                      else if (uVar3 == 0x7ac340b7) {
                        uStack_7c = uStack_54 + uVar2;
                        uVar3 = 0x392152e6;
                        uStack_94 = unaff_r9;
                      }
                    }
                    else if (uVar3 == 0x7e501df6) {
                      uVar3 = 0x6f32cca6;
                    }
                  }
                  else if (uVar3 == 0x85e7e377) {
                    uVar3 = 0xa7805a8d;
                  }
                  else if (uVar3 < 0x85e7e378) {
                    if (uVar3 == 0x836fa8b2) {
                      unaff_r9 = unaff_r9 + 1;
                      uVar3 = 0xaf9c4c7f;
                    }
                    else if (uVar3 == 0x85c38e6f) {
                      unaff_r8 = unaff_r8 + 0x10000;
                      uVar3 = 0xc34a454b;
                    }
                  }
                  else if (uVar3 == _FUN_0c7055a4) {
                    in_r12 = in_r12 + 1;
                    uVar3 = 0xf393b1cb;
                  }
                }
                if (uVar3 != 0xc8018524) break;
                uVar3 = 0x2dab47ab;
              }
              if (uVar3 < 0xc8018525) break;
              if (uVar3 == 0xee461dd8) {
                uVar3 = 0x991ca544;
              }
              else if (uVar3 < 0xee461dd9) {
                if (uVar3 == 0xe2c1be43) {
                  uStack_8c = uStack_8c + 1;
                  uVar3 = 0xfb6cef5b;
                }
                else if (uVar3 < 0xe2c1be44) {
                  if (uVar3 == 0xd72f8b7b) {
                    uStack_68 = uStack_74 + uVar2;
                    uVar3 = 0x2dab47ab;
                    uStack_88 = unaff_r5;
                  }
                  else if (uVar3 < 0xd72f8b7c) {
                    if (uVar3 == 0xcde33bdd) {
                      uStack_94 = uStack_94 + 1;
                      uVar3 = 0x5d8dda0f;
                    }
                    else if ((uVar3 == 0xd3f6136d) &&
                            (uVar3 = 0xa8f394e1, (~uStack_80 | 3) != 0xffffffff)) {
                      uVar3 = 0x535426df;
                    }
                  }
                  else if (uVar3 == 0xdc0e2a1d) {
                    unaff_r5 = unaff_r5 + 0x10000;
                    uVar3 = 0xf356e043;
                  }
                }
                else if (uVar3 == 0xe8cbc60e) {
                  uStack_6c = uStack_60 + uVar2;
                  uVar3 = uStack_6c;
                  if (CARRY4(uStack_60,uVar2)) {
                    uVar3 = 1;
                  }
                  bStack_31 = (byte)uVar3;
                  if (!CARRY4(uStack_60,uVar2)) {
                    bStack_31 = 0;
                  }
                  uVar3 = 0x620b0ec4;
                  uStack_8c = in_lr;
                }
                else if (uVar3 < 0xe8cbc60f) {
                  if (uVar3 == 0xe6ace67a) {
                    uVar3 = 0x1413bc65;
                  }
                  else if (uVar3 == 0xe7777716) {
                    unaff_r9 = unaff_r9 + 0x10000;
                    uVar3 = 0x579779e8;
                  }
                }
                else if (uVar3 == _FUN_0c705574) {
                  param_2 = param_2 + 1;
                  *puStack_98 = uStack_68;
                  uStack_80 = uStack_80 - 1;
                  uVar2 = uStack_88;
                  uVar3 = 0x210f381;
                  puStack_98 = puStack_98 + 1;
                }
              }
              else if (uVar3 == 0xf356e043) {
                uVar3 = 0x1fba8d2b;
              }
              else if (uVar3 < 0xf356e044) {
                if (uVar3 == 0xf0c82542) {
                  uStack_4c = 0;
                  uVar3 = 0xa4dbd566;
                }
                else if (uVar3 < 0xf0c82543) {
                  if (uVar3 == 0xeef535aa) {
                    unaff_r9 = unaff_r9 + (uStack_44 >> 0x10);
                    bVar4 = CARRY4(uStack_54,uStack_44 * 0x10000);
                    uStack_54 = uStack_54 + uStack_44 * 0x10000;
                    uVar3 = 0xaf9c4c7f;
                    if (bVar4) {
                      uVar3 = 0x836fa8b2;
                    }
                  }
                  else if (uVar3 == 0xef13fd50) {
                    in_r12 = in_r12 + (uStack_64 >> 0x10);
                    uStack_78 = uStack_78 + uStack_64 * 0x10000;
                    uVar3 = 0x8bff908d;
                  }
                }
                else if (uVar3 == 0xf30ead38) {
                  uVar3 = 0x8bff908d;
                }
              }
              else if (uVar3 == 0xfb6cef5b) {
                param_2 = param_2 + 4;
                puStack_98[3] = uStack_6c;
                puStack_98 = puStack_98 + 4;
                uStack_80 = uStack_80 - 4;
                uVar2 = uStack_8c;
                uVar3 = 0xd3f6136d;
              }
              else if (uVar3 < 0xfb6cef5c) {
                if (uVar3 == 0xf393b1cb) {
                  in_r12 = in_r12 + 1;
                  uVar3 = 0x2aacecb0;
                }
                else if (uVar3 == 0xfa7f70a2) {
                  unaff_r8 = unaff_r8 + 1;
                  uVar3 = 0xc3d71aee;
                }
              }
              else if (uVar3 == 0xfe4397cb) {
                uVar3 = 0xeef535aa;
              }
            }
            if (uVar3 != 0xa8cacf14) break;
            uVar3 = 0xb7e3fc5e;
            if ((bStack_2f & 1) != 0) {
              uVar3 = 0x80d14eae;
            }
          }
          if (uVar3 < 0xa8cacf15) break;
          if (uVar3 == 0xb7e3fc5e) {
            uVar3 = 0x73ca0fb0;
          }
          else if (uVar3 < 0xb7e3fc5f) {
            if (uVar3 == 0xaf9c4c7f) {
              uVar3 = 0x392152e6;
            }
            else if (uVar3 < 0xaf9c4c80) {
              if (uVar3 == 0xa8f394e1) {
                uVar3 = 0x210f381;
              }
              else if (uVar3 == 0xada73a5f) {
                uStack_6c = uStack_60 + uVar2;
                uVar3 = 0xe8cbc60e;
                uStack_8c = in_lr;
              }
            }
            else if (uVar3 == 0xb4631ea5) {
              uStack_68 = *param_2 & 0xffff;
              uStack_88 = *param_2 >> 0x10;
              uStack_74 = unaff_r7 * uStack_68;
              unaff_r5 = uStack_88 * unaff_r6;
              uStack_5c = unaff_r6 * uStack_68 + uStack_88 * unaff_r7;
              uVar3 = 0xf356e043;
              if (CARRY4(unaff_r6 * uStack_68,uStack_88 * unaff_r7)) {
                uVar3 = 0xdc0e2a1d;
              }
            }
          }
          else if (uVar3 == 0xc34a454b) {
            unaff_r8 = unaff_r8 + (uStack_50 >> 0x10);
            bVar4 = CARRY4(uStack_50 * 0x10000,uStack_58);
            uStack_58 = uStack_50 * 0x10000 + uStack_58;
            uVar3 = 0x6f32cca6;
            if (bVar4) {
              uVar3 = 0x21887f2;
            }
          }
          else if (uVar3 < 0xc34a454c) {
            if (uVar3 == 0xba70107c) {
              puStack_98[1] = uStack_84;
              uStack_70 = param_2[2] & 0xffff;
              uStack_90 = param_2[2] >> 0x10;
              uStack_78 = unaff_r7 * uStack_70;
              in_r12 = uStack_90 * unaff_r6;
              uStack_64 = unaff_r7 * uStack_90 + unaff_r6 * uStack_70;
              uVar2 = unaff_r4;
              uVar3 = 0xf30ead38;
              if (CARRY4(unaff_r7 * uStack_90,unaff_r6 * uStack_70)) {
                uVar3 = 0x2b1df9fb;
              }
            }
            else if (uVar3 == 0xbd838a8e) {
              unaff_r5 = unaff_r5 + 1;
              uVar3 = 0x3a55640b;
            }
          }
          else if (uVar3 == 0xc3d71aee) {
            unaff_r8 = unaff_r8 + 1;
            uVar3 = 0x7e501df6;
          }
        }
        if (uVar3 != 0x9d682a69) break;
        unaff_r5 = unaff_r5 + 1;
        uVar3 = 0xbd838a8e;
      }
      if (0x9d682a69 < uVar3) break;
      if (uVar3 == 0x9859bb34) {
        unaff_r5 = unaff_r5 + (uStack_5c >> 0x10);
        uStack_74 = uStack_74 + uStack_5c * 0x10000;
        uVar3 = 0x1fba8d2b;
      }
      else if (uVar3 < 0x9859bb35) {
        if (uVar3 == 0x8bff908d) {
          in_r12 = in_r12 + (uStack_64 >> 0x10);
          uVar3 = uStack_64 * 0x10000;
          bVar4 = CARRY4(uStack_78,uVar3);
          uStack_78 = uStack_78 + uVar3;
          uVar3 = uStack_78;
          if (bVar4) {
            uVar3 = 1;
          }
          bStack_2f = (byte)uVar3;
          if (!bVar4) {
            bStack_2f = 0;
          }
          uVar3 = 0xa8cacf14;
        }
        else if (uVar3 == 0x8c7eebb4) {
          uVar3 = 0xba70107c;
          unaff_r4 = unaff_r4 + 1;
        }
      }
      else if (uVar3 == 0x991ca544) {
        in_lr = in_lr + 0x10000;
        uVar3 = 0x3c8aee04;
      }
    }
    if (uVar3 == 0xa4dbd566) break;
    if (uVar3 < 0xa4dbd567) {
      if (uVar3 == 0x9fab0d05) {
        uVar3 = 0x85c38e6f;
        if ((bStack_2e & 1) == 0) {
          uVar3 = 0xc34a454b;
        }
      }
      else if (uVar3 == 0xa49d0cae) {
        in_lr = in_lr + 0x10000;
        uVar3 = 0x991ca544;
      }
    }
    else if (uVar3 == 0xa7805a8d) {
      in_lr = in_lr + 1;
      uVar3 = 0xe6ace67a;
    }
  }
  return uStack_4c;
}


