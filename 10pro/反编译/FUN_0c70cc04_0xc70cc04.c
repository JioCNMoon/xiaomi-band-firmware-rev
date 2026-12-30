// FUN_0c70cc04 @ 0xc70cc04  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_0c70cc04(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r4;
  byte unaff_r5;
  uint unaff_r6;
  uint uVar4;
  uint unaff_r9;
  bool bVar5;
  
  do {
    bVar1 = FUN_0c70b4b0(param_1,unaff_r4 + 8,param_3);
    uVar3 = 0x4ae42dc;
LAB_0c70c81a:
    uVar4 = 0x86b9f667;
    if (uVar3 == 0x86b9f667) goto LAB_0c70c884;
    if (uVar3 < 0x86b9f668) {
      if (uVar3 == 0x42f52200) {
LAB_0c70c864:
        uVar3 = 0x83a35fe7;
        goto LAB_0c70c81a;
      }
      if (uVar3 < 0x42f52201) {
        uVar4 = 0x278b9d9e;
        if (uVar3 != 0x278b9d9e) {
          if (uVar3 < 0x278b9d9f) {
            if (uVar3 == 0x12bf9404) {
              param_5._3_1_ = FUN_0c70b4b0(6,unaff_r4 + 0x78,*(undefined4 *)(unaff_r4 + 0x98));
              param_5._3_1_ = param_5._3_1_ & 1;
              uVar3 = 0x91f6eeea;
              goto LAB_0c70c81a;
            }
            if (0x12bf9404 < uVar3) {
              if (uVar3 == 0x23c80aab) {
                param_6._3_1_ = (undefined1)*(undefined4 *)(unaff_r4 + 4);
                param_6._2_1_ = FUN_0c70b4b0(8,(int)&param_6 + 3,1);
                param_6._2_1_ = param_6._2_1_ & 1;
                uVar3 = 0x451ef7bc;
              }
              else {
                if (uVar3 == 0x24bc77c6) goto LAB_0c70c864;
                if (uVar3 == 0x1a33566c) {
                  FUN_0c70b4b0(10,unaff_r4 + 0x104,8);
                  goto LAB_0c70c8b2;
                }
              }
              goto LAB_0c70c81a;
            }
            if (uVar3 == 0x45b8c78) goto LAB_0c70c884;
            if (uVar3 != 0x4ae42dc) {
              if (uVar3 == 0x18e2e79) {
                uVar3 = 0x8cdf775f;
              }
              goto LAB_0c70c81a;
            }
            uVar2 = 0xeba60b8b;
            bVar5 = (bVar1 & 1) == 0;
            uVar3 = 0x2e9459d9;
          }
          else if (uVar3 == 0x32dc8bf0) {
            uVar3 = FUN_0c70b4b0(3,unaff_r4 + 0x110,0x82);
            uVar2 = 0x951d05f3;
            bVar5 = (uVar3 & 1) == 0;
            uVar3 = 0x673d5426;
          }
          else {
            if (0x32dc8bf0 < uVar3) {
              if (uVar3 == 0x3e4e182a) {
                uVar2 = FUN_0c70b4b0(2,unaff_r4 + 0x196,0x40);
                bVar5 = (uVar2 & 1) == 0;
                if (!bVar5) {
                  uVar3 = 0x32dc8bf0;
                }
                goto LAB_0c70cc30;
              }
              if (uVar3 == 0x42644d63) {
                unaff_r5 = 1;
                uVar3 = 0x42f52200;
              }
              else if (uVar3 == 0x3b386d7a) {
                uVar3 = 0x6d9ef28c;
              }
              goto LAB_0c70c81a;
            }
            if (uVar3 != 0x2913390c) {
              if (uVar3 == 0x2e9459d9) goto LAB_0c70c884;
              uVar4 = 0x28841b8d;
LAB_0c70c8da:
              if (uVar3 == uVar4) goto LAB_0c70c8de;
              goto LAB_0c70c81a;
            }
            uVar2 = 0x90097002;
            bVar5 = (param_5._1_1_ & 1) == 0;
            uVar3 = 0xe1a89454;
          }
LAB_0c70c940:
          if (!bVar5) {
            uVar3 = uVar2;
          }
          goto LAB_0c70c81a;
        }
        uVar3 = 0x8ad97654;
        goto LAB_0c70c81a;
      }
      if (uVar3 != 0x673d5426) {
        if (uVar3 < 0x673d5427) {
          if (uVar3 != 0x5a833f5e) {
            if (uVar3 < 0x5a833f5f) {
              if (uVar3 == 0x55a375e7) {
                param_5._2_1_ = FUN_0c70b4b0(0xb,unaff_r4 + 0xc0,*(undefined4 *)(unaff_r4 + 0x100));
                param_5._2_1_ = param_5._2_1_ & 1;
                uVar3 = _FUN_0c70cd48;
              }
              else if (uVar3 == unaff_r9) {
                uVar3 = 0x5a833f5e;
                if (unaff_r4 != 0) {
                  uVar3 = 0xaf21f367;
                }
              }
              else if (uVar3 == 0x451ef7bc) {
                uVar2 = 0xd91a6103;
                bVar5 = (param_6._2_1_ & 1) == 0;
                uVar3 = 0x45b8c78;
                goto LAB_0c70c940;
              }
            }
            else if (uVar3 == 0x6440bfe8) {
              uVar3 = 0xb3c70601;
              if (*(int *)(unaff_r4 + 0x100) == 0) {
                uVar3 = 0xd976fb5e;
              }
            }
            else if (uVar3 == 0x664d9f4e) {
LAB_0c70cd30:
              uVar3 = 0x12bf9404;
            }
            else if (uVar3 == 0x5f51b3e9) {
              uVar3 = 0xffd5f0ab;
            }
            goto LAB_0c70c81a;
          }
        }
        else if (uVar3 != 0x8226001b) {
          if (0x8226001b < uVar3) {
            if (uVar3 == 0x83a35fe7) {
              param_5._0_1_ = unaff_r5;
              uVar3 = 0xb2efddc4;
            }
            else if (uVar3 == 0x848a0165) {
              uVar4 = 0x8ad97654;
              goto LAB_0c70c870;
            }
            goto LAB_0c70c81a;
          }
          if (uVar3 == 0x68abfa14) {
LAB_0c70c8de:
            uVar3 = 0x42f52200;
            goto LAB_0c70c81a;
          }
          uVar4 = unaff_r6;
          if (uVar3 != 0x6d9ef28c) {
            uVar4 = 0x67708901;
            goto LAB_0c70c8da;
          }
          goto LAB_0c70c870;
        }
      }
LAB_0c70c884:
      uVar4 = 0x42f52200;
LAB_0c70c870:
      unaff_r5 = 0;
      uVar3 = uVar4;
      goto LAB_0c70c81a;
    }
    uVar2 = 0xc5275d00;
    if (uVar3 == 0xc5275d00) {
      uVar3 = FUN_0c70b4b0(7,unaff_r4 + 0x9c,*(undefined4 *)(unaff_r4 + 0xbc));
      uVar2 = 0x6440bfe8;
      bVar5 = (uVar3 & 1) == 0;
      uVar3 = _FUN_0c70cd7c;
      goto LAB_0c70c940;
    }
    if (uVar3 < 0xc5275d01) {
      if (uVar3 == 0x91f6eeea) {
        bVar5 = (param_5._3_1_ & 1) == 0;
        uVar3 = 0x3b386d7a;
        goto LAB_0c70c940;
      }
      if (0x91f6eeea < uVar3) {
        if (uVar3 == 0xb2efddc4) {
          return (byte)param_5 & 1;
        }
        if (uVar3 < 0xb2efddc5) {
          if (uVar3 == 0x9cff899e) {
            uVar4 = 0xffd5f0ab;
            goto LAB_0c70c870;
          }
          if (uVar3 == 0xaf21f367) {
LAB_0c70cae6:
            uVar3 = 0x23c80aab;
          }
          else if (uVar3 == 0x951d05f3) {
            uVar3 = FUN_0c70b4b0(1,unaff_r4 + 0x1ee,*(int *)(unaff_r4 + 0x29e) + 0x30);
            uVar2 = 0x42644d63;
            bVar5 = (uVar3 & 1) == 0;
            uVar3 = 0x9086cb82;
            goto LAB_0c70c940;
          }
        }
        else if (uVar3 == 0xb3c70601) {
LAB_0c70cd42:
          uVar3 = 0x55a375e7;
        }
        else if (uVar3 == 0xc465185a) {
          param_6._0_1_ = FUN_0c70b4b0(4,unaff_r4 + 0x2c,*(undefined4 *)(unaff_r4 + 0x74));
          param_6._0_1_ = (byte)param_6 & 1;
          uVar3 = 0x8e2119fc;
        }
        goto LAB_0c70c81a;
      }
      if (uVar3 == 0x8e2119fc) {
        bVar5 = ((byte)param_6 & 1) == 0;
        uVar3 = 0x664d9f4e;
LAB_0c70cc30:
        if (bVar5) {
          uVar3 = uVar4;
        }
        goto LAB_0c70c81a;
      }
      if (uVar3 < 0x8e2119fd) {
        if (uVar3 == 0x8ad97654) {
          uVar4 = 0x28841b8d;
        }
        else if (uVar3 == 0x8cdf775f) {
          uVar4 = 0x68abfa14;
        }
        else {
          if (uVar3 != 0x8a671f38) goto LAB_0c70c81a;
          uVar4 = 0x6d9ef28c;
        }
      }
      else {
        if (uVar3 == 0x9086cb82) goto LAB_0c70c884;
        if (uVar3 != 0x91141260) {
          if (uVar3 == 0x90097002) {
            uVar3 = FUN_0c70b4b0(9,unaff_r4 + 0x10c,4);
            uVar2 = 0x3e4e182a;
            bVar5 = (uVar3 & 1) == 0;
            uVar3 = 0x5f51b3e9;
            goto LAB_0c70c940;
          }
          goto LAB_0c70c81a;
        }
        uVar4 = 0x8cdf775f;
      }
      goto LAB_0c70c870;
    }
    if (uVar3 == 0xe338ca7a) {
      param_5._1_1_ = FUN_0c70b4b0(10,unaff_r4 + 0x104,8);
      param_5._1_1_ = param_5._1_1_ & 1;
      uVar3 = 0x2913390c;
      goto LAB_0c70c81a;
    }
    if (uVar3 < 0xe338ca7b) {
      if (uVar3 == 0xd667b3ea) {
        FUN_0c70b4b0(0xb,unaff_r4 + 0xc0,*(undefined4 *)(unaff_r4 + 0x100));
        goto LAB_0c70cd42;
      }
      if (uVar3 < 0xd667b3eb) {
        if (uVar3 == unaff_r6) goto LAB_0c70c8de;
        if (uVar3 != 0xd59acdf5) {
          if (uVar3 == 0xcf9bbc8c) {
            FUN_0c70b4b0(4,unaff_r4 + 0x2c,*(undefined4 *)(unaff_r4 + 0x74));
            goto LAB_0c70ca92;
          }
          goto LAB_0c70c81a;
        }
        FUN_0c70b4b0(5,unaff_r4 + 8,*(undefined4 *)(unaff_r4 + 0x28));
      }
      else {
        if (uVar3 == 0xd976fb5e) {
LAB_0c70c8b2:
          uVar3 = 0xe338ca7a;
          goto LAB_0c70c81a;
        }
        if (uVar3 == 0xe1a89454) goto LAB_0c70c884;
        if (uVar3 != 0xd91a6103) goto LAB_0c70c81a;
      }
      uVar3 = 0xfb49f06c;
      goto LAB_0c70c81a;
    }
    if (uVar3 != 0xfb49f06c) {
      if (uVar3 < 0xfb49f06d) {
        if (uVar3 == 0xe9f87d67) {
          FUN_0c70b4b0(6,unaff_r4 + 0x78,*(undefined4 *)(unaff_r4 + 0x98));
          goto LAB_0c70cd30;
        }
        if (uVar3 == 0xeba60b8b) {
LAB_0c70ca92:
          uVar3 = 0xc465185a;
        }
        else if (uVar3 == 0xe56f5e4c) {
          param_6._3_1_ = (undefined1)*(undefined4 *)(unaff_r4 + 4);
          FUN_0c70b4b0(8,(int)&param_6 + 3,1);
          goto LAB_0c70cae6;
        }
      }
      else {
        if (uVar3 == _FUN_0c70cd48) {
          uVar2 = 0xd976fb5e;
          bVar5 = (param_5._2_1_ & 1) == 0;
          uVar3 = 0x8226001b;
          goto LAB_0c70c940;
        }
        if (uVar3 == 0xffd5f0ab) {
          uVar4 = 0x67708901;
          goto LAB_0c70c870;
        }
      }
      goto LAB_0c70c81a;
    }
    param_1 = 5;
    param_3 = *(undefined4 *)(unaff_r4 + 0x28);
  } while( true );
}


